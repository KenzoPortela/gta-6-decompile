---
name: read-goal-fully
description: Read every clause of the user's goal and act on all of it; never quietly defer an explicit requirement
metadata:
  type: feedback
---

Read the user's goal/prompt in full and treat every explicit requirement as current work, not something to assume or postpone silently. Example: the decompile goal says to match the original's C vs C++, classes, templates and header layout; I produced only C until the user pointed it out (2026-12-04).

**Why:** The user said "You need to understand the prompt in full, not skim through it and assume."

**How to apply:** At the start and after each compaction, re-read the goal clause by clause and keep a checklist of every requirement in PROGRESS.md; say explicitly which ones are not yet met. Related: [[explain-simply]].
