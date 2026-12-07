#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1408a64f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/game/peds/peds_141653dc0.h"
#include "americas/src/sub_story/game/audio/audio_14339a650.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"

void sub_1408a64f0(struct s_1408a64f0_0 *a1, struct s_1408a64f0_1 *a2, float a3)
{
    struct s_1408a64f0_32 *v1;
    uint32_t v2, v7, v10, v13, v15;
    struct s_1408a64f0_33 *v3;
    uint64_t v4, v6, v9, v11, v12, v14, v16, v17;
    struct s_1408a64f0_34 *v5;
    void *v8, *v21;
    struct s_1408a64f0_36 *v18;
    struct s_1408a64f0_38 *v19;
    uint16_t v20;
    uint128_t v22, v23, v24, v25, v26;
    struct s_1453325c0_0 *v27;
    int32_t v28;
    uint8_t local_12c[28];
    uint8_t local_10c[4];
    uint8_t local_108[64];
    uint8_t local_c8[40];
    uint8_t local_98[48];

    v1 = (struct s_1408a64f0_32 *)a2->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1408a64f0_33 *)sub_14518cf60(v2);
    v4 = sub_144dd1230(v2);
    v5 = (struct s_1408a64f0_34 *)a2->f0x8_64;
    *(uint64_u *)&local_12c[4] = v4;
    v6 = sub_141653dc0(v5->f0x18_32);
    if (v3 == NULL || *(uint64_u *)&local_12c[4] == 0 || v6 == 0) {
        return;
    }
    if ((int32_t)v3->f0x24_32 >= 1) {
        *(uint64_u *)&local_12c[4] = *(uint64_u *)&local_12c[4] + 16;
        *(ptr_u *)&local_12c[12] = a2;
        *(ptr_u *)&local_12c[20] = v3;
        v7 = 0;
        do {
            v8 = (void *)sub_1407abda0(v3->f0x28_64, v7);
            v9 = VCALL(v8, 8)(v8);
            v10 = a1->f0x1f4_32;
            if (((v10 != 0) & ((uint32_t)v9 == 3)) != 1) goto continue_b20;
            v11 = 32;
            v12 = 0;
            v13 = v10;
            do {
                v14 = a1->f0x1f8_64 + v11;
                v15 = *(uint32_u *)(v14 + 64);
                if (v15 == -1) goto continue_b19;
                sub_140a61320(VCALL(v1, 21)(v1), v15, local_10c);
                v16 = *(uint64_u *)(v14 + 72);
                VCALL(v1, 29)(v1, v15, local_108);
                v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
                if (*(uint16_u *)(v17 + 8) != (uint16_t)(v16 >> 16)) {
                    v13 = a1->f0x1f4_32;
                } else {
                    v18 = *(ptr_u *)v17;
                    if (v18 == NULL) {
                        v13 = a1->f0x1f4_32;
                    } else {
                        v19 = *(ptr_u *)(v18->f0x8_64 + 32);
                        if (v19 == NULL) {
                            v13 = a1->f0x1f4_32;
                        } else {
                            if (v19->f0x10_8 == 6 && (uint16_t)(v16 >> 32) != 0xfffe) {
                                v20 = (uint16_t)sub_1403dc2f0(v18, (uint16_t)(uint32_t)(v16 >> 32));
                                if (v20 == 0xffff) {
                                    v13 = a1->f0x1f4_32;
                                    goto continue_b19;
                                }
                                if (v20 >= v19->f0x9a_16) {
                                    v13 = a1->f0x1f4_32;
                                    goto continue_b19;
                                }
                                v19 = *(ptr_u *)(v19->f0x70_64 + ((uint64_t)v20 << 3));
                                if (v19 == NULL) {
                                    v13 = a1->f0x1f4_32;
                                    goto continue_b19;
                                }
                            }
                            v21 = (void *)(v14 + 56);
                            *(uint32_u *)(v14 + 52) = *(uint32_u *)v21;
                            *(uint128_t *)(v14 + 16) = *(uint128_t *)v14;
                            v22 = *(uint128_t *)&local_108[48];
                            *(uint128_t *)v14 = v22;
                            v23 = v19->f0x40_32;
                            v24 = v19->f0x44_32;
                            v25 = v19->f0x48_32;
                            v26 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)&local_108[16], v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)local_108, v22)));
                            *(uint128_t *)v14 = v26;
                            *(ptr_u *)local_98 = local_12c;
                            v27 = *(ptr_u *)&local_12c[4];
                            *(uint128_t *)local_c8 = v26;
                            *(uint64_u *)&local_c8[16] = 0x3e4ccccd00000001;
                            *(uint128_u *)&local_c8[24] = 0;
                            *(uint128_u *)&local_98[8] = 0;
                            *(uint32_u *)local_12c = 0;
                            *(uint128_u *)&local_98[24] = 0;
                            *(uint64_u *)&local_98[40] = 0;
                            if ((uint32_t)sub_1453325c0(v27, local_c8, local_98) == 0) {
                                v13 = a1->f0x1f4_32;
                            } else {
                                *(uint8_t *)(v14 + 60) = 1;
                                *(uint32_u *)v21 = *(uint32_u *)(v14 + 8);
                                *(uint128_t *)(v14 + 32) = *(uint128_t *)v14;
                                *(uint32_u *)(v14 + 40) = *(uint32_u *)local_12c;
                                v13 = a1->f0x1f4_32;
                            }
                        }
                    }
                }
            continue_b19:
                v12 = v12 + 1;
                v11 = v11 + 128;
            } while (v12 < v13);
        continue_b20:
            v3 = *(ptr_u *)&local_12c[20];
            v28 = v7 + 1;
            v7 = v28;
        } while ((int32_t)v7 < (int32_t)v3->f0x24_32);
        v5 = *(ptr_u *)(*(uint64_u *)&local_12c[12] + 8);
    }
    *(ptr_u *)local_108 = v1;
    *(ptr_u *)&local_108[8] = v5;
    *(ptr_u *)&local_108[16] = (void *)a1 + 496;
    *(float_u *)&local_108[24] = a3;
    sub_14339b9a0(local_108);
    return;
}
