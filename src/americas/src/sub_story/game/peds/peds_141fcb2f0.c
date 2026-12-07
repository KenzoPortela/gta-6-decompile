#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fcb2f0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/animation/animation_142bc4610.h"

void sub_141fcb2f0(struct s_141fcb2f0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v17, v18;
    uint64_t v2, v9, v15, v16;
    bool v14;
    uint8_t local_14[4];

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x0_32 != 0) {
        do {
        } while ((uint8_t)sub_142bc4610(a1, local_14) != 0);
        v2 = a1->f0x20_32;
    } else {
        v2 = v1;
    }
    sub_1418bc180(a1, v2);
    if (a1->f0x20_32 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = a1->f0x0_32;
        v5 = a1->f0x24_32 + v3;
        if (a1->f0x8_32 - a1->f0x4_32 >= v4) goto continue_b10;
        v6 = v5 & 0xffffff;
        v7 = v4;
        do {
            v8 = v7 - 1;
            v9 = a1->f0x8_32;
            for (;;) {
                v10 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)v9 & v8) << 2));
                if (v10 != (uint32_t)v9) {
                    v11 = a1->f0x8_32;
                    if (v10 < (uint32_t)v9) break;
                    v9 = v11;
                } else {
                    v12 = v9 + 1;
                    v13 = atomic_cas32((uint64_t)&a1->f0x8_32, (uint32_t)v9, v12);
                    v14 = (uint32_t)v9 == v13;
                    v15 = v14 ? v9 : (uint64_t)v13;
                    if ((uint32_t)v9 == v13) {
                        v16 = (uint64_t)((uint32_t)v15 & v8) << 2;
                        *(uint32_u *)(a1->f0x18_64 + v16) = v6;
                        *(uint32_u *)(a1->f0x10_64 + v16) = v12;
                        goto continue_b10;
                    }
                    v9 = v15;
                }
            }
            v17 = a1->f0x0_32;
            v7 = v17;
        } while (v11 - a1->f0x4_32 < v7);
    continue_b10:
        v18 = v3 + 1;
        v3 = v18;
    } while (v3 < a1->f0x20_32);
    return;
}
