#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144331500.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"
#include "americas/src/sub_story/game/audio/audio_145103010.h"

void *class_1465c4470__vf1_off1(struct s_144331500_0 *a1, void *a2, struct s_14004dc20_0 *a3)
{
    uint64_t v1, v2;
    struct s_144331500_32 *v3;
    uint32_t v4, v8, v9, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v24, v25;
    struct s_144331500_33 *v5, *v7;
    void *v6, *v14, *v18;
    uint128_t v15, v19;
    uint8_t local_98[44];

    v1 = sub_144e6ea00(a3, 0);
    if (v1 == 0) {
        *(uint32_u *)a2 = 0;
    } else {
        sub_1450e5730(local_98);
        *(uint64_u *)&local_98[16] = v1;
        *(uint32_u *)&local_98[24] = 0x41c80000;
        v2 = sub_14047ce60(a3, 1);
        *(uint32_u *)&local_98[40] = *(uint32_u *)&local_98[40] | (v2 != 0);
        v3 = (struct s_144331500_32 *)sub_145103010(*(uint64_u *)&g_14ab5cdf8, local_98);
        if (v3 == NULL) {
            v4 = 0;
            *(uint32_u *)a2 = v4;
            return a2;
        }
        if (a1->f0xc_8 != 1) {
            v5 = (struct s_144331500_33 *)v3->f0x380_64;
            if (v5 == NULL) {
                v4 = a1->f0x8_32;
                *(uint32_u *)a2 = v4;
                return a2;
            }
            v6 = (void *)v5 + 8;
        } else {
            v7 = (struct s_144331500_33 *)v3->f0x380_64;
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v8 = v7->f0x8_32;
            }
            v9 = a1->f0x10_32;
            if (v9 == 0) {
                v4 = a1->f0x8_32;
                *(uint32_u *)a2 = v4;
                return a2;
            }
            v10 = v9 - 1;
            v11 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
            v13 = (v12 >> 16) ^ v12;
            v14 = (void *)a1->f0x18_64;
            v15 = (uint8_t)v13 & 0x7f;
            v16 = v13 >> 7;
            for (;;) {
                v17 = v16 & v10;
                v18 = v14 + (uint64_t)v17 * 144;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = (uint16_t)v20;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(v18 + ((uint64_t)v22 << 3) + 16) != v8) goto continue_144331639;
                        v23 = (v17 << 4) | v22;
                        if (v23 == -1) {
                            v4 = a1->f0x8_32;
                            *(uint32_u *)a2 = v4;
                            return a2;
                        }
                        v6 = v14 + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 20;
                        goto break_b8;
                    continue_144331639:
                        v24 = (v21 - 1) & v21;
                        v21 = v24;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                    v4 = a1->f0x8_32;
                    *(uint32_u *)a2 = v4;
                    return a2;
                }
                v16 = v17 + 1;
            }
        }
    break_b8:
        v25 = *(uint32_u *)v6;
        if (v25 == 0) {
            v4 = a1->f0x8_32;
        } else {
            v4 = v25;
        }
        *(uint32_u *)a2 = v4;
    }
    return a2;
}
