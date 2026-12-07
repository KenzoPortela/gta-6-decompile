#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e88420.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e48e60.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"

void sub_145e88420(struct class_1466bf460 *a1, void *a2)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    struct s_145e88420_32 *v1;
    int32_t v2, v21, v27, v31, v33;
    void *v3, *v7, *v10;
    v256_t v4, v5;
    uint64_t v6, v8, v11, v36, v37;
    float v9, v20, v22, v26, v34;
    uint128_t v12, v14, v15, v16, v17, v18, v19, v23, v24, v25, v28, v29, v30, v35;
    uint8_t v13;
    struct s_1407e7cc0_0 *v32;
    uint32_t v38;
    uint8_t local_468[92];
    uint8_t local_40c[36];
    uint8_t local_3e4[4];
    uint32_t local_3e0;
    uint8_t local_3dc[52];
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint8_t local_378[64];
    uint8_t local_2f8[76];
    uint8_t local_2a8[68];
    uint8_t local_238[80];
    uint8_t local_1e8[256];

    *(uint8_t *)a2 = 0;
    v1 = (struct s_145e88420_32 *)a1->f0x298_64;
    v2 = v1->f0x430_32;
    if (v2 < 2) {
        return;
    }
    v3 = (void *)v1 + 1088;
    v4 = concat256_128(ymm0h, xmm0);
    v5 = v_eq32x8(v4, v4);
    v6 = (uint32_t)(v2 - 1);
    *(v256_u *)&local_238[48] = v5;
    *(ptr_u *)&local_40c[28] = v3;
    *(v256_u *)&local_238[32] = v5;
    *(v256_u *)local_238 = v5;
    sub_140378510(local_2f8);
    *(uint64_u *)&local_2f8[16] = 0x42c8000000000014;
    *(uint32_u *)&local_2f8[48] = 0x40a00000;
    *(uint32_u *)&local_2f8[40] = 8;
    *(ptr_u *)&local_2f8[56] = local_238;
    sub_1403781b0(local_2a8);
    v7 = (void *)a1 + 624;
    *(uint8_t *)&local_2a8[44] = 0;
    *(uint8_t *)&local_2a8[36] = *(uint8_t *)&local_2a8[36] | 8;
    *(ptr_u *)&local_2a8[56] = local_238;
    *(uint16_u *)&local_2a8[46] = 1;
    a1->f0x280_8 = 0;
    *(ptr_u *)&local_40c[20] = v7;
    *(uint128_t *)((void *)a1 + 608) = *(uint128_t *)v3;
    *(uint128_t *)v7 = *(uint128_t *)((void *)v1 + (v6 << 4) + 1088);
    *(uint32_u *)local_3dc = 18;
    *(uint64_u *)&local_378[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_378[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_378[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_378[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_378[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_378[56] = 0x3f8000003f800000;
    *(uint32_u *)local_40c = 18;
    *(uint128_t *)local_378 = 0;
    sub_144fe3300(a1->f0x10_64, &local_3e0, local_3e4);
    *(uint8_t *)a2 = (a1->f0x10_64 == *(uint64_u *)&g_14ab760c8) | ((int8_t)a1->f0x2d4_8 < 0);
    *(uint32_u *)&local_468[84] = local_3e0;
    v8 = 0;
    v9 = 0.0f;
    do {
        if (v8 == v6) {
            return;
        }
        v10 = *(ptr_u *)&local_40c[28];
        v11 = v8 + 1;
        v12 = *(uint128_t *)(v10 + (v8 << 4));
        v13 = a1->f0x280_8;
        v14 = *(uint128_t *)(v10 + (v11 << 4));
        v15 = v_fsub32x4(v14, v12);
        *(uint128_t *)&local_3dc[20] = v14;
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18));
        v21 = f32_to_i32_trunc(f32_round_ceil(v20 * 0.005773503f));
        v22 = 1.0f / (float)(v21 << 1);
        if (v13 == 0) {
            *(uint128_t *)((void *)a1 + 592) = v_fmuladd32x4(v15, v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), v12);
            a1->f0x280_8 = 1;
        }
        if (*(uint8_t *)a2 != 0 || !(v20 > 0.1f)) goto continue_b12;
        v23 = v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0);
        v24 = rcpps(v23);
        v25 = v_fmul32x4(v15, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24));
        *(uint128_t *)&local_2a8[16] = v25;
        v26 = v20 / (float)v21;
        *(float_u *)&local_2a8[32] = v26;
        if (v21 < 1) goto continue_b12;
        *(uint128_t *)&local_3dc[36] = v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0);
        *(float_u *)&local_468[88] = v22 + v22;
        v27 = 0;
        do {
            v28 = (uint128_t)as_u32((float)v27 * *(float_u *)&local_468[88]);
            v29 = v_fmuladd32x4(v15, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v12);
            v30 = v_fmuladd32x4(v25, *(uint128_t *)&local_3dc[36], v29);
            *(uint128_t *)local_2f8 = v_fmul32x4(v_fadd32x4(v30, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
            sub_140ec5cd0(local_2f8);
            v31 = *(uint32_u *)&local_2f8[72];
            if (v31 > 0) {
                *(uint32_u *)&local_2a8[64] = v31;
                *(uint128_t *)local_2a8 = v29;
                if ((uint8_t)sub_140378120(local_2a8) != 0) {
                    *(uint8_t *)a2 = 1;
                    break;
                }
            }
            v32 = *(ptr_u *)&g_14a9ec940;
            local_3a8 = *(uint128_t *)local_2f8;
            v33 = (uint32_t)sub_1453e2820(v32, &local_3a8, 100.0f, local_1e8, 32, local_40c, local_3dc, 0);
            if (v33 <= 0) goto continue_b11;
            v34 = *(float_u *)&local_468[84];
            *(uint64_u *)&local_468[72] = 0;
            *(uint64_u *)&local_40c[12] = (uint32_t)v33;
            v35 = (uint128_t)as_u32(v34 + 0.2f);
            *(uint128_t *)&local_3dc[4] = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            for (;;) {
                v36 = sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_468 + (*(uint64_u *)&local_468[72] << 3) + 640) - 1780));
                *(uint64_u *)&local_40c[4] = v36;
                if (v36 != 0) {
                    if ((uint8_t)sub_145044990(*(uint32_u *)(*(uint64_u *)&local_40c[4] + 156)) == 0) {
                        sub_142e48e60(*(uint64_u *)&local_40c[4], local_378, 1);
                        *(uint64_u *)&local_378[48] = v_fadd32x4((uint128_t)*(uint64_u *)&local_378[48], *(uint128_u *)&local_3dc[4]);
                        sub_144f1c300(local_378);
                        local_388 = v30;
                        local_398 = v29;
                        if ((uint8_t)sub_14137ca80(local_378, &local_398, &local_388) != 0) {
                            *(uint8_t *)a2 = 1;
                            break;
                        }
                    }
                }
                v37 = *(uint64_u *)&local_468[72] + 1;
                *(uint64_u *)&local_468[72] = v37;
                if (*(uint64_u *)&local_40c[12] == v37) break;
            }
        continue_b11:
            v38 = v27 + 1;
            v27 = v38;
        } while (v27 != v21);
    continue_b12:
        v9 = v20 + v9;
        v8 = v11;
    } while (!(v9 >= 400.0f));
    *(uint128_t *)*(uint64_u *)&local_40c[20] = *(uint128_t *)&local_3dc[20];
    return;
}
