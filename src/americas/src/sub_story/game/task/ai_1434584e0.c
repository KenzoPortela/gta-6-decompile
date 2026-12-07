#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434584e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"

void sub_1434584e0(struct s_1434584e0_0 *a1, void *a2)
{
    uint32_t v1, v5, v7, v10, v11, v14, v16, v17, v18, v20;
    bool v2;
    uint64_t v3, v6, v8, v13;
    struct s_1434584e0_32 *v4;
    struct s_1434584e0_33 *v9;
    void *v12;
    struct s_1434584e0_34 *v15;
    struct s_1434584e0_35 *v19;

    v1 = a1->f0x1d0_32;
    v2 = v1 == 0x1ffff;
    if (v2) {
        if (a2 == NULL) {
            return;
        }
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v1 & 0x1ffff;
        v6 = (uint64_t)v5 << 2;
        v7 = *(uint32_u *)(v4->f0x28_64 + v6);
        if ((~v7 & v4->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v8 = 0;
        } else {
            v8 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
        if (v8 == (uint64_t)a2) {
            return;
        }
        if (v2) {
            v3 = 0;
        } else {
            v9 = *(ptr_u *)&g_14abb6918;
            v10 = *(uint32_u *)(v9->f0x28_64 + v6);
            if ((~v10 & v9->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v1 & 0xfffe0000)) {
                v11 = v1;
            } else {
                v12 = (void *)v9->f0x0_64;
                if (v12 == NULL) {
                    v11 = v1;
                } else {
                    v13 = a1->f0x10_64;
                    sub_14343e660(v13, v12 + v5 * v9->f0x8_32);
                    v14 = a1->f0x1d0_32;
                    if (v14 == 0x1ffff) {
                        v3 = 0;
                        goto L_b15;
                    }
                    v11 = v14;
                }
            }
            v15 = *(ptr_u *)&g_14abb6918;
            v16 = v11 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) != 0) {
                v3 = 0;
            } else if ((v17 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                v3 = 0;
            } else {
                v3 = v16 * v15->f0x8_32 + v15->f0x0_64;
            }
        }
    }
L_b15:
    if (v3 == (uint64_t)a2) {
        return;
    }
    if (a2 == NULL) {
        v18 = 0x1ffff;
    } else {
        v19 = *(ptr_u *)&g_14abb6918;
        v20 = (uint32_t)(((uint64_t)a2 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v18 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
    }
    a1->f0x1d0_32 = v18;
    return;
}
