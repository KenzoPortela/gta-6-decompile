---
name: disk-space
description: "delete each experiment's export/src/db right after measuring it and check free space before big jobs"
metadata:
  node_type: memory
  type: feedback
  originSessionId: 4d6bee43-32ec-45ce-a05d-269bbb000fff
  modified: 2026-12-05T22:09:31.926Z
---

Keep at most one experiment's export, source tree and database on disk. Delete each as soon as it's measured, and check free space (8 GB or more) before any export or full rebuild. Each full export is about 2.5 GB, a source tree about 2 GB and a database about 1 GB.

**Why:** on 2026-12-05 about eight leftover experiments filled the Mac's disk, and the user blamed me for it ("This is YOUR fault"). With the disk full, no command can run, not even `rm`, so the user had to free space by hand.

**How to apply:** build/exp.sh refuses to start below 8 GB free. Run `rm -rf build/export_X build/X_src build/db_X` after comparing results. In zsh, never give the user an `rm` line containing a glob that might match nothing, because zsh then cancels the whole command. Related: [[explain-simply]].
