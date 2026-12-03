  // Set the theme before first paint, so nobody sees a flash of the wrong
  // one. A saved choice wins and is written to data-theme here, with the
  // browser bar colour in the same breath. With no saved choice data-theme
  // stays "auto": the stylesheet and the two theme-color tags follow the
  // device on their own, also when it changes with the page open, with
  // script off and on the 404 page. main.js still owns the toggle itself.
  (function () {
    var d = document.documentElement; d.classList.add('js');
    // The header crest builds itself on the first page of a visit only
    try { if (!sessionStorage.getItem('kws-crest')) { d.classList.add('crest-intro'); sessionStorage.setItem('kws-crest', '1'); } } catch (e) {}
    try {
      var t = localStorage.getItem('theme');
      if (t === 'dark' || t === 'light') {
        d.setAttribute('data-theme', t);
        [].forEach.call(document.querySelectorAll('meta[name="theme-color"]'), function (m) { m.content = t === 'dark' ? '#000000' : '#FFFFFF'; });
        // The page declares both schemes, so a dark device gets a dark canvas before the stylesheet arrives: a saved choice narrows it to that one
        var cs = document.querySelector('meta[name="color-scheme"]'); if (cs) cs.content = t;
      }
    } catch (e) { /* private mode: the page follows the device */ }
    // A visitor who paused the motion gets a still page from the first frame, also where shader.js is not loaded
    try { if (localStorage.getItem('kws-motion') === 'off') d.setAttribute('data-motion', 'off'); } catch (e) {}
    // Scroll reveals hide blocks until main.js shows them. A deferred script has
    // run, or failed, by DOMContentLoaded: if main.js has not started by then
    // (or the page has none), the page is a no-script page. If it is still on
    // its way after four seconds, show every block and leave the header alone.
    document.addEventListener('DOMContentLoaded', function () { if (!window.kwsReady) d.classList.remove('js'); });
    setTimeout(function () { if (!window.kwsReady) d.classList.add('show-all'); }, 4000);
    // The motion kit: hold each carousel's place until motion.js upgrades it, and give the plain lists back if it
    // never comes (a page without motion.js drops the classes at load and after four seconds)
    d.classList.add('kws-js', 'kws-hold');
    addEventListener('load', function () { if (!(window.KWS && KWS.folders)) d.classList.remove('kws-js'); });
    setTimeout(function () { if (!(window.KWS && KWS.folders)) d.classList.remove('kws-js'); d.classList.remove('kws-hold'); }, 4000);
    // Error monitoring (Sentry): the loader tag right after this snippet stays at about 1 KB and fetches
    // the full SDK only when an error happens. Live site only; errors only; no IP addresses, no cookies.
    window.sentryOnLoad = function () {
      Sentry.init({
        enabled: /(^|\.)knightwebstudio\.com$/.test(location.hostname),
        environment: 'production',
        sendDefaultPii: false,
        allowUrls: [/^https:\/\/(www\.)?knightwebstudio\.com\//],
        ignoreErrors: ['Script error.', 'ResizeObserver loop limit exceeded',
          'ResizeObserver loop completed with undelivered notifications', 'Non-Error promise rejection captured']
      });
    };
  })();
