#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434544e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/network/network_1406d2e80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/audio/audio_14096a4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411198a0.h"
#include "americas/src/sub_story/game/audio/audio_1411693a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141290570.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/audio/audio_141347610.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a30.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/network/network_1417b94b0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a540.h"
#include "americas/src/sub_story/game/animation/animation_1419beda0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/peds/peds_14213e740.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/script/script_142b01020.h"
#include "americas/src/sub_story/game/task/ai_142cbd300.h"
#include "americas/src/sub_story/game/system/system_1443c0080.h"
#include "americas/src/sub_story/game/animation/animation_144691e00.h"
#include "americas/src/sub_story/game/control/control_14469c440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47340.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/physics/physics_1452fb970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/task/ai_1453a7ea0.h"
#include "americas/src/sub_story/game/task/ai_1453a7f50.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"
#include "americas/src/sub_story/game/network/network_1457c74c0.h"
#include "americas/src/sub_story/game/script/script_1458e3040.h"
#include "americas/src/sub_story/game/peds/peds_1458ec230.h"
#include "americas/src/sub_story/game/renderer/renderer_145c064f0.h"

int8_t sub_1434544e0(struct class_146404350 *a1)
{
    uint64_t v1, v7, v11, v12, v23, v24;
    struct s_1434544e0_33 *v2;
    struct s_1434544e0_34 *v3;
    uint32_t v4, v22;
    uint128_t v5, v9, v17, v18, v19, v20;
    float v6, v14, v21;
    uint16_t v8;
    void *v10, *v16;
    struct s_1434544e0_36 *v13, *v15;
    uint8_t local_2f8[20];
    uint32_t local_2dc;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[32];
    uint8_t local_278[72];

    v1 = a1->f0x5f0_64;
    if (!((v1 >> 20) & 1)) {
        a1->f0x5f0_64 = v1 | 0x100000;
    }
    v2 = (struct s_1434544e0_33 *)a1->f0x10_64;
    v3 = (struct s_1434544e0_34 *)sub_144ef6110(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    sub_1400f1800(v3->f0x128_32, &local_2dc);
    v4 = local_2dc;
    if (v4 == 0) {
        return 0;
    }
    v5 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    local_2a8 = v5;
    sub_144dc3790(&local_2a8, &local_2c8);
    v6 = *(float_u *)&g_148764edc;
    *(uint64_u *)&local_2f8[8] = 0;
    *(uint32_u *)&local_2f8[16] = 0;
    *(ptr_u *)local_2f8 = (void *)&g_1466630b0;
    local_2b8 = v5;
    sub_144dc3790(&local_2b8, local_278);
    *(v256_u *)local_298 = v256(0, 0, 0, 0);
    *(float_u *)&local_278[16] = v6;
    *(uint32_u *)&local_278[20] = !(0.0f >= v6);
    *(uint8_t *)&local_278[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)&g_14ab76f5c;
    *(uint32_u *)&local_278[56] = 109;
    *(uint128_u *)&local_278[40] = 0;
    *(uint128_u *)&local_278[28] = 0;
    *(uint32_u *)&local_278[32] = 8192;
    *(uint32_u *)&local_278[60] = 2;
    *(uint64_u *)&local_278[64] = v7;
    sub_145024b40(((struct s_140004850_16 *)(local_298)), local_2f8);
    v8 = *(uint16_u *)&local_2f8[16];
    if (v8 != 0) {
        v9 = local_2c8;
        v10 = *(ptr_u *)&local_2f8[8];
        v11 = (uint32_t)v8 << 3;
        v12 = 0;
        v13 = NULL;
        v14 = 100000000.0f;
        do {
            v15 = ((struct s_1400f12f0_0 *)(*(ptr_u *)(((char *)(v10)) + v12)));
            if ((uint8_t)sub_143454db0(a1, v15, v4) == 0) goto continue_b13;
            v16 = (void *)v15->f0x18_64;
            if (v16 == NULL) {
                v17 = 0;
            } else {
                VCALL(v16, 4)(v16, &local_2d8);
                v17 = local_2d8;
            }
            v18 = v_fsub32x4(v17, v9);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            v13 = v14 > v21 ? v15 : v13;
            v14 = f32_min_x86(v21, v14);
        continue_b13:
            v12 = v12 + 8;
        } while (v11 != v12);
        if (v13 != NULL) {
            v22 = v13->f0x14_32;
            a1->f0x508_32 = v22;
            if (*(uint16_u *)&local_2f8[18] == 0) {
            } else {
                v23 = *(uint64_u *)&local_2f8[8];
                if (v23 == 0) {
                } else {
                    sub_144d9c130(v23);
                }
            }
            return 1;
        }
    }
    if (*(uint16_u *)&local_2f8[18] != 0) {
        v24 = *(uint64_u *)&local_2f8[8];
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    return 0;
}

void *sub_143454750(struct class_146404350 *a1)
{
    struct s_143454db0_1 *v1;
    struct s_143454750_33 *v2;
    uint32_t v3;
    uint32_t local_1c;

    v1 = (struct s_143454db0_1 *)sub_144f1f810(a1->f0x508_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_143454750_33 *)sub_144ef6110(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        sub_1400f1800(v2->f0x128_32, &local_1c);
        v3 = local_1c;
        if (v3 != 0) {
            if ((uint8_t)sub_143454db0(a1, v1, v3) != 0) {
                return (void *)v1;
            }
        }
    }
    return NULL;
}

void sub_1434547c0(struct class_146404350 *a1, struct s_1434547c0_1 *a2)
{
    struct s_1434547c0_32 *v1;
    void *v2, *v15, *v31;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v28, v32, v34, v35, v36, v37, v41, v42, v43, v44;
    struct s_1434547c0_33 *v11;
    float v26, v27, v29, v33, v38, v39, v40;
    uint32_t v30;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_d8 = *(uint128_t *)(v1->f0x0_64 + (a1->f0x418_32 & 0x1ffff) * v1->f0x8_32 + 112);
    sub_144dc3790(&local_d8, &local_f8);
    v2 = (void *)a2->f0x18_64;
    if (v2 == NULL) {
        local_118 = 0;
        v3 = 0;
    } else {
        VCALL(v2, 4)(v2, &local_118, v1);
        v3 = local_118;
    }
    v4 = local_f8;
    v5 = v_fsub32x4(v3, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = a1->f0x574_32;
    v10 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8) & v_fmul32x4(rsqrtps(v8), v5));
    if ((uint8_t)sub_143454c50(a1, a2) != 0) {
        v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        sub_144e40a00(((struct class_14653e240 *)(sub_144e63d10(*(uint32_u *)(v11->f0x0_64 + (a1->f0x418_32 & 0x1ffff) * v11->f0x8_32 + 156)))), &local_108);
        v12 = *(uint32_u *)&g_148761114;
        v10 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), local_108, v10);
    }
    v13 = v_fadd32x4(v10, v4);
    local_e8 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_e8, &local_108);
    v14 = local_118;
    v15 = (void *)a2->f0x18_64;
    v16 = v_fsub32x4(v14, v13);
    v17 = v_fsub32x4(v14, local_108);
    v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v23 = rsqrtps(v21);
    v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v21);
    v25 = rcpps(v24);
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
    v27 = as_f32(rsqrtss(as_u32(v26)));
    v28 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25);
    v29 = f32_fma(f32_fma(-0.5f, v27 * v27 * v26, 0.5f), v27, v27) * v26;
    v30 = -(int32_t)(1.1754944e-38f <= v26);
    VCALL(v15, 9)(v15, local_b8, local_c8, u128(0x80000000800000, 0x80000000800000));
    v31 = (void *)a2->f0x18_64;
    v32 = VCALL(v31, 10)(v31, local_b8, local_c8);
    v33 = *(float_u *)&g_14876111c;
    v34 = v_fsub32x4(local_118, v13);
    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = as_f32(rsqrtss((uint32_t)v37));
    v39 = *(float_u *)&g_148761124;
    v40 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v37)), 0, 32) & insert128(v37, as_u32(f32_fma(f32_fma(-0.5f, v38 * v38 * as_f32((uint32_t)v37), 0.5f), v38, v38) * as_f32((uint32_t)v37)), 0, 32))) - f32_max_x86(as_f32(v30 & as_u32(v29)), as_f32((uint32_t)v32) + a1->f0x6d4_f32);
    v41 = a1->f0x210_64;
    v42 = (uint64_t)v13;
    v43 = v_fmul32x4(v_fsub32x4(v_shuffle64x2(v41, v41, 0, 0), v_shuffle64x2(v42, v42, 0, 0)), v_shuffle32x4(v16, v16, 1, 1, 6, 4));
    if (as_f32(as_u32(as_f32((uint32_t)v28) * (as_f32((uint32_t)v43) - as_f32((uint32_t)v_shuffle32x4(v43, v43, 3, 3, 7, 7)))) & 0x7fffffff) > f32_fma(f32_min_x86(f32_max_x86((v40 - v33) / (*(float_u *)&g_148761118 - v33), 0.0f), 1.0f), *(float_u *)&g_148761120 - v39, v39)) {
        v44 = (uint128_t)as_u32(f32_max_x86(0.0f, v40));
        *(uint128_t *)&a1->f0x210_64 = v_fmuladd32x4(v_fmul32x4(v28, v16), v_shuffle32x4(v44, v44, 0, 0, 0, 0), v13);
    }
    return;
}

void sub_143454b60(struct s_143454b60_0 *a1, uint8_t a2)
{
    struct s_143454b60_32 *v1;
    struct s_143454b60_33 *v2;
    struct s_144691e00_0 *v3;
    uint64_t v4, v5;

    v1 = (struct s_143454b60_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_143454b60_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144691e00_0 *)sub_144eb7510(((struct class_146628a10 *)(v2->f0x650_64)), 343);
            if (v3 != NULL) {
                if (a2 == 0) {
                    sub_144691e00(v3, 0);
                } else {
                    a1->f0xca_8 = a1->f0xca_8 | 4;
                }
                v4 = a1->f0x5f0_64;
                if (!((v4 >> 30) & 1)) {
                    a1->f0x5f0_64 = v4 | 0x40000000;
                }
            }
        }
    }
    v5 = ((uint64_t)(sub_1452da260(v1)));
    if (v5 == 0) {
        return;
    }
    sub_141702310(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v5))))), ((char *)((void *)a1)) + 1292); return;
}

int32_t sub_143454c10(struct s_140074070_0 *a1)
{
    struct s_143454c10_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_143454c10_32 *)sub_144edcc30(a1, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x10_64;
        if (*(int8_t *)(((char *)(v3)) + 849) < 0) {
            v2 = 0;
        } else {
            v2 = (*(uint8_t *)(((char *)(v3)) + 847) & 0x20) == 0;
        }
    }
    return v2;
}

int32_t sub_143454c50(struct class_146404350 *a1, struct s_143454c50_1 *a2)
{
    uint32_t v1, v4, v6;
    struct s_143454c50_32 *v2;
    struct s_140079270_0 *v3;
    struct s_143454c50_33 *v5;
    struct s_143454c50_34 *v7;
    struct s_143454c50_35 *v8;
    uint64_t v9;
    struct s_144e40a00_0 *v10;
    void *v11;
    struct s_143454c50_36 *v12;
    uint128_t v13, v14;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x418_32;
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(v2->f0x0_64 + (v1 & 0x1ffff) * v2->f0x8_32 + 156));
    if (v3 == NULL) {
        v4 = v1;
    } else {
        if ((uint8_t)sub_144eea730(v3, 1, 0) != 0) {
            return 0;
        }
        v4 = a1->f0x418_32;
    }
    v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = (struct s_143454c50_34 *)sub_144da10f0(*(uint32_u *)(v5->f0x0_64 + v5->f0x8_32 * v6 + 156));
    if (v7 != NULL) {
        if (__builtin_expect(!!(sub_1452f0240(((struct class_146628a10 *)(v7->f0x650_64))) != 0), 0)) {
            return 0;
        }
    }
    v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v9 = v6 * v8->f0x8_32;
    v10 = (struct s_144e40a00_0 *)sub_144e63d10(*(uint32_u *)(v8->f0x0_64 + v9 + 156));
    if (v10 == NULL) {
        return 0;
    }
    sub_144e40a00(v10, &local_48);
    v11 = (void *)a2->f0x18_64;
    if (v11 == NULL) {
        local_58 = 0;
    } else {
        VCALL(v11, 4)(v11, &local_58);
    }
    v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_38 = *(uint128_t *)(v12->f0x0_64 + (a1->f0x418_32 & 0x1ffff) * v12->f0x8_32 + 112);
    sub_144dc3790(&local_38, &local_28);
    v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_58, local_28), local_48), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 0.0f) {
        return (v9 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t sub_143454db0(struct class_146404350 *a1, struct s_143454db0_1 *a2, uint32_t a3)
{
    struct s_143454db0_32 *v1;
    uint32_t v2;
    void *v3;
    uint8_t v4;
    uint32_t local_1c;

    v1 = (struct s_143454db0_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 45);
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    if (v1->f0x18_32 != a3) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    sub_142b01020(((struct s_14003afa0_32 *)(v1->f0x8_64)), v1->f0x10_16, &local_1c, ((uint64_t)(&g_14ab5cdc0)));
    v2 = local_1c;
    if (v2 == a1->f0x4e8_32) {
        v3 = (void *)a2->f0x18_64;
        v4 = 1;
        if (v3 == NULL) {
            return (uint8_t)0 & v4;
        }
        v1 = (struct s_143454db0_32 *)VCALL(v3, 0)(v3, 0x38da06a2);
        return (uint8_t)(uint64_t)v1 & v4;
    }
    v1 = (struct s_143454db0_32 *)(uint64_t)v2;
    return (uint8_t)(uint64_t)v1 & 0;
}

void sub_143454e30(struct class_146404350 *a1)
{
    sub_1457c7530(a1);
    sub_143457590(a1);
    a1->f0x528_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_143454e60(struct class_146404350 *a1)
{
    struct s_143454e60_32 *v1;
    uint64_t v2, v3, v10;
    struct s_1403e5eb0_0 *v4;
    uint128_t v5;
    uint8_t v6, v7;
    struct s_143454e60_34 *v8;
    void *v9;
    uint128_t local_d8;
    uint8_t local_c8[144];

    v1 = (struct s_143454e60_32 *)sub_143454750(a1);
    if (v1 == NULL) {
        v2 = a1->f0x5f0_64;
        if ((v2 >> 21) & 1) {
            a1->f0x5f0_64 = v2 & 0xffffffffffdfffff;
        }
        v3 = 0;
    } else {
        sub_141812930(a1);
        v4 = (struct s_1403e5eb0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        v5 = a1->f0x574_32;
        if (v4 == NULL) {
            v6 = 0;
            v7 = 0;
        } else {
            if ((uint8_t)sub_140fe2040(v4, 5) != 0) {
                if ((uint8_t)sub_143456ec0(a1, v1) != 0) {
                    if ((uint8_t)sub_143457490(((void *)(a1->f0x10_64)), a1->f0x418_32, ((void *)(v1->f0x18_64)), v5) == 0) {
                        sub_140f204e0(v4);
                        goto L_b13;
                    }
                }
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
                local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 528);
                sub_1405bd470(v4, &local_d8, 0, ((struct class_1461bf888 *)(local_c8)));
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
                sub_140d498f0(v4, ((struct s_14040bfb0_1 *)(((char *)((void *)a1)) + 1080)), ((struct class_1461bf888 *)(local_c8)));
                v8 = (struct s_143454e60_34 *)sub_1408b2db0(v4);
                if (v8 != NULL) {
                    v8->f0x2fd_8 = (uint8_t)sub_143454c50(a1, v1) ^ 1;
                }
            }
        L_b13:
            v9 = ((char *)((void *)a1)) + 1576;
            v6 = (uint8_t)sub_1407fb410(v4, ((struct class_1461bf888 *)(v9)));
            v7 = (uint8_t)sub_1403e5eb0(v4, ((struct class_1461bf888 *)(v9)));
        }
        if ((uint8_t)sub_1418113e0(a1) != 0) {
            v10 = 6;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10);
            return;
        }
        if ((uint8_t)sub_1418114a0(a1) != 0) {
            sub_143456ad0(a1);
            v10 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10);
            return;
        }
        if ((uint8_t)sub_1418118d0(a1) != 0) {
            if ((uint8_t)sub_1434565c0(a1) != 0) {
                v10 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10);
                return;
            }
        }
        if ((v6 | v7) == 0) {
            if ((uint8_t)sub_141814ab0(a1) == 0) {
                if ((uint8_t)sub_143457120(a1, v1) != 0) {
                    if ((uint8_t)sub_143454c50(a1, v1) == 0) {
                        if ((uint8_t)sub_143457490(((void *)(a1->f0x10_64)), a1->f0x418_32, ((void *)(v1->f0x18_64)), v5) == 0) {
                            v3 = 1;
                            goto L_b10;
                        }
                    }
                }
                if (a1->f0x620_8 != 1) {
                    return;
                }
                v10 = 11;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10);
                return;
            }
        }
        v3 = 3;
    }
L_b10:
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    return;
}

void sub_1434550b0(struct class_146404350 *a1)
{
    sub_14541a710(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 1720, 0); return;
}

void sub_1434550d0(struct class_146404350 *a1)
{
    uint64_t v1, v10, v12;
    uint32_t v2, v5, v6, v7, v11, v13, v15;
    struct s_145224ba0_1 *v3;
    struct s_1434550d0_34 *v4;
    struct s_1434550d0_36 *v8;
    bool v9, v19;
    struct s_1414ab3c0_0 *v14;
    uint128_t v16, v17;
    float v18;
    struct s_1434550d0_37 *v20;
    uint8_t local_2b0[24];
    uint8_t local_298[21];
    uint8_t local_280[32];
    uint8_t local_258[208];
    uint8_t local_178[21];
    uint8_t local_160[96];

    v1 = sub_1418125c0(a1, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = a1->f0x418_32;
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
    sub_145224aa0(((struct s_1400ff690_0 *)(local_298)), v3);
    v7 = *(uint32_u *)(a1->f0x10_64 + 156);
    v8 = (struct s_1434550d0_36 *)sub_144dd7540(v7);
    v9 = v8 == NULL;
    if (__builtin_expect(!!(v9), 0)) {
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
    } else if ((v8->f0x11_8 & 8) == 0 || v8->f0x8e8_64 == 0) {
        if ((uint8_t)v1 == 0) {
            v10 = 64;
        } else {
            v14 = (struct s_1414ab3c0_0 *)sub_144dd7540(v7);
            if (v14 == NULL) {
                v10 = 0x4000040;
            } else {
                sub_1414ab3c0(v14, 35, 1);
                v10 = 0x4000040;
            }
        }
        v11 = 0;
        v12 = 0x800000000;
        v13 = 0;
    } else {
        sub_1443c0080(((struct s_140005030_32 *)(local_258)), (uint8_t)v1, 0);
        v15 = *(uint32_u *)&local_258[8];
        v10 = *(uint64_u *)local_258;
        v11 = (uint8_t)v1 != 0 ? v15 : v15 | 0x100000;
        v12 = *(uint64_u *)&local_258[12];
        v13 = *(uint32_u *)&local_258[20];
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_258))->ctor();
    *(uint64_u *)local_2b0 = v10;
    *(uint32_u *)&local_2b0[8] = v11;
    *(uint64_u *)&local_2b0[12] = v12;
    *(uint32_u *)&local_2b0[20] = v13;
    if ((((uint128_t)*(uint64_u *)&local_2b0[16] ^ (uint128_t)*(uint64_u *)&local_258[200]) | (*(uint128_u *)local_2b0 ^ *(uint128_u *)&local_258[184])) != 0) {
        v16 = *(uint128_u *)local_2b0;
        *(uint64_u *)&local_258[200] = *(uint64_u *)&local_2b0[16];
        *(uint128_u *)&local_258[184] = v16;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_298))) != 0) {
        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_298)), ((struct s_1401013c0_1 *)(local_178)), 1.1920929e-7f) == 0) {
            v17 = *(uint128_t *)local_298;
            *(uint64_u *)&local_178[13] = *(uint64_u *)&local_298[13];
            *(uint128_t *)local_178 = v17;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_160)), ((struct s_1400028d0_0 *)(local_280)));
            *(uint64_u *)&local_160[24] = *(uint64_u *)&local_280[24];
        }
        v18 = *(float_u *)&local_160[88];
        v19 = f32_unordered(v18, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v18, 0.0f) || v19 || *(uint32_u *)&local_160[92] != 3), 0)) {
            *(uint64_u *)&local_160[88] = 0x300000000;
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_258))))), 0);
    if (!v9) {
        v20 = (struct s_1434550d0_37 *)v8->f0x8f8_64;
        if (v20 != NULL) {
            *(uint8_t *)(((char *)(sub_144fab120(v20->f0x9c_32))) + 244) = 1;
        }
    }
    return;
}

void sub_143455380(struct class_146404350 *a1)
{
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint64_t)((uint8_t)sub_1418123f0(a1) ^ 1) << 1) + 1); return;
    }
    return;
}

void sub_1434553c0(struct class_146404350 *a1)
{
    struct s_1434553c0_34 *v1;
    uint32_t v2, v5, v9, v10, v11, v14, v15, v16;
    struct s_1434553c0_35 *v3;
    struct s_1434553c0_36 *v4;
    uint64_t v6, v8, v20;
    struct s_1434553c0_38 *v7;
    uint8_t v12;
    struct s_1434553c0_37 *v13;
    uint128_t v17, v18;
    struct class_146663950 *v19;
    uint8_t local_250[24];
    uint8_t local_238[208];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1->f0x608_32;
    v3 = (struct s_1434553c0_35 *)sub_144dd7540(*(uint32_u *)(v1->f0x0_64 + (a1->f0x418_32 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1434553c0_36 *)v3->f0x898_64;
    if (((v4 != NULL) & (v3->f0x10_8 >> 5)) != 1) {
        return;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    v5 = *(uint32_u *)&local_238[64];
    v6 = (uint64_t)v5 & 0x1ffff;
    if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = v7->f0x30_32;
            v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            v8 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
        }
    } else {
        v8 = 0;
    }
    v11 = ~v2;
    if (__builtin_expect(!!(v8 != (uint64_t)v4), 0)) {
        v12 = v4->f0x30_8;
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
        v14 = (uint32_t)(((uint64_t)v4 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_238[64] = (((uint32_t)v12 & 0x1f) << 17) | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000) | v14;
    }
    v15 = v11 & 0x40;
    if (*(uint32_u *)&local_238[112] != 6) {
        *(uint32_u *)&local_238[112] = 6;
    }
    v16 = v15 << 5;
    if (*(uint32_u *)&local_238[136] != 0) {
        *(uint32_u *)&local_238[136] = 0;
    }
    *(uint32_u *)local_250 = v16;
    v17 = *(uint64_u *)&local_238[200];
    *(uint32_u *)&local_250[20] = 0;
    *(uint128_u *)&local_250[4] = 0;
    if ((((uint128_t)*(uint64_u *)&local_250[16] ^ v17) | (*(uint128_u *)local_250 ^ *(uint128_u *)&local_238[184])) != 0) {
        v18 = *(uint128_u *)local_250;
        *(uint64_u *)&local_238[200] = *(uint64_u *)&local_250[16];
        *(uint128_u *)&local_238[184] = v18;
    }
    v19 = (struct class_146663950 *)sub_141bab940(((struct s_1417731a0_1 *)(local_238)));
    if (v19 != NULL) {
        v20 = a1->f0x5f0_64;
        if (!((v20 >> 8) & 1)) {
            a1->f0x5f0_64 = v20 | 0x100;
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v19)), 0);
    }
    return;
}

void sub_1434555f0(struct class_146404350 *a1)
{
    uint64_t v1;

    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return;
    }
    v1 = a1->f0x5f0_64;
    if ((v1 >> 8) & 1) {
        a1->f0x5f0_64 = v1 & 0xfffffffffffffeff;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
}

void sub_143455630(struct class_146404350 *a1)
{
    struct s_1452dfc40_1 *v1;
    uint64_t v2, v4, v6, v9;
    struct s_143455630_32 *v3;
    struct s_140264ac0_0 *v5;
    uint32_t v7, v8, v10, v11, v13, v14;
    struct s_143455630_33 *v12;
    void *v15;
    struct s_143455630_34 *v16;
    struct s_143455630_35 *v17;
    struct s_140f204e0_0 *v18;
    uint8_t local_39;

    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(a1->f0x400_64)), 0);
    if (a1->f0x400_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfc40_1 *)a1->f0x400_64;
        if (v1 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v1)), ((char *)((void *)a1)) + 1024);
        }
        a1->f0x400_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v2 = a1->f0x5f0_64;
    v3 = (struct s_143455630_32 *)a1->f0x10_64;
    if ((v2 >> 29) & 1) {
        v4 = sub_144e6ea40(v3->f0x9c_32);
        if (v4 != 0) {
            v5 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v4)));
            local_39 = 1;
            sub_140264ac0(v5, 0x33fcba00, &local_39, 0x8000);
        }
        if ((uint8_t)sub_1417b9d30(a1) == 0) {
            v2 = a1->f0x5f0_64;
            if (((uint8_t)v2 & 0x20) == 0) {
                v2 = v2 | 0x20;
                a1->f0x5f0_64 = v2;
            }
        } else {
            sub_143456ad0(a1);
            v2 = a1->f0x5f0_64;
            if (!((v2 >> 19) & 1)) {
                v2 = v2 | 0x80000;
                a1->f0x5f0_64 = v2;
            }
        }
    }
    if (((uint32_t)v2 & 0x20000002) != 2) {
        v6 = v2 | 2;
        a1->f0x5f0_64 = (v2 >> 29) & 1 ? v6 & 0xffffffffdfffffff : v6;
    }
    v7 = *(uint32_u *)&g_14abbef40;
    a1->f0x51c_32 = v7;
    if (v3 == NULL) {
        return;
    }
    v8 = v3->f0x9c_32;
    v9 = sub_144f3aef0(v8);
    if (v9 == 0) {
        v10 = v8;
    } else {
        v11 = a1->f0x418_32;
        if (v11 == 0x1ffff) {
            v10 = v8;
        } else {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) != 0) {
                v10 = v8;
            } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                v10 = v8;
            } else {
                v15 = (void *)v12->f0x0_64;
                if (v15 == NULL) {
                    v10 = v8;
                } else if ((uint8_t)sub_144da28f0(*(uint32_u *)(((char *)(v15)) + v12->f0x8_32 * v13 + 156)) == 0) {
                    v10 = v8;
                } else {
                    v16 = (struct s_143455630_34 *)sub_144da6540(*(uint32_u *)(((char *)(v15)) + v13 * v12->f0x8_32 + 156));
                    if (v16 != NULL) {
                        v17 = (struct s_143455630_35 *)v16->f0x1098_64;
                        if (v17 != NULL) {
                            v17->f0x43e_8 = 1;
                        }
                    }
                    sub_145478af0(((void *)(v9 + 16)), 103, v7);
                    v10 = v3->f0x9c_32;
                }
            }
        }
    }
    v18 = (struct s_140f204e0_0 *)sub_144dd79f0(v10);
    if (v18 != NULL) {
        sub_140f204e0(v18); return;
    }
    return;
}

int32_t sub_143455850(struct class_146404350 *a1)
{
    uint64_t v1;

    if (a1->f0x68_32 != 0) {
        if (a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
            return 0;
        }
    }
    if ((a1->f0x608_8 & 2) != 0) {
        return 1;
    }
    if ((a1->f0x5f2_8 & 4) != 0) {
        if ((uint8_t)sub_1418123f0(a1) != 0) {
            v1 = 8;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
            return 0;
        }
    }
    v1 = 3;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    return 0;
}

void sub_1434558b0(struct s_1434558b0_0 *a1)
{
    struct s_140d5d590_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140d5d590_0 *)sub_144eda700(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_140d5d590(v1, 0x251df52); return;
        }
    }
    return;
}

void sub_1434558e0(struct class_1463fa7c0 *a1)
{
    struct s_1434558e0_33 *v1;
    uint32_t v2, v10;
    struct s_14213e740_1 *v3;
    struct s_1434558e0_35 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    void *v12, *v13;
    uint128_t local_28;

    v1 = (struct s_1434558e0_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v3 = (struct s_14213e740_1 *)sub_143456c40(&local_28, v2);
    if (v3 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1419beda0(((struct class_1466d3ea0 *)(v13)), v3, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0); return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_143455a00(struct class_146404350 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x620_8 != 0) {
        v1 = 11;
    } else {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 142) == 0) {
            sub_144ecf9b0(); return;
        }
        v1 = 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

void sub_143455a50(struct class_146404350 *a1)
{
    uint32_t v1, v5, v8, v9;
    struct s_141813ad0_2 *v2;
    struct s_143455a50_32 *v3;
    struct s_14529f360_0 *v4;
    struct s_145224ba0_1 *v6;
    struct s_143455a50_33 *v7;
    uint16_t v10;
    void *v11, *v14;
    uint64_t v12, v13;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    uint128_t local_8c8;
    uint128_t local_8b8;
    uint8_t local_8a8[144];
    uint8_t local_818[765];
    uint64_t local_468;
    uint8_t local_460[32];
    uint8_t local_388[864];

    v1 = a1->f0x418_32;
    v2 = (struct s_141813ad0_2 *)sub_141813a20(v1);
    if (v2 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8); return;
    }
    v3 = (struct s_143455a50_32 *)a1->f0x10_64;
    sub_141813ad0(v1, &local_8c8, v2);
    sub_1451b9ca0(((char *)((void *)a1)) + 448, &local_8c8);
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(v3->f0x9c_32);
    if (v4 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8); return;
    }
    local_8b8 = local_8c8;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_818))->ctor(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 1080)), &local_8b8);
    v5 = a1->f0x418_32;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = NULL;
        } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = NULL;
        } else {
            v6 = (struct s_145224ba0_1 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
        }
    }
    sub_1458ec230(((struct s_14040bf10_0 *)(local_818)), v6);
    *(uint8_t *)&local_818[764] = 0;
    *(uint64_u *)&local_460[24] = *(uint64_u *)&local_460[24] | 0x100000000002000;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_3();
    sub_1419e18f0(((struct class_14641c458 *)(local_388)), 5, ((struct s_1403f7a80_1 *)(local_818)));
    sub_140f20540(v4, ((struct class_1461bf888 *)(local_8a8)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1576)), ((struct class_1461bf888 *)(local_8a8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    *(ptr_u *)local_818 = (void *)&g_1466e1680;
    v10 = *(uint16_u *)&local_460[18];
    if (v10 != 0) {
        v11 = *(ptr_u *)&local_460[8];
        v12 = (uint32_t)v10 << 3;
        v13 = 0;
        do {
            v14 = ((char *)(v11)) + v13;
            v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)v14));
            if (v15 != NULL) {
                sub_1450cb0e0(v15, v14);
            }
            v13 = v13 + 8;
            *(uint64_u *)v14 = 0;
        } while (v12 != v13);
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
    }
    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
    if (v16 != NULL) {
        sub_1450cb0e0(v16, local_460);
    }
    *(uint64_u *)local_460 = 0;
    v17 = (struct s_1450cb0e0_0 *)local_468;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, &local_468);
    }
    return;
}

void sub_143455c60(struct class_146404350 *a1)
{
    uint32_t v1, v2, v6, v7, v8, v11;
    uint64_t v3, v4, v5, v14;
    struct s_141813ad0_2 *v9;
    uint128_t v10, v15, v16, v18, v20, v21, v23;
    struct s_144f02e30_0 *v12;
    struct s_143455c60_33 *v13;
    float v17, v22;
    struct s_1403e5eb0_0 *v19;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x520_32;
    sub_140004b40(((struct s_140004b40_0 *)(&g_148764d48)));
    v2 = v1 & 0x3fffff;
    if (v2 > 31) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d48)));
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8); return;
    }
    v3 = (uint64_t)v2 * 24;
    v4 = v3 + (uint64_t)g_1487611c0;
    v5 = v3 + (uint64_t)g_1487611cc;
    v6 = *(uint32_u *)v5;
    if (v6 != -1) {
        if (v6 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d48)));
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8); return;
        }
        if (v6 <= *(uint32_u *)&g_14abbef40) {
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v4 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d48)));
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8); return;
        }
    }
    v7 = *(uint32_u *)(g_1487611c8 + v3);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d48)));
    if (v7 != v1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8); return;
    }
    v8 = a1->f0x418_32;
    v9 = (struct s_141813ad0_2 *)sub_141813a20(v8);
    if (v9 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8); return;
    }
    sub_141813ad0(v8, &local_e8, v9);
    v10 = local_e8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8); return;
    }
    v11 = *(uint32_u *)(a1->f0x10_64 + 156);
    v12 = (struct s_144f02e30_0 *)sub_144f02de0(v11);
    if (v12 != NULL) {
        v13 = (struct s_143455c60_33 *)sub_144f02e30(v12, 0);
        if (v13 != NULL) {
            v14 = ((uint64_t)(sub_144f3a220(v13->f0xe80_32)));
            if (v14 != 0) {
                local_d8 = *(uint128_t *)(v14 + 112);
                sub_144dc3790(&local_d8, &local_b8);
                v15 = v_fsub32x4(local_b8, v10);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = *(float_u *)&g_1487610c0;
                v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                if (v17 * v17 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8); return;
                }
            }
        }
    }
    v19 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v11);
    if (v19 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14197a540(v19) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8); return;
    }
    if ((uint8_t)sub_140fe2040(v19, 5) != 0) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)&local_b8))->ctor_5();
        local_c8 = local_e8;
        sub_1405bd470(v19, &local_c8, 0, ((struct class_1461bf888 *)(&local_b8)));
        ((struct class_1461bf888 *)((struct class_1461bf888 *)&local_b8))->ctor_5();
        sub_140d498f0(v19, ((struct s_14040bfb0_1 *)(((char *)((void *)a1)) + 1080)), ((struct class_1461bf888 *)(&local_b8)));
    }
    v20 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 464), v10);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = *(float_u *)&g_1487610bc;
    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) >= v22 * v22) {
        if ((uint8_t)sub_141813620(a1, &local_b8) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8);
        } else {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
    }
    return;
}

void sub_143455ed0(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1 & 0x3fffff;
    if (__builtin_expect(!!(v1 <= 31 && a1 != 0), 1)) {
        v2 = (uint64_t)v1 * 24;
        if (*(uint32_u *)(g_1487611c8 + v2) == a1) {
            ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_148764d48, 192);
            *(uint32_u *)(g_1487611cc + v2) = *(uint32_u *)&g_14abbef40 + 3500;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d48))); return;
        }
    }
    return;
}

void sub_143455f30(struct class_146404350 *a1)
{
    uint64_t v1;
    uint32_t v2, v5, v6;
    struct s_145224ba0_1 *v3;
    struct s_143455f30_32 *v4;
    void *v7;
    struct s_1452dfc40_1 *v8;
    uint8_t local_58[21];
    uint8_t local_40[32];

    if ((a1->f0xd0_32 & 0xfe000000) != 0x2000000) {
        if ((uint8_t)sub_1434561c0(a1) == 0) {
            v1 = a1->f0x5f0_64;
            if (!((v1 >> 28) & 1)) {
                a1->f0x5f0_64 = v1 | 0x10000000;
            }
            v2 = a1->f0x418_32;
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
            sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), v3);
            v7 = ((char *)((void *)a1)) + 320;
            if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_58)), ((struct s_1401013c0_1 *)(v7)), 1.1920929e-7f) == 0) {
                a1->f0x14d_64 = *(uint64_u *)&local_58[13];
                *(uint128_t *)v7 = *(uint128_t *)local_58;
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 344)), ((struct s_1400028d0_0 *)(local_40)));
                a1->f0x170_64 = *(uint64_u *)&local_40[24];
            }
            sub_141815eb0(a1, *(uint32_u *)(a1->f0x10_64 + 156));
            return;
        }
    }
    v8 = (struct s_1452dfc40_1 *)sub_143456380(a1);
    if (v8 == NULL) {
        return;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v8, 0); return;
}

void sub_143456060(struct class_146404350 *a1)
{
    uint64_t v1, v4, v7;
    struct s_143456060_32 *v2;
    struct s_143456060_33 *v3;
    struct s_143456060_34 *v5;
    float v6;
    struct s_1452dfc40_1 *v8;

    v1 = a1->f0x5f0_64;
    v2 = (struct s_143456060_32 *)a1->f0x10_64;
    if (!((v1 >> 28) & 1)) {
        v3 = (struct s_143456060_33 *)a1->f0x20_64;
        if (((v3 == NULL) | (a1->f0x68_32 == 0)) == 0) {
            if ((v3->f0xd0_32 & 0x7ff) == 347 && (a1->f0xca_8 & 1) == 0) {
                if ((uint8_t)sub_141a8b710(v3, 0) == 0) {
                    return;
                }
            }
        }
        v4 = sub_144f3aef0(v2->f0x9c_32);
        if (v4 != 0) {
            sub_145478af0(((void *)(v4 + 16)), 285, *(uint32_u *)&g_14abbef40);
            v1 = a1->f0x5f0_64;
        }
        if ((v1 & 0x208000000) != 0x8000000) {
            a1->f0x5f0_64 = (~(uint32_t)v1 & 0x8000000) | (v1 & 0xfffffffdffffffff);
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v5 = (struct s_143456060_34 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v5 == NULL) {
        v6 = 3.4028235e38f;
    } else {
        v6 = v5->f0x1630_f32;
    }
    if (__builtin_expect(!!(!(f32_min_x86(a1->f0xd4_f32, v6) > 1.5f)), 0)) {
        if ((uint8_t)sub_1434561c0(a1) == 0) {
            return;
        }
        v7 = a1->f0x5f0_64;
        if ((v7 >> 28) & 1) {
            a1->f0x5f0_64 = v7 & 0xffffffffefffffff;
        }
    } else {
        a1->f0x5f0_64 = v1 & 0xffffffffefffffff;
    }
    v8 = (struct s_1452dfc40_1 *)sub_143456380(a1);
    if (v8 != NULL) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v8, 0); return;
    }
    return;
}

int8_t sub_1434561c0(struct class_146404350 *a1)
{
    uint32_t v1, v4, v5;
    uint8_t v2;
    struct s_1434561c0_32 *v3;
    void *v6, *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22;
    uint64_t v19;
    float v20;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x418_32;
    v2 = 1;
    if (v1 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v2;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = (void *)a1->f0x10_64;
    local_98 = *(uint128_t *)(((char *)(v6)) + v4 * v3->f0x8_32 + 112);
    sub_144dc3790(&local_98, &local_78);
    local_a8 = *(uint128_t *)(((char *)(v7)) + 112);
    sub_144dc3790(&local_a8, &local_88);
    v8 = *(uint128_t *)(((char *)(v7)) + 80);
    v9 = v_fsub32x4(local_78, local_88);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    v15 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = sub_1418125c0(a1, 1);
    if ((uint8_t)v19 == 0) {
        v19 = sub_1418124f0(a1);
        if ((uint8_t)v19 == 0) {
            v20 = 0.9f;
            v21 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v_fmul32x4(v8, v14)), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) >= v20;
        }
    }
    v20 = 0.7f;
    v21 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v_fmul32x4(v8, v14)), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) >= v20;
}

void *sub_143456380(struct class_146404350 *a1)
{
    uint32_t v1, v5, v6, v9, v17;
    uint64_t v2, v3, v10, v12, v13, v14, v15, v18;
    struct s_143456380_32 *v4;
    uint8_t v7;
    struct s_143456380_33 *v8;
    struct s_143456380_34 *v11;
    bool v16;
    void *v19, *v20;
    uint8_t local_a8[44];
    uint8_t local_7c[8];
    uint8_t local_68[56];

    *(uint64_u *)local_7c = 3;
    v1 = (uint32_t)sub_14522cfb0(((struct s_1400016d0_33 *)(a1->f0x10_64)), local_68, 6);
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_a8 + (v2 << 3) + 64)));
        if ((uint8_t)sub_1434564f0(a1, v4) == 0) goto continue_b7;
        v5 = v3 + 1;
        *(uint32_u *)&local_7c[4] = v5;
        if (v4 == NULL) {
            v6 = 0x1ffff;
        } else {
            v7 = v4->f0x30_8;
            v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
            v9 = (uint32_t)(((uint64_t)v4 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)(local_a8 + ((uint64_t)(uint32_t)v3 << 2) + 52) = v6;
        v3 = v5;
    continue_b7:
        v2 = v2 + 1;
    } while (v1 != v2);
    if (__builtin_expect(!!((uint32_t)v3 != 0), 0)) {
        v10 = sub_1418125c0(a1, 1);
        v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v12 = v11->f0x20_64;
        for (;;) {
            if ((uint32_t)v12 == 0x1fffe) break;
            v13 = (uint64_t)(uint32_t)v12 << 2;
            v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
            v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
            v16 = v12 == v15;
            if (v12 == v15) {
                v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                v18 = v11->f0x28_64 + v13;
                *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                v19 = (void *)v11->f0x0_64;
                if (v19 == NULL) break;
                v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
                if (v11->f0x18_64 != 0) {
                    sub_14004c030(v11, v20);
                }
                ((struct class_1463bf710 *)((struct class_1463bf710 *)v20))->ctor_2(((struct s_140001550_33 *)(local_7c)), (uint8_t)v10 == 0 ? (uint32_t)0 : 72, 0);
                return v20;
            }
            v12 = v16 ? v12 : v15;
        }
        __trap("bp");
    }
    return NULL;
}

int8_t sub_1434564f0(struct class_146404350 *a1, struct s_1434564f0_1 *a2)
{
    struct s_1452fbe00_1 *v1;
    uint64_t v2;
    struct s_1434564f0_33 *v3;
    uint32_t local_1c;

    if (a2 == NULL) {
        return 0;
    }
    if ((a1->f0x5f4_8 & 2) != 0) {
        v1 = (struct s_1452fbe00_1 *)sub_144f3f020(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            sub_140c39280(((void *)(*(uint64_u *)sub_1452fb970(v1, a2))), &local_1c);
            v2 = sub_140087aa0(local_1c);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    if ((a2->f0xed_8 & 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1411693a0(a2->f0x9c_32, 46) != 0) {
        return 0;
    }
    if (a2->f0x30_8 == 4) {
        if ((uint8_t)sub_141290570(a2, ((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
            return 0;
        }
    }
    v3 = (struct s_1434564f0_33 *)sub_140558120(*(uint32_u *)(a1->f0x10_64 + 156), 1);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v3 = (struct s_1434564f0_33 *)sub_1458e3040(((void *)(v3->f0x138_64)), v3->f0x140_16, a2);
        if ((uint8_t)(uint64_t)v3 != 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_1434565c0(struct class_146404350 *a1)
{
    uint32_t v1, v4;
    struct s_1434565c0_32 *v2;
    struct s_140d5d590_0 *v3;
    uint64_t v5;
    struct s_1434565c0_33 *v6;
    void *v7;

    if (__builtin_expect(!!((a1->f0x5f2_8 & 2) == 0), 0)) {
        v1 = a1->f0x4d4_32;
        if (v1 != 0) {
            v2 = (struct s_1434565c0_32 *)a1->f0x10_64;
            v3 = (struct s_140d5d590_0 *)sub_144eda700(v2->f0x9c_32);
            if (v3 == NULL) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, v2->f0xc0_16, 0x2002a, 1, 1, 1, 1, 5);
                v3 = (struct s_140d5d590_0 *)sub_144eda700(v2->f0x9c_32);
                if (v3 == NULL) goto L_b5;
                v4 = a1->f0x4d4_32;
            } else {
                v4 = v1;
            }
            sub_140d5d590(v3, v4);
            v5 = a1->f0x5f0_64;
            if (!((v5 >> 17) & 1)) {
                a1->f0x5f0_64 = v5 | 0x20000;
            }
        }
    }
L_b5:
    v6 = (struct s_1434565c0_33 *)sub_143456920(a1);
    if (v6 == NULL) {
        if ((a1->f0x5f3_8 & 0x20) != 0) {
            sub_143456ad0(a1);
        }
    } else {
        v6->f0x133_8 = v6->f0x133_8 | 4;
        a1->f0x48c_32 = 0x4992367;
        v6->f0xa88_8 = (v6->f0xa88_8 & 0xf3) | 4;
        v7 = ((char *)((void *)a1)) + 1120;
        *(uint128_u *)(((char *)((void *)v6)) + 1068) = *(uint128_u *)v7;
        v6->f0x43c_64 = a1->f0x470_64;
        v6->f0x444_32 = a1->f0x478_32;
        v6->f0x458_64 = a1->f0x48c_64;
        *(uint128_u *)(((char *)((void *)v6)) + 1096) = *(uint128_u *)(((char *)((void *)a1)) + 1148);
        a1->f0x470_64 = 0;
        a1->f0x478_32 = 0;
        *(uint64_u *)v7 = 0;
        *(uint64_u *)(((char *)(v7)) + 8) = 0xffffffff;
        a1->f0x480_16 = 0;
        a1->f0x48c_32 = 0;
        a1->f0x484_64 = 0xffffffff;
        sub_1452dfc40(((char *)((void *)a1)) + 1024, ((struct class_1463ca1c0 *)(v6)));
    }
    return v6 != NULL;
}

void sub_143456760(struct class_146404350 *a1, void *a2)
{
    struct s_143456760_33 *v1;
    struct s_1453a7e30_0 *v2;
    struct s_143456760_36 *v3;
    uint64_t v4;
    struct s_140a8fd70_0 *v5;
    void *v6;
    uint32_t v7;
    uint8_t v8, v9, v10;
    uint8_t local_138[15];
    uint8_t local_128[15];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint64_t local_e8;
    uint8_t local_e0[144];

    v1 = (struct s_143456760_33 *)a1->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_138[7] = 0;
        *(uint64_u *)local_138 = 0;
    }
    v2 = (struct s_1453a7e30_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_143456760_36 *)sub_1453a7e30(v2, 0);
        memcpy(local_e0, ((char *)((void *)v3)) + 8, 136);
        local_e8 = (uint64_t)&g_1465f67f8;
        *(uint64_u *)&local_e0[136] = v3->f0x90_64;
        v4 = sub_1418127c0(a1->f0x418_32);
        v5 = (struct s_140a8fd70_0 *)sub_141322050((uint32_t)v4);
        if (v5 != NULL) {
            sub_140a8fd70(v5, ((struct class_1465f67f8 *)(&local_e8)));
        }
        sub_1453a7f50(((struct s_1453a7f50_0 *)(&local_e8)), ((struct s_1453a7f50_1 *)(local_138)));
        v6 = (void *)sub_14501ee50(((struct s_14044cb70_0 *)(sub_144da10f0(v1->f0x9c_32))));
        if (v6 != NULL) {
            VCALL(v6, 148)(v6, local_128);
            v7 = *(uint32_u *)&local_128[8];
            v8 = *(uint8_t *)&local_128[12];
            v9 = *(uint8_t *)&local_128[13];
            *(uint64_u *)local_138 = *(uint64_u *)local_138 | *(uint64_u *)local_128;
            *(uint32_u *)&local_138[8] = *(uint32_u *)&local_138[8] | v7;
            *(uint8_t *)&local_138[12] = *(uint8_t *)&local_138[12] | v8;
            v10 = *(uint8_t *)&local_128[14];
            *(uint8_t *)&local_138[13] = *(uint8_t *)&local_138[13] | v9;
            *(uint8_t *)&local_138[14] = *(uint8_t *)&local_138[14] | v10;
        }
        sub_1453a7ea0(((struct s_1453a7ea0_0 *)(((char *)((void *)v2)) + 160)), local_138);
    }
    local_f8 = *(uint128_t *)a2;
    local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_118, local_108);
    sub_140eda650(((struct s_140eda650_0 *)(&local_e8)), v1, local_108, &local_f8);
    *(ptr_u *)&local_e0[48] = local_138;
    sub_140edb250(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 544)), ((struct s_140edb250_1 *)(&local_e8)));
    return;
}

void *sub_143456920(struct class_146404350 *a1)
{
    void *v1, *v3;
    struct s_140a51600_1 *v2;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    uint32_t local_b2c;
    uint8_t local_b28[136];
    uint8_t local_a98[400];
    uint8_t local_908[1664];
    uint8_t local_288[624];

    if ((a1->f0x5f3_8 & 0x20) != 0) {
        v1 = (void *)((uint64_t)((uint32_t)(uint8_t)sub_1417b9d30(a1) << 6) + 0x14876113c);
    } else {
        v1 = ((char *)((void *)a1)) + 1172;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_b2c = 0;
    }
    v2 = (struct s_140a51600_1 *)sub_1417b9c00(a1->f0x418_32, a1->f0x608_64);
    sub_1406d2e80(((struct s_1406d2e80_0 *)(local_908)), ((void *)(a1->f0x10_64)), v2, &local_b2c);
    sub_1406d5560(local_a98, local_908);
    *(uint128_t *)local_b28 = 0;
    *(uint64_u *)&local_b28[16] = 0;
    *(uint64_u *)&local_b28[24] = 0x3f80000000000000;
    *(uint128_t *)&local_b28[32] = 0;
    *(uint64_u *)&local_b28[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_b28[56] = 0x3f8000003f800000;
    *(uint128_t *)&local_b28[64] = 0;
    *(uint32_u *)&local_b28[80] = 0x1ffff;
    *(uint64_u *)&local_b28[84] = 0;
    *(uint16_u *)&local_b28[92] = 255;
    *(uint8_t *)&local_b28[94] = 0;
    *(uint64_u *)&local_b28[96] = 0x1ffff00000000;
    *(uint64_u *)&local_b28[104] = 0x1ffff;
    *(uint32_u *)&local_b28[112] = 0;
    *(uint64_u *)&local_b28[120] = 0x1ffff00000000;
    *(uint64_u *)&local_b28[128] = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(local_b28)));
    if (__builtin_expect(!!((uint8_t)sub_14469c500(((struct s_1406d2d80_0 *)(local_a98)), ((struct s_140094bc0_1 *)(local_b28)), v1) != 0), 0)) {
        v3 = (void *)sub_1456e8a50(((struct s_1400028d0_0 *)(local_288)), ((struct s_143442c10_32 *)(local_b28)), 1);
    } else {
        v3 = NULL;
    }
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_b28[8]));
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &local_b28[8]);
    }
    *(uint64_u *)&local_b28[8] = 0;
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b28));
    if (v5 != NULL) {
        sub_1450cb0e0(v5, local_b28);
    }
    sub_14101e4e0(((struct s_14101e4e0_0 *)(local_908)));
    return v3;
}

void sub_143456ad0(struct class_146404350 *a1)
{
    uint32_t v1, v3;
    struct s_143456ad0_32 *v2;
    struct s_143456ad0_33 *v4;
    uint64_t v5;
    uint32_t local_14;

    if ((a1->f0x5f1_8 & 0x10) != 0) {
        return;
    }
    v1 = a1->f0x418_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
        v4 = (struct s_143456ad0_33 *)a1->f0x10_64;
        if ((uint8_t)sub_14506d5a0(v4->f0x9c_32) != 0) {
            local_14 = 111;
            sub_143456b90(v4, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 1032)), &local_14);
            v5 = a1->f0x5f0_64;
            if (!((v5 >> 12) & 1)) {
                a1->f0x5f0_64 = v5 | 0x1000;
            }
        }
    }
    return;
}

void sub_143456b90(struct s_143456b90_0 *a1, struct s_143456b90_1 *a2, void *a3)
{
    struct class_14621d5c0 *v1;
    uint64_t v2;
    uint32_t v3, v4, v7, v8;
    struct s_141743130_1 *v5;
    struct s_143456b90_32 *v6;

    v1 = (struct class_14621d5c0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v4 = a2->f0x10_32;
        v3 = *(uint32_u *)a3;
        if (v4 == 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = NULL;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = NULL;
            } else {
                v5 = (struct s_141743130_1 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
            }
        }
        ((struct class_14621d5c0 *)(v1))->ctor(v5, v3, 0, 0, 0xffffffff);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void *sub_143456c40(void *a1, uint32_t a2)
{
    float v1;
    struct s_145454950_0 *v2;
    void *v3, *v4, *v11, *v26;
    uint128_t v5, v12, v14, v15, v16;
    uint32_t v6, v9, v10, v17, v20, v21, v24, v25;
    uint64_t v7, v18, v22;
    struct s_143456c40_32 *v8;
    struct s_143456c40_33 *v13;
    struct s_143456c40_34 *v19;
    struct s_143456c40_35 *v23;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[24];
    uint128_t local_88;

    local_88 = *(uint128_t *)a1;
    sub_144dc3790(&local_88, &local_b8);
    v1 = *(float_u *)&g_149e449a8;
    v2 = (struct s_145454950_0 *)sub_144f20050(a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return NULL;
    }
    sub_145454950(v2, ((struct s_140cac2c0_32 *)(local_a0)));
    v3 = *(ptr_u *)&local_a0[8];
    v4 = *(ptr_u *)&local_a0[16];
    if (v3 == v4) {
        return NULL;
    }
    v5 = (uint128_t)as_u32(v1 * v1);
    do {
        v6 = *(uint32_u *)v3;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_143456d28;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) goto continue_143456d28;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_143456d28;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_143456d28;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_143456d28;
        *(ptr_u *)local_a0 = v3;
        v12 = local_b8;
        v13 = ((struct s_1400016d0_33 *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32));
        do {
            local_d8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v14 = v_fsub32x4(v12, local_c8);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return NULL;
            }
            if ((uint8_t)sub_144e3fa30(v13->f0x9c_32) == 0) {
                if ((uint8_t)sub_144f47340(v13) != 0) {
                    return (void *)v13;
                }
            }
            v3 = ((char *)(v3)) + 4;
            for (;;) {
                if (v3 == v4) {
                    return NULL;
                }
                v17 = *(uint32_u *)v3;
                v18 = (uint64_t)v17 & 0x1ffff;
                if (v18 != 0x1ffff) {
                    v19 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                    if (v19 != NULL) {
                        v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                        if (((v20 >> 17) & 0x3ff) == v17 >> 22) {
                            v21 = v19->f0x30_32;
                            if ((v20 & v21) != v21) {
                                v22 = 0;
                                goto continue_b22;
                            }
                            v22 = v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64;
                            goto continue_b22;
                        }
                    }
                }
                v22 = 0;
            continue_b22:
                if (v22 == 0) {
                    v3 = ((char *)(v3)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v18 == 0x1ffff) {
                return NULL;
            }
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
            if (v23 == NULL) {
                return NULL;
            }
            v24 = *(uint32_u *)(v23->f0x28_64 + (v18 << 2));
            if (((v24 >> 17) & 0x3ff) != v17 >> 22) {
                return NULL;
            }
            v25 = v23->f0x30_32;
            if ((v24 & v25) != v25) {
                return NULL;
            }
            v26 = (void *)v23->f0x0_64;
            v13 = ((struct s_1400016d0_33 *)(((char *)(v26)) + v23->f0x8_32 * (uint32_t)v18));
        } while (v26 != NULL);
        return NULL;
    continue_143456d28:
        v3 = ((char *)(v3)) + 4;
    } while (v3 != v4);
    return NULL;
}

int8_t sub_143456ec0(struct class_146404350 *a1, struct s_143456ec0_1 *a2)
{
    void *v1, *v2, *v4, *v5, *v10, *v15;
    uint128_t v3, v6, v7, v8, v9, v11, v12, v13, v18, v19, v20, v22, v24, v25, v26, v27, v28, v29;
    float v14, v30, v31;
    struct s_143456ec0_32 *v16;
    uint32_t v17;
    struct s_143456ec0_33 *v21;
    struct s_143456ec0_34 *v23;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a1->f0x10_64;
    v2 = (void *)a2->f0x18_64;
    if (v2 == NULL) {
        v3 = 0;
        v4 = NULL;
    } else {
        VCALL(v2, 4)(v2, &local_e8);
        v3 = local_e8;
        v4 = (void *)a2->f0x18_64;
    }
    v5 = ((char *)(v1)) + 112;
    local_98 = *(uint128_t *)v5;
    sub_144dc3790(&local_98, &local_58);
    v6 = v_fsub32x4(v3, local_58);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (v4 == NULL) {
        v9 = 0;
    } else {
        VCALL(v4, 4)(v4, &local_e8);
        v9 = local_e8;
    }
    v10 = ((char *)((void *)a1)) + 528;
    v11 = v_fsub32x4(v9, *(uint128_u *)v10);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    if (!(v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))) {
        return 0;
    }
    v15 = (void *)a2->f0x18_64;
    if (v15 == NULL) {
        local_e8 = 0;
    } else {
        VCALL(v15, 4)(v15, &local_e8);
    }
    v16 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v17 = a1->f0x418_32 & 0x1ffff;
    local_a8 = *(uint128_t *)(v16->f0x0_64 + v16->f0x8_32 * v17 + 112);
    sub_144dc3790(&local_a8, &local_68);
    v18 = v_fsub32x4(local_e8, local_68);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > v14) {
        v21 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_b8 = *(uint128_t *)(v21->f0x0_64 + v21->f0x8_32 * v17 + 112);
        sub_144dc3790(&local_b8, &local_78);
        v22 = v_fsub32x4(*(uint128_t *)v10, local_78);
        local_c8 = *(uint128_t *)v5;
        sub_144dc3790(&local_c8, &local_e8);
        v23 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_d8 = *(uint128_t *)(v23->f0x0_64 + v17 * v23->f0x8_32 + 112);
        sub_144dc3790(&local_d8, &local_88);
        v24 = (uint64_t)v_fsub32x4(local_e8, local_88);
        v25 = v_fmul32x4(v_shuffle64x2(v24, v24, 0, 0), v_shuffle32x4(v22, v22, 1, 1, 6, 4));
        v26 = v_fmul32x4(v22, v22);
        v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = rcpps(v28);
        v30 = as_f32((uint32_t)v25) - as_f32((uint32_t)v_shuffle32x4(v25, v25, 3, 3, 7, 7));
        v31 = *(float_u *)&g_14876110c;
        if (v31 * v31 >= v30 * v30 * f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v29), as_f32((uint32_t)v29))) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_143457120(struct class_146404350 *a1, struct s_143457120_1 *a2)
{
    void *v1, *v3, *v5;
    uint8_t v2;
    uint128_t v4, v8, v9, v11;
    struct s_143457120_32 *v6;
    uint64_t v7;
    float v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (void *)a2->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        VCALL(v1, 9)(v1, local_48, local_58);
        v3 = (void *)a2->f0x18_64;
        v4 = VCALL(v3, 10)(v3, local_48, local_58);
        v5 = (void *)a2->f0x18_64;
        if (v5 == NULL) {
            local_88 = 0;
        } else {
            VCALL(v5, 4)(v5, &local_88);
        }
        v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v7 = (a1->f0x418_32 & 0x1ffff) * v6->f0x8_32;
        local_78 = *(uint128_t *)(v6->f0x0_64 + v7 + 112);
        sub_144dc3790(&local_78, &local_68);
        v8 = v_fsub32x4(local_88, local_68);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = as_f32((uint32_t)v4) + a1->f0x6d4_f32;
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v2 = v10 * v10 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    }
    return v2;
}

int32_t sub_143457210(struct class_146404350 *a1)
{
    uint32_t v1;

    if ((a1->f0x5f4_8 & 4) == 0) {
        v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
        if (v1 == 3 || v1 == 0) {
            return sub_1403fe580(*(uint32_u *)(a1->f0x10_64 + 156));
        }
    }
    return 0;
}

int8_t sub_143457240(struct class_146404350 *a1, void *a2)
{
    uint32_t v1, v5, v7, v8;
    struct s_143457240_32 *v2;
    struct s_144ffa120_0 *v3;
    struct s_143457240_33 *v4;
    struct s_143457240_34 *v6;
    uint128_t v9, v10, v11, v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x52c_32;
    if (v1 != 0) {
        if ((uint8_t)sub_144f982f0(v1) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_141811630(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        return 0;
    }
    v2 = (struct s_143457240_32 *)a1->f0x10_64;
    v3 = (struct s_144ffa120_0 *)sub_144f20050(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143457240_33 *)sub_144ffa120(v3, a2);
    if (v4 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((v4->f0x215_8 & 2) == 0 || (int32_t)v4->f0x208_32 > 2), 0)) {
        return 0;
    }
    v5 = a1->f0x418_32;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000) && v7 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a2) {
                return 1;
            }
        }
    }
    local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v9 = v_fsub32x4(local_38, local_48);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    ((void (*)(FD_ANYARGS))sub_1417b9ca0)(a1,   &v6,   &v12);
    if (as_f32((uint32_t)v12) * as_f32((uint32_t)v12) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
        return 0;
    }
    return 1;
}

void sub_143457390(struct s_143457390_0 *a1, uint8_t a2)
{
    struct s_143457390_32 *v1;
    uint64_t v2, v3;
    uint8_t local_20[16];

    if ((int8_t)a1->f0x5f3_8 < 0) {
        return;
    }
    v1 = (struct s_143457390_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_1451cada0(v1->f0x9c_32)));
        if (v2 != 0) {
            *(uint32_u *)local_20 = 0x1000000;
            *(uint8_t *)&local_20[4] = 0;
            *(uint8_t *)&local_20[5] = a2 ^ 1;
            *(uint64_u *)&local_20[8] = 0x100000002;
            sub_140407090(((struct s_140407090_0 *)(v2 + 5136)), 1, 0, ((struct s_140407090_3 *)(local_20)));
            v3 = a1->f0x5f0_64;
            if ((int32_t)v3 >= 0) {
                a1->f0x5f0_64 = v3 | 0x80000000;
            }
        }
    }
    return;
}

uint64_t sub_143457420(struct s_143457420_0 *a1, void *a2)
{
    uint128_t v1, v3, v4;
    void *v2;
    float v5;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_38, &local_28);
    v1 = v_fsub32x4(local_28, *(uint128_u *)a1->f0x10_64);
    v2 = (void *)a1->f0x8_64;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (*(float_u *)v2 > v5) {
        *(ptr_u *)a1->f0x0_64 = a2;
        v2 = (void *)a1->f0x8_64;
        *(float_u *)v2 = v5;
    }
    return (uint64_t)v2;
}

int8_t sub_143457490(void *a1, uint32_t a2, void *a3, float a4)
{
    struct s_143457490_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13;
    uint8_t v11;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_58 = *(uint128_t *)(v1->f0x0_64 + (a2 & 0x1ffff) * v1->f0x8_32 + 112);
    sub_144dc3790(&local_58, &local_78);
    local_68 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_68, &local_88);
    if (a3 == NULL) {
        v2 = 0;
    } else {
        VCALL(a3, 4)(a3, &local_48,   &v1);
        v2 = local_48;
    }
    v3 = v_fsub32x4(v2, local_78);
    v4 = v_fsub32x4(v2, local_88);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (as_f32((uint32_t)v10) >= as_f32((uint32_t)v9)) {
        v11 = 1;
    } else {
        v12 = v_shuffle32x4(v9, v10, 0, 4, -1, -1);
        v13 = v_fcmp_olt32x4(0, v12) & v_fsqrt32x4(v12);
        v11 = a4 > as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    }
    return v11;
}

void sub_143457590(struct class_146404350 *a1)
{
    struct s_14529f360_0 *v1;
    uint32_t v2, v5, v6;
    struct s_145224ba0_1 *v3;
    struct s_143457590_33 *v4;
    uint16_t v7;
    void *v8, *v11;
    uint64_t v9, v10;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    uint128_t local_8b8;
    uint8_t local_8a8[144];
    uint8_t local_818[766];
    uint64_t local_468;
    uint8_t local_460[32];
    uint8_t local_388[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    local_8b8 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_818))->ctor(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 1080)), &local_8b8);
    v2 = a1->f0x418_32;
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
    sub_1458ec230(((struct s_14040bf10_0 *)(local_818)), v3);
    *(uint64_u *)&local_460[24] = *(uint64_u *)&local_460[24] | 0x100000000002000;
    *(uint8_t *)&local_818[765] = 0;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_3();
    sub_1419e18f0(((struct class_14641c458 *)(local_388)), 5, ((struct s_1403f7a80_1 *)(local_818)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_8a8)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1576)), ((struct class_1461bf888 *)(local_8a8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    *(ptr_u *)local_818 = (void *)&g_1466e1680;
    v7 = *(uint16_u *)&local_460[18];
    if (v7 != 0) {
        v8 = *(ptr_u *)&local_460[8];
        v9 = (uint32_t)v7 << 3;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)v11));
            if (v12 != NULL) {
                sub_1450cb0e0(v12, v11);
            }
            v10 = v10 + 8;
            *(uint64_u *)v11 = 0;
        } while (v9 != v10);
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
    }
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
    if (v13 != NULL) {
        sub_1450cb0e0(v13, local_460);
    }
    *(uint64_u *)local_460 = 0;
    v14 = (struct s_1450cb0e0_0 *)local_468;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, &local_468);
    }
    return;
}

void sub_143457750(struct s_143457750_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5;

    if (a2 == a3) {
        return;
    }
    v1 = (int32_t)a1->f0x3c_32;
    v2 = ((char *)((void *)a1)) + (v1 << 2);
    if (v2 != a3) {
        v3 = a3;
        v4 = a2;
        do {
            v5 = ((char *)(v3)) + 4;
            *(uint32_u *)v4 = *(uint32_u *)v3;
            v3 = v5;
            v4 = ((char *)(v4)) + 4;
        } while (v3 != v2);
        v1 = a1->f0x3c_32;
    }
    a1->f0x3c_32 = (uint32_t)v1 - (uint32_t)(((uint64_t)a3 - (uint64_t)a2) >> 2);
    return;
}

int32_t sub_1434577a0(struct class_146404350 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v7, v11, v16, v20;
    struct s_1434577a0_32 *v5;
    struct s_1434577a0_33 *v6;
    struct s_1434577a0_34 *v8;
    struct s_1424b8a70_1 *v9;
    uint32_t v10, v12, v17, v23;
    uint8_t v13;
    struct s_1434564f0_1 *v14;
    void *v15, *v19, *v22;
    struct s_1434577a0_36 *v18;
    struct s_1434577a0_35 *v21;
    uint8_t local_b8[32];
    uint32_t local_98;
    uint8_t local_94[28];
    uint8_t local_78[56];

    *(uint8_t *)a2 = 0;
    v1 = ((uint64_t)(sub_144f3f020(*(uint32_u *)(a1->f0x10_64 + 156))));
    *(uint64_u *)&local_94[12] = v1;
    if (v1 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (__builtin_expect(!!((uint8_t)sub_1418125c0(a1, 1) != 0), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = sub_1418124f0(a1);
    v4 = sub_141621a30(a1->f0x418_32);
    v5 = (struct s_1434577a0_32 *)a1->f0x10_64;
    v6 = (struct s_1434577a0_33 *)sub_144f3e9a0(v5->f0x9c_32, 0, 0xffffffff);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = (struct s_1434577a0_34 *)v6->f0x1e0_64;
        if (((v8 != NULL) & (uint8_t)sub_1452fec40(v6->f0xd0_32, v8, 0)) != 1) {
            v7 = 0;
        } else {
            v9 = (struct s_1424b8a70_1 *)v8->f0x18_64;
            if (v9 == NULL) {
                v7 = 0;
            } else if ((uint32_t)sub_1424b8a70(v5, v9) != 1) {
                v7 = 0;
            } else {
                v7 = ((uint64_t)(sub_140a09cc0(((void *)(v6->f0x138_64)), v6->f0x140_16)));
            }
        }
    }
    v10 = (uint32_t)sub_14522cfb0(((struct s_1400016d0_33 *)(a1->f0x10_64)), local_78, 6);
    if (v10 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    *(ptr_u *)&local_94[20] = a2;
    *(uint32_u *)&local_94[4] = ((uint8_t)v3 | (uint8_t)v4) ^ 1;
    if ((uint8_t)v3 != 0) {
        v11 = 1;
        v2 = 0;
        v12 = 0;
        v13 = 1;
        for (;;) {
            v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_b8 + (v11 << 3) + 56)));
            if (v14 == NULL) goto continue_b17;
            if (__builtin_expect(!!((uint8_t)sub_1434564f0(a1, v14) == 0), 1)) {
                v15 = *(ptr_u *)sub_1452fb970(((struct s_140c39010_0 *)(*(uint64_u *)&local_94[12])), v14);
                sub_140c39280(v15, local_94);
                if ((uint8_t)sub_141347610(*(uint32_u *)local_94) != 0) {
                    *(uint8_t *)*(uint64_u *)&local_94[20] = 1;
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v13);
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                sub_140c39280(v15, &local_98);
                if (__builtin_expect(!!((uint8_t)sub_140087aa0(local_98) != 0), 1)) {
                    if (__builtin_expect(!!(v12 >= *(uint32_u *)&local_94[4]), 1)) {
                        *(uint8_t *)*(uint64_u *)&local_94[20] = 1;
                        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v13);
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                    v12 = 1;
                }
            } else {
                v2 = (v2 & 0xffffffffffffff00) | 1;
            }
        continue_b17:
            if (__builtin_expect(!!(v11 != v10), 0)) {
                v13 = v11 < v10;
                v11 = v11 + 1;
            } else {
                break;
            }
        }
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)v4 == 0) {
        v16 = 1;
        v2 = 0;
        v17 = 0;
        v13 = 1;
        for (;;) {
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_b8 + (v16 << 3) + 56)));
            if (v18 == NULL) goto continue_b41;
            if ((uint8_t)sub_1434564f0(a1, v18) == 0) {
                if ((v18->f0xed_8 & 1) == 0) goto continue_b41;
                v19 = *(ptr_u *)sub_1452fb970(((struct s_140c39010_0 *)(*(uint64_u *)&local_94[12])), v18);
                sub_140c39280(v19, local_94);
                if ((uint8_t)sub_141347610(*(uint32_u *)local_94) != 0) {
                    *(uint8_t *)*(uint64_u *)&local_94[20] = 1;
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v13);
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                sub_140c39280(v19, &local_98);
                if ((uint8_t)sub_140087aa0(local_98) != 0) {
                    if (__builtin_expect(!!(v17 >= *(uint32_u *)&local_94[4]), 1)) {
                        *(uint8_t *)*(uint64_u *)&local_94[20] = 1;
                        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v13);
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                    v17 = 1;
                }
            } else {
                v2 = (v2 & 0xffffffffffffff00) | 1;
            }
        continue_b41:
            if (v16 != v10) {
                v13 = v16 < v10;
                v16 = v16 + 1;
            } else {
                break;
            }
        }
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    *(uint32_u *)&local_94[8] = 0;
    v20 = 1;
    v2 = 0;
    v13 = 1;
    for (;;) {
        v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_b8 + (v20 << 3) + 56)));
        if (v21 == NULL) goto continue_b31;
        if (__builtin_expect(!!((uint8_t)sub_1434564f0(a1, v21) == 0), 1)) {
            if ((v21->f0xed_8 & 1) == 0 && (uint64_t)v21 == v7) goto continue_b31;
            v22 = *(ptr_u *)sub_1452fb970(((struct s_140c39010_0 *)(*(uint64_u *)&local_94[12])), v21);
            sub_140c39280(v22, local_94);
            if ((uint8_t)sub_141347610(*(uint32_u *)local_94) != 0) {
                *(uint8_t *)*(uint64_u *)&local_94[20] = 1;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v13);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            sub_140c39280(v22, &local_98);
            if ((uint8_t)sub_140087aa0(local_98) != 0) {
                v23 = *(uint32_u *)&local_94[8];
                *(uint32_u *)&local_94[8] = 1;
                if (v23 >= *(uint32_u *)&local_94[4]) {
                    *(uint8_t *)*(uint64_u *)&local_94[20] = 1;
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v13);
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        } else {
            v2 = (v2 & 0xffffffffffffff00) | 1;
        }
    continue_b31:
        if (v20 != v10) {
            v13 = v20 < v10;
            v20 = v20 + 1;
        } else {
            break;
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_143457b00(struct s_143457b00_0 *a1)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;

    v1 = ((char *)((void *)a1)) + 1552;
    v2 = *(uint128_t *)v1;
    *(uint128_t *)v1 = v_shuffle32x4(v2 | 4, v2 & u128(0xfffffffffffffffb, 0xfffffffffffffffb), 0, 1, 6, 7);
    v3 = a1->f0x608_64;
    if (((uint8_t)v3 & 4) == 0) {
        a1->f0x608_64 = v3 | 4;
    }
    return;
}

uint64_t sub_143457b50(struct s_143457b50_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x608_64;
    v2 = a1->f0x610_64;
    v3 = a1->f0x618_64 & 0xffffffbfffffff7f;
    if ((int8_t)v1 >= 0) {
        v1 = v1 | 0x80;
        a1->f0x608_64 = v1;
    }
    a1->f0x618_64 = v3 | 0x4000000000;
    a1->f0x610_64 = (v2 & 0xffffffbfffffff7f) | 0x80;
    if ((v1 >> 38) & 1) {
        a1->f0x608_64 = v1 & 0xffffffbfffffffff;
    }
    v4 = a1->f0x5f0_64;
    if ((v4 >> 32) & 1) {
        v4 = v4 & 0xfffffffeffffffff;
        a1->f0x5f0_64 = v4;
    }
    return v4;
}

uint64_t sub_143457be0(struct s_143457be0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x608_64;
    v2 = a1->f0x610_64;
    v3 = a1->f0x618_64 & 0xffffffbffffffbff;
    if (!((v1 >> 10) & 1)) {
        v1 = v1 | 0x400;
        a1->f0x608_64 = v1;
    }
    a1->f0x618_64 = v3 | 0x4000000000;
    a1->f0x610_64 = (v2 & 0xffffffbffffffbff) | 0x400;
    if ((v1 >> 38) & 1) {
        a1->f0x608_64 = v1 & 0xffffffbfffffffff;
    }
    v4 = a1->f0x5f0_64;
    if ((uint8_t)((uint32_t)(v4 >> 32) & 1) != a2) {
        v4 = v4 & 0xfffffffeffffffff;
        a1->f0x5f0_64 = (a2 != 0 ? (uint64_t)0x100000000 : 0) | v4;
    }
    return v4;
}

void sub_143457c90(struct s_143457c90_0 *a1)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;

    v1 = ((char *)((void *)a1)) + 1552;
    v2 = *(uint128_t *)v1;
    *(uint128_t *)v1 = v_shuffle32x4(v2 & 0xffffffffffffff7f, v2 | u128(0x80, 0x80), 0, 1, 6, 7);
    v3 = a1->f0x608_64;
    if ((int8_t)v3 <= -1) {
        a1->f0x608_64 = v3 & 0xffffffffffffff7f;
    }
    sub_143454b60(((struct class_146404350 *)(a1)), 0); return;
}

void sub_143457cf0(struct s_143457cf0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x608_64;
    v2 = a1->f0x610_64;
    v3 = a1->f0x618_64 & 0xffffffbffffffb7f;
    if (!((v1 >> 38) & 1)) {
        v1 = v1 | 0x4000000000;
        a1->f0x608_64 = v1;
    }
    a1->f0x618_64 = v3 | 0x480;
    a1->f0x610_64 = (v2 & 0xffffffbffffffb7f) | 0x4000000000;
    if (((uint32_t)v1 & 0x480) == 0) {
        ((void (*)(FD_ANYARGS))sub_143457390)(a1, a2, 0, 127); return;
    }
    a1->f0x608_64 = v1 & 0xfffffffffffffb7f;
    ((void (*)(FD_ANYARGS))sub_143457390)(a1, a2, 0, 127); return;
}

uint64_t sub_143457d70(struct s_143457d70_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4;

    sub_143457e80(a1);
    sub_143457b00(a1);
    v1 = a1->f0x5f0_64;
    if ((v1 >> 34) & 1) {
        v1 = v1 & 0xfffffffbffffffff;
        a1->f0x5f0_64 = v1;
    }
    v2 = a1->f0x610_64;
    v3 = a1->f0x608_64;
    a1->f0x610_64 = v2 | 0x8000000000;
    v4 = a1->f0x618_64;
    a1->f0x618_64 = v4 & 0xffffff7fffffffff;
    if (!((v3 >> 39) & 1)) {
        v3 = v3 | 0x8000000000;
        a1->f0x608_64 = v3;
    }
    if (a2 != 0) {
        a1->f0x610_64 = v2 | 0x18000000000;
        a1->f0x618_64 = v4 & 0xfffffe7fffffffff;
        if (!((v3 >> 40) & 1)) {
            a1->f0x608_64 = v3 | 0x10000000000;
        }
    }
    if ((uint8_t)((uint32_t)(v1 >> 32) & 1) != a3) {
        v1 = v1 & 0xfffffffeffffffff;
        a1->f0x5f0_64 = (a3 != 0 ? (uint64_t)0x100000000 : 0) | v1;
    }
    return v1;
}

void sub_143457e80(struct s_143457e80_0 *a1)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;

    v1 = ((char *)((void *)a1)) + 1552;
    v2 = *(uint128_t *)v1;
    *(uint128_t *)v1 = v_shuffle32x4(v2 & 0xfffffffffffffb7f, v2 | u128(0x480, 0x480), 0, 1, 6, 7);
    v3 = a1->f0x608_64;
    if (((uint32_t)v3 & 0x480) != 0) {
        a1->f0x608_64 = v3 & 0xfffffffffffffb7f;
    }
    return;
}
