#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14344efa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/animation/animation_1419beda0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/peds/peds_14213e740.h"
#include "americas/src/sub_story/game/task/ai_143450490.h"
#include "americas/src/sub_story/game/peds/peds_144b05750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1457c1b20.h"

void sub_14344efa0(struct class_146409f00 *a1)
{
    int32_t v1;
    struct s_1419fd800_0 *v2;
    uint32_t v3, v5, v7, v8, v13, v16, v20, v21, v29;
    uint64_t v4, v14, v15, v17, v23, v24, v25, v26, v27, v30, v34;
    struct s_14344efa0_34 *v6;
    void *v9, *v10, *v31, *v32;
    uint8_t v11;
    struct s_14344efa0_35 *v12;
    struct s_14213e740_1 *v18;
    struct s_14344efa0_37 *v19;
    struct s_14344efa0_38 *v22;
    bool v28;
    uint128_t v33;
    uint8_t local_228[12];
    uint8_t local_218[32];
    uint8_t local_1f8[228];
    uint8_t local_d8[88];

    a1->f0x51e_8 = 0;
    a1->f0x4fc_32 = 0;
    v1 = a1->f0x4e8_32;
    if (v1 >= 1) {
        a1->f0x4e8_32 = v1 - 1;
    }
    if (a1->f0x50e_8 == 0) {
        v2 = (struct s_1419fd800_0 *)sub_144dd30d0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL) {
            if (a1->f0x194_32 != 0) {
                sub_1407d1e30(local_1f8);
                *(uint32_u *)&local_d8[84] = 0x3f800000;
                v3 = a1->f0x128_32;
                v4 = (uint64_t)v3 & 0x1ffff;
                if (v4 == 0x1ffff) {
                    v5 = 0x1ffff;
                } else {
                    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
                    if (v6 == NULL) {
                        v5 = 0x1ffff;
                    } else {
                        v7 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
                        if (((v7 >> 17) & 0x3ff) != v3 >> 22) {
                            v5 = 0x1ffff;
                        } else {
                            v8 = v6->f0x30_32;
                            if ((v7 & v8) != v8) {
                                v5 = 0x1ffff;
                            } else {
                                v9 = (void *)v6->f0x0_64;
                                if (v9 == NULL) {
                                    v5 = 0x1ffff;
                                } else {
                                    v10 = v9 + (uint32_t)v4 * v6->f0x8_32;
                                    v11 = *(uint8_t *)(v10 + 48);
                                    v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
                                    v13 = (uint32_t)(((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                                    v5 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
                                }
                            }
                        }
                    }
                }
                *(uint32_u *)&local_1f8[56] = v5;
                sub_1419fd800(v2, (void *)a1 + 404, local_1f8);
                sub_1403c9020(local_d8);
                if (*(uint16_u *)&local_1f8[226] != 0) {
                    v14 = *(uint64_u *)&local_1f8[216];
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = a1->f0x528_8;
    a1->f0x528_8 = 0;
    v16 = a1->f0x308_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 == 0x1ffff) {
        v18 = NULL;
    } else {
        v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
        if (v19 == NULL) {
            v18 = NULL;
        } else {
            v20 = v19->f0x30_32;
            v21 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
            v18 = (struct s_14213e740_1 *)((((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v19->f0x8_32 * (uint32_t)v17 + v19->f0x0_64 : 0);
        }
    }
    if (a1->f0x523_8 == 1) {
        v18 = (struct s_14213e740_1 *)sub_1457c1b20(a1);
    }
    if (v18 == NULL) {
        return;
    }
    v22 = *(ptr_u *)&g_14ab56668;
    v23 = (v15 << 1) + 4736;
    v24 = v22->f0x20_64;
    for (;;) {
        if ((uint32_t)v24 == 0x1fffe) break;
        v25 = (uint64_t)(uint32_t)v24 << 2;
        v26 = (*(uint32_u *)(v22->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
        v27 = atomic_cas64((uint64_t)&v22->f0x20_64, v24, v26);
        v28 = v24 == v27;
        if (v24 == v27) {
            v29 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
            v30 = v22->f0x28_64 + v25;
            *(uint32_u *)v30 = *(uint32_u *)v30 | v22->f0x30_32;
            v31 = (void *)v22->f0x0_64;
            if (v31 == NULL) break;
            v32 = v31 + v22->f0x8_32 * (uint32_t)v24;
            if (v22->f0x18_64 != 0) {
                sub_14004c030(v22, v32);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1419beda0(v32, v18, v23);
            *(ptr_u *)local_228 = (void *)sub_143450490;
            *(uint32_u *)&local_228[8] = 0;
            sub_144dd57c0(local_1f8, a1, 0, local_228, 16);
            *(ptr_u *)&local_1f8[24] = (void *)sub_1403b5120;
            v33 = *(uint128_u *)local_1f8;
            v34 = *(uint64_u *)&local_1f8[16];
            *(uint64_u *)&local_218[24] = *(uint64_u *)&local_1f8[24];
            *(uint64_u *)&local_218[16] = v34;
            *(uint128_u *)local_218 = v33;
            sub_144b05810(v32, local_218);
            sub_14020d670(a1, v32, 0);
            return;
        }
        v24 = v28 ? v24 : v27;
    }
    __trap("bp");
}
