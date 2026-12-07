#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b43c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/scene/scene_14244aa20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1415b43c0(struct s_1415b43c0_0 *a1, void *a2, struct s_1415b43c0_2 *a3)
{
    struct s_1415b43c0_33 *v1;
    uint32_t v2, v31, v35, v36, v37, v38, v41, v46, v47;
    struct s_1415b43c0_35 *v3;
    v256_t v4, v5, v7, v11, v12, v16, v20, v21, v22, v23, v24, v26, v30;
    uint8_t v6, v43;
    int32_t v8;
    uint16_t v9;
    void *v10, *v19, *v28;
    uint64_t v13, v14, v15, v17, v18, v27, v29, v32, v42;
    uint128_t v25;
    struct s_140fbd4e0_2 *v33;
    struct s_1415b43c0_38 *v34;
    struct s_1415b43c0_39 *v39;
    struct s_1415b43c0_40 *v40;
    struct s_1407e3090_0 *v44;
    struct s_1415b43c0_34 *v45;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint8_t local_278[12];
    uint8_t local_268[196];
    uint8_t local_1a4[92];
    uint128_t local_148;
    uint32_t local_138;

    a1->f0xa28_8 = a1->f0xa28_8 | 0x10;
    v1 = (struct s_1415b43c0_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    local_290 = (uint64_t)a1;
    if ((uint8_t)sub_144e72530(v2) == 0) {
        if (*(uint32_u *)a2 == 0) {
            return 0;
        }
        v3 = (struct s_1415b43c0_35 *)sub_144dd30d0(v2);
        if (v3 == NULL) {
            return 0;
        }
        *(uint64_u *)&local_268[64] = a3->f0x40_64;
        v4 = *(v256_u *)a3;
        *(v256_u *)&local_268[32] = *(v256_u *)((void *)a3 + 32);
        *(v256_u *)local_268 = v4;
        *(uint32_u *)&local_268[72] = a3->f0x48_32;
        v5 = *(v256_u *)((void *)a3 + 80);
        *(v256_u *)&local_268[96] = *(v256_u *)((void *)a3 + 96);
        *(v256_u *)&local_268[80] = v5;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint8_t *)&local_268[128] = a3->f0x80_8;
            if (v6 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint8_t *)&local_268[128] = a3->f0x80_8;
        }
        *(uint32_u *)&local_268[132] = a3->f0x84_32;
        v7 = *(v256_u *)((void *)a3 + 164);
        *(v256_u *)&local_268[136] = *(v256_u *)((void *)a3 + 136);
        *(v256_u *)&local_268[164] = v7;
        v8 = a3->f0xd4_32;
        *(uint32_u *)&local_1a4[16] = v8;
        if (v8 != 0) {
            memcpy(local_1a4, (void *)a3 + 196, (int64_t)v8 << 2);
        }
        *(uint64_u *)&local_1a4[20] = 0;
        *(uint32_u *)&local_1a4[28] = 0;
        v9 = a3->f0xe0_16;
        if (v9 != 0) {
            *(uint16_u *)&local_1a4[28] = v9;
            local_288 = (uint64_t)a2;
            local_280 = (uint64_t)v3;
            *(uint16_u *)&local_1a4[30] = v9;
            v10 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
            v11 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v12 = v_eq32x8(v11, v11);
            v13 = (uint64_t)v9 + 0x3fffffffffffffff;
            v14 = v13 & 0x3fffffffffffffff;
            v15 = v14 - ((uint32_t)v13 & 7) + 8;
            v16 = or256(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v17 = 0;
            v18 = 0;
            do {
                v19 = v10 + v17;
                v17 = v17 + 32;
                v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
                v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 24), (uint128_t)((uint64_t)v19 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v19 + 16), (uint128_t)((uint64_t)v19 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 8), (uint128_t)((uint64_t)v19 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)((uint64_t)v19 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v12);
                v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
                v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v12);
                v25 = (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22)));
                v26 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v25, v25, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v10,   v18,   0,   trunc128_256(v26),   0,   extract128_256(v26, 128));
                v18 = v18 + 8;
            } while (v15 != v18);
            *(ptr_u *)&local_1a4[20] = v10;
            v3 = (struct s_1415b43c0_35 *)local_280;
            a2 = (void *)local_288;
            v27 = (uint32_t)v9 << 2;
            v28 = (void *)a3->f0xd8_64;
            v29 = 0;
            do {
                *(uint32_u *)(v10 + v29) = *(uint32_u *)(v28 + v29);
                v29 = v29 + 4;
            } while (v27 != v29);
        }
        v30 = *(v256_u *)((void *)a3 + 232);
        *(v256_u *)&local_1a4[60] = *(v256_u *)((void *)a3 + 256);
        *(v256_u *)&local_1a4[36] = v30;
        if ((int8_t)a3->f0x12f_8 < 0) {
            local_148 = *(uint128_t *)&a3->f0x120_64;
        } else {
            sub_1401bd1f0(&local_148, a3->f0x120_64, a3->f0x128_16);
        }
        memcpy(&local_138, (void *)a3 + 304, 157);
        local_138 = *(uint32_u *)a2;
        v31 = *(uint32_u *)&local_268[56];
        v32 = (uint64_t)v31 & 0x1ffff;
        if (v32 == 0x1ffff) {
            v33 = NULL;
        } else {
            v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3));
            if (v34 == NULL) {
                v33 = NULL;
            } else {
                v35 = v34->f0x30_32;
                v36 = *(uint32_u *)(v34->f0x28_64 + (v32 << 2));
                v33 = (struct s_140fbd4e0_2 *)((((v31 >> 22) ^ ((v36 >> 17) & 0x3ff)) | ((v36 & v35) ^ v35)) == 0 ? v34->f0x8_32 * (uint32_t)v32 + v34->f0x0_64 : 0);
            }
        }
        sub_140fbd4e0(local_268, v1->f0x9c_32, v33);
        sub_140438820(local_278);
        v37 = (uint32_t)sub_141799f00(v3->f0x8_64, local_268, local_278) - 75;
        if (v37 > 4) {
            v38 = 0;
        } else {
            v38 = *(uint32_u *)(g_1466e58e8 + ((uint64_t)v37 << 2));
            v39 = (struct s_1415b43c0_39 *)sub_1451dc190(*(uint64_u *)local_278);
            if (v39 != NULL) {
                v40 = (struct s_1415b43c0_40 *)v39->f0x1c8_64;
                if (v40 == NULL) {
                    v41 = 0;
                } else {
                    v41 = v40->f0xa3c_32;
                }
                *(uint32_u *)(local_290 + 2636) = v41;
            }
        }
        sub_14068ade0(local_278);
        sub_1403c9020(&local_148);
        if (*(uint16_u *)&local_1a4[30] != 0) {
            v42 = *(uint64_u *)&local_1a4[20];
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
        }
    } else {
        v43 = v1->f0x30_8;
        v44 = (struct s_1407e3090_0 *)sub_1453df200(v43);
        if (v44 == NULL) {
            v38 = 2;
        } else {
            v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v43 << 3));
            v46 = (uint32_t)(((uint64_t)v1 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
            v47 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2));
            *(ptr_u *)local_268 = local_278;
            *(ptr_u *)&local_268[8] = (void *)sub_14244aa20;
            *(uint32_u *)&local_278[4] = (((uint32_t)v43 & 0x1f) << 17) | v46 | ((v47 << 5) & 0xffc00000);
            *(ptr_u *)&local_268[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_278[8] = 0;
            *(ptr_u *)&local_268[24] = (void *)sub_140004380;
            sub_1407e3090(v44, v1, 0xe61709e7, local_268);
            v38 = 2;
        }
    }
    return v38;
}
