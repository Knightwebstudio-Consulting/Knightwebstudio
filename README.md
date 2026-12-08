# KnightWebStudio Consulting — business website

The marketing website of KnightWebStudio Consulting, a one-person consultancy in
Baton Rouge, Louisiana that partners with local trades and small businesses,
wherever they are, to grow, run steadier and win back time through
automation. Every partnership includes a website. Plain HTML, CSS
and JavaScript — **no build step, no dependencies, no npm install**. Serve the
folder and it works (see [Run it locally](#run-it-locally)).

## The message (November 2026)

Lead with automation and the ongoing partnership; the website is part of the
package, never the headline. Every page names things in this order: the
automations (missed-call text-back, quotes that follow up on their own, online
booking, inquiry auto-replies, review requests), then the monthly partnership
(Keep it running, Automate, Manage), then the website. Inquiry auto-replies and
automatic review requests are part of the Lead follow-up system; the Google
profile & reviews setup gives the review link and QR code. The name is
KnightWebStudio Consulting in full (capital W and S), KnightWebStudio for short.
The site spells it "inquiry", the US way. The same wording is used on
Instagram, Facebook, the Google Business Profile and LinkedIn, so change them
together.

## The design in two sentences

**The quiet showroom.** Inspired by Apple.com: white and light-grey tiles, black
feature tiles, big short headlines in the system typeface, one blue for
everything you can press, and real work shown like a product on a laptop, so a
roofer on a phone reads the studio as calm, careful and premium. The home page
is a short landing page (one headline, three doors, two signposts); each menu
tab is its own page, and the detail lives there.

Most visitors are owners of local service businesses on a phone, so the phone
view is the design and the desktop view is the same thing with more room.

**This site is the reference for client previews.** The concept previews in the
`mock-websites` repository never copy this site's look (each business gets its
own), but they are held to its level of craft: contrast on the painted page,
44px tap targets, one visible focus ring, a pause control, labelled samples,
honest claims, search tags and speed. The written standard is
`_templates/GOLD-STANDARD.md` in that repository; it cites this site's files
line by line, so when a rule changes here, change it there too.

## Pages

Thirty-six pages, each with its own title. Thirty of them are in the sitemap
and carry a description, a canonical URL and Open Graph tags. The other six are
kept out of search results (`noindex`): the two checkout pages and `/pay/` have
a description and a canonical URL but no Open Graph tags; `/book/`, the Hub app
at `/hub/` and the not-found page have a title only. The menu reaches eight
pages; the fourteen service pages are linked from `/services/`; privacy, terms
and the four city pages are linked from the footer; `/start/`, `/book/`,
`/hub/`, the two checkout pages and the not-found page are reached by link
only.

| URL | Contents |
| --- | --- |
| `/` | Home, a short landing page: the headline over the Nabors site on a laptop, three doors (Automation with an example text-back, the Partnership with an example monthly report, Websites) with one line and one link each, one photo tile ("Planned with you", a stock scene), two signposts (work, pricing), the closing band. No prices or detail on purpose: they live on the pages the doors open |
| `/services/` | The hub: one tile per service by family (the automations, the partnership, Plan your growth, the website in every partnership), each with its price shown once, one line and "Learn more". The whole tile is the link ("Learn more" is its visible label and its `::after` covers the tile), so a tile is never a card with one small link in it. No price strip or menu panel, on purpose: each price appears once on this page |
| `/services/<service>/` | Fourteen detail pages, one per service: website-design, redesigns, ecommerce, brand-identity, seo-performance, care-plans, missed-call-text-back, online-booking, lead-follow-up, custom-automation, google-profile-reviews, launch-bundle, growth-audit, monthly-plans. Each has the price, why it matters, what's included, the tiers where there are some (package cards: `ul.svc-tiers` with `--cols`; add `svc-tiers-rows` only when every card lists the same facts in the same order, up to eight; the button is `.btn .btn-block`; the "Most popular" tab is `<span class="popular">` inside `.svc-tier-name`, as on `/pricing/`), how it works, the details (payment, running costs, ownership) and related services. `data-page="service"`; the menu marks Services with `aria-current="true"` |
| `/consulting/` | Consulting & automation: a short stock clip under the head, where the week goes (worked example table), the four automations (one line and a picture each) and the Launch bundle, the revenue & time calculator, the four steps in brief with setup prices, the monthly partnership |
| `/work/` | Four live projects as full case rows, the local one first |
| `/process/` | Four-step "no surprises" explainer |
| `/pricing/` | In this order: automation and consulting prices with the Launch bundle, the three monthly partnership plans, then the website in every partnership (four packages as one comparison table, how you pay with the payment plan drawn to scale, add-ons) |
| `/faq/` | Fourteen answers, with FAQPage schema |
| `/contact/` | Inquiry form, spam honeypot, saved drafts, "what happens next" |
| `/privacy/` | Plain-English privacy notice — see [Privacy page](#7-privacy-page) |
| `/terms/` | Plain-English terms: the three payment options (in full, 50/50, or the payment plan), 7-day invoices, card only via Stripe, late interest, revision rounds per package, who writes the copy, care plan cancellation. The signed project agreement controls the details (cancellation fees are deliberately not listed here) |
| `/pay/` | Pay online, for clients who have agreed a project: the deposit or full payment for each of the four packages, the final payment at launch, the payment plan note and the three monthly plans, each with its checkout button; two columns from 760px (start and payment plan; final payment and monthly plans). Not in the menu or the sitemap (noindex, like checkout); linked from the footer and the contact page |
| `/checkout/`, `/checkout/success/` | Stripe embedded checkout for deposits and monthly plans, and the confirmation page it returns to. See `STRIPE_INTEGRATION_TODO.md` |
| `/book/` | "Book a time": the Hub's public booking page, opened from a booking link that carries the business's details. The bare address says so and gives a way on. Its own inline styles, with the site's focus ring; noindex |
| `/hub/` | KWS Hub, the installable app. Its own `hub.css` and `hub.js`, numbered separately from the site's assets, in step with its offline cache (`hub/sw.js`); noindex |
| `/start/` | Landing page for ads, emails and posts: every service with its price, pricing tiers, selected work, the four steps, one call to action. No menu. See [Landing page](#8-landing-page-start) |
| `/about/` | First-person About page for Christian Knight: background, how he works, selected work and contact details. The founder photo is intentionally left out for now — add one later beside the business card in the page head if wanted |
| `/web-design-baton-rouge/`, `/web-design-gonzales/`, `/web-design-prairieville/`, `/web-design-denham-springs/` | Local service-area pages: unique copy per city, Smilys Softwash as local work, published prices, a short city FAQ, contact + booking CTAs. Linked from the footer's "Areas we serve" column |

**Detail lives behind "Learn more".** Every service has its own page under
`/services/`, linked from its tile on `/services/`, the menu on that page, the
cards on `/consulting/` and the pricing page. A fact on a service page (price,
timeline, support period, payment terms) is one more copy to keep in step with
the rest of the site.

**One fact, one place (November 2026).** On any one page a price, a timeline or
a description appears once. Page heads carry no price strip; contents lists name
sections without prices; a button that the closing band already has is not
repeated in the head; a bundle lists its parts by name where their prices are on
the same page; a package or tier that matches another says "Same as One-page"
rather than repeating it (in both the `/pricing/` table and its phone folders:
`check_pricing.py` compares them). The About page links to the pricing page
instead of listing prices. The FAQ is the exception: its answers mirror the
structured data and stand alone.

**Keep the copy short.** The pages were trimmed on purpose (November 2026): each
page says what you get and what it costs, and leaves the how-exactly for the
free call or the Growth Audit. Every price stays on its page. Before adding a
paragraph, check whether it gives a visitor less reason to get in touch.

Every page also carries the top strip (city and tap-to-call number), a
header, a light-grey footer and (except `/contact/`, `/privacy/`, `/terms/`, the
checkout pages and `404.html`) the sticky phone bar with a Call button and the
booking button. On `/start/` and the four city pages the bar is on screen from
page load (`main.js` reads `data-page`), unless it would sit on the head's own
button: on a short screen it waits until that button has scrolled clear. On
every other page it appears after the first screen. Below 1100px the menu is a full-screen sheet and the standard
header's "Book a free call" button is hidden; `/start/`, which has no menu,
keeps that button in its header from 600px, and the not-found page's header
is the brand alone. The phone number is always in the top strip; from 1280px
the standard header shows it too, once that strip has scrolled away. The header
is a translucent bar that blurs the page beneath it. Where something moves by
itself, a "Pause motion" control sits in the top strip from 760px (the first
stop after the skip link), in the phone menu and in the footer. A page head's
slow glow is cut off at the head's top edge, so the strip and the header look
the same on every page; see [Motion kit](#motion-kit). The top strip is a
labelled landmark and the target of the footer's "Back to top", so keyboard
focus restarts at the top of the page with the scroll.

Also built in: light/dark theme toggle (light is the default; a saved choice
wins, otherwise the page follows the device, also when the device changes with
the page open; an inline script applies a saved choice and the browser bar
colour before first paint so there is no flash), sticky
header, mobile menu, scroll reveal
animations, `prefers-reduced-motion` support, keyboard accessibility, skip
link, Open Graph tags for link previews, and JSON-LD structured data for
Google.

## File layout

```
index.html              Home
services/index.html     One directory per page, so URLs are /services/ etc.
services/<service>/     The fourteen service detail pages
consulting/  work/  process/  pricing/  faq/  contact/  about/  start/
privacy/  terms/  checkout/  checkout/success/
web-design-baton-rouge/  web-design-gonzales/  web-design-prairieville/  web-design-denham-springs/
404.html                Not-found page
site.webmanifest        Installable-app metadata and icons
assets/css/styles.css   The main stylesheet: the shared design system (tokens at the top, contents list in its header),
                        then the page-only rules, one block per page, each rule scoped with [data-page="…"]
assets/css/motion.css   The motion kit's cards and carousels; linked only on the pages that place one
assets/js/shader.js     The motion kit's animated backgrounds and the pause control (every page with motion)
assets/js/motion.js     The motion kit's carousels and folder stack (only the pages that place one)
assets/fonts/           Figtree (the fallback text face) and Fraunces (used only by tools/art/render.js), self-hosted WOFF2
assets/js/main.js       Settings, theme, menu, scroll reveals, phone bar, booking buttons, the contact form, analytics
assets/js/calculator.js The consulting page's calculator (loaded on that page only)
assets/img/             Project images (work-*.jpg, and work-*-phone.jpg: each site's phone view), logo.svg, PNG app icons, the link-preview image,
                        and the licensed stock scenes (stock-*: see "Stock photos and clips" under How a page is put together)
assets/video/           work-naborsdiesel-scroll-800.mp4 and .webm (336 KB): the muted scroll clip in the home page laptop (poster: work-naborsdiesel.jpg; not downloaded until it plays, and never with reduced motion, the pause control, data saver or a 2G/3G connection).
                        stock-layout-review-loop-576.webm and .mp4 (359 KB and 557 KB): the clip under the /consulting/ page head, played the same way
tools/chrome/           The one true copy of the header, footer, phone bar and first-paint snippet (*.inc)
tools/sync_chrome.py    Copies that chrome into every page; --check reports drift
tools/check_pricing.py  Checks that /pricing/'s package table and its phone folders say the same
tools/check_rules.py    Checks the rules that protect the business (prices, banned words, facts, FAQ data); run before you publish
tools/art/              The crest, the seal and the street scene, as code
server/                 The small Stripe checkout server (hosted on Render, not on GitHub Pages)
app/                    The installable Lead Desk app clients' callers use (knightwebstudio.com/app/). A copy:
                        edit it in the private LeadTracker repository's app/ and copy it here. Kept out of search
STRIPE_INTEGRATION_TODO.md  How payments are set up, and what is done by hand
favicon.ico             16/32/48px icon for browsers and Google results
robots.txt              Search engine directives
sitemap.xml             Sitemap for search engines
CNAME                   The custom domain, read by GitHub Pages
.nojekyll               Tells GitHub Pages to serve the files as-is
.impeccable/config.json Settings for the design review tool (see Design review)
```

GitHub Pages publishes the whole folder, `tools/` and this README included.
Nothing in there is secret; keep it that way.

## Editing across pages

There is **no build step**: every page is plain HTML that you can open and
edit. The trade-off is that the header, footer, phone bar and the small
first-paint script are duplicated in every page. Never edit them in a page:
edit the partial in `tools/chrome/` and copy it out, or the pages will drift.

```bash
python3 tools/sync_chrome.py                  # write the chrome into every page
python3 tools/sync_chrome.py faq/index.html   # or only the pages named
python3 tools/sync_chrome.py --check          # change nothing; exit 1 if any page has drifted
```

Run it after you change anything in `tools/chrome/`, after you add a page, and
with `--check` before you publish. It touches only what it owns: the
first-paint `<script>` in the `<head>`, `<body data-page="…">`, everything
between `<body>` and `<main>`, the phone bar and the footer. It never touches a
page's title, description, Open Graph tags, JSON-LD or `<main>`.

| Partial | What it is |
| --- | --- |
| `topbar.inc` | Skip link and the top strip (a labelled landmark, `id="top"`, the target of "Back to top"): the city, the pause control (shown by `shader.js`, visible from 760px) and the tap-to-call number |
| `header.inc` | The standard header: crest and name, the menu (its foot holds the pause control), the theme button, "Book a free call" |
| `header-start.inc` | `/start/`: no menu on purpose, one booking button |
| `header-bare.inc` | `404.html`: the brand only (that page loads no script) |
| `footer.inc`, `footer-start.inc`, `footer-bare.inc` | The motion kit's footer, and the slim one on `/start/` and the 404 page (the 404 one has no year and no pause control: that page loads no script) |
| `skyline.inc` | The Baton Rouge skyline that used to end every footer. No partial includes it since the November 2026 redesign; kept because `sync_chrome.py` still reads it |
| `phone-bar.inc` | The sticky "Call", "Write" and "Book a call" bar for phones and tablets |
| `head-script.inc` | The first-paint snippet: sets the theme before anything is drawn, marks the page as script-enabled, and holds the motion kit's carousels in place |

`PAGES` at the top of `tools/sync_chrome.py` says which header and footer each
page gets, its `data-page` name, and whether it carries the phone bar (the
contact, legal and checkout pages do not: the form or the text is the point).
The script also keeps `aria-current="page"` on the right menu link.

Asset and link paths are **root-absolute** (`/assets/…`, `/pricing/`) so the
same markup works from any directory depth. That relies on the site living at
the domain root, which it does.

The home page is a landing page and repeats no prices: it names the three
services and links to the pages. `/start/` and the four city pages repeat prices
and projects. Update the full page and its copies together.

**Heading levels.** One `<h1>` a page. On the home page, section titles are
`h2` and the titles inside them `h3`. Where a small title sits directly under
the `h1`, it is `<h2 class="h3">` — an `h2` for the document outline, sized like
an `h3` (the classes `h2`, `h3`, `h4` and `title` only set a size). Keep that
pattern, or Lighthouse will flag skipped heading levels.

## How a page is put together

```html
<body data-page="pricing">
  … top strip and header (from tools/chrome/) …
  <main id="main">
    <section class="page-head">  <div class="container"> eyebrow, h1, lede </div> </section>
    <section class="section section-first" id="…"> <div class="container"> … </div> </section>
    <section class="section section-sand" id="…">  <div class="container"> … </div> </section>
    <section class="kws-close on-blue kws-shader-host"> … </section>   <!-- the closing band -->
  </main>
  … phone bar and footer (from tools/chrome/) …
  <script src="/assets/js/main.js?v=21" defer></script>
  <script src="/assets/js/shader.js?v=21" defer></script>   <!-- pages with motion -->
  <script src="/assets/js/motion.js?v=21" defer></script>   <!-- pages with a carousel or the folder stack -->
</body>
```

- **Asset versions.** Every link to a stylesheet or script carries the same
  version number, now `?v=21`: `styles.css` (all 34 pages that use the site's
  stylesheet; `/book/` and `/hub/` carry their own), `main.js` (all of those but
  404, which loads no script), `calculator.js` (/consulting/), `shader.js`
  (the 28 pages with motion), `motion.js` (/start/, /consulting/,
  /pricing/), the kit's stylesheet `motion.css` (those three and /process/),
  and `checkout-monitor.js` (both checkout pages).
  GitHub Pages lets browsers keep a file for ten minutes, so a visitor who had
  the old files would otherwise get new HTML with an old stylesheet or script.
  Whenever you change any of them, raise the number by one on every link in
  every page in the same commit (`grep -rl '?v=21' --include=*.html .` lists the
  pages), and keep every link on the same number. Fonts and images are not
  versioned: give a changed one a new file name instead.
- **Scripts.** Every script is a file loaded with `defer` at the end of the
  `<body>`, in this order: `main.js`, then `shader.js` on every page with
  motion (all but privacy, terms, both checkout pages and 404), then
  `motion.js` only where a carousel or the folder stack is placed, then
  `calculator.js` on `/consulting/`. Nothing blocks the first paint. A page
  that places a kit card or carousel also links `motion.css` straight after
  `styles.css`. See [Motion kit](#motion-kit).

- **`data-page`** names the page for the stylesheet: `home`, `services`,
  `consulting`, `work`, `process`, `pricing`, `faq`, `contact`, `about`,
  `start`, `service` (the fourteen service pages), `city` (all four city pages), `privacy`, `terms`, `checkout`,
  `checkout-success`, `notfound`.
- **Bands.** Every band is a `.section` holding one `.container`. Plain paper
  and `.section-sand` alternate; `.section-tight` is a shorter band and
  `.section-first` the one under the page head. A page ends in the blue closing
  band (`.kws-close`, in one of three layouts: see [Motion kit](#motion-kit)),
  or on plain paper (legal, checkout, contact, 404).
- **Page head.** Three forms: commercial (eyebrow, `h1`, lede, and a button row
  only where the button isn't the one the closing band already has), reading (eyebrow, `h1`, lede: FAQ, legal, checkout) and
  split (`.page-head-split` with one object beside the head from 980px:
  pricing, contact, about, `/start/`). The home hero is its own.
- **Shared parts** are written once in sections 01 to 18 of `styles.css` and
  used by class name: buttons (`.btn`, `.btn-primary`, `.btn-lg`, `.btn-quiet`,
  `.btn-row`), the price strip, the "On this page" list (`.toc`), the price
  board (`.board`), dot-leader price lists (`.pricelist`), the package table
  (`.spec`), the care-plan table (`.table.table-stack`), the time sheet and
  ledger (`.sheet`, `.ledger`, `.bigfig`), the receipt and the payment plan
  drawn to scale (`.receipt`, `.payplan`), numbered steps and the job ticket
  (`.steps`, `.ticket`), the appointment and business cards (`.kws-appt`,
  `.bizcard`), the phone, calendar, enquiry list and notification mocks
  (`.fig`, `.phone`, `.cal`, `.leads`, `.notice`, `.vig`), project prints and
  case rows (`.print`, `.case`, `.browser`), the FAQ list (`.faq`), form
  fields, tick lists, flat town labels (`.pills`), notes (`.note`), the stamp
  and the seal. To see how one is written, copy it from a page that uses it,
  and check that page's block of the stylesheet for a rule that touches it:
  every page adds a few rules of its own. `/pricing/` shows the most shared
  parts in one place; its block (section 24) adds the head's contents card,
  the price groups and the bundle.
- **Page blocks.** Rules that only one page needs live in that page's block of
  `styles.css` (sections 19 to 34, in the order of `PAGES`; the service pages are 20b). Every selector
  there is scoped with `[data-page="<name>"]`, so a page rule cannot reach
  another page: the selector starts with it, or with `.js ` or
  `html:not(.js) ` in front of it where the rule depends on scripts running.
  The two checkout pages share a few rules through `[data-page^="checkout"]`.
  Reuse a shared part before writing a page rule.
- **Tone scopes.** `.on-blue` (the price board, the bundle, the closing band)
  and `.on-ink` (top strip, footer) re-point the colour tokens for everything
  inside them, so the same classes work there. A paper object that sits on blue
  (a receipt, the appointment card) carries `.on-paper` and stays cream.
- **Colour and glow.** Four glow hues and their tints are tokens
  (`--glow-1` violet, `--glow-2` pink, `--glow-3` amber, `--glow-4` teal;
  `--tint-1` to `--tint-4`). Every page head (and the home hero) has a soft,
  blurred glow behind it that drifts slowly (`kws-aurora`); the closing band and
  the home page's dark door glow the same way on black, at the one strength
  `--glow-b` sets. The words marked
  `.mark` in a headline carry a slow-moving gradient (`kws-sheen`). The home
  doors, the `/services/` tiles (one tint per family: a family sets only `--fam` and
  `--tile-tint`; the tile's end colour is `--tile-end`, set by the band it sits
  on, so every tile keeps an edge on either band) and each service page
  (`--fam`/`--fam-tint` on its `<main>`, by family) are tinted. None of this is
  blue, so blue still means pressable. Reduced motion and the pause control
  stop the drift and keep the colour.
  **Keep it cheap to scroll:** the glows are wide radial gradients that are soft
  on their own and move by `transform` only. Never put `filter: blur()` or
  `will-change` on them, and never loop an animation of `background-position`
  (the headline gradient sweeps once as the page opens): either one makes the
  browser repaint every frame. The home clip pauses whenever it is off screen.
  Measured with a 4× slower CPU while scrolling: about 17ms a frame and no frame
  over 34ms on the home page, `/services/` and a service page.
- **Imagery.** A real project is shown as a laptop with its phone view beside it
  (`.devices`, styles.css section 13): on the home page (the laptop plays the
  Nabors scroll clip), every case on `/work/`, and the website, redesign,
  e-commerce and Launch bundle service pages. Every other service page has one
  illustration beside "Why it matters": the text thread, the calendar, the
  enquiry list, the quote notices, or a `.mock` card (brand kit, local search,
  care log, Google profile, action plan, monthly report; the monthly report
  also stands in the home page's Partnership door, so its rules are scoped to
  the service pages and home). Each says
  "[your business]" or "Your Business", carries an Example flag and a caption,
  has no blue and no numbers (rule 3). The tiles on `/services/` carry one line
  icon each. To refresh a site's pictures, retake its 1200×630 desktop shot and a
  400px-wide phone shot (an iPhone-sized window, top of the page) under new file
  names. The clip is played by `main.js` only while motion is allowed: reduced
  motion and the pause control keep its poster.
- **Stock photos and clips (November 2026).** Two licensed Adobe Stock scenes
  set the mood, and only there. Both show the studio's own kind of work
  (planning and designing websites), never a client's trade:
  the home page's "Planned with you" tile under the doors (seen from above, two
  people's hands going over printed page layouts and a site map: a square crop
  under the words on phones, a 4:3 crop beside them from 760px) and the clip
  under the `/consulting/` page head (a hand arranging page layouts on a tablet
  among printed website sketches; six seconds, muted, looped, played by
  `main.js` like the home clip). They show a scene, never a client, a client's
  site, a result, a testimonial or a team member, carry no faces, logos or
  readable text, and stay out of the work rows. At night a veil (`--photo-veil`)
  dims both scenes so neither outshines the headline beside it. The colour is quieted a little
  so they sit with the grey tiles, the page names printed on the photo's site
  map are softened, and the clip is cropped above the handwritten measurements.
  A new one follows the same rules, at most about 150 KB a picture (AVIF and
  WebP with a JPEG fallback, 900 to 1,600px wide) and 2 MB a clip (WebM and
  MP4, with a poster), lazy-loaded below the fold.
  Licences: both from Adobe Stock's free collection, licensed in November
  2026, photographed and filmed (not generated). Photo 266692908
  (`assets/img/stock-planning-table-*`); video 495354849
  (`assets/video/stock-layout-review-loop-576.*`, poster
  `assets/img/stock-layout-review-poster.jpg`).
- **Scroll motion.** Pictures of work (`.print-img`, `.case .browser`, the
  spotlight frames) settle from a slight zoom as they come into view, the home
  laptop grows a little as the page moves, and the home doors' pictures rise
  into their tiles. These are CSS scroll timelines (styles.css section 17): no
  script, and browsers without them, reduced motion and the pause control all
  get the still page. Every closing band and the home doors and signposts are
  `reveal` blocks.
- **Motion.** Add `reveal` to a block that should rise in as it scrolls into
  view (never to anything on the first screen, and never to a wrapper that
  holds a whole section). It only applies when scripts run; without them, and
  with reduced motion or with motion paused, everything is simply there. A reveal owns `transform`,
  so a revealed thing that also moves under the pointer uses the `translate`
  property. Nothing loops for ever, except the motion kit's slow backgrounds
  and the footer's sky, which the pause control stops.
- **Scripts off.** Every page reads in full without JavaScript: the menu shows
  as plain links, FAQ answers are `<details>`, the calculator shows its default
  results, booking buttons fall back to `/contact/`.

### Adding or editing a page

To **edit** a page, open its `index.html` and change what is inside `<main>`.
Leave the `<head>` alone unless the page's title or description really is
changing (and then change the Open Graph tags and JSON-LD with it), and never
edit between `<!-- art:NAME -->` markers or in the header and footer.

To **add** a page:

1. Copy the folder of the page most like it (`faq/` for a reading page,
   `services/` for a commercial one) and rename it. The folder name is the URL.
2. In the copy's `<head>`, set the title, description, canonical URL, Open
   Graph tags and the JSON-LD breadcrumb.
3. Replace what is inside `<main>`, building from the shared parts above.
4. Add the page to `PAGES` in `tools/sync_chrome.py` (its `data-page` name,
   which header and footer, phone bar or not) and to `PAGES` in
   `tools/art/build.py`, then run `python3 tools/sync_chrome.py`.
5. If it needs rules of its own, add a block at the end of `styles.css` with
   every selector scoped `[data-page="<name>"]`: tokens only (no colour codes),
   the six breakpoints only, hover rules inside `@media (hover: hover)`.
6. Add the URL to `sitemap.xml`, link to it from somewhere, and check it at
   360px and 1440px wide in both themes.

No inline `style=""` attributes, except a custom property that carries data
(`style="--w:50"` for a bar's share). No stylesheet besides `styles.css` and
the motion kit's `motion.css`, no web-font or script CDN, no framework.

## Motion kit

The moving parts of the site (slow animated backgrounds, cards, carousels, the
closing band, the footer and the pause control) are one small kit, written for
this site and for client sites built after it. Every line of it was written
here; nothing is copied from a component library, a template site or a paid
collection, so there is no licence to pass on. No library, no CDN, no build step.

| File | What it holds | Where it loads |
| --- | --- | --- |
| `assets/js/shader.js` | The three animated backgrounds (wash, band, ribbon) and the pause control | Every page with something that moves: all but privacy, terms, pay, both checkout pages and 404. Those pages hold their head glow still, because the glow drifts only where the pause control is shown |
| `assets/js/motion.js` | The arc and spotlight carousels, the cylinder slider, the folder stack (and the ring, not used here) | Only pages that place one: home, `/start/`, `/consulting/`, `/pricing/` |
| `assets/css/motion.css` | What a page places: folder and bookmark cards, the ribbon art, the folder stack, the appointment card, the arc, the spotlight, the cylinder | Only pages that place one: home, `/start/`, `/consulting/`, `/process/`, `/pricing/` |
| `styles.css` sections 15 to 17 | The kit's base layer: the closing band, the footer and the town at night, the pause control, the backgrounds' still picture. The kit's `.kws-btn` is the site's `.btn` (section 07) | Every page |

The kit's own copy, with its handbook (every component's markup, options,
keyboard and screen-reader behaviour, and a demo page), lives with the
project's working files, not in this repository: `base.css`, `motion.css`,
`ring.css`, `shader.js`, `motion.js` and `README.md`. `motion.css`, `shader.js`
and `motion.js` here are byte for byte the kit's files; `styles.css` carries
`base.css` with the kit's colour variables resolved to this site's tokens, and
(section 17) a small site layer over the untouched `motion.css`: kit numerals
are grey like the site's step numbers, and the pause control, the cylinder
arrows and the phone folder tabs are outlined in `--ctl`.

**How a page loads it.** In the `<head>`, `motion.css?v=21` directly after
`styles.css?v=21`, only on a page that places a card or a carousel. At the end
of the `<body>`, after `main.js`, with `defer`, nothing render-blocking:

```html
<script src="/assets/js/main.js?v=21" defer></script>
<script src="/assets/js/shader.js?v=21" defer></script>   <!-- any page with motion -->
<script src="/assets/js/motion.js?v=21" defer></script>   <!-- only with a carousel or the folder stack -->
```

The first-paint snippet (`tools/chrome/head-script.inc`) carries the kit's
one line: it holds each carousel's place until `motion.js` upgrades it, so
nothing jumps, and gives the plain lists back if the script never comes.

**The components on this site.**

| Component | Script | Where |
| --- | --- | --- |
| Wash: slow light behind a page head | `shader.js` | Switched off in the stylesheet since the redesign (the markup stays on `/start/`, `/about/` and the city pages). Page heads carry a slow CSS glow instead (`kws-aurora`, strength `--glow-a`), cut off at the head's top edge. It drifts only where the pause control is shown (`:root:has(.kws-motion:not([hidden]))`), so a page without `shader.js`, or any page with scripts off, keeps it still: nothing moves by itself without a way to stop it |
| Band: slow folds in a closing band | `shader.js` | Switched off in the stylesheet since the redesign; the band is a black tile with the same CSS glow (strength `--glow-b`, lower at night) |
| Ribbon: silk art inside a card | `shader.js` | One folder (`/process/`) |
| Closing band, three layouts: statement, strip, card | none | The end of every page that had one |
| Footer, slim footer | none | Every page (slim on `/start/` and 404) |
| Pause control | `shader.js` | Top strip from 760px, phone menu and footer |
| Bookmark cards, spotlight carousel | `motion.js` for the spotlight | Not placed since the home page became a landing page |
| Arc carousel | `motion.js` | `/start/` |
| Cylinder slider | `motion.js` | `/consulting/`. It loops (no `data-loop="false"`): with two ends the kit pads each end with blank cards |
| Folder cards, folder stack | `motion.js` for the stack | `/process/`, `/pricing/` (phones) |

The carousel ring is in the kit for client sites but not on this one: its list
of inclusions would repeat the pricing table.

**Placing a component.** Copy its markup from the kit's handbook (the closing
band's is in the design handbook and below), fill it with words already on the
page, and link `motion.css` and `motion.js` on that page if it needs them. A
component replaces or upgrades a section; it never adds words or makes a page
longer on a phone. An element marked `data-kws="..."` starts by itself when the
page loads.

```html
<section class="kws-close kws-close--strip on-blue kws-shader-host" aria-labelledby="close-title">
  <div class="kws-shader" data-kws="shader" data-shader="band" aria-hidden="true"></div>
  <div class="kws-close-in">
    <div class="kws-close-copy">
      <h2 class="kws-close-title" id="close-title">Still deciding? Book the free call.</h2>
      <p class="kws-close-text">A quick call, no pitch. …</p>
    </div>
    <div class="kws-close-acts">
      <a class="kws-btn kws-btn--main" href="/contact/" data-booking>Book a call to get started in minutes</a>
      <a class="kws-btn" href="/contact/#contact-form">Send an inquiry</a>
    </div>
    <p class="kws-close-tel">Or call <a href="tel:+12252550837">(225) 255-0837</a></p>
  </div>
</section>
```

Leave out `kws-close--strip` for the centred statement (home, `/work/`), or use
`kws-close--card` with the appointment card carrying the booking button
(`/pricing/`, `/start/`; it needs `motion.css`, and on a phone the card gives
way to its button: below 600px the card layout takes the strip's centred look
and the button takes the band's blue in both themes). `main.js` hides the
sticky phone bar over `.kws-close`, and shows it from page load on `/start/`
and the city pages (after the first screen everywhere else).

**The pause control.** One switch stops everything that moves by itself, on
every page, and is remembered (`localStorage`, key `kws-motion`; it sets
`html[data-motion="off"]`). It starts paused when the device asks for reduced
motion. Paused, the page is as still as with reduced motion: the backgrounds
hold a frame, carousels move at once, and reveals and one-time flourishes do not
play (`styles.css` section 18). It is in the top strip from 760px (an icon,
with its words from 1100px), the phone menu and the footer's last row, and
carries `hidden` until `shader.js` shows it,
so pages without the script, and visitors without JavaScript, never see a dead
button.

**The rules every component keeps** (the kit's guardrails):

- Phone first: on a phone at least as easy as a plain list. Nothing turns by
  itself, the page always scrolls, the mouse wheel is never taken.
- The content is ordinary HTML that reads in full with JavaScript off; scripts
  only enhance, with no layout shift.
- Reduced motion and the pause control give a still, complete page.
- Pointer, touch and keyboard all work; focus is visible and never trapped;
  screen readers get labelled lists, never a canvas. Targets are 44px.
- A moving background keeps text at 4.5:1 or better (the script checks every
  pixel behind the words), draws at a capped size and rate, stops off screen
  and in a background tab, and is a still CSS picture without WebGL or with
  Save-Data. One live layer in view at a time: where several are on screen,
  `shader.js` moves only the one most in view and the others hold a frame.
- Honest content only: words and facts already on the site, no statistics,
  no "from", drawings marked "Example", nothing blue inside a mock.
- One showpiece per screen, at most two interactive ones a page; none on the
  contact, FAQ, legal, checkout or 404 pages.

**Re-skinning it for a client site.** The kit's styles read thirteen
variables, each falling back to this site's tokens: `--kit-bg`,
`--kit-surface`, `--kit-ink`, `--kit-muted`, `--kit-line`, `--kit-accent`,
`--kit-accent-ink`, `--kit-notice`, `--kit-gilt`, `--kit-radius`,
`--kit-font-display`, `--kit-font-body`, `--kit-shadow` (and `--kit-shader-1`
to `-3` for the wash). On a client site, copy the kit's `base.css`,
`motion.css`, `shader.js` and `motion.js` (and `ring.css` if the ring is
used), set those variables once on `:root`, and again on each colour block
(the closing band, the footer) and on a paper card that sits on one. Draw the
client's town for the footer or leave the drawing out. Check contrast, then
open the page at 360px, with script off, with reduced motion and with the
pause control pressed: each should be complete and still. In a React app,
import the files once and call `window.KWS.<name>.mount(element)` in an
effect; it returns its own clean-up.

## Make it yours

The notes below say where each thing lives. Two blocks are marked `EDIT ME` in
the source: the site settings at the top of `assets/js/main.js` and the
testimonials block in `index.html`.

### 1. Business name, crest and artwork

The wordmark reads **KnightWebStudio** in full: in the header (`brand-name`)
and in the slim footers (`kws-foot-bye`).
Edit every partial in `tools/chrome/` that has it, and run
`python3 tools/sync_chrome.py`.

The mark is the **Charger shield**: a chess knight's head cut into facets in
shades of the sign-painter's blue, inside a riveted blue shield with a navy
field and a gold-leaf inner line.

| Where | What |
| --- | --- |
| Header, every page | Charger shield; builds itself on a visit's first page, then again on hover |
| Footer, business card (home, About) | Charger shield |
| `/start/` head, 404 page | The same street scene, small; on the 404 page its sign reads PAGE NOT FOUND |
| Pricing head | The round "Fixed prices" seal |
| `assets/img/logo.svg` | The standalone mark: the SVG favicon, the JSON-LD logo and the app-icon source |
| `favicon.ico`, `apple-touch-icon.png`, `icon-192/512.png`, `og-image.png` | Rendered from the same artwork |

The chess pieces and drifting "shards" of the earlier design were retired in
the November 2026 redesign, and so was the workbench drawing.

`assets/img/crest.svg` (the full crest: the shield with crossed swords and a
name ribbon) is kept at its old address on purpose. No page uses it, but an
email signature or a profile outside the site may link to it, so do not
delete it. `build.py` no longer rewrites it; it is still drawn by
`full_crest()` in `tools/art/emblems.py` if it ever needs redrawing.

**All of it is drawn in code, in `tools/art/`.**

| File | What it does |
| --- | --- |
| `emblems.py` | Draws the crest (`charger`), the small favicon mark, the seal and the street scene's frame, and holds both palettes |
| `scenes.py` | The street scene's shapes (long, so kept apart). Its fills come from `SCENE_PALETTE` in `emblems.py`, except two that are the same by day and at night and are written in place: the street lamp's glow (`#F3C66B`) and the glare on the shop window (`#fff`) |
| `build.py` | Writes the drawings into the pages between `<!-- art:NAME -->` markers, and writes `assets/img/logo.svg` |
| `render.js` | Renders `favicon.ico`, the three PNG app icons and `assets/img/og-image.png` from the same drawings |

The pages carry the art inline between `<!-- art:NAME -->` markers (`crest-header`,
`crest-footer`, `crest-card`, `seal`, `scene-street`, `scene-notfound`), which
are overwritten on every build — never edit between them. To change any artwork,
edit `emblems.py` or `scenes.py`, then:

```bash
python3 tools/art/build.py              # rewrites the inline art in every page, and logo.svg
python3 tools/art/build.py index.html   # or only the pages named (logo.svg is then left alone)
node tools/art/render.js                # re-renders favicon, app icons and the link-preview image (needs Playwright)
```

Run `render.js` only when the crest, its palette or the street scene changed:
the icons and the link-preview image are pictures of them. If nothing changed,
`build.py` reports "0 page(s) updated" and leaves every file as it was.

The crest keeps fixed colours (the `PALETTE` in `emblems.py`), so it looks the
same by day and at night, like a painted sign. The street scene is themed: it
carries its own day and night palette (`SCENE_PALETTE`). The crest's build
animation lives under "Motion" in `assets/css/styles.css`; every drawing rests
in its finished state, so a visitor with reduced motion, or a crawler, sees the
complete artwork.

### 2. Contact details

The contact address is `knightwebstudio1@gmail.com`. It appears in every
page's phone menu, footer and JSON-LD (the first two come from
`tools/chrome/`; in every footer the address sits in a `<span>` with a
`<wbr>` after the `@`, so it breaks there when it has to), on the business card, in `contact/index.html`, `privacy/index.html`
and the checkout pages, and in `assets/js/main.js` (the form's mailto
fallback) — a project-wide search-and-replace is the safe way to change it.

The phone number is `(225) 255-0837`. It appears as a `tel:+12252550837` link
in every page's top strip, header, phone menu, sticky phone bar and footer
(all in `tools/chrome/`), on the business card, the contact page, the About
page, `/start/`, the checkout pages and the 404 page, and as
`"telephone": "+1-225-255-0837"` in every page's JSON-LD block.

The footer previously held three social icons pointing at `href="#"`. Once the
site became seven pages that was twenty-one dead links, so they were removed.
Send me real profile URLs and they go back in.

### 3. The contact form

The form lives in `contact/index.html` and posts to
[Web3Forms](https://web3forms.com), which relays submissions to the inbox
its access key was issued to (see the note below). Three hidden inputs
configure it:

```html
<input type="hidden" name="access_key" value="…">
<input type="hidden" name="subject"    value="New enquiry from knightwebstudio.com">
<input type="hidden" name="from_name"  value="KnightWebStudio website">
```

The access key is **public by design** — it sits in the page source, which is
how a static site receives mail without a server. It is not a credential.

> **The key decides where mail goes, not the address shown on the site.**
> Web3Forms issues each key to one inbox. The current key was issued to
> `knightwebstudio1@gmail.com` in September 2026, replacing one tied to the old
> `knightwebsitesllc@gmail.com` inbox. If the address ever changes again,
> create a key for the new inbox at [web3forms.com](https://web3forms.com),
> paste it into the `access_key` input in `contact/index.html`, switch hCaptcha
> on for it in the Web3Forms dashboard, and send one test enquiry from the
> live site.

**Spam protection**, in three layers:

1. A `botcheck` honeypot checkbox — hidden from people, and Web3Forms discards
   any submission where it is set.
2. Web3Forms' own server-side spam checks, on by default.
3. **hCaptcha**, using Web3Forms' shared zero-config sitekey
   (`50b2fe65-b00b-4b9e-ad62-3ba471098be2`) — no account or keys needed.
   It is loaded **only when someone starts on the form** (a tap, a click or a
   field in focus), not with the page: its script and frame weigh about a
   megabyte and made scrolling past the form stutter. If Send is pressed while
   it is still loading, the form waits up to eight seconds for the box; if the
   box never comes (blocked), the form is sent as before. A captcha iframe present at
   load can take focus and drag the scroll position down the page, and it also
   put a third-party request on the critical path for every visitor.
   The script URL **must** keep `?recaptchacompat=off`. Without it hCaptcha
   also adds a `g-recaptcha-response` field, Web3Forms' free plan rejects the
   submission as reCAPTCHA (a paid feature), and every visitor lands on the
   mailto fallback. Web3Forms' docs require this ("make sure reCaptchaCompat
   is false").

> **hCaptcha must also be switched on in the Web3Forms dashboard.** The widget
> on the page stops casual bots, but only the dashboard setting makes the
> server *reject* submissions without a valid token. Without it, a bot posting
> straight to the API still gets through.

**How the widget and the guard interact** — this combination bit us once:

- If the widget is on screen and unsolved, submission is blocked with an inline
  message and the page scrolls to it.
- If the widget never rendered at all, the form still submits, rather than
  trapping a real prospect behind a broken third-party script.

That second case is only safe when the dashboard setting is **off**. With it
**on**, a submission carrying no token is rejected server-side, and the visitor
falls through to the mailto fallback — which looks to them like the form
"opened my email app instead of sending". If that happens, the widget is not
rendering; check the browser console on the live page for an hCaptcha error.

When a send fails, the status line now names the server's reason, e.g.
"Couldn't send that (Captcha verification failed)", so the cause is visible
without opening devtools.

**Drafts are saved as you type.** Name, email, business, the chosen package,
selected services and the message go to `localStorage` (debounced, ~400ms) so a half-
written enquiry survives a tab switch or an accidental back button. Cleared on
a successful send. Nothing is transmitted; every read and write is wrapped in
try/catch so private mode or a full quota can never break the form.

**If the POST fails for any reason** — bad key, network drop, service outage —
`assets/js/main.js` opens the visitor's email client with the enquiry
pre-filled and *deliberately does not clear the form*, so nothing they typed is
lost.

Note that Web3Forms only accepts submissions from a browser. Testing with curl
returns HTTP 403 ("use our API in client side"); that is expected, not a
misconfiguration. Test from the live site instead.

To switch providers, change the `action` URL and remove the three hidden
inputs. Basin and Formspree work with the existing JavaScript unchanged.

### 4. Colours, type and breakpoints

**Tokens.** Every colour, type size, space, radius, shadow and duration is a
custom property at the top of `assets/css/styles.css` (section 02), and the
rest of the stylesheet uses those and nothing else. Each colour is one line
holding both themes, day first and night second:

```css
--paper: var(--L, #FFFFFF) var(--D, #000000);   /* the page */
--ink:   var(--L, #1D1D1F) var(--D, #F5F5F7);   /* headings */
--blue:  var(--L, #2C46C4) var(--D, #8FA5FF);   /* pressable: buttons, links */
--brick: var(--L, #B64400) var(--D, #FF9F5A);   /* notice this: used sparingly */
--board: var(--L, #000000) var(--D, #1D1D1F);   /* the black feature tiles */
```

| Tokens | What they are |
| --- | --- |
| `--paper`, `--paper-2`, `--paper-3`, `--card` | The page (white), light-grey tiles (`.section-sand`), wells and raised cards |
| `--ink`, `--ink-2`, `--ink-3` | Headings, body copy, captions |
| `--line`, `--line-2`, `--ctl` | Hairlines, stronger rules and dashes, form-field outlines |
| `--blue`, `--blue-deep`, `--blue-tint`, `--on-blue` | Pressable things, their hover, the tick's circle, text on a blue button |
| `--brick`, `--brick-tint` | "Notice this": the stamp, the seal, errors. Eyebrows and numerals are grey (`--ink-3`), the motion kit's numerals included; inside a page head or the home hero, where they sit on the glow, the eyebrow, lede and breadcrumb take `--ink-2` |
| `--board`, `--footer`, `--gold`, `--cream` | The black feature tiles and closing band, the light-grey footer; gold and cream remain only in the crest artwork |
| `--glow-1` … `--glow-4`, `--glow-a`, `--glow-b` | The soft glow behind a page head and on black tiles: its colours, and how strong it is in a head (`-a`) and on a black tile (`-b`, lower at night) |
| `--mark-1` … `--mark-3` | The gradient of the one headline phrase a page may carry (`.mark`), text-safe by day: 3.8:1 or better along its whole length |
| `--board-edge`, `--photo-veil` | Night only: a hairline round black feature tiles so they read on a dark band, and a veil over the two mood photos. Pictures of real work are never dimmed |
| `--fs-h1` … `--fs-cap`, `--measure` | The type scale (17px body, nothing under 12px) and the reading width, about 65 characters |
| `--fs-h1-home` | The home headline below 600px, sized so each of its two sentences keeps to one line from 360px |
| `--s-0` … `--s-9`, `--gutter`, `--gap`, `--pad`, `--stack`, `--sec` | The 4px spacing scale and the fluid layout spaces |
| `--r-xs` … `--r-pill`, `--shadow-1` … `--shadow-3` | Corner radii and shadows |
| `--t-fast`, `--t`, `--t-slow`, `--ease` | Durations and the one easing curve |

The colour rule: **blue means pressable** and **brick means "notice this"**;
everything else is black, white and greys. Nothing inside an
illustration is blue, so that nothing blue is ever unpressable. Two things are
colour on purpose, and nothing else is: the soft glow behind a page head and on
black tiles (the closing band, the home page's Automation door), and at most
one gradient phrase (`.mark`) inside a page's `h1`. Neither is pressable, and
neither carries meaning. Light is the
default theme; night is the same street after closing, and each is a finished
design. Each page states both in its head (`<meta name="color-scheme"
content="light dark">`), so a dark device paints a dark canvas before the
stylesheet arrives instead of a white flash between pages; a saved choice
narrows the tag to that one theme in the first-paint script.
`site.webmanifest` and each page's `theme-color` carry the day paper,
`#FFFFFF`; `tools/art/render.js` repeats four day colours for the icons.

If you change a colour, re-check contrast in both themes: text needs 4.5:1,
large text and control outlines 3:1. Text on a glow or a photo is measured on
the painted pixels behind it, not against the page colour: caption grey that
passes on white falls to about 3.5:1 on the glow. Print always uses the day
tokens, switched in one line at the top of the print block.

Wrapping: centred text is balanced (`text-wrap: balance`), so a centred lede
never ends on one short word; left-aligned running text is `pretty`.

**One typeface family.** Headings, prices and text are set in the device's
system face (San Francisco on Apple devices: `-apple-system`), weight 600 for
headings with slightly tight letter-spacing, 17px body text. Everywhere else the
self-hosted **Figtree** (`assets/fonts/figtree.woff2`, SIL OFL, preloaded in each
page's `<head>`) stands in. No italic is loaded, so emphasis is `<strong>`,
never `<em>`.

**Six breakpoints**, and only six, written phone first:

| Width | What changes |
| --- | --- |
| 380px | Below it is a small phone: the top strip reads "Baton Rouge", the brand shrinks, the phone bar's label shortens |
| 600px | Button rows sit side by side; headline lines break where they are meant to; leaders appear in the contents list. Below it the home headline is one sentence a line at `--fs-h1-home`, and the home hero's place line is hidden because the top strip says it |
| 760px | Two and three columns; stacked tables become tables; the footer is four columns |
| 980px | Split layouts and the page head's aside sit side by side; the headline steps up |
| 1100px | The desktop menu; the package table becomes one table; the price board is four across. Below it: the full-sheet menu and the sticky phone bar |
| 1280px | The phone number shows in the header once the top strip has scrolled away |

### 5. Your work

The Work page holds four live projects, the local one first, each with an
image taken from the site itself and a link out. GamersPulseHQ, an
in-progress prototype, was removed from the site in October 2026:

| Project | What it is | Image source |
| --- | --- | --- |
| Risen Health | Online store for a family-owned peptide supplier (added September 2026) | its own Open Graph card |
| Corbel Books | Bookkeeping software: product site and app screens | its own Open Graph card |
| Smilys Softwash | Local exterior-cleaning business (quotes live; card payments being set up) | its own before/after roof photo |
| Nabors Radiator & Electric | Five-page site for a Birmingham, AL radiator, diesel and auto electric shop with two locations (added November 2026) | its own Open Graph card |

Images live in `assets/img/work-*.jpg`, all 1200px wide and under 90 KB. To add
a project, copy one `<section>` holding an `<article class="case">` in
`work/index.html` (every second one takes `case-flip`, and the bands alternate
paper and `section-sand`), drop a matching image in `assets/img/`, and update
the text. The first row is the one on screen at load, so nothing in it has a
`reveal` class and its image uses `fetchpriority="high"`; in every other row
the write-up fades in and the image lazy-loads. The project also belongs in
the home page's projects row and on `/start/` (four `.print` links in a
`.grid.grid-4`, two across from 760px and four from 1100px) and in the About page's
list. In those
rows the caption under a name is written in two halves, the kind and what was
built, around `<span class="sep"> · </span>`: where the print is too narrow for
the longest caption on one line, the halves stand on two lines.

All descriptions are factual — taken from each site's own copy — with no
invented metrics. Keep it that way: a result line you can't defend is worse than
no result line.

### 5a. Consulting page and calculator

`/consulting/` sells the work beyond the website: a free online check, the
Growth Audit, setup projects and monthly plans. Two rules keep it honest:

- **The time table is a worked example, labelled as one.** Every row shows its
  arithmetic (e.g. "10 bookings × 8 minutes"), and the note under the table
  says the numbers are not a measurement of the visitor's business. The two
  survey figures quoted above it are named in the small print under the table.
- **The calculator is the visitor's own numbers.** `assets/js/calculator.js`
  runs only on that page, stores and sends nothing, and the HTML ships with
  the default results already written in, so the page reads correctly without
  JavaScript. If you change a default input value, recalculate and update the
  result figures in the HTML to match. The disclaimer under the result, the
  FAQ answer and the terms all say it is an estimate, not a guarantee. Never
  turn it into a promised result anywhere on the site.

### 5b. Pricing

**Every price is fixed. Never write a range, "from", "starting at" or
"ballpark"** anywhere on the site: a range invites the buyer to pick their
own number. The one exception is the Manage plan, which has no published
price (5 December 2026): it is priced with each client after a call, so the
site shows it as "Custom" in price slots and "priced to your needs" in
sentences, never a figure. A package's price covers exactly what its column in the package
table lists; anything beyond that is agreed in writing before work starts.

**One way to write a price.** Always with the dollar sign and a comma
(`$1,000`, never `$1000`). In a price list, a table or any other compact price
line a monthly amount is `/mo` (`$125/mo, $500/mo or custom`); in a sentence it is
"a month" ("Monthly plans are $125 or $500 a month, or a Manage plan priced to your needs"). FAQ answers
keep their own wording, because they must match the structured data.

Current published prices:

| Item | Price |
| --- | --- |
| One-page | $1,000 |
| Starter | $2,000 |
| Business | $4,000 |
| Commerce | $8,000 |
| Automation add-ons | $750 each |
| Brand identity | $1,500 |
| Keep it running plan | $125/month |
| Automate plan | $500/month |
| Manage plan | Custom, priced with each client (no published price) |
| Growth Audit & action plan | $350 (comes off a project booked within 30 days) |
| Strategy session | $150 |
| Google profile & reviews setup | $500 |
| Missed-call text-back setup | $750 |
| Online booking & reminders setup | $750 (same as the booking add-on) |
| Lead follow-up system | $1,500 |
| Custom automation workflow | $1,500 each |
| Launch bundle (Starter + Google profile & reviews + text-back) | $3,000 ($1,500 down, then $500/mo for 3 months) |

This README is served on GitHub Pages (the site uses `.nojekyll`, so files
are copied as-is). Keep competitor price bands and market-research notes
out of it.

**One-page** ($1,000, added October 2026) is a single page with a contact
form, 1 revision round, client-supplied text, 14 days of support, live in as
little as 7 days. It exists so price-sensitive prospects have a yes.
**Three monthly plans** (25 November 2026) replace the four care plans and the
Advisor and Partner plans:
- **Keep it running** ($125/month): backups, monitoring, security updates, fixes
  and 1 small change a month within 5 business days; the client renews their own
  domain and hosting. It sells through checkout as `basic-care` (the old Basic
  care price, so existing Basic subscribers carry on unchanged).
- **Automate** ($500/month; named Grow until 6 December 2026): we set up the
  automations and keep them working as intended, and the client runs them. Also
  everything in Keep it running, up to 3 change requests a
  month within 2 business days, a 60-minute strategy call, the Google profile and
  review replies looked after, a monthly report, and domain and hosting renewals
  handled at cost. Shown as the default plan.
- **Manage** (custom, priced with each client after a call; no published price
  since 5 December 2026; named Partner until 6 December 2026): we manage the
  systems we set up and help the client use them (never worded as doing
  everything for them). Also everything in Automate, a second call, automations looked after
  (hands-on hours removed 8 December 2026), unlimited small site requests within
  1 business day, urgent issues the same day and a direct text line. It also
  covers stores, which used to take Commerce care.
Their "Ask about" buttons go to `/contact/?package=grow` and `?package=partner`.
Manage is never sold through checkout from the site: `/pay/` sends it to the
contact form. The old `partner-plan` key in `server/plans.live-extra.json`
still points at the old Partner Stripe price, which was archived on
5 December 2026, so it can no longer start a checkout. Clients already on Essential,
Growth or Commerce care keep those subscriptions on their existing terms.
`/services/care-plans/` shows all three; `/services/monthly-plans/` covers Automate
and Manage. Since 11 November 2026 One-page sells through checkout
(`onepage-deposit`, `onepage-full`, `onepage-final`, from
`server/plans.live-extra.json`).

**Three ways to pay** (11 November 2026): every package can be paid in full
up front (`<package>-full`), 50% to start and 50% at launch
(`<package>-deposit`, then `<package>-final`), or on the payment plan (the
deposit, then up to 3 monthly payments, each emailed to the client as its own
Stripe card link). `/pay/` lists every option; `/pricing/` shows the deposit
and pay-in-full buttons. The site says card only; which methods Stripe's form
shows is set in the Stripe Dashboard (Settings → Payment methods), where
everything except Cards, Apple Pay and Google Pay should be switched off.

Every package also shows the payment plan from the terms: 50% down,
then about a third of the rest each month for 3 months (Starter: $1,000
down, then about $333/mo). The pricing page draws it to scale.

Starter is an **information website** (up to 5 pages: who the business is,
what it offers, how to reach it). It was raised from
$1,500. Each price appears in `pricing/index.html`, the four project prices
again on the home page's price board, the project prices plus the three
monthly plans in every page's JSON-LD `OfferCatalog`, and the Keep it running
$125/month and Automate $500/month figures (and Manage "priced to your needs") in the FAQ answer
about monthly plans and the services page. The project tiers are also on `/start/` and the four city pages. Search
for the old figure before changing one.

`pricing/index.html` holds the four packages twice: the package table, and
just above it the folder stack that phones see instead (the motion kit's; only
one of the two is ever shown). A change to a package's price, payment line,
size, design, inclusions, support or buttons goes in both.
`python3 tools/check_pricing.py` compares them and says what differs. Each
phone folder is a `<section class="kws-folder" id="pkg-…">`, not an
`<article>`: the folder script gives it the tab panel role, which an article
may not carry, and the checker finds the folders by that tag.

Below 980px the Automation and monthly sections show their prices straight
after the heading; the paragraph (and the Automation buttons) follow them.
In those two sections the head's two halves are the section's own children
(`.section-head`, then `.section-lede`), not one split header, so `order` in
section 24 of `styles.css` can place the second half after the prices. The
markup stays in desktop order; `reading-flow: flex-visual` on the container
makes the keyboard and screen readers follow the order on screen where the
browser supports it (Chrome and Edge today), and elsewhere they follow the
markup. Keep the two halves as direct children: the property does not reach
through a wrapper that gives up its box.

The monthly prices are also inside hidden button names, which a search for
the visible figure finds but a search for `aria-label` does not:
`Start plan<span class="sr-only">: Keep it running, $125 a month</span>` on
`/pay/` and `/pricing/`, and the "Ask about Automate" and "Ask about Manage"
buttons on `/pricing/`. A repeated button always gets its unique name this
way, from hidden words after the visible text, never from an `aria-label`
that rewrites it.

The services page shows each service's price once, on its tile (and again on that
service's own page), taken from the same tiers: design
and build "$1,000, $2,000 or $4,000", e-commerce $8,000, monthly plans "$125/mo, $500/mo or custom",
brand identity $1,500, redesigns "priced as a new site" (a redesign is one of
the same packages), and SEO "in every build", because every tier includes SEO
basics.

Consulting and automation prices appear on `/consulting/`, the pricing page's
"Consulting & automation" section, the services page, the home page, `/start/`, the four
city pages, the FAQ, the terms and every page's JSON-LD
`OfferCatalog`. Search for the old figure before changing one. None of them
has a Stripe price yet, so their buttons go to `/contact/?package=…` with
`check`, `audit`, `strategy`, `gbp`, `textback`, `booking`, `followup`,
`automation`, `grow`, `partner` or `bundle`.

The contact form asks for a **package**, not a budget: its dropdown lists the
fixed prices. A link to `/contact/?package=starter` (or any other option
value) opens the form with that package chosen; the "send an enquiry first"
links under the pricing page's deposit buttons work this way. The website
option values are `onepage`, `starter`, `business`, `commerce`, `brand` and
`care`; the consulting ones are listed above.

**Why $1,500 for brand identity** (set September 2026): logo, colours, fonts,
a guidelines document and social templates. $1,500 stays under the $2,000
Starter site; raise it to $2,000 once there are two or three branding
projects to show. The price appears on the services page, the pricing
page's add-ons, `/start/` and every page's JSON-LD `OfferCatalog`.

**Keep delivery and support promises in step.** Delivery: as little as 7 days for a
one-page site, 7–10 days for a Starter site, 2–4 weeks for Business, 4–6 weeks for Commerce (FAQ, the pricing
table, the price boards, `/start/`, the About page, home meta description). Free support after launch: 14
days on One-page, 30 days on Starter, 90 on Business, six months on Commerce (the pricing table,
process page, `/start/`). Buyers rank speed first, so a page
that says something different costs trust.

### 6. Social preview image

`assets/img/og-image.png` (1200×630) is what appears when someone shares your
link on LinkedIn, WhatsApp or Slack. It carries the crest, the name, one line
about what we do, the city and the domain, beside the street scene. It is
drawn by `tools/art/render.js`; edit the text there and run
`node tools/art/render.js` to regenerate it.

### 6b. Booking link and analytics

Both are set in one settings block at the top of `assets/js/main.js`. Both
are on; an empty string switches either off:

```js
var SITE_CONFIG = {
  bookingUrl: 'https://calendly.com/knightwebstudio1',
  analyticsScript: 'https://plausible.io/js/pa-M8H39gIN2J-TgmR4OOcVA.js'
};
```

- **bookingUrl** — every booking button (they carry `data-booking`: "Book a
  call to get started in minutes" in page heads and closing bands, "Book a free call" in
  the header, the sticky phone bar's button) opens this link in a new tab, and
  the contact page shows its own booking button under the phone number. Empty,
  the buttons go to `/contact/` and that one stays hidden. (The comment above
  the setting in `main.js` still calls them "Book a discovery call" buttons,
  the label they had before November 2026.)
- **analyticsScript** — the script URL from Plausible's install snippet
  (Site settings → Site installation). `main.js` runs that snippet for you on
  every page, so there is nothing to paste into the HTML. It counts visits
  without cookies (no consent banner needed) and fires two goals: `Enquiry`
  when the form sends and `Book call` when someone clicks a booking button.
  **Add both as custom-event goals in the Plausible dashboard**, or they won't
  show. The 404 page doesn't load `main.js`, so it isn't counted.

`/privacy/` names both Calendly and Plausible. If you switch either off, edit
its section there too; the wording to go back to sits in a comment beside it.

**Error monitoring (Sentry, knightwebstudio.sentry.io).** Three parts:

- *Every page except the 404* loads Sentry's Loader Script, `async`, directly after
  the first-paint snippet:
  `<script src="https://js.sentry-cdn.com/b08a9aa8b3df252aac8a08def83e7fa8.min.js" crossorigin="anonymous" async></script>`.
  Its settings (`window.sentryOnLoad`) live in the first-paint snippet,
  `tools/chrome/head-script.inc`, so there is no extra file to fetch. It reports to the
  project `knightwebstudio-com`, on the live domain only. Errors only: no tracing, no
  session replay, no cookies, no IP addresses. The loader stays at about 1 KB until an
  error happens. Loader options, the rate limit (300 errors an hour) and alerts live in
  Sentry under the project's Settings > Client Keys.
- *Checkout* (`/checkout/` and `/checkout/success/`) also loads
  `assets/js/checkout-monitor.js` in the `<head>`. The payment scripts catch their own
  failures and show a message, so this file reports what they log with `console.error`,
  and the status line turning into an error, tagged `area: checkout`. The payment code
  itself is untouched. Card declines are not reported.
- *The payment server* (`server/`) loads `server/instrument.js` first. It reports to
  the project `knightwebstudio-payments`, only on Render, and never sends request
  bodies, headers or cookies. Failed webhooks, failed checkout starts, failed status
  checks and failed client emails are reported with an `area` tag.

Sentry also runs uptime checks on the home page and on the payment server's `/healthz`,
and emails when either stops answering. If you remove Sentry, also remove the "Error
reports" section of `/privacy/`.
Tag every link you post elsewhere with `?utm_source=facebook` (or `linkedin`,
`email`, …) so Plausible shows which channel each enquiry came from.

### 6c. Location

The site says **Based in Baton Rouge, Louisiana**, which lets it appear in
local search and matches the address in the JSON-LD. It appears in every
page's footer, the contact page's contact list, and every page's JSON-LD
`address`. If that ever changes, search for `Baton Rouge` across the project.

**Areas served** (November 2026): everywhere. The copy says "Working with
clients everywhere": in person across Greater Baton Rouge, by phone and video
anywhere else. The footer's "Areas we serve" column
(`tools/chrome/footer.inc`) lists the seven Greater Baton Rouge towns, four of
them linked to their city pages, then one line each for South Louisiana (New
Orleans, Metairie, Kenner, Hammond, Slidell, Covington, Lafayette, Lake
Charles, Houma, Thibodaux) and North Alabama (Birmingham, Hoover, Tuscaloosa,
Huntsville, Madison, Decatur, Florence, Gadsden, Anniston), then "Everywhere
else: by phone and video". The named places stay for local search. The organisation's
JSON-LD `areaServed` on every page lists the same places; change both
together. The site promises in-person meetings only in Greater Baton Rouge
(the top strip, `/start/` and the city pages say so). The Google Business Profile's service area stays within
Greater Baton Rouge: Google asks service areas to stay within about two
hours' drive of the business.

### 6d. Testimonials

The landing page has a testimonials section written and styled but commented
out, directly under the work section in `index.html`. It stays off until
there are real quotes: an invented or placeholder quote costs more trust than
no section at all. To switch it on, delete the two lines
`<!-- TESTIMONIALS-START` and `TESTIMONIALS-END -->`, then fill in each quote,
name and role.

A message that works for asking a client, and gets you a Google review in
the same ask:

> Hi [name], hope the site's treating you well. Could I ask a small favour?
> I'm collecting a couple of sentences from clients for my own site. What
> was it like working together, and has anything changed since launch?
> If you're happy to, I'd also be grateful for a Google review here: [link].
> Totally fine if not.

Paste their reply in their words. Ask before shortening it.

### 7. Privacy page

`/privacy/` is a plain-English notice written to match what the site actually
does today: form data relayed by Web3Forms, hCaptcha on the contact page,
theme and draft in local storage, Plausible analytics, Calendly booking,
Stripe payments with Resend confirmation emails, and GitHub Pages hosting.
It is not legal advice. Read it once, and update it if you add analytics, a
newsletter, or any other tool that touches visitor data — the analytics
section promises the page will name the tool.

### 8. Landing page (`/start/`)

`/start/` is the page to send people to from outside the site: Facebook
posts, cold emails, ads, your email signature. It gives the whole offer on
one page, every service with its fixed price, and has one main next step:
book the free call (a tap-to-call button and an enquiry link sit beside it).
It deliberately has **no menu**, so visitors aren't pulled away from that
step; a "Full website" link sits in its footer.

Tag each link so Plausible shows which channel sends enquiries:

```
https://knightwebstudio.com/start/?utm_source=facebook
https://knightwebstudio.com/start/?utm_source=email&utm_campaign=softwash
```

Its service list and prices are copies of the Services and Pricing pages.
Change a price there and change it here too.

## The rules that protect the business

These matter more than any design detail. A change that breaks one of them
should not be published. `python3 tools/check_rules.py` checks most of them
mechanically (and runs `sync_chrome.py --check` and `check_pricing.py`); run it
before every commit.

1. **Fixed prices, written in full.** Never a range, "from", "starting at",
   "as low as" or "ballpark". Every price on the site is in the table under
   [Pricing](#5b-pricing); change one there and everywhere it is repeated.
2. **No invented proof.** No made-up testimonials, reviews, star ratings,
   client logos, client counts, awards or results. The work shown is the four
   real projects (Smilys Softwash, Risen Health, Corbel Books, Nabors Radiator & Electric), described by
   what was built, with no result claimed. The testimonials block on the home
   page stays commented out until there are real quotes.
3. **Illustrations read as illustrations.** A mock of a phone, a calendar or an
   enquiry list always says "[your business]" or "Your Business", never a
   made-up company, person or review, and carries an "Example" flag or a
   caption ending "An illustration, not a real conversation." The only numbers
   in them are the example week and the calculator's defaults.
4. **Estimates are labelled as estimates.** The time table is "an example
   week", the calculator's result is "an estimate, not a guarantee", and that
   label sits right beside the number, never in a footnote. Do not turn either
   into a promised result anywhere.
5. **Words the site never uses.** Automation is described by what it does ("a
   text goes out on its own", "the quote follows up for you"), never by naming
   the technology. The buzzwords for software that "thinks" or "learns" — the
   two-letter abbreviation and its spelled-out form, the word for an automated
   chat assistant, the three-letter name of the best-known one, and the phrase
   about machines that learn — stay off the site entirely: copy, alt text,
   class names, comments and file names. The owner's customers react badly to
   them, which is also why they are not spelled out here.
6. **The props rule.** The shop objects are the point of the design, and too
   many turn it cute. A page has at most one tilted object (`.tilt`) and one
   stamp (the round seal counts). The street scene belongs to the home page,
   small on `/start/` and the 404 page, and nowhere else. The FAQ, legal and
   checkout pages get no props at all. Nothing decorative may look pressable.
7. **Facts stay in step.** Timelines (7 days, 7–10 days, 2–4 weeks, 4–6
   weeks), support periods (14, 30 and 90 days, six months), payment terms,
   the phone number, the email address and "Based in Baton Rouge, Louisiana"
   are repeated on several pages and in the JSON-LD. Search before changing one.
8. **FAQ answers mirror the structured data word for word**, and the privacy
   and terms pages say what the site and the business actually do. Edit them
   only when the facts change.

## Run it locally

The pages use root-absolute paths (`/assets/…`), so opening `index.html`
straight from the disk shows it unstyled. Serve the folder instead:

```bash
python3 -m http.server 8000
# then visit http://localhost:8000
```

## Deploy to GitHub Pages + knightwebstudio.com

**This is already done and live at https://knightwebstudio.com** with a
Let's Encrypt certificate. The steps below are recorded for reference, or for
setting the same thing up on another domain.

### Step 1 — turn Pages on

Repo **Settings → Pages → Source: "Deploy from a branch"** → branch `main`,
folder `/ (root)` → **Save**.

Because `CNAME` is committed, GitHub reads `knightwebstudio.com` from it and
fills in the Custom domain field automatically. Nothing to type.

### Step 2 — add the DNS records at IONOS

In IONOS: **Domains & SSL → knightwebstudio.com → DNS**. Delete any existing
A records or IONOS parking records for `@` first, then add:

**Four A records**, host `@`:

| Type | Host | Points to |
| --- | --- | --- |
| A | `@` | `185.199.108.153` |
| A | `@` | `185.199.109.153` |
| A | `@` | `185.199.110.153` |
| A | `@` | `185.199.111.153` |

**One CNAME record**, host `www`:

| Type | Host | Points to |
| --- | --- | --- |
| CNAME | `www` | `knight8280-dotcom.github.io` |

The CNAME target is the *user* domain — no repository name, no `https://`, no
trailing slash. That is the single most common mistake.

Optionally add four AAAA records on `@` for IPv6: `2606:50c0:8000::153`,
`2606:50c0:8001::153`, `2606:50c0:8002::153`, `2606:50c0:8003::153`.

### Step 3 — enforce HTTPS

Once DNS propagates (30 minutes to a few hours), return to Settings → Pages and
tick **Enforce HTTPS**. The certificate is issued automatically and free.

**Do not use IONOS "Domain Forwarding"/redirect.** It appears to be the simpler
option and it breaks both HTTPS and search rankings. Use the DNS records above.

### Other hosts

Netlify, Cloudflare Pages and Vercel all work too — connect the repo with an
empty build command and publish directory `.`, then follow that host's own DNS
instructions instead of the records above.

## Search visibility

Every page carries a JSON-LD `@graph` with two nodes:

- **Organization / ProfessionalService** — name, logo, email, and an
  `OfferCatalog` listing the four prices, so Google can show them
- **WebSite**

Each sub-page adds a **BreadcrumbList**, and `faq/index.html` adds a
**FAQPage** with all fourteen entries.

> The FAQ markup mirrors the visible accordion **verbatim**. Google penalises
> structured data that does not match on-page content, so if you edit an FAQ
> answer, edit it in both places.

`sitemap.xml` carries a `lastmod` per URL. Bump the date on a page when you
change it materially; Google ignores `changefreq` and `priority` but does
read `lastmod`.

Validate changes with the [Rich Results Test](https://search.google.com/test/rich-results).

## Design review (Impeccable)

[Impeccable](https://github.com/pbakaus/impeccable) (Apache 2.0, pinned at
4.9.1) is a design review skill for Claude Code. Use it to check a change
before publishing, not to restyle the site: the brief in
[The design in two sentences](#the-design-in-two-sentences) and
[The rules that protect the business](#the-rules-that-protect-the-business)
win over anything it suggests.

- `/impeccable critique the pricing table`: a scored review of how a page or
  part of one works for a visitor, worst problems first.
- `/impeccable audit /contact/`: accessibility, speed, theming and phone
  layout, ranked from P0 (blocking) to P3 (polish).
- `/impeccable polish …`, `clarify …`, `harden …`: a finishing pass, clearer
  wording, errors and edge cases. Narrow targets give better results.

**It is not installed in this repo, on purpose.** GitHub Pages publishes every
file here, and the skill's own files are full of the words rule 5 keeps off
the site. `.gitignore` keeps a project install out. Install it per person
instead: cloud sessions get it from the environment's setup script, and on a
computer `npx impeccable install` (choose global, and say no to the hook).

**The detector** checks pages for overused design patterns and quality
problems, with no account or key. Serve the folder, then scan the served
pages at phone and desktop width:

```bash
python3 -m http.server 8000
```

```bash
~/.claude/skills/impeccable/scripts/impeccable detect --viewport 390x844 http://localhost:8000/ http://localhost:8000/pricing/
```

```bash
~/.claude/skills/impeccable/scripts/impeccable detect --viewport 1280x800 http://localhost:8000/ http://localhost:8000/pricing/
```

Scan pages, not files. Reading the files, it cannot follow the light/dark
switch in `styles.css` (`var(--L, …) var(--D, …)`) or tell the print styles
apart, so it reports contrast failures that are not there.

**`.impeccable/config.json`** holds the shared settings. Change them with
`impeccable hooks …` and `impeccable ignores …`, not by hand.

- The automatic check after every edit is off: on this site it mostly repeats
  those false contrast warnings. Run the detector before publishing instead.
- Anonymous usage pings are off (`"telemetry": false`).
- Two brand decisions are not reported: the Fraunces display face and the
  warm paper background (`cream-palette`).

Findings when it was added (November 2026), left as designed for now and
worth deciding on deliberately: the small labels above section headings
("What we do", "Pricing"), the gradient on the footer's skyline name, the glow
behind the motion kit's live lists, and a handful of single words left alone
on a line. Two are false alarms: the receipt's top stripe (read as a side
stripe) and the `/consulting/` carousel cards past the screen edge (the track
clips them on purpose).

## Before you launch — checklist

- [x] Add a phone number — `(225) 255-0837` is in every page's top strip, header and footer, the contact and About pages, and JSON-LD
- [ ] Form endpoint configured and a test enquiry received
- [x] Domain wired through `CNAME`, `index.html`, `sitemap.xml`, `robots.txt`
- [ ] GitHub Pages enabled and IONOS DNS records added
- [x] Social preview image added
- [ ] Checked on a real phone: an iPhone (Safari, with Reduce Motion on and off, and VoiceOver) and an Android phone, including the moving backgrounds, a swipe on each carousel against a page scroll, and the pause button
- [ ] Google Search Console set up and sitemap submitted
- [ ] Analytics added (Plausible or Fathom if you'd rather skip a cookie banner) — then update `/privacy/`
- [ ] Read `/privacy/` once and confirm it describes what you actually do

## Browser support

Current Chrome, Edge, Firefox and Safari. The newer features each have a plain
fallback or simply do nothing where they are missing: `subgrid` for the
package table (cards instead), the package cards on the service pages and
the home doors (each card then keeps its own rows, so facts and links may sit
at different heights), CSS masks for the brush underline (a plain
underline), container queries for the town headline (the name is the h1 size; the query
only shrinks it on a very narrow phone), the About card, the
checkout slip, the project captions and the price-list leaders (a leader too
short to read is then still drawn), `:has()` on the checkout pages and for the row count of `.svc-tiers-rows`
(without it the facts are not row-aligned; the rest of the card still is),
`reading-flow` on two `/pricing/` sections (without it the keyboard follows
the markup, which is the desktop order), the
`translate` and `rotate` properties (a hover lift, the one tilted card, the stamp) and
`text-wrap: balance` / `pretty`. The motion kit's backgrounds need WebGL on an
offscreen canvas (Chrome 69, Firefox 105, Safari 17) and keep a still picture
elsewhere; the footer name's rise needs scroll-linked animation (it simply
stands in place without it). On older browsers the layout and content stay
fully intact and only some visual polish falls away.
