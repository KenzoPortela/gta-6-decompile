#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296c5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140310c00.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/renderer/renderer_14036aec0.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_1409559f0.h"
#include "americas/src/sub_story/game/scene/scene_140955a90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/scene/scene_140ecedd0.h"
#include "americas/src/sub_story/game/task/ai_1410fe8b0.h"
#include "americas/src/sub_story/game/text/text_1410fe9d0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141120aa0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c4640.h"
#include "americas/src/sub_story/game/physics/physics_141246cb0.h"
#include "americas/src/sub_story/game/physics/physics_141246d20.h"
#include "americas/src/sub_story/game/streaming/streaming_1412665e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1412668b0.h"
#include "americas/src/sub_story/game/system/system_14131ae90.h"
#include "americas/src/sub_story/game/audio/audio_14136bc50.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/audio/audio_14149de60.h"
#include "americas/src/sub_story/game/streaming/streaming_141519f70.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/audio/audio_14157ade0.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/control/control_1417f4e30.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/text/text_14189df40.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cec70.h"
#include "americas/src/sub_story/game/network/network_141a2a680.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbb550.h"
#include "americas/src/sub_story/game/vfx/vfx_141c2b9a0.h"
#include "americas/src/sub_story/game/animation/animation_141db4130.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb7fb0.h"
#include "americas/src/sub_story/game/physics/physics_141fb8020.h"
#include "americas/src/sub_story/game/task/ai_142037c40.h"
#include "americas/src/sub_story/game/scene/scene_142700a70.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_142db6390.h"
#include "americas/src/sub_story/game/task/ai_142de8720.h"
#include "americas/src/sub_story/game/scene/scene_142e04c50.h"
#include "americas/src/sub_story/game/animation/animation_142e04e40.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4920.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/peds/peds_143026800.h"
#include "americas/src/sub_story/game/peds/peds_1430268f0.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/peds/peds_143029f30.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144695350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/peds/peds_145334cc0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_145478b60.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145750f80.h"

int8_t sub_14296c5a0(uint8_t a1)
{
    return a1 ^ 1;
}

int8_t sub_14296c5b0(void *a1, uint32_t a2, void *a3, struct s_14296c5b0_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_78[64];

    v1 = *(uint128_t *)a4;
    v2 = a4->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)a3;
    v5 = v_fadd32x4(v1, v1);
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v7, v5, v_fmul32x4(v8, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v3), v9, v_fmul32x4(v6, v5));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_78 = v_shuffle32x4(v11, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_78[16] = v_shuffle32x4(v10, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_78[32] = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_78[48] = v4;
    return sub_142e04e40(((struct s_140003fc0_0 *)(((char *)(a1)) + 88)), local_78, a2);
}

int32_t sub_14296c680(uint64_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v3, v8, v15, v16, v17, v23, v25;
    struct s_14296c680_33 *v2;
    void *v4, *v5, *v11, *v12, *v22, *v24, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v39, *v40, *v41, *v42, *v43;
    uint64_t v6, v7, v13, v14, v18, v19, v20, v21, v26, v27;
    struct s_14296c680_34 *v9;
    int32_t v10;
    uint8_t local_2f0[45];
    uint8_t local_2c0[16];
    uint8_t local_2b0[67];
    uint8_t local_268[424];
    uint8_t local_90[104];

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_140d12ed0(v1) != 0) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14aae38b8));
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_1404be590_36 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                return 0;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            return 0;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_1404be590_36 *)(((char *)(v12)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == a2) break;
            if (v17 > a2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                return 0;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return 0;
    }
    v18 = ((uint64_t)(sub_1404dd470(v1)));
    if (v18 == 0) {
        return 0;
    }
    *(uint8_t *)local_2f0 = 0;
    *(uint8_t *)&local_2f0[8] = 0;
    *(uint8_t *)&local_2f0[40] = 0;
    *(uint8_t *)&local_2f0[44] = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_2c0)), 0);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_2b0)), 0);
    *(uint32_u *)&local_2b0[52] = 0;
    *(v256_u *)&local_2b0[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2b0[56] = 0xa1212100;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&local_2b0[64] = 0;
    }
    *(uint16_u *)&local_2b0[65] = 0;
    *(uint32_u *)&local_2b0[32] = a2;
    sub_141899960(((struct s_1410105f0_0 *)(local_268)), v9, 0);
    v19 = sub_140bff460(((struct s_1403504e0_0 *)(local_268)));
    *(uint32_u *)&local_268[412] = 0;
    *(uint32_u *)&local_2b0[52] = v19;
    v20 = *(uint64_u *)&local_268[416];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_268[408] = 0;
    *(uint64_u *)&local_268[416] = 0;
    *(uint32_u *)&local_268[380] = 0;
    v21 = *(uint64_u *)&local_268[384];
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    v22 = (void *)(v18 + 400);
    *(uint32_u *)&local_2b0[48] = 0x66532dd;
    *(uint128_u *)&local_90[80] = 0;
    *(uint64_u *)&local_90[96] = 0;
    sub_142ee4c60(((struct class_146396d00 *)(v22)), local_268, ((struct s_141819a70_1 *)(local_2f0)), ((struct s_14006be10_32 *)(local_90)));
    v23 = ((uint64_t)v22 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)local_268 != *(uint32_u *)&g_14ab3cd80);
    if (*(uint8_t *)local_2f0 != 1) {
        return v23;
    }
    v24 = *(ptr_u *)&local_2f0[24];
    v25 = *(uint32_u *)&local_2f0[16];
    if (v25 != 0) {
        v26 = ((uint64_t)v25 << 4) + ((uint64_t)v25 << 6);
        v27 = 0;
        do {
            v28 = ((char *)(v24)) + v27;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v28)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v28)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v28)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v28)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v28)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v28)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v28)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v28)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v28)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v28)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v28)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v28)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v28)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v28)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v28)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v27 = v27 + 80;
        } while (v26 != v27);
        v24 = *(ptr_u *)&local_2f0[24];
    }
    *(uint32_u *)&local_2f0[20] = 0;
    if (v24 == NULL) {
        return v23;
    }
    sub_144d9c130(((uint64_t)(v24)));
    return v23;
}

void sub_14296ca10(struct s_14296ca10_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v3, *v7, *v10, *v24;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = *(uint32_u *)&g_14ab76cf8;
        if (v1 != 0) {
            v2 = *(uint32_u *)a2;
            v3 = *(ptr_u *)&g_14ab76d00;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = ((char *)(v3)) + (uint64_t)v6 * 400;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = ((char *)(v7)) + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 24) != v2) goto continue_14296ca8c;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b19;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b19:
                        a1->f0x8_32 = v13;
                        a1->f0xc_32 = v15;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_14296ca8c:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = *(uint32_u *)&g_14ab76cfc;
            if (v20 == v1 * 1392 / 100) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(((char *)(v7)) + v22) = v5;
            *(uint32_u *)&g_14ab76cfc = *(uint32_u *)&g_14ab76cfc + 1;
            v23 = (v6 << 4) | v22;
            v24 = *(ptr_u *)&g_14ab76d00;
            v25 = *(uint32_u *)&g_14ab76cf8 << 4;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a1->f0x0_64 = (uint64_t)v24;
            a1->f0x8_32 = v25;
            a1->f0xc_32 = v26;
            a1->f0x10_8 = 1;
            break;
        }
        v21 = 0;
    continue_b12:
        sub_14296cb90(v21 << 1);
    }
    return;
}

void sub_14296cb90(uint32_t a1)
{
    void *v1, *v13, *v14, *v16, *v17, *v27, *v28, *v29, *v31, *v33, *v34, *v37, *v40, *v41, *v44, *v45,
        *v46, *v50;
    uint32_t v2, v18, v19, v21, v25, v30, v32, v35, v36, v47;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v22, v23, v26, v38, v39, v42, v43, v48, v49,
        v51;
    uint8_t v20;
    uint128_t v24;

    v1 = *(ptr_u *)&g_14ab76d00;
    v2 = *(uint32_u *)&g_14ab76cf8;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 400;
    v10 = sub_144d9c140(16, v9);
    *(uint64_u *)&g_14ab76d00 = v10;
    *(uint32_u *)&g_14ab76cf8 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v10 + v11))) + 8) = 0x8080808080808080;
        v11 = v11 + 400;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v12 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v13 = v1;
    do {
        v14 = ((char *)(v13)) + 16;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b6;
            v17 = ((char *)(v14)) + v15 * 24;
            v18 = *(uint32_u *)&g_14ab76cf8;
            v19 = *(uint32_u *)v17;
            v20 = (uint8_t)v19 & 0x7f;
            v21 = (v18 - 1) & (v19 >> 7);
            v22 = v18;
            do {
                v23 = *(uint64_u *)&g_14ab76d00 + (uint64_t)v21 * 400;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 == 0) goto continue_b34;
                v26 = ctz32(v25);
                v27 = (void *)(v23 + v26 * 24);
                *(uint8_t *)(v23 + v26) = v20;
                *(uint32_u *)(((char *)(v27)) + 16) = *(uint32_u *)v17;
                v28 = ((char *)(v27)) + 24;
                *(uint128_u *)v28 = 0;
                v29 = ((char *)(v17)) + 12;
                v30 = *(uint32_u *)v29;
                v31 = ((char *)(v17)) + 8;
                v32 = *(uint32_u *)v31;
                if (((v32 != 0) | (v30 == 0)) != 1) {
                    v33 = (void *)sub_144d9c140(8, (uint64_t)v30 << 3);
                    v34 = ((char *)(v27)) + 32;
                    *(ptr_u *)v34 = v33;
                    if (v33 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v28 = v30;
                    v35 = *(uint32_u *)v29;
                    if (v35 == 0) {
                        v36 = 0;
                    } else {
                        v37 = *(ptr_u *)(((char *)(v17)) + 16);
                        v38 = (uint64_t)v35 << 3;
                        v39 = 0;
                        do {
                            v40 = ((char *)(v33)) + v39;
                            if (v40 != NULL) {
                                v41 = ((char *)(v37)) + v39;
                                v42 = *(uint64_u *)v41;
                                *(uint64_u *)v41 = 0;
                                *(uint64_u *)v40 = v42;
                            }
                            v39 = v39 + 8;
                        } while (v38 != v39);
                        v43 = 0;
                        do {
                            v44 = *(ptr_u *)(((char *)(v37)) + v43);
                            if (v44 != NULL) {
                                VCALL(v44, 0)(v44, 1);
                            }
                            v43 = v43 + 8;
                        } while (v38 != v43);
                        v36 = *(uint32_u *)v29;
                        v33 = *(ptr_u *)v34;
                    }
                    *(uint32_u *)v28 = *(uint32_u *)v31;
                    *(uint32_u *)v31 = 0;
                    *(uint32_u *)(((char *)(v27)) + 28) = v36;
                    *(uint32_u *)v29 = 0;
                    if (v33 != NULL) {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 0);
                    }
                } else {
                    *(uint32_u *)v28 = v32;
                    *(uint32_u *)(((char *)(v27)) + 28) = v30;
                    *(uint32_u *)v29 = 0;
                }
                v45 = ((char *)(v27)) + 32;
                *(uint64_u *)v45 = 0;
                v46 = ((char *)(v17)) + 16;
                *(uint64_u *)v45 = *(uint64_u *)v46;
                *(uint64_u *)v46 = 0;
                *(uint32_u *)v31 = 0;
                *(uint8_t *)v16 = 128;
                v47 = *(uint32_u *)v29;
                if (v47 != 0) {
                    v48 = (uint64_t)v47 << 3;
                    v49 = 0;
                    do {
                        v50 = *(ptr_u *)v49;
                        if (v50 != NULL) {
                            VCALL(v50, 0)(v50, 1);
                        }
                        v49 = v49 + 8;
                    } while (v48 != v49);
                    v51 = *(uint64_u *)v46;
                    *(uint32_u *)v29 = 0;
                    if (v51 != 0) {
                        sub_144d9c130(v51);
                    }
                }
                *(uint32_u *)v31 = 0;
                *(uint64_u *)v46 = 0;
                v22 = *(uint32_u *)&g_14ab76cf8;
            continue_b34:
                v21 = (v21 + 1) & (uint32_t)(v22 - 1);
            } while ((uint16_t)v25 == 0);
        continue_b6:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = ((char *)(v13)) + 400;
    } while ((uint64_t)v13 != v12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

struct class_146305df0 *class_146305df0::vf1()
{
    struct class_146305df0 *v1;

    v1 = (struct class_146305df0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146305df0_vtbl *)((void *)&g_146305df0));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 360;
    }
    return v1;
}

void sub_14296cf40(struct s_14296cf40_0 *a1)
{
    void *v1, *v2, *v10, *v18;
    uint32_t v3, v6, v14;
    struct s_14296cf40_32 *v4;
    struct s_14296cf40_33 *v5;
    struct s_144695350_0 *v7;
    struct s_14296cf40_34 *v8;
    uint64_t v9, v11, v17, v19;
    struct s_140e6b0e0_0 *v12;
    struct class_1465007f0 *v13;
    struct s_14296cf40_35 *v15;
    struct s_14296cf40_36 *v16;
    struct s_14017c310_0 *v20;
    uint128_t v21, v23, v25;
    float v22, v24;
    uint8_t local_98[16];
    uint8_t local_88[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    if ((uint8_t)sub_144e71090(v3) == 0) {
        if ((uint8_t)sub_144eb1320(v3) == 0) goto L_b16;
    }
    v4 = (struct s_14296cf40_32 *)sub_140083360(a1->f0x20_32);
    if (v4 != NULL && (v4->f0x48d_8 & 0x20) != 0) {
        if ((uint8_t)sub_1413cd950(((void *)(v4->f0xf0_64)), v4->f0xf8_16, 16) != 0) {
            v5 = (struct s_14296cf40_33 *)sub_144da10f0(v3);
            if (v5 == NULL) {
                v6 = v3;
            } else {
                v7 = (struct s_144695350_0 *)sub_142db6390(((struct class_146628a10 *)(v5->f0x650_64)));
                if (v7 == NULL) {
                    v6 = v3;
                } else {
                    sub_144695350(v7, 1);
                    v6 = *(uint32_u *)v2;
                }
            }
            if ((uint8_t)sub_1451e64e0(v6) == 0) {
                v8 = (struct s_14296cf40_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v1)), 21, 0, 1, 5);
                if (v8 != NULL) {
                    v9 = v8->f0x70_64;
                    v10 = (void *)(((uint64_t)v8 + 31) & 0xfffffffffffffff0);
                    if (v9 != 0) {
                        ((fn_t)v9)(v10);
                    }
                    if (v10 != NULL) {
                        *(ptr_u *)v10 = v1;
                        *(ptr_u *)(((char *)(v10)) + 8) = v1;
                    }
                    v8->f0x60_64 = (uint64_t)sub_14296d340;
                    v8->f0x68_64 = (uint64_t)sub_1408d04c0;
                    v8->f0x70_64 = (uint64_t)sub_140004380;
                }
            } else {
                sub_141c2b9a0(((struct s_1400016d0_33 *)(v1)), 0);
            }
        }
    }
L_b16:
    sub_140ecedd0(a1);
    v11 = sub_140447980(a1);
    v12 = (struct s_140e6b0e0_0 *)sub_141246cb0(a1->f0x8_64);
    if (v12 == NULL) {
        if ((uint8_t)v11 == 0) {
            sub_1411127f0(a1, *(uint32_u *)v2);
            sub_1410fe8b0(a1, ((struct s_1400016d0_33 *)(v1)));
            return;
        }
    } else {
        if ((uint8_t)sub_140e6b0e0(v12, 0) != 0) {
            if ((uint8_t)sub_14296d380(a1, v12) != 0) {
                sub_14296d450(a1, v12);
            }
        }
        if ((uint8_t)v11 == 0) {
            sub_1411127f0(a1, *(uint32_u *)v2);
            sub_1410fe8b0(a1, ((struct s_1400016d0_33 *)(v1)));
            return;
        }
        v13 = (struct class_1465007f0 *)sub_14099e5d0(a1->f0x20_32);
        if (v13 != NULL) {
            if ((uint8_t)sub_141111de0(v13, v12, 1) == 0) {
                v14 = v13->f0x10_32;
                *(ptr_u *)local_88 = local_98;
                *(ptr_u *)&local_88[8] = (void *)sub_14296d970;
                *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                *(uint32_u *)local_98 = v14;
                *(ptr_u *)&local_98[8] = v12;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
            }
        }
    }
    if (a1->f0xd0_32 - 5 >= 2) {
        v15 = (struct s_14296cf40_35 *)sub_144e23bb0(*(uint32_u *)v2);
        if (v15 != NULL) {
            if ((v15->f0x12_8 & 1) == 0) {
                if ((uint8_t)sub_141bbb550(((struct s_1400016d0_33 *)(v1))) == 0) {
                    if ((uint8_t)sub_1451e64e0(*(uint32_u *)v2) == 0) {
                        v16 = (struct s_14296cf40_36 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v1)), 21, 0, 1, 5);
                        if (v16 != NULL) {
                            v17 = v16->f0x70_64;
                            v18 = (void *)(((uint64_t)v16 + 31) & 0xfffffffffffffff0);
                            if (v17 != 0) {
                                ((fn_t)v17)(v18);
                            }
                            if (v18 != NULL) {
                                *(ptr_u *)v18 = v1;
                                *(ptr_u *)(((char *)(v18)) + 8) = v1;
                            }
                            v16->f0x60_64 = (uint64_t)sub_14296d9a0;
                            v16->f0x68_64 = (uint64_t)sub_1408d04c0;
                            v16->f0x70_64 = (uint64_t)sub_140004380;
                        }
                    } else {
                        sub_142b82f30(((struct s_1400016d0_33 *)(v1)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
                        sub_14151a850(((struct s_1400016d0_33 *)(v1)), 8192);
                    }
                }
            }
        }
    }
    v19 = sub_144e6ea40(*(uint32_u *)v2);
    if (v19 != 0) {
        v20 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v19)));
        v21 = sub_143029f30(((struct s_1400016d0_33 *)(v1)));
        v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v21)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v23 = fmodf(v22 + as_f32((uint32_t)v21), 6.2831855f);
        v24 = as_f32((uint32_t)v23) - v22;
        v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
        *(uint32_u *)local_88 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v21)), v21, v25), v25);
        sub_14017c310(v20, 0x9629087a, local_88, 0x8000);
    }
    sub_14296d9e0(a1, ((struct s_140001440_32 *)(v1)));
    sub_14296dec0(a1);
    sub_1410fe8b0(a1, ((struct s_1400016d0_33 *)(v1)));
    return;
}

uint64_t sub_14296d340(struct s_14296d340_0 *a1)
{
    uint64_t v1;

    v1 = sub_145049640(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == 0) {
        return v1;
    }
    return sub_141c2b9a0(((struct s_1400016d0_33 *)(a1->f0x0_64)), 0);
}

int8_t sub_14296d380(struct s_14296d380_0 *a1, void *a2)
{
    struct s_14296d380_32 *v1;
    uint64_t v2, v6;
    struct s_14296d380_33 *v3;
    struct s_14296d380_34 *v4;
    struct s_14296d380_35 *v5;

    v1 = (struct s_14296d380_32 *)sub_140083360(a1->f0x20_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1414087e0(((void *)(v1->f0xf0_64)), v1->f0xf8_16, a2, 17) == 0) {
            return 0;
        }
        v2 = sub_1406e5e60(((void *)(v1->f0xf0_64)), v1->f0xf8_16, a2, 0, 0);
        if ((uint8_t)v2 == 0) {
            return 1;
        }
    }
    v3 = (struct s_14296d380_33 *)sub_144ef6380(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14296d380_34 *)v3->f0x40_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14296d380_35 *)sub_1418b15e0(v4->f0x7d0_32, ((void *)(v4->f0x7d8_64)), a2);
    if (v5 == NULL) {
        return 1;
    }
    v6 = sub_1406618e0(*(uint32_u *)(v5->f0x150_64 + 12), 4);
    return (uint8_t)v6 ^ 1;
}

void sub_14296d450(struct s_14296d450_0 *a1, struct s_14296d450_1 *a2)
{
    void *v1, *v2, *v19, *v25, *v28, *v32, *v38;
    struct s_14296d450_33 *v3;
    struct s_14296d450_34 *v4;
    uint64_t v5, v14, v16, v20, v21, v31, v41;
    uint8_t v6, v8, v10;
    struct s_14296d450_35 *v7;
    uint32_t v9, v15, v18, v22, v24, v26, v27, v29, v30, v33, v35, v36, v37, v40;
    struct s_14296d450_39 *v11, *v12, *v13;
    struct s_14296d450_41 *v17;
    struct s_14296d450_42 *v23;
    struct s_14296d450_43 *v34;
    struct s_1419cec70_1 *v39;
    uint8_t local_20c[44];
    uint8_t local_1e0[24];
    uint128_t local_1c8;
    uint8_t local_1b8[184];
    uint32_t local_100;
    uint8_t local_f8[68];
    uint8_t local_78[48];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_14296d450_33 *)sub_141169b70(*(uint32_u *)v2);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_141112250(v3->f0x8_64, ((struct class_1463b81e0 *)(v3->f0x40_64)), a2, 0x927c0) != 0) {
        return;
    }
    v4 = (struct s_14296d450_34 *)v3->f0x40_64;
    if (v4 == NULL) {
        return;
    }
    v5 = ((uint64_t)(sub_144ef6110(*(uint32_u *)v2)));
    if (v5 != 0) {
        v6 = *(uint8_t *)(((char *)(sub_144ef6100(((void *)(v5))))) + 8);
        v7 = (struct s_14296d450_35 *)sub_140083360(a1->f0x20_32);
        if ((v6 & 0x40) != 0) {
            v8 = 1;
            *(uint32_u *)&local_20c[4] = 20;
            v9 = 19;
            goto L_b12;
        }
    } else {
        v7 = (struct s_14296d450_35 *)sub_140083360(a1->f0x20_32);
    }
    if ((uint8_t)sub_141111d60(a1, 0) == 0) {
        if (v7 != NULL) {
            v10 = (uint8_t)sub_140083270(v7->f0x18c_32);
            *(uint32_u *)&local_20c[4] = ((uint64_t)v10 << 2) + 16;
            v9 = v10 != 0 ? (uint32_t)19 : 5;
            v8 = 0;
        } else {
            *(uint32_u *)&local_20c[4] = 16;
            v9 = 5;
            v7 = NULL;
            v8 = 0;
        }
    } else {
        v8 = 0;
        *(uint32_u *)&local_20c[4] = 20;
        v9 = 19;
    }
L_b12:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_1e0[4] = 0;
        *(uint32_u *)&local_1e0[12] = 0;
    }
    *(uint32_u *)local_1e0 = v9;
    *(ptr_u *)&local_20c[20] = v7;
    if (v7 == NULL) {
        ((struct class_1463b7370 *)((struct class_1463b7370 *)local_1b8))->ctor();
        sub_140886630(local_20c, ((struct s_14006aff0_33 *)(local_1e0)));
        sub_145750f80(((struct class_1463b7340 *)(local_1b8)), *(uint32_u *)local_20c, 0, 0, 0, ((uint64_t)(v1)));
        sub_1401331f0(local_20c, ((struct s_1400016d0_33 *)(v1)));
        local_100 = *(uint32_u *)local_20c;
    } else {
        sub_14189df40(((struct s_140886cc0_0 *)(local_1e0)), v7->f0x184_32);
        ((struct class_1463b7370 *)((struct class_1463b7370 *)local_1b8))->ctor();
        sub_140886630(local_20c, ((struct s_14006aff0_33 *)(local_1e0)));
        sub_145750f80(((struct class_1463b7340 *)(local_1b8)), *(uint32_u *)local_20c, 0, 0, 0, ((uint64_t)(v1)));
        if (v8 != 0) {
            v11 = ((struct s_1412665e0_33 *)(*(ptr_u *)&local_20c[20]));
            sub_140019da0(v11->f0x2a4_32, &local_100);
            *(uint32_u *)&local_f8[20] = v11->f0x184_32;
        } else if ((uint8_t)sub_141111d60(a1, 0) == 0) {
            sub_1401331f0(local_20c, ((struct s_1400016d0_33 *)(v1)));
            v12 = ((struct s_1412665e0_33 *)(*(ptr_u *)&local_20c[20]));
            local_100 = *(uint32_u *)local_20c;
            *(uint32_u *)&local_f8[20] = v12->f0x184_32;
        } else {
            v13 = ((struct s_1412665e0_33 *)(*(ptr_u *)&local_20c[20]));
            sub_140019da0(v13->f0x2a4_32, &local_100);
            *(uint32_u *)&local_f8[20] = v13->f0x184_32;
        }
    }
    *(uint8_t *)&local_78[28] = 1;
    *(uint8_t *)&local_f8[33] = *(uint8_t *)&local_f8[33] | 8;
    sub_1412668b0(*(uint64_u *)&local_78[16], local_20c);
    *(uint32_u *)&local_78[44] = *(uint32_u *)&local_78[44] | *(uint32_u *)local_20c;
    if ((uint8_t)sub_1430222d0(v4->f0x7d0_32, ((void *)(v4->f0x7d8_64)), local_f8, 0) != 0) {
        return;
    }
    if (sub_143021ef0(v4->f0x34_32, ((struct class_1463b7340 *)(v4->f0x38_64)), local_f8) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)local_20c = *(uint32_u *)&local_20c[4];
    v14 = ((uint64_t)(sub_145226dc0(a2->f0x9c_32)));
    v15 = a1->f0x20_32;
    *(uint64_u *)&local_20c[4] = v14;
    v16 = sub_14099e5d0(v15);
    *(uint64_u *)&local_20c[36] = v16;
    if (v16 == 0) {
        return;
    }
    v17 = (struct s_14296d450_41 *)((struct class_1465007f0 *)((struct class_1465007f0 *)*(uint64_u *)&local_20c[36]))->vf5();
    v18 = v17->f0x4_32;
    if (v18 == 0) {
        return;
    }
    v19 = (void *)v17->f0x8_64;
    v20 = (uint64_t)v18 << 5;
    v21 = 0;
    do {
        v22 = *(uint32_u *)(((char *)(v19)) + v21);
        if (v22 == 0x1ffff) goto continue_b47;
        v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v24 = v22 & 0x1ffff;
        v25 = (void *)v23->f0x28_64;
        v26 = v23->f0x30_32;
        v27 = *(uint32_u *)(((char *)(v25)) + ((uint64_t)v24 << 2));
        if ((~v27 & v26) != 0) goto continue_b47;
        if ((v27 & 0x7fe0000) != (v22 & 0xfffe0000)) goto continue_b47;
        v28 = (void *)v23->f0x0_64;
        if (v28 == NULL) goto continue_b47;
        v29 = v23->f0x8_32;
        v30 = v24 * v29;
        v31 = *(uint64_u *)&local_20c[4];
        v32 = ((char *)(v28)) + v30;
        *(ptr_u *)&local_20c[12] = v32;
        if (v31 == 0 || v32 == a2) {
            if (v32 != a2) goto continue_b47;
            v33 = v29;
        } else {
            v34 = ((struct s_14014e8f0_33 *)(*(ptr_u *)&local_20c[4]));
            *(ptr_u *)&local_1e0[16] = v28;
            *(uint32_u *)&local_20c[32] = v29;
            if ((uint8_t)sub_1439a4d80(v34->f0x8_64, v34->f0x680_32, ((struct s_1400016d0_33 *)(v32))) == 0) goto continue_b47;
            v28 = *(ptr_u *)&local_1e0[16];
            v33 = *(uint32_u *)&local_20c[32];
        }
        v35 = *(uint32_u *)&local_f8[64];
        if (v35 != 0x1ffff) {
            v36 = v35 & 0x1ffff;
            v37 = *(uint32_u *)(((char *)(v25)) + ((uint64_t)v36 << 2));
            if ((~v37 & v26) != 0) {
                v38 = NULL;
            } else if ((v37 & 0x7fe0000) != (v35 & 0xfffe0000)) {
                v38 = NULL;
            } else {
                v38 = ((char *)(v28)) + v36 * v33;
            }
        } else {
            v38 = NULL;
        }
        v39 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_20c[12]));
        if (v38 != v39) {
            v40 = (v30 / v33) & 0x1ffff;
            *(uint32_u *)&local_f8[64] = (*(uint32_u *)(((char *)(v25)) + ((uint64_t)v40 << 2)) & 0xfffe0000) | v40;
        }
        local_1c8 = *(uint128_t *)(((char *)((void *)v39)) + 112);
        sub_144dc3790(&local_1c8, local_78);
        sub_140886720(((struct class_1463b7340 *)(local_1b8)));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4, local_1b8)   == 0) goto continue_b47;
        v41 = sub_1406618e0(*(uint32_u *)(*(uint64_u *)&local_78[16] + 12), 4);
        if (*(uint64_u *)&local_20c[20] != 0 && (uint8_t)v41 != 0) {
            sub_1419cec70(((struct s_1401b13b0_0 *)(*(uint64_u *)&local_20c[20])), v39, local_20c);
            sub_143027a40(((struct class_1465007f0 *)(*(uint64_u *)&local_20c[36])), a2);
        }
    continue_b47:
        v21 = v21 + 32;
    } while (v20 != v21);
    return;
}

struct class_1465007f0 *sub_14296d970(struct s_14296d970_0 *a1)
{
    struct class_1465007f0 *v1;

    v1 = (struct class_1465007f0 *)sub_14099e5e0(a1->f0x0_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct class_1465007f0 *)(sub_143027a40(v1, ((void *)(a1->f0x8_64)))));
}

uint64_t sub_14296d9a0(struct s_14296d9a0_0 *a1)
{
    uint64_t v1;

    v1 = sub_145049640(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == 0) {
        return v1;
    }
    sub_142b82f30(((struct s_1400016d0_33 *)(a1->f0x0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    return sub_14151a850(((struct s_1400016d0_33 *)(a1->f0x0_64)), 8192);
}

void sub_14296d9e0(struct s_14296d9e0_0 *a1, struct s_14296d9e0_1 *a2)
{
    struct s_14296d9e0_33 *v1;
    bool v2;
    uint64_t v3, v7, v11, v12, v13, v14, v19, v22, v31, v38;
    uint32_t v4, v9, v10, v15, v17, v21, v24, v25, v39;
    uint128_t v5, v34, v36;
    struct s_14296d9e0_35 *v6;
    struct s_14296d9e0_36 *v8;
    void *v16, *v18;
    struct s_14296d9e0_37 *v20;
    struct s_14296d9e0_38 *v23;
    struct s_14296d9e0_39 *v26;
    struct s_14296d9e0_40 *v27;
    struct s_14296d9e0_41 *v28;
    struct s_14296d9e0_42 *v29;
    int32_t v30;
    float v32, v33, v35, v37;
    uint128_t local_f8;
    uint32_t local_e4;
    uint8_t local_e0[32];
    uint8_t local_c0[24];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_98, &local_f8);
    v1 = (struct s_14296d9e0_33 *)sub_14099e5d0(a1->f0x20_32);
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        if ((uint32_t)sub_1414355a0(((struct s_1414355a0_0 *)(((char *)((void *)v1)) + 104)), 3) != 0) {
            v4 = *(uint32_u *)&g_14abbef40;
            if (a1->f0x120_32 + 5000 < v4) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v5 = local_f8;
                local_e4 = 8;
                local_78 = v5;
                v6 = (struct s_14296d9e0_35 *)sub_1414351e0(v1, &local_78, ((uint64_t)(&local_e4)), 1.0f);
                if (v6 != NULL && (uint64_t)v6 != (a1->f0x8_64 & 0xfffffffffffffff0)) {
                    v7 = sub_144da10f0(v6->f0x9c_32);
                    if (v7 != 0) {
                        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v7 + 848)), 361) != -1) {
                            v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                            v9 = (uint32_t)(((uint64_t)v6 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
                            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000;
                            *(ptr_u *)local_c0 = a1;
                            *(uint32_u *)&local_c0[8] = v10 | v9;
                            *(uint32_u *)&local_c0[12] = v4;
                            *(ptr_u *)local_e0 = local_c0;
                            v11 = (uint64_t)sub_14296e240;
                            v12 = (uint64_t)local_e0;
                            v13 = (uint64_t)sub_1408d04c0;
                            v14 = (uint64_t)sub_140004380;
                            goto L_b40;
                        }
                    }
                }
            }
        }
        v15 = v1->f0x174_32;
        v16 = (void *)v1->f0x178_64;
        local_a8 = local_f8;
        v3 = ((uint64_t)(sub_143027a80(v15, v16, &local_a8, 0)));
    }
    v17 = a2->f0x9c_32;
    v18 = (void *)sub_144f99170(v17);
    if (v18 == NULL) {
        v19 = 0;
    } else {
        v20 = (struct s_14296d9e0_37 *)sub_1411c4af0(v18, a1->f0x78_32);
        if (v20 == NULL) {
            v19 = 0;
        } else {
            v21 = v20->f0x28_32;
            v22 = (uint64_t)v21 & 0x1ffff;
            if (v22 == 0x1ffff) {
                v19 = 0;
            } else {
                v23 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                if (v23 == NULL) {
                    v19 = 0;
                } else {
                    v24 = v23->f0x30_32;
                    v25 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                    v19 = (((v21 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64 : 0;
                }
            }
        }
    }
    v26 = (struct s_14296d9e0_39 *)sub_144da10f0(v17);
    if (v26 != NULL) {
        v27 = (struct s_14296d9e0_40 *)sub_144f3ea40(((struct class_146628a10 *)(v26->f0x650_64)), 114);
        if (v27 != NULL && (v27->f0xd0_32 & 0x1fc0000) != 0x400000) {
            v28 = (struct s_14296d9e0_41 *)sub_1454c5750(v27);
            if (v28 != NULL && ((uint32_t)v28->f0x38_16 & 0x75c) != 0) {
                if ((int32_t)a1->f0x78_32 > -1) goto L_b28;
                sub_14151e870(a2->f0x9c_32, 105);
                goto L_b28;
            }
        }
    }
    if (v3 != 0 && v19 != v3) {
        *(ptr_u *)local_e0 = local_c0;
        *(ptr_u *)&local_e0[8] = (void *)sub_14296e340;
        *(ptr_u *)local_c0 = a1;
        *(ptr_u *)&local_e0[16] = (void *)sub_1408d04c0;
        *(uint64_u *)&local_c0[8] = v3;
        *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_e0)));
    }
L_b28:
    v29 = (struct s_14296d9e0_42 *)sub_144da10f0(a2->f0x9c_32);
    if (v29 != NULL && (v29->f0x3c6_8 & 4) != 0) {
        v30 = v29->f0x3b8_32;
        if (v30 >= 1) {
            v31 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v29)) + (v31 << 2) + 850) << 16 == 0x720000) break;
                v31 = v31 + 1;
                if ((uint64_t)v30 == v31) goto L_b30;
            }
            if (sub_144f3ea40(((struct class_146628a10 *)(v29->f0x650_64)), 114) != 0) {
                return;
            }
        }
    }
L_b30:
    v32 = a1->f0x80_f32;
    v33 = (a1->f0x88_f32 - v32) / (a1->f0x84_f32 - v32);
    v34 = (uint128_t)as_u32(v33) ^ u128(0x8000000080000000, 0x8000000080000000);
    v35 = f32_max_x86(as_f32((uint32_t)v34), v33);
    v36 = insert128(v34, as_u32(v35), 0, 32);
    v37 = f32_fma(v35, 5.0f, 3.0f);
    if (!v2) {
        if (((uint8_t)(v_fcmp_ugt32x4(0, v36) | v_fcmp_ugt32x4(v36, 0x3dcccccd)) & 1) != 0) {
            *(uint32_u *)local_e0 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)local_e0 = 0;
            }
            local_88 = local_f8;
            v38 = ((uint64_t)(sub_1414351e0(v1, &local_88, ((uint64_t)(local_e0)), 1.0f)));
            v3 = v38 != 0 ? v38 : v3;
            if (v38 != 0) {
                v37 = 1.0f;
            }
        }
    }
    v39 = *(uint32_u *)&g_14abbef40;
    if ((uint32_t)f32_to_i64_trunc(v37 * 1000.0f) + a1->f0x120_32 > v39) {
        return;
    }
    *(ptr_u *)local_c0 = a1;
    *(uint64_u *)&local_c0[8] = v3;
    *(float_u *)&local_c0[16] = v35;
    *(uint32_u *)&local_c0[20] = v39;
    *(ptr_u *)local_e0 = local_c0;
    v11 = (uint64_t)sub_14296e3e0;
    v12 = (uint64_t)local_e0;
    v13 = (uint64_t)sub_141b7b630;
    v14 = (uint64_t)sub_140004380;
L_b40:
    *(uint64_u *)(v12 + 8) = v11;
    *(uint64_u *)(v12 + 16) = v13;
    *(uint64_u *)(v12 + 24) = v14;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v12)));
    return;
}

__regs_t sub_14296dec0(struct s_14296dec0_0 *a1)
{
    struct s_14296dec0_32 *rax;
    uint128_t xmm0;
    uint32_t v1;

    if (a1->f0xd0_32 != 5) {
        rax = (struct s_14296dec0_32 *)sub_14099e5d0(a1->f0x20_32);
        if (rax != NULL) {
            v1 = rax->f0x1c0_32;
            a1->f0x90_32 = (uint32_t)sub_14296df40(a1);
            a1->f0x8c_32 = v1 ^ 0x80000000;
            return __tailcall(sub_142de8720(((struct s_1406987e0_32 *)(((char *)((void *)a1)) + 128))));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

float sub_14296df40(struct s_14296df40_0 *a1)
{
    uint64_t v1, v2, v18;
    void *v3, *v9, *v17;
    uint16_t v4;
    uint32_t v5, v7, v8, v13, v14, v16;
    struct s_14296df40_34 *v6;
    struct s_14296df40_35 *v10;
    bool v11;
    struct s_14296df40_37 *v12;
    uint128_t v15, v20, v21, v22;
    float v19, v23, v24;
    struct s_14296df40_38 *v25;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = (void *)(v2 + 156);
    v4 = *(uint16_u *)(sub_144e59150(*(uint32_u *)v3) + 348);
    v5 = *(uint32_u *)(((char *)(sub_144ef6450(v4))) + 52);
    v6 = (struct s_14296df40_34 *)sub_14149de90(v5);
    if (v6 == NULL) {
        v7 = 0x3f800000;
    } else {
        v7 = v6->f0x30_32;
    }
    v8 = a1->f0x20_32;
    v9 = (void *)sub_140083360(v8);
    v10 = (struct s_14296df40_35 *)sub_1408e7d50(v8);
    if (v9 != NULL) {
        if (as_f32((uint32_t)sub_1414350d0(v9, 4)) > 0.0f) {
            v7 = as_u32(as_f32(v7) * 0.0f);
        } else if (as_f32((uint32_t)sub_1414350d0(v9, 5)) > 0.0f) {
            v7 = as_u32(as_f32(v7) * 0.0f);
        }
    }
    v11 = v10 == NULL;
    if (!v11) {
        v7 = as_u32((f32_min_x86(f32_max_x86(f32_fma((float)*(int32_u *)(((char *)(sub_141111d50(v10))) + 4), 0.125f, -0.25f), 0.25f), 1.0f) + 1.0f) * as_f32(v7));
    }
    v12 = (struct s_14296df40_37 *)sub_141246cb0(v1);
    if (v12 != NULL) {
        if ((uint8_t)sub_145226d60(v12->f0x9c_32) != 0) {
            v7 = as_u32(as_f32(v7) * 0.25f);
        }
    }
    if ((uint8_t)sub_141111d60(a1, 1) != 0) {
        if ((uint8_t)sub_1416b2e10(*(uint32_u *)v3, 16) == 0) {
            v7 = as_u32(as_f32(v7) * v6->f0x38_f32);
        } else {
            v7 = as_u32(as_f32(v7) * v6->f0x34_f32);
        }
    }
    v13 = a1->f0x124_32;
    if (v13 == 0) {
        v7 = as_u32(as_f32(v7) * 1.3f);
    } else {
        v14 = (uint32_t)sub_144dc06c0(v13);
        if (v14 <= 9999) {
            v7 = as_u32((1.0f - f32_min_x86(f32_max_x86(f32_fma((float)(int32_t)v14, -0.000100000005f, 1.0f), 0.0f), 1.0f)) * as_f32(v7));
        }
        if (!v11) {
            v15 = *(uint128_t *)(v2 + 112);
            local_a8 = v15;
            sub_144dc3790(&local_a8, &local_78);
            v16 = v10->f0x174_32;
            v17 = (void *)v10->f0x178_64;
            local_b8 = local_78;
            v18 = ((uint64_t)(sub_143027a80(v16, v17, &local_b8, 0)));
            if (v18 == 0) {
                v19 = 1.0f;
            } else {
                local_c8 = *(uint128_t *)(v18 + 112);
                sub_144dc3790(&local_c8, &local_88);
                local_d8 = v15;
                sub_144dc3790(&local_d8, &local_98);
                v20 = v_fsub32x4(local_88, local_98);
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                v24 = as_f32(rsqrtss(as_u32(v23)));
                v19 = f32_fma(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v23) & as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23)), 50.0f), 0.020408163f, -0.020408163f);
            }
            v7 = as_u32((f32_min_x86(f32_max_x86(v19, 0.0f), 1.0f) + 1.0f) * as_f32(v7));
        }
        v25 = (struct s_14296df40_38 *)sub_1410fe9d0(a1);
        if (v25 != NULL && v25->f0x128_8 != 0) {
            v7 = as_u32(as_f32(v7) * 0.0f);
        }
    }
    return as_f32(v7);
}

uint64_t sub_14296e240(struct s_14296e240_0 *a1)
{
    struct s_14296e240_32 *v1;
    uint32_t v2, v5, v6;
    struct s_145224ba0_1 *v3;
    struct s_14296e240_33 *v4;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    v1 = (struct s_14296e240_32 *)a1->f0x0_64;
    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
    v2 = a1->f0x8_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_145224ba0_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), v3, 0);
    *(uint32_u *)&local_428[144] = 0x536b906;
    sub_140908a10(((struct s_140908a10_0 *)(local_288)), 1, 114, 1000, ((uint64_t)(local_428)), 1, 1);
    if ((uint8_t)sub_1452a2530(((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), ((char *)((void *)v1)) + 120, ((struct s_1401013c0_1 *)(local_288)), 1) != 0) {
        v1->f0x120_32 = a1->f0xc_32;
    }
    sub_1452a2430(local_100);
    return sub_1452a2430(local_2a0);
}

uint64_t sub_14296e340(struct s_14296e340_0 *a1)
{
    struct s_14296e340_32 *v1;
    uint8_t local_418[148];
    uint8_t local_290[24];
    uint8_t local_278[392];
    uint8_t local_f0[216];

    v1 = (struct s_14296e340_32 *)a1->f0x0_64;
    sub_1452a2590(((struct s_1452a2590_0 *)(local_418)));
    sub_145224ba0(((struct s_1401013c0_1 *)(local_418)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0);
    *(uint32_u *)&local_418[144] = 0xb2de1828;
    sub_14048acc0(((struct s_14048acc0_0 *)(local_278)), 1, 105, ((struct s_14048acc0_3 *)(local_418)), 1);
    sub_1452a2530(((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), ((char *)((void *)v1)) + 120, ((struct s_1401013c0_1 *)(local_278)), 1);
    sub_1452a2430(local_f0);
    return sub_1452a2430(local_290);
}

uint64_t sub_14296e3e0(struct s_14296e3e0_0 *a1)
{
    struct s_14296e3e0_32 *v1;
    float v2;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    v1 = (struct s_14296e3e0_32 *)a1->f0x0_64;
    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
    sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0);
    v2 = a1->f0x10_f32;
    *(uint32_u *)&local_428[144] = !(0.3f >= v2) ? (0.6f >= v2 ? (uint32_t)0xfa5152a5 : 0xb2aab797) : 0x536b906;
    sub_140908a10(((struct s_140908a10_0 *)(local_288)), 1, 114, 1000, ((uint64_t)(local_428)), 1, 1);
    if ((uint8_t)sub_1452a2530(((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), ((char *)((void *)v1)) + 124, ((struct s_1401013c0_1 *)(local_288)), 1) != 0) {
        v1->f0x120_32 = a1->f0x14_32;
    }
    sub_1452a2430(local_100);
    return sub_1452a2430(local_2a0);
}

void sub_14296e4d0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_14296e4d0_32 *v2;
    void *v5, *v6;
    uint64_t v7;
    struct s_1455b9fd0_0 *v8;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
            v7 = sub_144e6ea40(*(uint32_u *)(((char *)(v6)) + 156));
            if (v7 != 0) {
                v8 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v7)));
                local_19 = 255;
                sub_1409e5a90(v8, 0x129eebf9, ((uint64_t)(sub_14296e5c0)), v6, ((uint64_t)(&local_19)));
                local_1a = 255;
                sub_1409e5a90(v8, 0x43fb388c, ((uint64_t)(sub_14296e5f0)), v6, ((uint64_t)(&local_1a)));
                local_1b = 255;
                sub_1409e5a90(v8, 0x27648a14, ((uint64_t)(sub_14296e620)), v6, ((uint64_t)(&local_1b)));
            }
        }
    }
    return;
}

void sub_14296e5c0(struct s_14296e5c0_0 *a1)
{
    struct s_1417f4e30_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1417f4e30_0 *)sub_144f99170(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1417f4e30(v1); return;
        }
    }
    return;
}

void sub_14296e5f0(struct s_14296e5f0_0 *a1)
{
    struct s_141fb8020_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141fb8020_0 *)sub_144f99170(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_141fb8020(v1); return;
        }
    }
    return;
}

uint64_t sub_14296e620(struct s_14296e620_0 *a1)
{
    struct s_14296e650_0 *rax;

    if (a1 != NULL) {
        rax = (struct s_14296e650_0 *)sub_144f99170(a1->f0x9c_32);
        if (rax != NULL) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14296e650)(rax)));
        }
    }
    return   (uint64_t)rax;
}

void sub_14296e650(struct s_14296e650_0 *a1)
{
    a1->f0x19d6_8 = a1->f0x19d6_8 | 0x40;
    return;
}

void sub_14296e660(struct s_14296e660_0 *a1)
{
    uint64_t v1;
    uint8_t local_58[72];

    if ((a1->f0x130_8 & 4) == 0) {
        sub_145071840(((struct s_1400ff690_0 *)(local_58)));
        sub_145224ba0(((struct s_1401013c0_1 *)(local_58)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0);
        v1 = sub_142b1e5f0(((struct s_1401013c0_1 *)(local_58)), 0x44f4d594);
        a1->f0x130_8 = (a1->f0x130_8 & 0xfb) | ((uint8_t)v1 << 2);
    }
    return;
}

int8_t sub_14296e6c0(uint64_t a1, uint32_t a2)
{
    void *v1, *v7, *v8;
    uint64_t v2;
    struct s_1400b25e0_0 *v3;
    struct s_14296e6c0_32 *v4;
    uint32_t v5, v6;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v31;
    float v29, v30, v32;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = sub_144e6ea40(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v2)));
    if (a2 == 0x1ffff) {
        sub_1400b25e0(v3, 0x8ea84c2);
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = a2 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (a2 & 0xfffe0000)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
            v9 = *(uint128_t *)(((char *)(v8)) + 112);
            local_b8 = v9;
            sub_144dc3790(&local_b8, local_f8);
            v10 = *(uint128_t *)(((char *)(v8)) + 64);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v15 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
            v16 = v_fmuladd32x4(v15, v_fmul32x4(v10, u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)local_f8);
            local_c8 = v9;
            sub_144dc3790(&local_c8, local_f8);
            v17 = *(uint128_t *)(((char *)(v1)) + 112);
            v18 = *(uint128_t *)local_f8;
            local_d8 = v17;
            sub_144dc3790(&local_d8, &local_a8);
            v19 = v_fmuladd32x4(v15, v_fmul32x4(v10, u128(0xbf000000bf000000, 0xbf000000bf000000)), v_fsub32x4(v18, v16));
            v20 = local_a8;
            local_e8 = v17;
            v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v20, v16), v19), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v26 = rcpps(v25);
            v27 = v_fmuladd32x4(v19, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v25) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16);
            sub_144dc3790(&local_e8, local_f8);
            v28 = sub_145334cc0(v27, v_shuffle32x4(v27, v27, 1, 1, 3, 3), *(uint32_u *)local_f8, *(uint32_u *)&local_f8[4]);
            v29 = as_f32((uint32_t)v28) - as_f32((uint32_t)sub_140440d80(((struct s_1400016d0_33 *)(v1))));
            v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v31 = fmodf(v30 + v29, 6.2831855f);
            v32 = as_f32((uint32_t)v31) - v30;
            *(uint32_u *)local_f8 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v31, as_u32(v32), 0, 32));
            sub_14017c310(v3, 0x8ea84c2, local_f8, 0x8000);
            return 1;
        }
    }
    sub_1400b25e0(v3, 0x8ea84c2);
    return 0;
}

float sub_14296e9a0(struct s_14296e9a0_0 *a1, uint32_t a2)
{
    float v1;
    struct s_14296e9a0_32 *v2;
    uint32_t v3;

    v1 = *(float_u *)(((char *)((void *)a1)) + ((uint64_t)(a2 - 1) << 4) + 224);
    v2 = (struct s_14296e9a0_32 *)sub_1408e7d50(a1->f0x20_32);
    if (v2 == NULL) {
        v3 = as_u32(v1);
    } else {
        v3 = as_u32((v2->f0x13c_f32 + 1.0f) * v1);
    }
    return as_f32(v3);
}

void sub_14296e9f0(struct s_14296e9f0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0xd0_32;
    if (v1 == a2) {
        return;
    }
    sub_14296ea40(a1, a2, v1);
    if (a1->f0xd0_32 != a2) {
        a1->f0xd0_32 = a2;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 != 0) {
        sub_1411127f0(a1, *(uint32_u *)(v2 + 156)); return;
    }
    return;
}

void sub_14296ea40(struct s_14296ea40_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;
    struct s_144153660_1 *v3;
    uint8_t local_48[32];
    uint8_t local_28[16];

    v1 = a1->f0x8_64;
    *(uint32_u *)local_28 = a1->f0x20_32;
    *(uint32_u *)&local_28[4] = a2;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    *(ptr_u *)local_48 = local_28;
    *(ptr_u *)&local_48[8] = (void *)sub_14296eb10;
    *(ptr_u *)&local_28[8] = v2;
    *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    if (a3 - 5 > 1) {
        if (a3 == 0) {
            a1->f0x120_32 = *(uint32_u *)&g_14abbef40 + 8000;
            sub_144f92f10(((struct s_140d885d0_0 *)(local_48)), v2);
            v3 = (struct s_144153660_1 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_48)));
            if (v3 != NULL) {
                sub_1404dfa50(v3, ((struct s_1400016d0_33 *)(v2)));
            }
            sub_1450422a0(((struct s_140d885d0_0 *)(local_48)));
        }
    } else {
        sub_14099e650(*(uint32_u *)(((char *)(v2)) + 156), 8192);
    }
    return;
}

void sub_14296eb10(struct s_14296eb10_0 *a1)
{
    uint64_t v1;
    struct class_1462b03e0 *v2;
    uint8_t local_d0[192];

    v1 = a1->f0x8_64;
    v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_14623df70 *)((struct class_14623df70 *)local_d0))->ctor(a1->f0x0_32, a1->f0x4_32, v1);
    v2->vt->vf1(v2, local_d0, 0, v1);
    ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    return;
}

void sub_14296eb60(struct s_14296eb60_0 *a1, void *a2, int32_t a3, float a4, uint8_t a5)
{
    uint8_t v1, v5;
    uint64_t v2, v18;
    void *v3, *v12, *v17;
    struct s_14296eb60_32 *v4;
    uint32_t v6, v8, v11, v16;
    struct s_14296eb60_33 *v7;
    struct s_14296eb60_35 *v9;
    struct s_141743130_1 *v10;
    struct s_14296eb60_36 *v13;
    struct s_14296eb60_34 *v14;
    struct s_141743130_1 *v15;
    uint32_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a5;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = (void *)(v2 + 156);
    v4 = (struct s_14296eb60_32 *)sub_144eda820(*(uint32_u *)v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (uint8_t)sub_145478b60(v4->f0x10_32, v4->f0x14_32, 1, 1, 1);
    }
    if (a2 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    a1->f0xb8_32 = v6;
    if (a3 > 273102787) {
        if (a3 != 273102788) {
            if (a3 == 1253495383) {
                if ((uint8_t)sub_14506d5a0(*(uint32_u *)v3) == 0) {
                    return;
                }
                v9 = (struct s_14296eb60_35 *)sub_14099e5d0(a1->f0x20_32);
                if (v9 == NULL) {
                    v10 = NULL;
                } else {
                    local_88 = *(uint128_t *)(v2 + 112);
                    sub_144dc3790(&local_88, &local_48);
                    v11 = v9->f0x174_32;
                    v12 = (void *)v9->f0x178_64;
                    local_98 = local_48;
                    v10 = (struct s_141743130_1 *)sub_143027a80(v11, v12, &local_98, 0);
                }
                v13 = (struct s_14296eb60_36 *)sub_140871a00();
                if (v13 == NULL) {
                    return;
                }
                ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v13))->ctor(v10, 74, 0, 0, 0xffffffff);
                v13->f0xc4_32 = 0x892d9018;
            } else {
                if (a3 != 1497267233) {
                    return;
                }
                if ((uint8_t)sub_14506d5a0(*(uint32_u *)v3) == 0) {
                    return;
                }
                v14 = (struct s_14296eb60_34 *)sub_14099e5d0(a1->f0x20_32);
                if (v14 == NULL) {
                    v15 = NULL;
                } else {
                    local_68 = *(uint128_t *)(v2 + 112);
                    sub_144dc3790(&local_68, &local_58);
                    v16 = v14->f0x174_32;
                    v17 = (void *)v14->f0x178_64;
                    local_78 = local_58;
                    v15 = (struct s_141743130_1 *)sub_143027a80(v16, v17, &local_78, 0);
                }
                v13 = (struct s_14296eb60_36 *)sub_140871a00();
                if (v13 == NULL) {
                    return;
                }
                ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v13))->ctor(v15, 74, 0, 0, 0xffffffff);
                v13->f0xc4_32 = 0xfd8506ae;
            }
            sub_140871790(*(uint32_u *)v3, v13); return;
        }
        if (v5 != 0) {
            return;
        }
        if (a1->f0x94_8 == 1) {
            a1->f0x88_f32 = f32_min_x86(a1->f0x84_f32, a1->f0x80_f32);
        }
        local_a8 = as_u32(a4);
        v18 = 3;
    } else if (a3 == -1851324519) {
        if (v5 != 0) {
            return;
        }
        if (a1->f0x94_8 == 1) {
            a1->f0x88_f32 = f32_min_x86(a1->f0x84_f32, a1->f0x80_f32);
        }
        local_a8 = as_u32(a4);
        v18 = 1;
    } else {
        if ((a3 != -1155935449 && a3 != 145993799) || v5 != 0) {
            return;
        }
        if (a1->f0x94_8 == 1) {
            a1->f0x88_f32 = f32_min_x86(a1->f0x84_f32, a1->f0x80_f32);
        }
        local_a8 = as_u32(a4);
        v18 = 2;
    }
    sub_14296eea0(((struct s_14296eea0_0 *)(a1)), v18, v1, 0, local_a8);
    return;
}

uint64_t sub_14296eea0(struct s_14296eea0_0 *a1, int32_t a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    float v1;
    uint64_t v2;
    void *v3, *v4;
    uint32_t v5;

    v1 = as_f32(a5);
    v2 = sub_140955a90(((struct s_140955a90_0 *)(((char *)((void *)a1)) + 56)), 0, 1, 0);
    if ((uint8_t)v2 == 0) {
        v2 = (int64_t)a2 << 4;
        v3 = ((char *)((void *)a1)) + v2;
        v4 = ((char *)(v3)) + 204;
        if (*(uint32_u *)v4 == 0) {
            v2 = (uint64_t)v3 + 200;
            *(uint32_u *)v4 = *(uint32_u *)&g_14abbef40;
            *(uint8_t *)(((char *)(v3)) + 212) = a3;
            if (v1 >= 0.0f) {
                *(uint32_u *)v2 = f32_to_i64_trunc(v1 * 1000.0f);
            }
        }
    } else if (a4 != 0 && a1->f0x4c_32 == (uint32_t)a2) {
        v5 = *(uint32_u *)&g_14abbef40;
        a1->f0x3c_32 = v5;
        v2 = v5;
    }
    return v2;
}

void *sub_14296ef30(struct s_14296ef30_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_14296ef30_33 *v2;
    struct s_14296ef30_32 *v5;
    void *v7;
    uint64_t v8;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0xb8_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v5 = (struct s_14296ef30_32 *)sub_1408e7d50(a1->f0x20_32);
        if (v5 != NULL) {
            local_38 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
            sub_144dc3790(&local_38, &local_28);
            v6 = v5->f0x174_32;
            v7 = (void *)v5->f0x178_64;
            local_48 = local_28;
            v8 = ((uint64_t)(sub_143027a80(v6, v7, &local_48, 0)));
            return (void *)v8;
        }
    }
    return NULL;
}

void sub_14296eff0(struct s_14296eff0_0 *a1, float a2)
{
    a1->f0x12c_32 = as_u32(a2);
    a1->f0x130_8 = a1->f0x130_8 | 1;
    return;
}

int32_t sub_14296f020(struct s_14296f020_0 *a1, struct s_14296f020_1 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v10, v11;
    uint64_t v3;
    struct s_14296f020_33 *v5;
    struct s_14296f020_32 *v9;
    void *v12;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        sub_14157ade0(((struct s_1400b8f40_32 *)(local_68)), 0);
        v1 = *(uint32_u *)local_68;
        if (v1 != 0 && v1 == a1->f0xa8_32 && *(uint32_u *)&local_68[4] == a1->f0xac_32) {
            v2 = *(uint32_u *)&local_68[8];
            if (v2 == a1->f0xb0_32) {
                v3 = v2;
                goto L_b23;
            }
        }
        v4 = *(uint32_u *)&local_68[12];
        if (v4 == 0x1ffff) {
            *(uint128_u *)&a1->f0xa8_32 = *(uint128_u *)local_68;
            v3 = v4;
        } else {
            v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
            if ((~v6 & v5->f0x30_32) != 0) {
                *(uint128_u *)&a1->f0xa8_32 = *(uint128_u *)local_68;
                v3 = v4;
            } else if ((v6 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                *(uint128_u *)&a1->f0xa8_32 = *(uint128_u *)local_68;
                v3 = v4;
            } else if (v5->f0x0_64 == 0) {
                *(uint128_u *)&a1->f0xa8_32 = *(uint128_u *)local_68;
                v3 = v4;
            } else if (v4 == a1->f0xb4_32) {
                v3 = v4;
            } else {
                *(uint128_u *)&a1->f0xa8_32 = *(uint128_u *)local_68;
                v3 = v4;
            }
        }
    L_b23:
        if (a1->f0x118_8 != 255) {
            a1->f0x118_8 = 255;
        }
    } else {
        sub_141a2a7c0(((struct s_14055a920_0 *)(local_68)), ((struct class_14637e0e0 *)(a2)));
        v7 = *(uint32_u *)local_68;
        if (v7 == 0 || v7 != a1->f0xa8_32 || *(uint32_u *)&local_68[4] != a1->f0xac_32 || *(uint32_u *)&local_68[8] != a1->f0xb0_32) {
            v8 = *(uint32_u *)&local_68[12];
            if (v8 == 0x1ffff) {
                *(uint128_u *)&a1->f0xa8_32 = *(uint128_u *)local_68;
            } else {
                v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
                if ((~v10 & v9->f0x30_32) != 0) {
                    *(uint128_u *)&a1->f0xa8_32 = *(uint128_u *)local_68;
                } else if ((v10 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                    *(uint128_u *)&a1->f0xa8_32 = *(uint128_u *)local_68;
                } else if (v9->f0x0_64 == 0) {
                    *(uint128_u *)&a1->f0xa8_32 = *(uint128_u *)local_68;
                } else if (v8 != a1->f0xb4_32) {
                    *(uint128_u *)&a1->f0xa8_32 = *(uint128_u *)local_68;
                }
            }
        }
        local_48 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
        sub_144dc3790(&local_48, &local_38);
        v11 = a2->f0xf4_32;
        v12 = (void *)a2->f0xf8_64;
        local_58 = local_38;
        v3 = sub_142e04c50(v11, v12, &local_58);
        if (a1->f0x118_8 != (uint8_t)v3) {
            a1->f0x118_8 = v3;
        }
    }
    return v3;
}

uint64_t sub_14296f1d0(struct s_14296f1d0_0 *a1, int32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;

    v1 = sub_140955a90(((struct s_140955a90_0 *)(((char *)((void *)a1)) + 56)), 0, 0, 0);
    if ((uint8_t)v1 != 0) {
        if (a4 != 0) {
            a1->f0x3c_32 = *(uint32_u *)&g_14abbef40;
        }
        v1 = (int64_t)(int32_t)a1->f0x4c_32 << 4;
        v2 = v1 + (uint64_t)a1;
        v3 = (void *)(v2 + 204);
        v4 = ((int64_t)a2 << 4) + (uint64_t)a1;
        *(uint32_u *)(v4 + 204) = *(uint32_u *)v3;
        *(uint8_t *)(v4 + 212) = a3;
        v5 = (void *)(v2 + 200);
        *(uint32_u *)(v4 + 200) = *(uint32_u *)v5;
        *(uint32_u *)v5 = 0xffffffff;
        *(uint64_u *)v3 = 0;
        *(uint8_t *)(v2 + 212) = 0;
        a1->f0x4c_32 = a2;
    }
    return v1;
}

void sub_14296f270(struct s_14296f270_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    struct s_14296f270_32 *v1;
    uint64_t v2, v6, v10, v11, v23, v26, v29, v30;
    uint32_t v3, v4, v5, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v31;
    uint8_t v9;
    void *v27;
    struct s_14296f270_33 *v28;
    uint8_t local_68[40];

    v1 = (struct s_14296f270_32 *)sub_14099e5d0(a1->f0x20_32);
    if (a2 == 3) {
        if (v1 == NULL) {
            return;
        }
        v2 = 396;
        v3 = 0x2710;
    } else if (a2 != 2) {
        if (v1 == NULL) {
            return;
        }
        v2 = 428;
        v3 = 0;
    } else {
        if (v1 == NULL) {
            return;
        }
        v2 = 412;
        v3 = 0;
    }
    if (a4 != -1) {
        v4 = a4;
    } else {
        v4 = *(uint32_u *)(((char *)((void *)v1)) + v2);
    }
    v5 = v1->f0x10_32;
    *(uint32_u *)&local_68[36] = v4;
    sub_143026800(((struct s_141a3f500_0 *)(local_68)), v5, a2);
    *(uint8_t *)&local_68[28] = a3;
    v6 = ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_147f032b8)))));
    v7 = *(uint32_u *)&g_14abbef40;
    v8 = v1->f0x74_32;
    if (v7 == 0) {
        if (v8 != 0) {
            v9 = 0;
            v10 = 1;
            v11 = v1->f0x68_64 == *(uint64_u *)local_68;
        } else {
            v9 = 1;
            v10 = 0;
            v11 = 0;
        }
    } else if (v8 == -1) {
        v9 = 0;
        v10 = 1;
        v11 = v1->f0x68_64 == *(uint64_u *)local_68;
    } else {
        v9 = 1;
        if (v8 != 0) {
            if (v8 <= v7) {
                v1->f0x74_32 = 0;
                v1->f0x68_64 = 0;
                v10 = 0;
                v11 = 0;
            } else {
                v9 = 0;
                v10 = 1;
                v11 = v1->f0x68_64 == *(uint64_u *)local_68;
            }
        } else {
            v10 = v8;
            v11 = v8;
        }
    }
    v12 = v1->f0x8c_32;
    if (v12 == -1) {
        v13 = 0;
        v10 = (uint32_t)v10 + 1;
        v11 = (uint32_t)v11 + (v1->f0x80_64 == *(uint64_u *)local_68);
    } else if (v12 == 0) {
        v13 = v9 ^ 1;
        v9 = v9 != 0 ? (uint32_t)v9 : 1;
    } else if (v12 <= v7) {
        v1->f0x8c_32 = 0;
        v1->f0x80_64 = 0;
        v13 = v9 ^ 1;
        v9 = v9 != 0 ? (uint32_t)v9 : 1;
    } else {
        v13 = 0;
        v10 = (uint32_t)v10 + 1;
        v11 = (uint32_t)v11 + (v1->f0x80_64 == *(uint64_u *)local_68);
    }
    v14 = v1->f0xa4_32;
    if (v14 == -1) {
        v10 = (uint32_t)v10 + 1;
        v11 = (uint32_t)v11 + (v1->f0x98_64 == *(uint64_u *)local_68);
    } else if (v14 == 0) {
        v13 = v9 == 0 ? 2 : v13;
        v9 = v9 != 0 ? (uint32_t)v9 : 1;
    } else if (v14 <= v7) {
        v1->f0xa4_32 = 0;
        v1->f0x98_64 = 0;
        v13 = v9 == 0 ? 2 : v13;
        v9 = v9 != 0 ? (uint32_t)v9 : 1;
    } else {
        v10 = (uint32_t)v10 + 1;
        v11 = (uint32_t)v11 + (v1->f0x98_64 == *(uint64_u *)local_68);
    }
    v15 = v1->f0xbc_32;
    if (v15 == -1) {
        v10 = (uint32_t)v10 + 1;
        v11 = (uint32_t)v11 + (v1->f0xb0_64 == *(uint64_u *)local_68);
    } else {
        if (v15 != 0) {
            if (v15 > v7) {
                v10 = (uint32_t)v10 + 1;
                v11 = (uint32_t)v11 + (v1->f0xb0_64 == *(uint64_u *)local_68);
                goto L_b38;
            }
            v1->f0xbc_32 = 0;
            v1->f0xb0_64 = 0;
        }
        v13 = v9 == 0 ? 3 : v13;
        v9 = v9 != 0 ? (uint32_t)v9 : 1;
    }
L_b38:
    v16 = v1->f0xd4_32;
    if (v16 == -1) {
        v10 = (uint32_t)v10 + 1;
        v11 = (uint32_t)v11 + (v1->f0xc8_64 == *(uint64_u *)local_68);
    } else {
        if (v16 != 0) {
            if (v16 > v7) {
                v10 = (uint32_t)v10 + 1;
                v11 = (uint32_t)v11 + (v1->f0xc8_64 == *(uint64_u *)local_68);
                goto L_b44;
            }
            v1->f0xd4_32 = 0;
            v1->f0xc8_64 = 0;
        }
        v13 = v9 == 0 ? 4 : v13;
        v9 = v9 != 0 ? (uint32_t)v9 : 1;
    }
L_b44:
    v17 = v1->f0xec_32;
    if (v17 == -1) {
        v10 = (uint32_t)v10 + 1;
        v11 = (uint32_t)v11 + (v1->f0xe0_64 == *(uint64_u *)local_68);
    } else {
        if (v17 != 0) {
            if (v17 > v7) {
                v10 = (uint32_t)v10 + 1;
                v11 = (uint32_t)v11 + (v1->f0xe0_64 == *(uint64_u *)local_68);
                goto L_b50;
            }
            v1->f0xec_32 = 0;
            v1->f0xe0_64 = 0;
        }
        v13 = v9 == 0 ? 5 : v13;
        v9 = v9 != 0 ? (uint32_t)v9 : 1;
    }
L_b50:
    v18 = v1->f0x104_32;
    if (v18 == -1) {
        v10 = (uint32_t)v10 + 1;
        v11 = (uint32_t)v11 + (v1->f0xf8_64 == *(uint64_u *)local_68);
    } else {
        if (v18 != 0) {
            if (v18 > v7) {
                v10 = (uint32_t)v10 + 1;
                v11 = (uint32_t)v11 + (v1->f0xf8_64 == *(uint64_u *)local_68);
                goto L_b56;
            }
            v1->f0x104_32 = 0;
            v1->f0xf8_64 = 0;
        }
        v13 = v9 == 0 ? 6 : v13;
        v9 = v9 != 0 ? (uint32_t)v9 : 1;
    }
L_b56:
    v19 = v1->f0x11c_32;
    if (v19 == -1) {
        v11 = (uint32_t)v11 + (v1->f0x110_64 == *(uint64_u *)local_68);
        v10 = (uint32_t)v10 + 1;
    } else {
        if (v19 != 0) {
            if (v19 > v7) {
                v11 = (uint32_t)v11 + (v1->f0x110_64 == *(uint64_u *)local_68);
                v10 = (uint32_t)v10 + 1;
                goto L_b62;
            }
            v1->f0x11c_32 = 0;
            v1->f0x110_64 = 0;
        }
        if (v9 == 0) {
            v20 = 7;
            goto L_b63;
        }
    }
L_b62:
    if ((v9 & 1) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f032b8)));
        return;
    }
    v20 = v13;
L_b63:
    if ((uint8_t)sub_1430268f0(((struct s_1430268f0_0 *)(local_68)), v11, v10) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f032b8)));
        return;
    }
    v21 = v1->f0x128_32;
    v22 = v21 + 1 + (v21 == -1);
    v1->f0x128_32 = v22;
    v23 = (uint64_t)&v1->f0x68_64 + (uint64_t)v20 * 24;
    *(uint32_u *)(v23 + 12) = 0xffffffff;
    v24 = (v22 << 22) | v20;
    *(uint64_u *)v23 = *(uint64_u *)local_68;
    *(uint32_u *)(v23 + 8) = v24;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_147f032b8, __noarg);
    v25 = *(uint32_u *)&local_68[36];
    if (v24 == 0) {
        return;
    }
    a1->f0x38_32 = v24;
    a1->f0x48_32 = v3;
    a1->f0x4c_32 = a2;
    a1->f0x3c_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x44_32 = v25;
    a1->f0x50_8 = a3;
    sub_14296e660(a1);
    if (a1->f0x4c_32 != 3) {
        return;
    }
    if ((uint8_t)sub_14296c5a0(0) != 0) {
        sub_14296c680(a1->f0x8_64, 0xf87b9d20);
        v26 = ((uint64_t)(sub_1404dd470(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156))));
        if (v26 != 0) {
            v27 = (void *)(v26 + 400);
            sub_141db4130(v27, 1);
        }
    }
    v28 = (struct s_14296f270_33 *)sub_1452da260(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    if (v28 == NULL) {
        return;
    }
    v29 = *(uint64_u *)&g_146df5b88;
    v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
    *(uint64_u *)&g_146df5b88 = v30;
    if (((uint32_t)v30 & 0x7fff) < 0x3fff) {
        v31 = 0;
    } else {
        v31 = 0x3f800000;
    }
    v28->f0x1734_32 = v31;
    return;
}

void sub_14296f760(struct s_14296f760_0 *a1)
{
    uint128_t v1, v5, v6, v7;
    uint8_t v2, v4;
    uint64_t v3, v10;
    float v8, v9;

    if (a1->f0xdc_32 == 0) {
        v1 = 0;
        v2 = 1;
        v3 = 0xffffffff;
    } else {
        v1 = sub_14296e9a0(((struct s_14003aff0_32 *)(a1)), 1);
        v4 = a1->f0xe4_8 ^ 1;
        v2 = v4;
        v3 = -(uint32_t)v4;
    }
    if (a1->f0xec_32 != 0) {
        v5 = sub_14296e9a0(((struct s_14003aff0_32 *)(a1)), 2);
        v1 = insert128(v5, as_u32(as_f32((uint32_t)v5) + as_f32((uint32_t)v1)), 0, 32);
        if (a1->f0xf4_8 == 1) {
            if (v2 != 0) {
                v3 = 1;
            } else if (as_f32((uint32_t)v5) > as_f32((uint32_t)sub_14296e9a0(((struct s_14003aff0_32 *)(a1)), 1))) {
                v3 = 1;
            }
        }
    }
    if (a1->f0xfc_32 != 0) {
        v6 = sub_14296e9a0(((struct s_14003aff0_32 *)(a1)), 3);
        if (a1->f0x104_8 == 1) {
            if ((uint32_t)v3 != -1) {
                if (!(as_f32((uint32_t)v6) > as_f32((uint32_t)sub_14296e9a0(((struct s_14003aff0_32 *)(a1)), (uint32_t)(v3 + 1))))) goto L_b26;
            }
            v3 = 2;
            goto L_b26;
        }
        v1 = insert128(v6, as_u32(as_f32((uint32_t)v6) + as_f32((uint32_t)v1)), 0, 32);
    }
    if (!(as_f32((uint32_t)v1) > 0.0f) || (uint32_t)v3 != -1) {
        if ((int32_t)v3 < 0) {
            return;
        }
    } else {
        v7 = sub_14503ff50(0.0, v1);
        if (a1->f0xdc_32 != 0) {
            v8 = as_f32((uint32_t)sub_14296e9a0(((struct s_14003aff0_32 *)(a1)), 1));
            if (v8 > as_f32((uint32_t)v7)) {
                v3 = 0;
                goto L_b26;
            }
            v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) - v8), 0, 32);
        }
        if (a1->f0xec_32 != 0) {
            v9 = as_f32((uint32_t)sub_14296e9a0(((struct s_14003aff0_32 *)(a1)), 2));
            if (v9 > as_f32((uint32_t)v7)) {
                v3 = 1;
                goto L_b26;
            }
            v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) - v9), 0, 32);
        }
        if (a1->f0xfc_32 == 0) {
            return;
        }
        if (!(as_f32((uint32_t)sub_14296e9a0(((struct s_14003aff0_32 *)(a1)), 3)) > as_f32((uint32_t)v7))) {
            return;
        }
        v3 = 2;
    }
L_b26:
    v10 = (uint64_t)a1 + 216 + ((uint64_t)(uint32_t)v3 << 4);
    sub_14296f270(a1, (uint32_t)v3 + 1, *(uint8_t *)(v10 + 12), *(uint32_u *)v10);
    a1->f0xdc_32 = 0;
    a1->f0xe4_8 = 0;
    a1->f0xec_32 = 0;
    a1->f0xf4_8 = 0;
    a1->f0xfc_32 = 0;
    a1->f0x104_8 = 0;
    return;
}
