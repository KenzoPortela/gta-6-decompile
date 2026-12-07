#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1446788e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/physics/physics_142eb0850.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"

int32_t sub_1446788e0(struct class_14665a4f0 *a1, void *a2)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8, v9, v13, v14, v18, v20;
    struct s_1446788e0_32 *v5;
    uint32_t v10, v11, v12, v15, v19, v22;
    uint8_t v16;
    void *v17, *v21;
    uint8_t local_1d8[44];
    uint32_t local_1ac;
    uint8_t local_1a8[120];
    uint8_t local_130[258];

    if ((a1->f0xd0_32 & 0x1fc0000) == 0x200000) {
        v1 = a1->f0x68_32;
        if (v1 >= 1) {
            v2 = (int64_t)v1 + 1;
            v3 = 0;
            do {
                v4 = *(uint64_u *)((void *)a1 + (v2 << 3) + 16);
                if (v4 != 0) {
                    *(uint64_u *)(local_1d8 + ((int64_t)v3 << 3) + 168) = v4;
                    v3 = v3 + 1;
                }
                v2 = v2 - 1;
            } while (v2 > 1);
            if (v3 != 0) {
                for (;;) {
                    v5 = *(ptr_u *)(local_1d8 + ((int64_t)v3 << 3) + 160);
                    if ((v5->f0xd0_32 & 0x7ff) == 137) break;
                    v6 = v5->f0x68_32;
                    v3 = v3 - 1;
                    if (v6 < 1) goto continue_b14;
                    v7 = (int64_t)v6 + 1;
                    do {
                        v8 = *(uint64_u *)((void *)v5 + (v7 << 3) + 16);
                        if (v8 != 0) {
                            *(uint64_u *)(local_1d8 + ((int64_t)v3 << 3) + 168) = v8;
                            v3 = v3 + 1;
                        }
                        v7 = v7 - 1;
                    } while (v7 > 1);
                continue_b14:
                    if (v3 == 0) goto L_b17;
                }
                if ((uint8_t)sub_1413c4920(v5, 0, 1, 0) != 0) {
                    return 0;
                }
            }
        }
    }
L_b17:
    v9 = a1->f0x10_64;
    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_130, 0, v9);
    sub_144ed0120(local_130, 1, sub_145311dc0(a1));
    sub_14030c270(local_1a8, v9);
    sub_140a389e0(local_1a8, &local_1ac);
    v10 = local_1ac;
    if (v10 == 0) {
        sub_14030c370(local_1a8);
        return 0;
    }
    v11 = *(uint32_u *)&g_149e407a8;
    if (v11 == 0) {
        sub_14030c370(local_1a8);
        return 0;
    }
    v12 = v11 - 1;
    v13 = *(uint64_u *)&g_149e407b0;
    v14 = v12 & v10;
    v15 = *(uint32_u *)(v13 + v14 * 56);
    if (((v15 == v10) | (v15 == 0)) != 0) {
        v16 = v15 != 0;
    } else {
        v17 = (void *)(v13 + 56);
        do {
            v14 = ((uint32_t)((v14 * 56 + (uint64_t)v17 - v13) >> 3) * 0xb6db6db7) & v12;
            v18 = v14 * 56;
            v19 = *(uint32_u *)(v13 + v18);
            v16 = v19 != 0;
        } while (v19 != 0 && v19 != v10);
    }
    if (v16 != 0) {
        v20 = v14 * 56;
        sub_14030c370(local_1a8);
        v21 = (void *)(v13 + v20);
        v22 = (uint32_t)sub_142eb0850(*(uint32_u *)(v21 + 36), *(uint64_u *)(v21 + 40), local_130, a2);
        return v22;
    }
    sub_14030c370(local_1a8);
    return 0;
}
