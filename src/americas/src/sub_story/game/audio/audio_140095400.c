#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_1456a4ab0.h"

void sub_140095400(struct s_140095400_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v11, *v13, *v16;
    uint64_t v7, v8, v9, v10, v12, v14, v15, v17, v18, v19;

    v1 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    sub_1456a4ab0(a2, v1, a3 - 8);
    v2 = v1;
    while ((uint64_t)v2 > (uint64_t)a2) {
        v3 = v2 - 8;
        if (*(uint64_u *)v2 != *(uint64_u *)v3) break;
        v2 = v3;
    }
    v4 = v1 + 8;
    while ((uint64_t)v4 < (uint64_t)a3) {
        if (*(uint64_u *)v2 != *(uint64_u *)v4) break;
        v4 = v4 + 8;
    }
    v5 = v4;
    v6 = v2;
    for (;;) {
        if ((uint64_t)v4 < (uint64_t)a3) {
            v7 = *(uint64_u *)v2;
            v8 = *(uint64_u *)v4;
            if (v7 >= v8) {
                if (v7 > v8) goto L_14009546d;
                if (v4 != v5) {
                    v9 = *(uint64_u *)v5;
                    *(uint64_u *)v5 = v8;
                    *(uint64_u *)v4 = v9;
                }
                v5 = v5 + 8;
            }
            v4 = v4 + 8;
            continue;
        }
    L_14009546d:
        if ((uint64_t)v6 > (uint64_t)a2) {
            for (;;) {
                v10 = *(uint64_u *)v2;
                v11 = v6 - 8;
                v12 = *(uint64_u *)v11;
                if (__builtin_expect(!!(v12 >= v10), 0)) {
                    if (v12 > v10) {
                        v11 = v6;
                        break;
                    }
                    v13 = v2 - 8;
                    if (v6 == v2) {
                        v2 = v13;
                    } else {
                        *(uint64_u *)v13 = v12;
                        v14 = *(uint64_u *)v13;
                        *(uint64_u *)v11 = v14;
                        v2 = v13;
                    }
                }
                if ((uint64_t)v11 <= (uint64_t)a2) break;
                v6 = v11;
            }
        } else {
            v11 = v6;
        }
        if (v4 == a3 && v11 == a2) {
            a1->f0x0_64 = (uint64_t)v2;
            a1->f0x8_64 = (uint64_t)v5;
            return;
        }
        if (v11 == a2) {
            v15 = *(uint64_u *)v2;
            if (v5 != v4) {
                *(uint64_u *)v2 = *(uint64_u *)v5;
                *(uint64_u *)v5 = v15;
                v15 = *(uint64_u *)v2;
            }
            *(uint64_u *)v2 = *(uint64_u *)v4;
            *(uint64_u *)v4 = v15;
            v4 = v4 + 8;
            v2 = v2 + 8;
            v5 = v5 + 8;
            v6 = a2;
        } else {
            v6 = v11 - 8;
            if (v4 == a3) {
                v16 = v2 - 8;
                v17 = *(uint64_u *)v16;
                if (v11 != v2) {
                    v18 = *(uint64_u *)v6;
                    *(uint64_u *)v6 = v17;
                    *(uint64_u *)v16 = v18;
                    v17 = v18;
                }
                v5 = v5 - 8;
                *(uint64_u *)v16 = *(uint64_u *)v5;
                *(uint64_u *)v5 = v17;
                v2 = v16;
            } else {
                *(uint64_u *)v4 = *(uint64_u *)v6;
                v19 = *(uint64_u *)v4;
                *(uint64_u *)v6 = v19;
                v4 = v4 + 8;
            }
        }
    }
}
