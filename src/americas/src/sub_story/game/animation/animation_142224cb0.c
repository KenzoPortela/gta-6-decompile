#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142224cb0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/animation/animation_141f67f30.h"

void sub_142224cb0(struct s_142224cb0_0 *a1, struct class_1462fe9e8 *a2)
{
    struct s_142224cb0_32 *v1, *v5;
    struct s_142224cb0_33 *v2;
    uint32_t v3, v6;
    void *v4;
    uint64_t v7;
    uint8_t local_38[40];

    *(ptr_u *)local_38 = a2;
    *(v256_u *)&local_38[8] = *(v256_u *)((void *)a1 + 160);
    v1 = (struct s_142224cb0_32 *)a1->f0x0_64;
    v2 = (struct s_142224cb0_33 *)sub_141f67f30(a1, v1->f0x4_32, v1->f0x8_64, local_38);
    if (v2 == NULL) {
        sub_14024ac20(a1, 0);
    } else {
        v3 = v2->f0x4_32;
        if (v3 == 0) {
            v4 = NULL;
        } else {
            v5 = (struct s_142224cb0_32 *)a1->f0x0_64;
            v6 = v5->f0x14_32;
            if (v6 == 0) {
                v4 = NULL;
            } else {
                v4 = (void *)v5->f0x18_64;
                v7 = (uint64_t)v6 << 6;
                while (*(uint32_u *)v4 != v3) {
                    if (v7 == 64) {
                        v4 = NULL;
                        break;
                    }
                    v4 = v4 + 64;
                    v7 = v7 - 64;
                }
            }
        }
        sub_14024ac20(a1, v4);
        a1->f0x20_64 = (uint64_t)v2;
    }
    return;
}
