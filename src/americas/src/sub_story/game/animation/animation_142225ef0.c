#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142225ef0.h"
#include "americas/src/sub_story/game/animation/animation_141bb1b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_142225ef0(uint32_t a1, void *a2)
{
    uint32_t v1;
    struct s_142225ef0_34 *v2, *v3, *v4;
    void *v5, *v6, *v7, *v8, *v9;
    struct s_142225ef0_32 *v10;
    struct s_142225ef0_33 *v11, *v12;

    v1 = *(uint32_u *)&g_147127480;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147127598;
        if (v2 == NULL) {
            v3 = (struct s_142225ef0_34 *)sub_144f97130(24);
            if (v3 != NULL) {
                v3->f0x0_32 = a1;
                *(uint128_u *)((void *)v3 + 8) = 0;
            }
            *(ptr_u *)&g_147127598 = v3;
        } else {
            for (;;) {
                if (__builtin_expect(!!(v2->f0x0_32 == a1), 0)) {
                    v3 = v2;
                    goto L_b16;
                }
                v4 = (struct s_142225ef0_34 *)v2->f0x10_64;
                if (v4 != NULL) {
                    v2 = v4;
                } else {
                    break;
                }
            }
            v3 = (struct s_142225ef0_34 *)sub_144f97130(24);
            if (v3 != NULL) {
                v3->f0x0_32 = a1;
                *(uint128_u *)((void *)v3 + 8) = 0;
            }
            v2->f0x10_64 = (uint64_t)v3;
        }
    L_b16:
        v5 = (void *)v3 + 8;
        v6 = NULL;
        v7 = v5;
        for (;;) {
            v8 = *(ptr_u *)v7;
            if (v8 != NULL) {
                v6 = v8;
                v7 = v8 + 16;
            } else {
                break;
            }
        }
        v9 = (void *)(v6 == NULL ? (uint64_t)v5 : (uint64_t)v6 + 16);
    } else {
        v10 = *(ptr_u *)(g_147127488 + ((uint64_t)(v1 - 1) << 3));
        if (v10 == NULL) {
            return;
        }
        v11 = (struct s_142225ef0_33 *)v10->f0x18_64;
        if (v11 == NULL) {
            v9 = (void *)v10 + 24;
        } else {
            for (;;) {
                v12 = (struct s_142225ef0_33 *)v11->f0x10_64;
                if (v12 != NULL) {
                    v11 = v12;
                } else {
                    break;
                }
            }
            v9 = (void *)v11 + 16;
        }
    }
    *(ptr_u *)v9 = a2;
    return;
}
