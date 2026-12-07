#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/control/control_14006fbc0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/script/script_1400c6bb0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f35a0.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f84c0.h"
#include "americas/src/sub_story/game/system/system_1400f85a0.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1401e5870.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb4c0.h"
#include "americas/src/sub_story/game/camera/camera_1403d5470.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/audio/audio_140454c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e40.h"
#include "americas/src/sub_story/game/task/ai_140577f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140646970.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/audio/audio_1407a4c20.h"
#include "americas/src/sub_story/game/camera/camera_1407e6c60.h"
#include "americas/src/sub_story/game/script/script_14080e010.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab7b0.h"
#include "americas/src/sub_story/game/camera/camera_140b70d80.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111b630.h"
#include "americas/src/sub_story/game/renderer/renderer_14111ba00.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/scene/scene_14132c240.h"
#include "americas/src/sub_story/game/scene/scene_14133d110.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/peds/peds_141430800.h"
#include "americas/src/sub_story/game/peds/peds_1414b37c0.h"
#include "americas/src/sub_story/game/control/control_1416138f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/renderer/renderer_141b25a60.h"
#include "americas/src/sub_story/game/scene/scene_141b398a0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/task/ai_14201dbe0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/camera/camera_1433d5740.h"
#include "americas/src/sub_story/game/task/ai_1433d6ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433de270.h"
#include "americas/src/sub_story/game/audio/audio_14439df40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56510.h"
#include "americas/src/sub_story/game/scene/scene_144f83050.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145270a40.h"
#include "americas/src/sub_story/game/audio/audio_1452c64c0.h"
#include "americas/src/sub_story/game/system/system_1452e4ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145344470.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/network/network_1455c7750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/network/network_1458925a0.h"
#include "americas/src/sub_story/game/stats/stats_1459c99b0.h"
#include "americas/src/sub_story/game/task/ai_145edc1c0.h"

void sub_1433e2b60(int32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4;
    void *v5;

    if (a1 < 1) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = (uint32_t)a1;
    v3 = (v2 << 2) + (v2 << 3);
    v4 = 0;
    do {
        v5 = a2 + v4;
        v6 = *(uint32_u *)(v5 + 4);
        if (v6 != 0) {
            if ((uint8_t)sub_144f56670(a4, *(uint8_t *)v5, *(uint8_t *)(v5 + 1)) != 0) {
                v1 = v6;
                *(uint32_u *)a3 = v1;
                return;
            }
        }
        v4 = v4 + 12;
    } while (v3 != v4);
    v1 = 0;
    *(uint32_u *)a3 = v1;
    return;
}

int32_t sub_1433e2bc0(uint64_t a1)
{
    uint32_t v1;

    if ((uint32_t)a1 == 76) {
        return 0;
    }
    v1 = a1 - 47;
    if (v1 > 3) {
        if ((uint32_t)a1 != 23) {
            return 60;
        }
        return 57;
    }
    switch ((uint64_t)v1) {
    case 0:
        return 152;
    case 1:
        return 153;
    case 2:
        return 154;
    case 3:
        return 155;
    default:
        __unreachable();
    }
}

int32_t sub_1433e2c10(uint16_t a1)
{
    struct s_1433e2c10_32 *v1;
    uint32_t v2, v3;

    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = a1;
    v3 = v1->f0xc_32;
    if (v3 <= v2) {
        if (__builtin_expect(!!(v1->f0x9c_32 + v3 > v2), 0)) {
            return 0;
        }
    }
    return sub_1433e2c60(sub_144f1ba00(v3, v1->f0x10_64, a1));
}

int8_t sub_1433e2c60(void *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = VCALL(a1, 1)(a1, 0xc9362768);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_1433e2c90(void *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x9b538d77)   != 0), 0)) {
        v1 = 392;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x6b356e40)   == 0) {
            return 0;
        }
        v1 = 216;
    }
    return *(uint64_u *)(a1 + v1);
}

int8_t sub_1433e2ce0(struct s_1433e2ce0_0 *a1)
{
    uint64_t v1;
    uint32_t local_14;

    sub_140b70f40(a1, &local_14);
    if (local_14 != 0) {
        if ((uint32_t)sub_1433d72c0(a1) == 0) {
            if ((uint8_t)sub_1406dfbd0(a1, a1->f0x4c_16) == 0) {
                v1 = sub_1400c6bb0(a1->f0x10_64);
                return (uint8_t)v1 ^ 1;
            }
        }
    }
    return 0;
}

void sub_1433e2d30(struct s_1433e2d30_0 *a1)
{
    uint32_t v1, v34, v36, v37;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    struct s_1433e2d30_32 *v9;
    struct s_1458925a0_0 *v35;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[64];
    uint8_t local_d8[64];
    uint8_t local_98[64];

    sub_140b70f40(a1, &local_17c);
    v1 = local_17c;
    if (v1 != 0 && v1 != 0xa7548a2) {
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_98 = 0x3f800000;
        *(uint32_u *)&local_98[20] = 0x3f800000;
        sub_1404bf5f0(a1, local_98);
        *(v256_u *)local_d8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_d8 = 0x3f800000;
        *(uint32_u *)&local_d8[20] = 0x3f800000;
        *(uint32_u *)&local_d8[40] = 0x3f800000;
        sub_140454c40(a1, local_d8);
        v2 = *(uint128_t *)local_d8;
        v3 = *(uint32_u *)local_98;
        v4 = *(uint128_t *)&local_d8[16];
        v5 = *(uint32_u *)&local_98[4];
        v6 = *(uint128_t *)&local_d8[32];
        v7 = *(uint32_u *)&local_98[8];
        v8 = *(uint32_u *)&local_98[24];
        v9 = *(ptr_u *)&g_14ab7f648;
        v10 = *(uint32_u *)&local_98[16];
        v11 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
        v12 = *(uint32_u *)&local_98[20];
        v13 = *(uint32_u *)&local_98[48];
        v14 = *(uint32_u *)&local_98[52];
        v15 = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
        v16 = *(uint32_u *)&local_98[56];
        v17 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
        v18 = v_fmuladd32x4(v6, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&local_d8[48])));
        v19 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
        v20 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), v19));
        v21 = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v17));
        v22 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        *(uint128_t *)local_118 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v21);
        *(uint128_t *)&local_118[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v15);
        *(uint128_t *)&local_118[32] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v20);
        *(uint128_t *)&local_118[48] = v18;
        v34 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v35 = *(ptr_u *)&g_14ab56d70;
        v36 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
        v37 = a1->f0x54_16;
        *(ptr_u *)local_138 = &local_180;
        *(ptr_u *)&local_138[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_138[8] = (void *)sub_140004380;
        *(v256_u *)local_178 = v256(0, 0, 0, 0);
        local_180 = v1;
        *(ptr_u *)&local_138[24] = (void *)sub_140004380;
        local_184 = v36;
        *(ptr_u *)local_158 = &local_184;
        *(ptr_u *)&local_158[8] = (void *)sub_1433e3040;
        *(ptr_u *)&local_158[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_158[24] = (void *)sub_140004380;
        sub_1427ac990(v35, v1, local_118, 22, 0, 0, local_158, local_138, local_178, 0, 0, (uint8_t)(v37 >> 15));
    }
    return;
}

void sub_1433e3040(void *a1, uint64_t a2, struct s_1433e3050_0 *a3)
{
    sub_1433e3050(a3, *(uint32_u *)a1); return;
}

void sub_1433e3050(struct s_1433e3050_0 *a1, uint32_t a2)
{
    struct s_1433e3050_32 *v1;
    uint32_t v2, v3, v4, v10;
    void *v5, *v7, *v9;
    uint64_t v6;
    struct s_1433e3050_33 *v8;
    struct s_140a22250_0 *v11;
    uint8_t local_30[16];

    if (__builtin_expect(!!(a2 == 0x1ffff), 1)) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab7f648;
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a2 ^ v3) > 0x1ffff) {
        return;
    }
    v4 = v1->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v2 * v1->f0x8_32;
    *(uint32_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = 0;
    v7 = v5 + v6;
    sub_1453b7790(local_30);
    sub_1453b78a0(v7, a1, 4);
    v8 = (struct s_1433e3050_33 *)sub_145edc1c0(v7);
    if (v8 != NULL) {
        if ((v8->f0x24_8 & 1) != 0) {
            v9 = (void *)sub_1450bb780(a1->f0x9c_32);
            if (v9 != NULL) {
                VCALL(v9, 48)(v9, *(uint8_t *)&g_149fedda8);
                VCALL(v9, 59)(v9, 1, 0, 0);
            }
        }
        if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
            if ((v8->f0x24_8 & 2) != 0) {
                sub_141430390(a1, 1, 1, 0);
            }
            v10 = v8->f0x20_32;
            if (v10 != 0) {
                sub_141b398a0(a1, 2, v10, 1);
            }
            if ((v8->f0x24_8 & 8) != 0) {
                sub_141430800(a1, 33, 1, 0);
            }
        }
    }
    v11 = (struct s_140a22250_0 *)sub_140f5f150(a1->f0x9c_32);
    if (v11 != NULL) {
        sub_140a22250(v11, *(uint64_u *)(v7 + 16));
    }
    while (*(uint32_u *)local_30 != 0) {
        sub_1453b77c0(local_30);
    }
    return;
}

int8_t sub_1433e31c0(struct s_1433e31c0_0 *a1)
{
    uint32_t v1;
    struct s_1433e31c0_32 *v2;
    struct s_1433e31c0_33 *v3;
    uint64_t v4;
    uint32_t local_14;

    sub_140b70f40(a1, &local_14);
    v1 = local_14;
    if ((uint8_t)sub_14080e010(v1, 1) == 0) {
        return 0;
    }
    if (sub_14439df40(v1) == 0) {
        return 0;
    }
    v2 = (struct s_1433e31c0_32 *)sub_144f92180(((uint64_t)v1 & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
    if (v2 != NULL) {
        v3 = (struct s_1433e31c0_33 *)sub_144eb0080(v2->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_14080e010(v3->f0x50_32, 1) != 0) {
                return 0;
            }
        }
        v4 = sub_1406dfbd0(a1, a1->f0x4c_16);
        return (uint8_t)v4 ^ 1;
    }
    return 0;
}

void sub_1433e3240(struct s_1433e3240_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    struct s_1433e3240_32 *v5;
    uint32_t local_14;

    sub_140b70f40(a1, &local_14);
    v1 = local_14;
    v2 = sub_14439df40(v1);
    if (v2 == 0) {
        return;
    }
    v3 = sub_144f92180(((uint64_t)v1 & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
    v4 = *(uint64_u *)&g_14ab5d000;
    if (v3 == 0) {
        v5 = (struct s_1433e3240_32 *)sub_1433e32c0(v4, v2, a1, __noarg);
    } else {
        v5 = (struct s_1433e3240_32 *)sub_14111b630(v4, v2, v3, 2, 0);
    }
    if (v5 != NULL) {
        v5->f0x6a_8 = 1;
    }
    return;
}

struct s_1433e3300_1 *sub_1433e32c0(struct s_1433e3300_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1433e3300_1 *v1;

    v1 = (struct s_1433e3300_1 *)sub_14111ba00(a1, a2, a3, 4, 2, 0);
    if (v1 != NULL) {
        sub_1433e3300(a1, v1);
    }
    return v1;
}

void sub_1433e3300(struct s_1433e3300_0 *a1, struct s_1433e3300_1 *a2)
{
    uint128_t v1;
    struct s_1433e3300_32 *v2;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[32];

    local_58 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    local_68 = u128(0xff800000ff800000, 0xff800000ff800000);
    sub_14111b990(a2->f0x14_32, a2->f0x18_64, &local_58, &local_68);
    v1 = local_68;
    *(uint128_t *)local_48 = local_58;
    *(uint128_t *)&local_48[16] = v1;
    sub_140004b40(&g_14875e4d0);
    v2 = (struct s_1433e3300_32 *)sub_14111b870(a1->f0x38_64, local_48, a2);
    if (v2 != NULL) {
        v2->f0x37_8 = v2->f0x37_8 | 0x10;
        a2->f0x58_64 = (uint64_t)v2;
    }
    sub_144d9dab0(&g_14875e4d0); return;
}

void sub_1433e33a0(struct s_1433e33a0_0 *a1, float a2)
{
    a1->f0x3c_32 = as_u32(a2);
    return;
}

uint64_t sub_1433e33b0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    return sub_1433e33f0(a1, a2, a3, 2, (uint8_t)a4, a5);
}

uint64_t sub_1433e33e0(struct s_14133d200_1 *a1, uint64_t a2, uint64_t a3)
{
    return sub_14133d120(a1, a2, (a3 & 0xffffffffffffff00) | 2, (uint8_t)a3);
}

void *sub_1433e33f0(void *a1, struct s_144f83050_0 *a2, void *a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = a5;
    v2 = (void *)a6;
    v3 = (uint32_t)sub_144f83050(a2);
    if (v3 == 0) {
        v4 = (void *)sub_1452e4ee0(a2, a3, a4, v1, v2);
        if (v4 != NULL) {
            sub_1452c64c0(a1, v4);
            return v4;
        }
    } else {
        *(uint32_u *)v2 = v3;
    }
    return NULL;
}

void sub_1433e3460(struct s_1433e3460_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v5, v8, v10, v18, v23, v24, v25, v28, v33, v35, v37, v39, v41, v42, v44, v45, v46,
        v49, v53;
    uint64_t v2, v7, v13, v14, v15, v16, v19, v26, v27, v32, v36, v43, v47, v48, v51, v54;
    struct s_1433e3460_34 *v4;
    struct s_1433e3790_0 *v6;
    struct s_1433e3460_32 *v9;
    void *v11, *v20;
    struct s_1433e3460_33 *v12;
    bool v17, v29, v34, v50;
    struct s_1433e37c0_0 *v21;
    struct s_1433e3460_35 *v22;
    int32_t v30, v31;
    struct s_1433e3460_36 *v38;
    struct s_1433e3460_37 *v40;
    struct s_1433e3460_38 *v52;

    v1 = a1->f0x48_32;
    if ((uint32_t)a2 == -1) {
        if (__builtin_expect(!!(v1 == 0), 1)) {
            return;
        }
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)((void *)a1 + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) == 0x98000) break;
            v2 = v2 + 1;
            if (v1 == v2) {
                return;
            }
        }
        v4 = *(ptr_u *)&g_14ab7f728;
        v5 = v3 & 0x7fff;
        if (__builtin_expect(!!((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0), 1)) {
            return;
        }
        v6 = (struct s_1433e3790_0 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
    } else {
        if (v1 != 0) {
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)((void *)a1 + (v7 << 2) + 40);
                if ((v8 & 0x3f8000) == 0x98000) break;
                v7 = v7 + 1;
                if (v1 == v7) goto L_b7;
            }
            v9 = *(ptr_u *)&g_14ab7f728;
            v10 = v8 & 0x7fff;
            v11 = (void *)v9->f0x0_64;
            if (((v11 == NULL) | ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & v9->f0x30_32) != 0)) == 0) {
                v6 = v11 + v10 * v9->f0x8_32;
                if (v6 == NULL) {
                    return;
                }
                sub_1433e3790(v6, a2); return;
            }
        }
    L_b7:
        v12 = *(ptr_u *)&g_14875e310;
        if (v12->f0xc_32 != v12->f0x10_32) {
            v13 = v12->f0x20_64;
            for (;;) {
                if ((uint32_t)v13 != 0x7ffe) goto continue_1433e3565;
                __trap("bp");
            continue_1433e3565:
                v14 = (uint64_t)(uint32_t)v13 << 2;
                v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x7fff) | (v13 & 0xffffffff00000000);
                v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
                v17 = v13 == v16;
                if (v13 != v16) {
                    v13 = v17 ? v13 : v16;
                } else {
                    v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                    v19 = v12->f0x28_64 + v14;
                    *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
                    v20 = (void *)v12->f0x0_64;
                    if (v20 == NULL) {
                        __trap("bp");
                    }
                    a2 = (uint32_t)a2;
                    v21 = v20 + v12->f0x8_32 * (uint32_t)v13;
                    if (v12->f0x18_64 != 0) {
                        sub_14004c030(v12, v21);
                    }
                    sub_1433e37c0(v21);
                    v22 = *(ptr_u *)&g_14875e310;
                    v23 = ((uint64_t)v21 - v22->f0x0_64) / v22->f0x8_32;
                    v24 = a1->f0x48_32;
                    v25 = ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)(v23 & 0x7fff) << 2)) << 7) & 0xffc00000) | v23 | 0x98000;
                    if (v24 != 0) {
                        v26 = 0;
                        do {
                            v27 = (uint64_t)a1 + (v26 << 2) + 40;
                            v28 = atomic_cas32(v27, 0xffffffff, v25);
                            v29 = v28 == -1;
                            if (v29) goto break_b30;
                            v26 = v26 + 1;
                        } while (v24 != v26);
                    }
                    for (;;) {
                        v30 = atomic_add32((uint64_t)&a1->f0x48_32, 1);
                        v31 = v30 + 1;
                        if (v31 > 8) {
                            __trap("bp");
                        }
                        v32 = (uint64_t)a1 + ((int64_t)v30 << 2) + 40;
                        v33 = atomic_cas32(v32, 0xffffffff, v25);
                        v34 = v33 == -1;
                        if (v34) goto break_b30;
                    }
                }
            }
        } else {
            v21 = NULL;
        }
    break_b30:
        v35 = a1->f0x48_32;
        if (v35 == 0) {
            v6 = NULL;
        } else {
            v36 = 0;
            for (;;) {
                v37 = *(uint32_u *)((void *)a1 + (v36 << 2) + 40);
                if ((v37 & 0x3f8000) == 0x98000) break;
                v36 = v36 + 1;
                if (v35 == v36) {
                    v6 = NULL;
                    goto L_b36;
                }
            }
            v38 = *(ptr_u *)&g_14ab7f728;
            v39 = v37 & 0x7fff;
            v6 = (struct s_1433e3790_0 *)((~*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) & v38->f0x30_32) == 0 ? v39 * v38->f0x8_32 + v38->f0x0_64 : 0);
        }
    L_b36:
        if ((void *)v6 == v21) {
            if (__builtin_expect(!!(v6 == NULL), 1)) {
                return;
            }
            sub_1433e3790(v6, a2); return;
        }
        v40 = *(ptr_u *)&g_14875e310;
        v41 = ((uint64_t)v21 - v40->f0x0_64) / v40->f0x8_32;
        v42 = v41 & 0x7fff;
        v43 = (uint64_t)v42 << 2;
        v44 = *(uint32_u *)(v40->f0x28_64 + v43);
        v45 = a1->f0x48_32;
        if (v45 == 0) {
            a2 = (uint32_t)a2;
            if (v6 == NULL) {
                return;
            }
            sub_1433e3790(v6, a2); return;
        }
        v46 = ((v44 << 7) & 0xffc00000) | v41 | 0x98000;
        v47 = 0;
        for (;;) {
            v48 = (uint64_t)a1 + (v47 << 2) + 40;
            v49 = atomic_cas32(v48, v46, 0xffffffff);
            v50 = v46 == v49;
            if (v50) break;
            v47 = v47 + 1;
            if (v45 == v47) {
                a2 = (uint32_t)a2;
                if (v6 == NULL) {
                    return;
                }
                sub_1433e3790(v6, a2); return;
            }
        }
        v51 = (v46 >> 12) & 0x3f8;
        v52 = *(ptr_u *)(g_14ab7f690 + v51);
        v53 = ~*(uint32_u *)(v52->f0x28_64 + v43) & v52->f0x30_32;
        v54 = v42 * v52->f0x8_32 + v52->f0x0_64;
        ((fn_t)*(uint64_u *)(g_14ab7f810 + v51))(v53 == 0 ? v54 : 0, v53, v51, v54);
        a2 = (uint32_t)a2;
    }
    if (v6 == NULL) {
        return;
    }
    sub_1433e3790(v6, a2); return;
}

void sub_1433e3790(struct s_1433e3790_0 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->f0x0_32 = a2;
    if (a2 != -1) {
        v1 = sub_144ee58e0(a2);
        if (v1 != 0) {
            a1->f0x10_64 = *(uint64_u *)v1;
        }
    }
    return;
}

struct s_1433e37c0_0 *sub_1433e37c0(struct s_1433e37c0_0 *a1)
{
    a1->f0x0_64 = 0xffffffff;
    a1->f0x8_32 = 0xffffffff;
    a1->f0x10_64 = 0;
    a1->f0x18_8 = 0;
    return a1;
}

void sub_1433e37e0(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 4);
    v2 = *(uint32_u *)&g_14875c09c;
    v3 = *(ptr_u *)&g_14875c0a0;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 4);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14875c0a0 = v1;
    *(uint32_u *)&g_14875c098 = a1;
    return;
}

void sub_1433e3840(struct s_1433e3840_0 *a1)
{
    struct s_1433e3840_33 *v1;
    struct s_1433e3840_34 *v2;
    uint16_t v3;
    uint32_t v4, v6, v10, v15, v16;
    uint64_t v5, v8, v9, v11, v12, v14;
    int32_t v7;
    struct s_1433e3840_37 *v13;
    uint32_t local_19c;
    uint8_t local_198[16];
    uint8_t local_188[260];

    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = (struct s_1433e3840_34 *)a1->f0x0_64;
    v3 = v2->f0x4c_16;
    v4 = v1->f0xc_32;
    v5 = v3 - v4;
    if (v3 < v4 || v4 + v1->f0x9c_32 <= v3) {
        v6 = 1;
    } else {
        v7 = *(uint32_u *)(*(uint64_u *)(v1->f0xa0_64 + (v5 << 3)) + 12);
        if (v7 < 1) {
            return;
        }
        v6 = v7;
    }
    v8 = 12;
    v9 = v6;
    do {
        v10 = v1->f0xc_32;
        v11 = v3 - v10;
        if (v3 < v10 || v1->f0x9c_32 + v10 <= v3) {
            v12 = v3;
        } else {
            v12 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0xa0_64 + (v11 << 3)) + 16) + v8);
        }
        v13 = (struct s_1433e3840_37 *)sub_144f1ba00(v10, v1->f0x10_64, v12);
        if (v13 == NULL) goto continue_b10;
        v14 = VCALL(v13, 1)(v13, 0xa8d9022d, v12);
        v1 = *(ptr_u *)&g_14ab83d78;
        if ((uint8_t)v14 == 0) goto continue_b10;
        if (!(v13->f0xf8_f32 > 0.0f)) goto continue_b10;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = v13->f0x100_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v15 = v13->f0x100_32;
        }
        local_19c = v15;
        sub_141b8fd10(local_188, v13->f0xfc_32, &local_19c);
        sub_144f92060(v2, local_198);
        sub_140f709f0(local_188, local_198);
        v16 = v13->f0xf8_32;
        *(uint32_u *)&local_188[24] = v16;
        if (v13->f0xfc_32 == 16) {
            *(uint32_u *)&local_188[252] = v16;
            *(uint32_u *)&local_188[256] = v16;
        }
        a1->f0x8_32 = (uint32_t)sub_141b8fde0(local_188);
        return;
    continue_b10:
        v8 = v8 + 24;
        v9 = v9 - 1;
    } while (v9 != 0);
    return;
}

void sub_1433e3a10(struct s_1433e3a10_0 *a1, struct s_1433e3a10_1 *a2, uint64_t a3)
{
    uint32_t v1, v11, v14, v17;
    void *v2, *v13, *v16, *v19;
    uint64_t v3, v6, v7, v8, v9, v12, v15, v18;
    struct s_1433e3a10_32 *v4;
    struct s_1433e3a10_33 *v5;
    bool v10;

    v1 = a1->f0x54_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x58_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4->f0x0_64 == a3) goto L_b13;
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v5 = *(ptr_u *)&g_14875e8e0;
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0xfffffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0xffffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (__builtin_expect(!!(v6 == v9), 0)) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v4 = v13 + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v4);
            }
            *(v256_u *)v4 = v256(0, 0, 0, 0);
            *(v256_u *)&v4->f0x10_64 = v256(0, 0, 0, 0);
            *(uint32_u *)((void *)v4 + 8) = 0x1ffff;
            *(uint128_u *)&v4->f0x18_32 = 0;
            v14 = a1->f0x54_32;
            if (__builtin_expect(!!(v14 == a1->f0x50_32), 0)) {
                sub_145791040((void *)a1 + 80, (v14 > 1 ? v14 >> 1 : 1) + v14);
                v15 = a1->f0x54_32;
            } else {
                v15 = v14;
            }
            v16 = (void *)a1->f0x58_64;
            a1->f0x54_32 = v15 + 1;
            *(ptr_u *)(v16 + ((uint64_t)(uint32_t)v15 << 3)) = v4;
            v4->f0x0_64 = a3;
            *(uint32_u *)((void *)v4 + 40) = 0xffffffff;
            goto L_b13;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
L_b13:
    v17 = v4->f0x1c_32;
    if (__builtin_expect(!!(v17 == v4->f0x18_32), 0)) {
        sub_145791040((void *)v4 + 24, (v17 > 1 ? v17 >> 1 : 1) + v17);
        v18 = v4->f0x1c_32;
    } else {
        v18 = v17;
    }
    v19 = (void *)v4->f0x20_64;
    v4->f0x1c_32 = v18 + 1;
    *(ptr_u *)(v19 + ((uint64_t)(uint32_t)v18 << 3)) = a2;
    v4->f0x10_64 = 0;
    a2->f0x50_64 = (uint64_t)v4;
    return;
}

uint64_t sub_1433e3bd0(struct s_1433e3bd0_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1;
    uint64_t v2, v3;
    void *v4, *v5;
    uint128_t local_58;

    v1 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, *(uint128_u *)((void *)a1 + 48)) & v_fcmp_ole32x4(*(uint128_t *)((void *)a1 + 32), v1)) & 7) != 0) {
        return 0;
    }
    if (a1->f0xc_32 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)(a1->f0x10_64 + v2);
        v5 = *(ptr_u *)(v4 + 40);
        if (v5 == NULL) goto continue_b6;
        local_58 = *(uint128_t *)a3;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5, &local_58)   != 0 && *(uint32_u *)v4 == a2) {
            return (uint64_t)v4;
        }
    continue_b6:
        v3 = v3 + 1;
        v2 = v2 + 56;
    } while (v3 < a1->f0xc_32);
    return 0;
}

void sub_1433e3c80(struct s_1433e3c80_0 *a1, struct s_1433e3c80_1 *a2)
{
    uint128_t xmm0;
    uint64_t r8;
    uint128_t xmm1;
    uint128_t xmm2;
    uint128_t xmm3;
    uint8_t v1;
    struct s_1433e3c80_32 *v2;
    uint32_t v3, v4;

    if (__builtin_expect(!!(a2->f0x9c_32 == 0), 0)) {
        v1 = a1->f0x30_8;
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v1 & 0x1f) << 17) | v3;
        ((uint64_t (*)(FD_ANYARGS))sub_1404f9e40)(r8, ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000) | v4, r8, v4, xmm0, xmm1, xmm2, xmm3); return;
    }
    return;
}

void sub_1433e3ce0(struct s_140005d90_0 *a1, uint32_t a2, struct s_145026220_0 *a3, struct s_1433e3ce0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v15;
    void *v2, *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84;
    struct s_1433e3ce0_32 *v5;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = sub_1401b5a00(a1, a2);
    if (__builtin_expect(!!(((a3 == NULL) | ((uint32_t)v1 == -1)) == 0), 1)) {
        v2 = (void *)a5;
        v3 = (void *)a6;
        local_148 = 0;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0) {
            v4 = 0;
        } else {
            v5 = (struct s_1433e3ce0_32 *)sub_1403cb4c0(a4->f0x3c_8);
            sub_14001c6c0(a1, v5, a2, 0, 0x3f800000);
            local_128 = 0;
            v6 = *(uint128_t *)v2;
            v7 = *(uint128_t *)a4;
            v8 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
            v9 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
            v10 = v_fneg32x4(v9);
            v11 = v_fmuladd32x4(v10, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v8, v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
            v12 = v_fadd32x4(v11, v11);
            v13 = a4->f0xc_32;
            v14 = v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v8));
            local_138 = v_fadd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v6), v14);
            v15 = VCALL(v5, 1)(v5, v9, v14, v12);
            sub_1400f35a0(&local_128, (uint32_t)v15, &local_138);
            sub_144f15670(&local_148, v5, &local_128);
            v16 = local_148;
            v17 = *(uint128_t *)a4;
            v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
            v19 = v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7));
            v20 = v_fmuladd32x4(v19, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v18));
            v21 = v_fadd32x4(v20, v20);
            v22 = a4->f0xc_32;
            v23 = v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v18));
            VCALL(v5, 0)(v5, 1, v23, v21);
            v1 = (uint32_t)v1;
            v4 = v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v16), v23);
        }
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_118 = 0x3f800000;
        *(uint32_u *)&local_118[20] = 0x3f800000;
        *(uint32_u *)&local_118[40] = 0x3f800000;
        sub_145026220(a3, (uint32_t)v1, local_118);
        v24 = *(uint128_t *)a4;
        v25 = v_fadd32x4(v4, *(uint128_u *)((void *)a4 + 16));
        v26 = a4->f0xc_32;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = *(uint128_t *)&local_118[16];
        v29 = v_fadd32x4(v24, v24);
        v30 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
        v31 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
        v32 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
        v33 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
        v34 = v_fmuladd32x4(v_fneg32x4(v27), v33, v_fmul32x4(v30, v29));
        v35 = v_fmuladd32x4(v31, v29, v_fmul32x4(v32, v27));
        v36 = v_fmuladd32x4(v_fneg32x4(v33), v31, v_fneg32x4(v_fmuladd32x4(v30, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v37 = *(uint128_t *)local_118;
        v38 = *(uint128_t *)&local_118[32];
        v39 = (uint32_t)v36;
        v40 = (uint32_t)v34;
        v41 = v_fmuladd32x4(v38, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
        v42 = (uint32_t)v35;
        v43 = v_fmuladd32x4(v38, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
        v44 = v_fmuladd32x4(v38, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
        v45 = (uint32_t)v25;
        v46 = v_shuffle32x4(v_shuffle32x4(v41, v44, 2, 6, 3, 7), v_shuffle32x4(v43, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v47 = v_fmuladd32x4(v38, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmuladd32x4(v37, v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)&local_118[48])));
        v48 = v_shuffle32x4(v41, v44, 0, 4, 1, 5);
        v49 = v_shuffle32x4(v43, 0, 0, 4, 1, 5);
        v50 = v_shuffle32x4(v48, v49, 0, 4, 1, 5);
        v51 = v_shuffle32x4(v48, v49, 2, 6, 3, 7);
        v52 = v_fmuladd32x4(v46, v46, v_fmuladd32x4(v51, v51, v_fmul32x4(v50, v50)));
        v53 = rsqrtps(v52);
        v54 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v52, v_fmul32x4(v53, v53)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53);
        v55 = (uint32_t)v54;
        v56 = v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v41);
        v57 = v_fmul32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v43);
        v58 = v_fmul32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v44);
        v59 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v60 = v_shuffle32x4(v58, v_shuffle32x4(v56, v57, 0, 5, 2, 3), 4, 5, 2, 3);
        v61 = v_shuffle32x4(v_shuffle32x4(v56, v57, 4, 5, 2, 3), v58, 0, 5, 2, 3);
        v62 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v63 = v_shuffle32x4(v61, v61, 1, 2, 4, 4);
        v64 = v_fadd32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 6), v_shuffle32x4(v60, v60, 1, 2, 4, 5));
        v65 = v_fadd32x4(v64, v_shuffle32x4(v60, v60, 0, 1, 6, 4));
        v66 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v60, v64), v65, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v67 = rsqrtps(v66);
        v68 = v_shuffle32x4(v57, v57, 1, 1, 5, 5);
        v69 = v_shuffle32x4(v58, v58, 2, 2, 6, 6);
        v70 = v_shuffle32x4(v_shuffle32x4(v57, v58, 4, 5, 2, 3), v56, 2, 0, 5, 4);
        v71 = (uint32_t)v56;
        v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
        v73 = v_fadd32x4(v70, v63);
        v74 = v_fsub32x4(v70, v63);
        v75 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v76 = v_shuffle32x4(v73, v74, 4, 1, 2, 3);
        v77 = v_shuffle32x4(v73, v74, 0, 5, 2, 3);
        v78 = (uint32_t)v75;
        v79 = (uint32_t)v_fcmp_olt32x4(0, v65);
        v80 = v_select32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v75, v75, 3, 3, 7, 7), v_shuffle32x4(v74, v66, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v72, v69) & v_fcmp_olt32x4(v68, v69), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v73, v74, 1, 0, 6, 6), v66, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v72, v68), v_fmul32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v77, v77, 1, 2), v66, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v76, v76, 0, 2, 5, 4), v66, 4, 1, 2, 3)))));
        v81 = v_fmul32x4(v80, v80);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = rsqrtps(v83);
        *(uint128_t *)v3 = v_select32x4(v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)), 0), v_fmul32x4(v80, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84)), u128(0x3f80000000000000, 0x0));
        *(uint128_t *)(v3 + 16) = v47;
        *(uint64_u *)(v3 + 32) = 0x3f8000003f800000;
        *(uint64_u *)(v3 + 40) = 0x3f8000003f800000;
    }
    return;
}

int8_t sub_1433e4200(struct s_1433e4200_0 *a1, uint32_t a2, struct s_1433e3ce0_3 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t local_28;

    v1 = a1->f0x20_32;
    if (v1 == a2) {
        v2 = a1->f0x40_64;
        local_28 = *(uint128_t *)((void *)a1 + 48);
        sub_1433e3ce0(a1->f0x10_64, a2, a1->f0x18_64, a3, &local_28, v2);
    }
    return v1 == a2;
}

struct s_1433e3300_1 *sub_1433e4250(struct s_1433e3300_0 *a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    struct s_1433e3300_1 *v1;

    v1 = (struct s_1433e3300_1 *)sub_14111ba00(a1, a2, 0, 3, a3, a4);
    if (v1 != NULL) {
        sub_1433e3300(a1, v1);
    }
    return v1;
}

int32_t sub_1433e4290(struct s_1433e4290_0 *a1)
{
    uint8_t local_12;
    uint8_t local_11;

    if ((uint8_t)sub_144e8f2f0(a1, &g_1499fee50) != 0) {
        if (VCALL(a1, 82)(a1)   == 0) {
            return 0;
        }
    }
    local_11 = 0;
    local_12 = 0;
    if ((uint8_t)sub_1433e4820(a1, &local_11, &local_12) == 0) {
        return 0;
    }
    if (local_11 == 0) {
        if ((uint8_t)sub_1433e48b0(a1, local_12) == 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_1433e4300(struct s_140069300_0 *a1, struct s_140069300_1 *a2, void *a3)
{
    void *v1;
    struct s_1433e4300_32 *v2;
    uint32_t v3, v5;
    struct s_1433e4300_33 *v4;
    uint64_t v6, v8;
    struct s_1433e4300_34 *v7;
    uint8_t local_44[4];

    v1 = (void *)sub_144e3bfa0(a2);
    v2 = (struct s_1433e4300_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14999ea3c);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_1433e4300_33 *)v2->f0x18_64;
    v5 = 0;
    v6 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
    do {
        if ((int8_t)v4->f0x1c_8 < 0) goto continue_b10;
        if (__builtin_expect(!!((uint8_t)sub_1455c7750(v4->f0x8_32) != 0), 0)) {
            sub_1459c99b0(v4, a2);
        } else {
            v7 = (struct s_1433e4300_34 *)sub_141b25a60(a1, v4, a2, (__clobbered_r9 & 0xffffffffffffff00) | 17, local_44);
            if (v7 == NULL) goto continue_b10;
            if (*(uint8_t *)a3 == 0) {
                v8 = sub_1416138f0(v4);
                if ((uint8_t)sub_1407a4c20((uint32_t)v8) != 0) {
                    *(uint8_t *)a3 = 1;
                }
            }
            v7->f0x70_8 = v7->f0x70_8 | 2;
            v5 = v5 + 1;
        }
    continue_b10:
        v4 = (void *)v4 + 80;
        v6 = v6 - 80;
    } while (v6 != 0);
    return v5;
}

int32_t sub_1433e43e0(struct s_140069300_0 *a1, struct s_1433e43e0_1 *a2, uint32_t a3)
{
    void *v1, *v3, *v19;
    uint32_t v2, v13;
    struct s_1433e43e0_32 *v4;
    int32_t v5;
    uint64_t v6, v7, v8, v9, v16, v18;
    struct s_1433e43e0_33 *v10;
    bool v11;
    struct s_1433e43e0_34 *v12;
    uint8_t v14;
    struct s_1433e43e0_35 *v15;
    struct s_1433e43e0_36 *v17;
    struct s_1433e43e0_37 *v20;
    uint8_t local_44[4];

    v1 = (void *)a2->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1 + 16;
        v4 = (struct s_1433e43e0_32 *)sub_144e8f430(v3, *(uint32_u *)&g_14999eafc);
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v5 = v4->f0xc_32;
            if (v5 < 1) {
                v2 = 0;
            } else {
                if (v5 != 1) {
                    v6 = *(uint64_u *)&g_146df5b88;
                    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                    *(uint64_u *)&g_146df5b88 = v7;
                    v8 = ((uint64_t)f32_to_i32_trunc((float)v5 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v7 & 0x7fff)) << 2) + v4->f0x10_64;
                } else {
                    v8 = v4->f0x10_64;
                }
                v9 = sub_14439df40(*(uint32_u *)v8);
                if (v9 == 0) {
                    v2 = 0;
                } else {
                    v10 = (struct s_1433e43e0_33 *)sub_14111b630(*(uint64_u *)&g_14ab5d000, v9, a2, 15, 0);
                    if (v10 == NULL) {
                        v2 = 0;
                    } else {
                        v10->f0x6a_8 = 1;
                        v2 = v10->f0x14_32;
                    }
                }
            }
        }
        v11 = (int32_t)v2 > 0;
        v12 = (struct s_1433e43e0_34 *)sub_144e8f430(v3, *(uint32_u *)&g_14999ea7c);
        if (v12 == NULL) {
            if (a2->f0x30_8 == 2) {
                v2 = v2 + (uint32_t)sub_1433e45b0(a1, a2, (uint8_t)a3);
            }
        } else {
            v13 = v12->f0x14_32;
            if (v13 == 0) {
                return v2;
            }
            v14 = v11 | (uint8_t)a3;
            v15 = (struct s_1433e43e0_35 *)v12->f0x18_64;
            v16 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 6);
            do {
                v15->f0x0_64 = 0;
                if ((int8_t)v15->f0x1c_8 < 0) goto continue_b21;
                if ((uint8_t)sub_1455c7750(v15->f0x8_32) != 0 || (v14 != 0 && (v15->f0x1a_8 & 0x10) == 0)) goto continue_b21;
                v17 = *(ptr_u *)&g_14ab83d78;
                v18 = sub_1416138f0(v15);
                v19 = (void *)sub_144f1ba00(v17->f0xc_32, v17->f0x10_64, (uint16_t)v18);
                if (v19 != NULL) {
                    VCALL(v19, 1)(v19, 0x9b3abb7d);
                }
                v20 = (struct s_1433e43e0_37 *)sub_141b25a60(a1, v15, a2, (__clobbered_r9 & 0xffffffffffffff00) | 15, local_44);
                if (v20 != NULL) {
                    v20->f0x70_8 = v20->f0x70_8 | 2;
                    v2 = v2 + 1;
                }
            continue_b21:
                v15 = (void *)v15 + 80;
                v16 = v16 - 80;
            } while (v16 != 0);
        }
    }
    return v2;
}

int32_t sub_1433e45b0(struct s_140069300_0 *a1, struct s_1433e45b0_1 *a2, uint8_t a3)
{
    struct s_1433e45b0_32 *v1;
    uint32_t v2, v3, v6, v8, v10;
    struct s_1433e45b0_33 *v4;
    struct s_1433e45b0_34 *v5;
    struct s_1433e45b0_35 *v7;
    struct s_1433e45b0_36 *v9;
    uint64_t v11, v13;
    struct s_1433e45b0_37 *v12;
    void *v14;
    struct s_1433e45b0_38 *v15;
    uint8_t local_9c[4];
    uint64_t local_98;

    v1 = (struct s_1433e45b0_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x190_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_1433e45b0_33 *)sub_144eb0080(v3);
    if (v4 != NULL && v4->f0x60_8 != 0) {
        return 0;
    }
    v5 = (struct s_1433e45b0_34 *)sub_144eb34d0(v3);
    v6 = v1->f0x5c_32;
    if ((uint8_t)sub_144fc6490(v6) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144fc64b0(v6) == 0 && (v5 == NULL || v5->f0x108_32 == -1)), 0)) {
            return 0;
        }
    }
    v7 = (struct s_1433e45b0_35 *)sub_14439df40(v2);
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x2c_32;
    if (v8 == 0) {
        return 0;
    }
    v9 = (struct s_1433e45b0_36 *)v7->f0x30_64;
    v10 = 0;
    v11 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 6);
    do {
        if ((int8_t)v9->f0x1c_8 < 0 || (a3 != 0 && (v9->f0x1a_8 & 0x10) == 0)) goto continue_b19;
        sub_1433de270(&local_98);
        sub_145270a40(&local_98, v9);
        v12 = *(ptr_u *)&g_14ab83d78;
        local_98 = 0;
        v13 = sub_1416138f0(&local_98);
        v14 = (void *)sub_144f1ba00(v12->f0xc_32, v12->f0x10_64, (uint16_t)v13);
        if (v14 != NULL) {
            VCALL(v14, 1)(v14, 0x9b3abb7d);
        }
        v15 = (struct s_1433e45b0_38 *)sub_141b25a60(a1, &local_98, a2, (__clobbered_r9 & 0xffffffffffffff00) | 15, local_9c);
        if (v15 != NULL) {
            v15->f0x70_8 = v15->f0x70_8 | 2;
            v10 = v10 + 1;
        }
        sub_1416a9910(&local_98);
    continue_b19:
        v9 = (void *)v9 + 80;
        v11 = v11 - 80;
    } while (v11 != 0);
    return v10;
}

void *sub_1433e4730(struct s_145344470_0 *a1, struct s_144f83050_0 *a2, uint8_t a3, void *a4)
{
    struct s_1433e4730_32 *v1;
    void *v2, *v5;
    uint32_t v3, v6, v7;
    uint64_t v4, v8;
    uint128_t local_38;

    local_38 = *(uint128_t *)((void *)a2 + 48);
    v1 = (struct s_1433e4730_32 *)sub_145344470(a1, &local_38);
    if (v1 != NULL) {
        v2 = (void *)sub_1433e33f0(a1, a2, v1, 3, a3, a4);
        if (v2 == NULL) {
            return NULL;
        }
        v3 = v1->f0xc_32;
        if (v3 != v1->f0x8_32) {
            v4 = v3;
            v5 = (void *)v1->f0x10_64;
        } else {
            v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v7 = v1->f0xc_32;
            if (v7 != 0) {
                memcpy(v5, v1->f0x10_64, (uint64_t)v7 << 3);
            }
            v8 = v1->f0x10_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            v1->f0x10_64 = (uint64_t)v5;
            v1->f0x8_32 = v6;
            v4 = v1->f0xc_32;
        }
        v1->f0xc_32 = v4 + 1;
        *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3)) = v2;
        return v2;
    }
    *(uint32_u *)a4 = 51;
    return NULL;
}

int32_t sub_1433e4820(void *a1, void *a2, void *a3)
{
    uint64_t rbx;
    void *v1;
    struct s_1433e4820_32 *v2;
    uint32_t v3, v4;
    struct s_1433e4820_33 *v5;
    uint64_t v6, v7;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_1433e4820_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14999ea3c);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = v2->f0x14_32;
    if (v4 == 0) {
        return v3;
    }
    v5 = (struct s_1433e4820_33 *)v2->f0x18_64;
    v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6);
    do {
        if ((int8_t)v5->f0x1c_8 < 0) goto continue_b7;
        if ((uint32_t)sub_144f83050(v5) != 0) {
            return 0;
        }
        *(uint8_t *)a3 = 1;
        if (*(uint8_t *)a2 == 0) {
            v7 = sub_1416138f0(v5);
            *(uint8_t *)a2 = (uint8_t)sub_1407a4c20((uint32_t)v7);
        }
    continue_b7:
        v5 = (void *)v5 + 80;
        v6 = v6 - 80;
    } while (v6 != 0);
    return v3;
}

int32_t sub_1433e48b0(struct s_1433e48b0_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    struct s_1433e4a00_0 *v1;
    uint32_t v2, v4;
    struct s_1433e48b0_32 *v3;
    struct s_1433e48b0_33 *v5;
    uint64_t v6, v7, v9, v11, v13;
    struct s_1433e48b0_35 *v8;
    void *v10, *v14;
    struct s_1433e48b0_34 *v12;

    v1 = (struct s_1433e4a00_0 *)a1->f0x20_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_1433e48b0_32 *)sub_144e8f430((void *)v1 + 16, *(uint32_u *)&g_14999ea7c);
    if (v3 == NULL) {
        if (a1->f0x30_8 == 2) {
            return sub_1433e4a00(a1->f0x20_64, a1->f0x9c_32, a2);
        }
    } else {
        v4 = v3->f0x14_32;
        if (v4 == 0) {
            return v2;
        }
        v5 = (struct s_1433e48b0_33 *)v3->f0x18_64;
        v6 = (uint64_t)v4 << 4;
        if (a2 == 0) {
            v7 = v6 + ((uint64_t)v4 << 6);
            do {
                if ((int8_t)v5->f0x1c_8 < 0) goto continue_b21;
                if ((uint8_t)sub_1455c7750(v5->f0x8_32) != 0) goto continue_b21;
                v8 = *(ptr_u *)&g_14ab83d78;
                v9 = sub_1416138f0(v5);
                v10 = (void *)sub_144f1ba00(v8->f0xc_32, v8->f0x10_64, (uint16_t)v9);
                if (v10 != NULL) {
                    VCALL(v10, 1)(v10, 0x9b3abb7d);
                }
                if ((uint32_t)sub_144f83050(v5) != 0) {
                    return 0;
                }
            continue_b21:
                v5 = (void *)v5 + 80;
                v7 = v7 - 80;
            } while (v7 != 0);
        } else {
            v11 = v6 + ((uint64_t)v4 << 6);
            do {
                if ((int8_t)v5->f0x1c_8 < 0) goto continue_b11;
                if ((uint8_t)sub_1455c7750(v5->f0x8_32) != 0 || (v5->f0x1a_8 & 0x10) == 0) goto continue_b11;
                v12 = *(ptr_u *)&g_14ab83d78;
                v13 = sub_1416138f0(v5);
                v14 = (void *)sub_144f1ba00(v12->f0xc_32, v12->f0x10_64, (uint16_t)v13);
                if (v14 != NULL) {
                    VCALL(v14, 1)(v14, 0x9b3abb7d);
                }
                if ((uint32_t)sub_144f83050(v5) != 0) {
                    return 0;
                }
            continue_b11:
                v5 = (void *)v5 + 80;
                v11 = v11 - 80;
            } while (v11 != 0);
        }
    }
    return v2;
}

int32_t sub_1433e4a00(struct s_1433e4a00_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rsi;
    uint32_t v1, v2, v5, v7;
    struct s_1433e4a00_32 *v3;
    struct s_1433e4a00_33 *v4;
    struct s_1433e4a00_34 *v6;
    struct s_1433e4a00_35 *v8;
    uint64_t v9, v11, v14;
    struct s_1433e4a00_37 *v10;
    void *v12, *v15;
    struct s_1433e4a00_36 *v13;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = a1->f0x190_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (struct s_1433e4a00_32 *)sub_144eb0080(a2);
    if (v3 != NULL && v3->f0x60_8 != 0) {
        return v1;
    }
    v4 = (struct s_1433e4a00_33 *)sub_144eb34d0(a2);
    v5 = a1->f0x5c_32;
    if ((uint8_t)sub_144fc6490(v5) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144fc64b0(v5) == 0 && (v4 == NULL || v4->f0x108_32 == -1)), 0)) {
            return v1;
        }
    }
    v6 = (struct s_1433e4a00_34 *)sub_14439df40(v2);
    if (v6 == NULL) {
        return v1;
    }
    v7 = v6->f0x2c_32;
    if (v7 == 0) {
        return v1;
    }
    v8 = (struct s_1433e4a00_35 *)v6->f0x30_64;
    v9 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 6);
    if (a3 == 0) {
        do {
            if ((int8_t)v8->f0x1c_8 < 0) goto continue_b22;
            v10 = *(ptr_u *)&g_14ab83d78;
            v11 = sub_1416138f0(v8);
            v12 = (void *)sub_144f1ba00(v10->f0xc_32, v10->f0x10_64, (uint16_t)v11);
            if (v12 != NULL) {
                VCALL(v12, 1)(v12, 0x9b3abb7d);
            }
            if ((uint32_t)sub_144f83050(v8) != 0) {
                return 0;
            }
        continue_b22:
            v8 = (void *)v8 + 80;
            v9 = v9 - 80;
        } while (v9 != 0);
    } else {
        do {
            if ((int8_t)v8->f0x1c_8 < 0 || (v8->f0x1a_8 & 0x10) == 0) goto continue_b16;
            v13 = *(ptr_u *)&g_14ab83d78;
            v14 = sub_1416138f0(v8);
            v15 = (void *)sub_144f1ba00(v13->f0xc_32, v13->f0x10_64, (uint16_t)v14);
            if (v15 != NULL) {
                VCALL(v15, 1)(v15, 0x9b3abb7d);
            }
            if ((uint32_t)sub_144f83050(v8) != 0) {
                return 0;
            }
        continue_b16:
            v8 = (void *)v8 + 80;
            v9 = v9 - 80;
        } while (v9 != 0);
    }
    return v1;
}

void *sub_1433e4b70(struct s_1433e4b70_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    struct s_1433e4b70_32 *v2;
    uint64_t v4;
    void *v5;

    if ((uint8_t)sub_14080e010(a2, 1) == 0) {
        return NULL;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1433e4b70_32 *)sub_1400f85a0(v1);
    if (v2 != NULL) {
        v3 = v2->f0x50_32;
        if (v3 != 0) {
            if (v3 == a2) {
                return (void *)v2->f0x58_64;
            }
            if ((uint8_t)sub_1433e4c00(*(uint64_u *)&g_14ab5d000, v1, 11) == 0) {
                return NULL;
            }
        }
    }
    v4 = sub_14439df40(a2);
    if (v4 != 0) {
        v5 = (void *)sub_14111b630(*(uint64_u *)&g_14ab5d000, v4, a1, 11, 0);
        return v5;
    }
    return NULL;
}

int8_t sub_1433e4c00(struct s_140069300_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1433e4c00_32 *v1;
    uint8_t v2, v4;
    struct s_1433e4c00_33 *v3;

    v1 = (struct s_1433e4c00_32 *)sub_1400f85a0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1433e4c00_33 *)v1->f0x58_64;
        if (v3 == NULL) {
            v4 = __clobbered_rcx;
        } else if (v3->f0x69_8 != a3) {
            v4 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_1433d73a0)(a1, v3,   &v1);
            v4 = 1;
        }
        v2 = (v3 != NULL) & v4;
    }
    return v2;
}

void *sub_1433e4c50(void *a1, uint32_t a2, struct s_1433e4c50_2 *a3, uint8_t a4)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;

    if (a3 == NULL) {
        return NULL;
    }
    v1 = VCALL(a3, 1)(a3, 0xfb9ad9d7);
    if (__builtin_expect(!!(a4 == 0), 1)) {
        if ((uint8_t)v1 == 0) {
            if (a2 != 1023) {
                v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 32) + ((uint64_t)a2 << 3));
                *(uint8_t *)a1 = 1;
                return v2;
            }
        }
        v2 = (void *)a3->f0x10_64;
        if (v2 != NULL) {
            v3 = (a3->f0x2c_8 >> 5) & 1;
        } else {
            v3 = 0;
        }
        *(uint8_t *)a1 = v3;
        return v2;
    }
    if ((uint8_t)v1 != 0) {
        *(uint8_t *)a1 = 1;
        return (void *)a3->f0x100_64;
    }
    if ((uint8_t)sub_140ecd8e0(a3) != 0) {
        *(uint8_t *)a1 = 1;
        return sub_1433e2c90(a3);
    }
    return NULL;
}

void sub_1433e4d00(struct s_1433e4d00_0 *a1, struct s_1433e4d00_1 *a2, void *a3)
{
    void *v1, *v8, *v19, *v20, *v25, *v33, *v36, *v37, *v41, *v50, *v51, *v53, *v54, *v58, *v98, *v103,
        *v111, *v114, *v115, *v118, *v121;
    uint64_t v2, v6, v10, v14, v17, v18, v22, v23, v27, v31, v35, v39, v43, v44, v48, v56, v60, v64, v68,
        v71, v75, v94, v104, v106, v108, v112, v116, v119;
    struct s_1433e4d00_1 *v3, *v77, *v82, *v89, *v97, *v102, *v110;
    float v4, v5, v9, v12, v13, v16, v21, v26, v29, v30, v34, v38, v42, v46, v47, v52, v55, v59, v62,
        v63, v66, v67, v70, v73, v74, v78, v79, v80, v81, v84, v85, v86, v87, v90, v91, v92, v93, v96,
        v99, v100, v101;
    uint128_t v7, v11, v15, v24, v28, v32, v40, v45, v49, v57, v61, v65, v69, v72, v76, v95, v105, v107,
        v109, v113, v117, v120;
    struct s_1433e4d00_32 *v83, *v88;

    v1 = a3 - 24;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = (void *)a2 + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -6148914691236517205) >> 1) * 24;
    if ((int64_t)v2 < 961) {
        v5 = v3->f0x10_f32;
        v4 = a2->f0x10_f32;
        if (!(v5 > v4 + -0.0001f) || !(v4 + 0.0001f > v5)) {
            if (as_u32(v5) >= as_u32(v4)) goto L_b16;
        } else if (v3->f0x0_64 >= a2->f0x0_64) goto L_b16;
        v6 = v3->f0x10_64;
        v7 = *(uint128_u *)v3;
        v3->f0x10_64 = a2->f0x10_64;
        *(uint128_u *)v3 = *(uint128_u *)a2;
        a2->f0x10_64 = v6;
        *(uint128_u *)a2 = v7;
        v5 = v3->f0x10_f32;
    L_b16:
        v8 = a3 - 8;
        v9 = *(float_u *)v8;
        if (!(v9 > v5 + -0.0001f) || !(v5 + 0.0001f > v9)) {
            if (as_u32(v9) >= as_u32(v5)) goto L_1433e54da;
        } else if (*(uint64_u *)v1 >= v3->f0x0_64) goto L_1433e54da;
        *(uint64_u *)v8 = v3->f0x10_64;
        v10 = *(uint64_u *)v8;
        *(uint128_u *)v1 = *(uint128_u *)v3;
        v11 = *(uint128_u *)v1;
        v3->f0x10_64 = v10;
        *(uint128_u *)v3 = v11;
        v12 = a2->f0x10_f32;
        v13 = v3->f0x10_f32;
        if (!(v13 > v12 + -0.0001f) || !(v12 + 0.0001f > v13)) {
            if (as_u32(v13) >= as_u32(v12)) goto L_1433e54da;
        } else if (v3->f0x0_64 >= a2->f0x0_64) goto L_1433e54da;
        v14 = v3->f0x10_64;
        v15 = *(uint128_u *)v3;
        v3->f0x10_64 = a2->f0x10_64;
        *(uint128_u *)v3 = *(uint128_u *)a2;
        a2->f0x10_64 = v14;
        *(uint128_u *)a2 = v15;
    } else {
        v16 = a2->f0x10_f32;
        v17 = ((v2 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v18 = v17 * 24;
        v19 = (void *)a2 + v18;
        v20 = v19 + 16;
        v21 = *(float_u *)v20;
        v22 = v17 * 48 + (uint64_t)a2;
        if (__builtin_expect(!!(!(v21 > v16 + -0.0001f) || !(v16 + 0.0001f > v21)), 1)) {
            if (as_u32(v21) >= as_u32(v16)) goto L_b11;
        } else if (*(uint64_u *)v19 >= a2->f0x0_64) goto L_b11;
        v23 = *(uint64_u *)v20;
        v24 = *(uint128_u *)v19;
        *(uint64_u *)v20 = a2->f0x10_64;
        *(uint128_u *)v19 = *(uint128_u *)a2;
        a2->f0x10_64 = v23;
        *(uint128_u *)a2 = v24;
        v21 = *(float_u *)v20;
    L_b11:
        v25 = (void *)(v22 + 16);
        v26 = *(float_u *)v25;
        if (!(v26 > v21 + -0.0001f) || !(v21 + 0.0001f > v26)) {
            if (as_u32(v26) >= as_u32(v21)) goto L_1433e5034;
        } else if (*(uint64_u *)v22 >= *(uint64_u *)v19) goto L_1433e5034;
        v27 = *(uint64_u *)v25;
        *(uint64_u *)v25 = *(uint64_u *)v20;
        v28 = *(uint128_u *)v22;
        *(uint128_u *)v22 = *(uint128_u *)v19;
        *(uint64_u *)v20 = v27;
        *(uint128_u *)v19 = v28;
        v29 = a2->f0x10_f32;
        v30 = *(float_u *)v20;
        if (!(v30 > v29 + -0.0001f) || !(v29 + 0.0001f > v30)) {
            if (as_u32(v30) >= as_u32(v29)) goto L_1433e5034;
        } else if (*(uint64_u *)v19 >= a2->f0x0_64) goto L_1433e5034;
        v31 = *(uint64_u *)v20;
        v32 = *(uint128_u *)v19;
        *(uint64_u *)v20 = a2->f0x10_64;
        *(uint128_u *)v19 = *(uint128_u *)a2;
        a2->f0x10_64 = v31;
        *(uint128_u *)a2 = v32;
    L_1433e5034:
        v33 = (void *)v3 + v18;
        v34 = v3->f0x10_f32;
        v35 = ((-v17 << 1) - v17) << 3;
        v36 = (void *)v3 + v35;
        v37 = v36 + 16;
        v38 = *(float_u *)v37;
        if (!(v34 > v38 + -0.0001f) || !(v38 + 0.0001f > v34)) {
            if (as_u32(v34) >= as_u32(v38)) goto L_b35;
        } else if (v3->f0x0_64 >= *(uint64_u *)v36) goto L_b35;
        v39 = v3->f0x10_64;
        v40 = *(uint128_u *)v3;
        v3->f0x10_64 = *(uint64_u *)v37;
        *(uint128_u *)v3 = *(uint128_u *)v36;
        *(uint64_u *)v37 = v39;
        *(uint128_u *)v36 = v40;
        v34 = v3->f0x10_f32;
    L_b35:
        v41 = v33 + 16;
        v42 = *(float_u *)v41;
        v43 = v17 << 1;
        if (!(v42 > v34 + -0.0001f) || !(v34 + 0.0001f > v42)) {
            if (as_u32(v42) >= as_u32(v34)) goto L_1433e5203;
        } else if (*(uint64_u *)v33 >= v3->f0x0_64) goto L_1433e5203;
        v44 = *(uint64_u *)v41;
        v45 = *(uint128_u *)v33;
        *(uint64_u *)v41 = v3->f0x10_64;
        *(uint128_u *)v33 = *(uint128_u *)v3;
        v3->f0x10_64 = v44;
        *(uint128_u *)v3 = v45;
        v46 = *(float_u *)v37;
        v47 = v3->f0x10_f32;
        if (!(v47 > v46 + -0.0001f) || !(v46 + 0.0001f > v47)) {
            if (as_u32(v47) >= as_u32(v46)) goto L_1433e5203;
        } else if (v3->f0x0_64 >= *(uint64_u *)v36) goto L_1433e5203;
        v48 = v3->f0x10_64;
        v49 = *(uint128_u *)v3;
        v3->f0x10_64 = *(uint64_u *)v37;
        *(uint128_u *)v3 = *(uint128_u *)v36;
        *(uint64_u *)v37 = v48;
        *(uint128_u *)v36 = v49;
    L_1433e5203:
        v50 = v1 + v35;
        v51 = v50 + 16;
        v52 = *(float_u *)v51;
        v53 = v1 + (((-v43 << 1) - v43) << 3);
        v54 = v53 + 16;
        v55 = *(float_u *)v54;
        if (!(v52 > v55 + -0.0001f) || !(v55 + 0.0001f > v52)) {
            if (as_u32(v52) >= as_u32(v55)) goto L_b52;
        } else if (*(uint64_u *)v50 >= *(uint64_u *)v53) goto L_b52;
        v56 = *(uint64_u *)v51;
        v57 = *(uint128_u *)v50;
        *(uint64_u *)v51 = *(uint64_u *)v54;
        *(uint128_u *)v50 = *(uint128_u *)v53;
        *(uint64_u *)v54 = v56;
        *(uint128_u *)v53 = v57;
        v52 = *(float_u *)v51;
    L_b52:
        v58 = a3 - 8;
        v59 = *(float_u *)v58;
        if (!(v59 > v52 + -0.0001f) || !(v52 + 0.0001f > v59)) {
            if (as_u32(v59) >= as_u32(v52)) goto L_1433e536e;
        } else if (*(uint64_u *)v1 >= *(uint64_u *)v50) goto L_1433e536e;
        v60 = *(uint64_u *)v58;
        v61 = *(uint128_u *)v1;
        *(uint64_u *)v58 = *(uint64_u *)v51;
        *(uint128_u *)v1 = *(uint128_u *)v50;
        *(uint64_u *)v51 = v60;
        *(uint128_u *)v50 = v61;
        v62 = *(float_u *)v54;
        v63 = *(float_u *)v51;
        if (!(v63 > v62 + -0.0001f) || !(v62 + 0.0001f > v63)) {
            if (as_u32(v63) >= as_u32(v62)) goto L_1433e536e;
        } else if (*(uint64_u *)v50 >= *(uint64_u *)v53) goto L_1433e536e;
        v64 = *(uint64_u *)v51;
        v65 = *(uint128_u *)v50;
        *(uint64_u *)v51 = *(uint64_u *)v54;
        *(uint128_u *)v50 = *(uint128_u *)v53;
        *(uint64_u *)v54 = v64;
        *(uint128_u *)v53 = v65;
    L_1433e536e:
        v66 = *(float_u *)v20;
        v67 = v3->f0x10_f32;
        if (!(v67 > v66 + -0.0001f) || !(v66 + 0.0001f > v67)) {
            if (as_u32(v67) >= as_u32(v66)) goto L_b67;
        } else if (v3->f0x0_64 >= *(uint64_u *)v19) goto L_b67;
        v68 = v3->f0x10_64;
        v69 = *(uint128_u *)v3;
        v3->f0x10_64 = *(uint64_u *)v20;
        *(uint128_u *)v3 = *(uint128_u *)v19;
        *(uint64_u *)v20 = v68;
        *(uint128_u *)v19 = v69;
        v67 = v3->f0x10_f32;
    L_b67:
        v70 = *(float_u *)v51;
        if (!(v70 > v67 + -0.0001f) || !(v67 + 0.0001f > v70)) {
            if (as_u32(v70) >= as_u32(v67)) goto L_1433e54da;
        } else if (*(uint64_u *)v50 >= v3->f0x0_64) goto L_1433e54da;
        v71 = *(uint64_u *)v51;
        v72 = *(uint128_u *)v50;
        *(uint64_u *)v51 = v3->f0x10_64;
        *(uint128_u *)v50 = *(uint128_u *)v3;
        v3->f0x10_64 = v71;
        *(uint128_u *)v3 = v72;
        v73 = *(float_u *)v20;
        v74 = v3->f0x10_f32;
        if (!(v74 > v73 + -0.0001f) || !(v73 + 0.0001f > v74)) {
            if (as_u32(v74) >= as_u32(v73)) goto L_1433e54da;
        } else if (v3->f0x0_64 >= *(uint64_u *)v19) goto L_1433e54da;
        v75 = v3->f0x10_64;
        v76 = *(uint128_u *)v3;
        v3->f0x10_64 = *(uint64_u *)v20;
        *(uint128_u *)v3 = *(uint128_u *)v19;
        *(uint64_u *)v20 = v75;
        *(uint128_u *)v19 = v76;
    }
L_1433e54da:
    v77 = v3;
    while ((uint64_t)v77 > (uint64_t)a2) {
        v78 = v77->f0x10_f32;
        v79 = *(float_u *)((void *)v77 - 8);
        v80 = v78 + 0.0001f;
        if (!(v79 > v78 + -0.0001f) || !(v80 > v79)) {
            if (as_u32(v79) < as_u32(v78)) break;
        } else if (*(uint64_u *)((void *)v77 - 24) < v77->f0x0_64) break;
        v81 = v79 + 0.0001f;
        v82 = (void *)v77 - 24;
        if (__builtin_expect(!!(!(v78 > v79 + -0.0001f) || !(v81 > v78)), 1)) {
            if (as_u32(v78) < as_u32(v79)) break;
            v77 = v82;
        } else {
            if (v77->f0x0_64 < v82->f0x0_64) break;
            v77 = v82;
        }
    }
    v83 = (void *)v3 + 24;
    for (; (uint64_t)v83 < (uint64_t)a3; v83 = (uint64_t)v83 + 24) {
        v84 = v77->f0x10_f32;
        v85 = v83->f0x10_f32;
        v86 = v84 + 0.0001f;
        if (__builtin_expect(!!(!(v85 > v84 + -0.0001f) || !(v86 > v85)), 1)) {
            if (as_u32(v85) < as_u32(v84)) break;
        } else if (v83->f0x0_64 < v77->f0x0_64) break;
        v87 = v85 + 0.0001f;
        if (!(v84 > v85 + -0.0001f) || !(v87 > v84)) {
            if (as_u32(v84) < as_u32(v85)) break;
        } else if (v77->f0x0_64 < v83->f0x0_64) break;
    }
    v88 = v83;
    v89 = v77;
    for (;;) {
        if ((uint64_t)v83 < (uint64_t)a3) {
            v90 = v83->f0x10_f32;
            v91 = v77->f0x10_f32;
            v92 = v90 + 0.0001f;
            if (!(v91 > v90 + -0.0001f) || !(v92 > v91)) {
                if (as_u32(v91) < as_u32(v90)) goto L_b127;
            } else if (v77->f0x0_64 < v83->f0x0_64) goto L_b127;
            v93 = v91 + 0.0001f;
            if (!(v90 > v91 + -0.0001f) || !(v93 > v90)) {
                if (as_u32(v90) < as_u32(v91)) goto L_1433e5631;
            } else if (v83->f0x0_64 < v77->f0x0_64) goto L_1433e5631;
            if (v83 != v88) {
                v94 = v88->f0x10_64;
                v95 = *(uint128_u *)v88;
                v88->f0x10_64 = v83->f0x10_64;
                *(uint128_u *)v88 = *(uint128_u *)v83;
                v83->f0x10_64 = v94;
                *(uint128_u *)v83 = v95;
            }
            v88 = (void *)v88 + 24;
        L_b127:
            v83 = (void *)v83 + 24;
            continue;
        }
    L_1433e5631:
        if ((uint64_t)v89 > (uint64_t)a2) {
            for (;;) {
                v96 = v77->f0x10_f32;
                v97 = (void *)v89 - 24;
                v98 = (void *)v89 - 8;
                v99 = *(float_u *)v98;
                v100 = v96 + 0.0001f;
                if (!(v99 > v96 + -0.0001f) || !(v100 > v99)) {
                    if (as_u32(v99) >= as_u32(v96)) goto L_1433e5669;
                } else if (v97->f0x0_64 >= v77->f0x0_64) goto L_1433e5669;
                goto continue_b121;
            L_1433e5669:
                v101 = v99 + 0.0001f;
                if (!(v96 > v99 + -0.0001f) || !(v101 > v96)) {
                    if (as_u32(v96) < as_u32(v99)) break;
                } else if (v77->f0x0_64 < v97->f0x0_64) break;
                v102 = (void *)v77 - 24;
                if (v89 == v77) {
                    v77 = v102;
                } else {
                    v103 = (void *)v77 - 8;
                    v104 = *(uint64_u *)v103;
                    v105 = *(uint128_u *)v102;
                    *(uint64_u *)v103 = *(uint64_u *)v98;
                    *(uint128_u *)v102 = *(uint128_u *)v97;
                    *(uint64_u *)v98 = v104;
                    *(uint128_u *)v97 = v105;
                    v77 = v102;
                }
            continue_b121:
                if ((uint64_t)v97 <= (uint64_t)a2) goto L_b129;
                v89 = v97;
            }
        }
        v97 = v89;
    L_b129:
        if (v83 == a3 && v97 == a2) {
            a1->f0x0_64 = (uint64_t)v77;
            a1->f0x8_64 = (uint64_t)v88;
            return;
        }
        if (v97 == a2) {
            if (v88 != v83) {
                v106 = v77->f0x10_64;
                v107 = *(uint128_u *)v77;
                v77->f0x10_64 = v88->f0x10_64;
                *(uint128_u *)v77 = *(uint128_u *)v88;
                v88->f0x10_64 = v106;
                *(uint128_u *)v88 = v107;
            }
            v108 = v77->f0x10_64;
            v109 = *(uint128_u *)v77;
            v77->f0x10_64 = v83->f0x10_64;
            *(uint128_u *)v77 = *(uint128_u *)v83;
            v83->f0x10_64 = v108;
            *(uint128_u *)v83 = v109;
            v83 = (void *)v83 + 24;
            v77 = (void *)v77 + 24;
            v88 = (void *)v88 + 24;
            v89 = a2;
        } else {
            v89 = (void *)v97 - 24;
            if (v83 == a3) {
                v110 = (void *)v77 - 24;
                if (v97 != v77) {
                    v111 = (void *)v97 - 8;
                    v112 = *(uint64_u *)v111;
                    v113 = *(uint128_u *)v89;
                    v114 = (void *)v77 - 8;
                    *(uint64_u *)v111 = *(uint64_u *)v114;
                    *(uint64_u *)v114 = v112;
                    *(uint128_u *)v89 = *(uint128_u *)v110;
                    *(uint128_u *)v110 = v113;
                }
                v115 = (void *)v77 - 8;
                v116 = *(uint64_u *)v115;
                v117 = *(uint128_u *)v110;
                v118 = (void *)v88 - 8;
                *(uint64_u *)v115 = *(uint64_u *)v118;
                v88 = (void *)v88 - 24;
                *(uint128_u *)v110 = *(uint128_u *)v88;
                *(uint64_u *)v118 = v116;
                *(uint128_u *)v88 = v117;
                v77 = v110;
            } else {
                v119 = v83->f0x10_64;
                v120 = *(uint128_u *)v83;
                v121 = (void *)v97 - 8;
                v83->f0x10_64 = *(uint64_u *)v121;
                *(uint128_u *)v83 = *(uint128_u *)v89;
                *(uint64_u *)v121 = v119;
                *(uint128_u *)v89 = v120;
                v83 = (void *)v83 + 24;
            }
        }
    }
}

int8_t sub_1433e58e0(struct s_1433e58e0_0 *a1, uint64_t a2)
{
    if (((a1 == NULL) | (uint8_t)(((uint32_t)a2 & 0x40) >> 6)) == 0) {
        return 0.9f > a1->f0x868_f32;
    }
    return 0;
}

void sub_1433e5910(struct s_1433e5910_0 *a1, void *a2)
{
    uint32_t v1, v6;
    void *v2;
    uint64_t v3, v4;
    struct s_1433e5910_32 *v5;
    uint8_t local_48[16];

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        *(uint32_u *)a2 = a1->f0xc_32;
        return;
    }
    v2 = (void *)a1->f0x48_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + v4);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x460a1ade)   != 0) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            *(uint32_u *)a2 = a1->f0xc_32;
            return;
        }
    }
    sub_1403d5470(local_48, v5);
    sub_1433e2b60(*(uint32_u *)&local_48[4], *(uint64_u *)&local_48[8], a2, *(uint32_u *)&g_14ab5cdd0);
    v6 = *(uint32_u *)a2;
    sub_1400f84c0(local_48);
    if (v6 != 0) {
        return;
    }
    *(uint32_u *)a2 = a1->f0xc_32;
    return;
}
