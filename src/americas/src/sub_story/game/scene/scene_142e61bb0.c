#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e61bb0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/network/network_14256d920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142e61bb0(uint32_t a1)
{
    struct s_142e61bf0_0 *v1;

    if (a1 == 1) {
        v1 = *(ptr_u *)&g_148765820;
        if (v1 != NULL) {
            sub_142e61bf0(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
        }
        *(uint64_u *)&g_148765820 = 0;
    }
    return;
}

void sub_142e61bf0(struct s_142e61bf0_0 *a1)
{
    int32_t v1, v7;
    uint32_t v2;
    void *v3, *v8;
    uint64_t v4, v10, v13;
    struct s_142e61bf0_32 *v5;
    struct s_14256d920_0 *v6;
    int64_t v9;
    struct s_142e61bf0_33 *v11, *v12;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x0_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if (v5 != NULL) {
                v2 = v1;
                break;
            }
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b14;
            }
        }
        do {
            v6 = (struct s_14256d920_0 *)v5->f0x8_64;
            if (v6 != NULL) {
                sub_14256d920(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 176);
                v2 = a1->f0x8_32;
            }
            v5 = (struct s_142e61bf0_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v7 = v4 + 1;
            if (v7 >= (int32_t)v2) continue;
            v8 = (void *)a1->f0x0_64;
            v9 = (int64_t)v7 + 1;
            for (;;) {
                v5 = *(ptr_u *)(v8 + (v9 << 3) - 8);
                if (v5 != NULL) break;
                if (v9 < (int32_t)v2) {
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
            v4 = v9 - 1;
        } while (v5 != NULL);
    }
L_b14:
    if (v2 != 0) {
        v10 = 0;
        do {
            v11 = *(ptr_u *)(a1->f0x0_64 + (v10 << 3));
            if (v11 == NULL) goto continue_b19;
            do {
                v12 = (struct s_142e61bf0_33 *)v11->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 24);
                v11 = v12;
            } while (v11 != NULL);
            v2 = a1->f0x8_32;
        continue_b19:
            v10 = v10 + 1;
        } while (v10 < v2);
    }
    v13 = a1->f0x0_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}
