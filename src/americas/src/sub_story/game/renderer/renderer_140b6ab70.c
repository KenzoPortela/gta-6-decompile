#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140003300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140057660.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400579e0.h"
#include "americas/src/sub_story/game/physics/physics_140057a40.h"
#include "americas/src/sub_story/game/audio/audio_140057c80.h"
#include "americas/src/sub_story/game/audio/audio_140057f40.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_140070e00.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/task/ai_14014a510.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/peds/peds_1401ea5c0.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/network/network_1406c9b00.h"
#include "americas/src/sub_story/game/animation/animation_1407cca10.h"
#include "americas/src/sub_story/game/network/network_140863bb0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/audio/audio_1408ec090.h"
#include "americas/src/sub_story/game/audio/audio_140939150.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9dfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ec80.h"
#include "americas/src/sub_story/game/control/control_140b6f7e0.h"
#include "americas/src/sub_story/game/peds/peds_140bb4750.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105fdb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1410d43b0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc310.h"
#include "americas/src/sub_story/game/renderer/renderer_141451c00.h"
#include "americas/src/sub_story/game/audio/audio_141851c50.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/peds/peds_144ad8960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de5b10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/task/ai_144ed2120.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/peds/peds_144fe4760.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/peds/peds_145070890.h"
#include "americas/src/sub_story/game/peds/peds_1450a73a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450ec380.h"
#include "americas/src/sub_story/game/peds/peds_1451ee010.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0400.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"
#include "americas/src/sub_story/game/text/text_14547cfe0.h"
#include "americas/src/sub_story/game/text/text_14547d2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14547d500.h"
#include "americas/src/sub_story/game/streaming/streaming_145507a00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456f1710.h"
#include "americas/src/sub_story/game/system/system_1456f1750.h"
#include "americas/src/sub_story/game/system/system_1456f18b0.h"
#include "americas/src/sub_story/game/system/system_1456f1990.h"
#include "americas/src/sub_story/game/system/system_145afa990.h"
#include "americas/src/sub_story/game/audio/audio_145cafb00.h"

void sub_140b6ab70(void)
{
    uint128_t v1;
    uint8_t local_68[16];
    uint32_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    sub_140b6abf0();
    sub_140b6adf0();
    local_48 = *(uint128_t *)&g_149df72f0;
    sub_144e75f30(local_38);
    sub_144e76110(&local_58, local_38);
    v1 = local_58;
    sub_144e75fe0(local_68);
    sub_140b6b590(local_68, v1, &local_48);
    return;
}

void sub_140b6abf0(void)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_140b6ad50();
            sub_140b6d4a0();
            sub_140b6b470();
            sub_140b6cb50();
            sub_140b6b6e0();
            sub_140b6b840();
            sub_140b6ac50();
            sub_140b6b010();
            sub_140b6acb0();
            sub_140b6b0e0(); return;
        }
    }
    return;
}

void sub_140b6ac50(void)
{
    void *v1;
    int64_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!(*(int32_u *)&g_149df70a0 > 0), 0)) {
        v1 = (void *)&g_149df70b0;
        v2 = 0;
        for (;;) {
            local_28 = *(uint128_t *)v1;
            sub_143371cc0(&local_28);
            v2 = v2 + 1;
            v1 = v1 + 16;
            if (v2 >= *(int32_u *)&g_149df70a0) break;
        }
    }
    *(uint32_u *)&g_149df70a0 = 0;
    return;
}

int32_t sub_140b6acb0(void)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_140b6acb0_32 *v3;
    void *v6;

    if (__builtin_expect(!!(*(uint32_u *)&g_149debbe4 == 0), 1)) {
        return atomic_xchg32((uint64_t)&g_149debbe4, 0);
    }
    v1 = 0;
    for (;;) {
        v2 = *(uint32_u *)(g_149debbe8 + (v1 << 2));
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0) {
                if (__builtin_expect(!!((v5 & 0x7fe0000) == (v2 & 0xfffe0000)), 0)) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        sub_143371510(v6 + v4 * v3->f0x8_32);
                    }
                }
            }
        }
        v1 = v1 + 1;
        if (v1 >= *(uint32_u *)&g_149debbe4) break;
    }
    return atomic_xchg32((uint64_t)&g_149debbe4, 0);
}

void sub_140b6ad50(void)
{
    void *v1;
    uint64_t v2, v4;
    uint128_t v3, v5;
    uint32_t v6;
    uint8_t local_e8[148];

    if (__builtin_expect(!!(*(uint32_u *)&g_149de8384 != 0), 0)) {
        v1 = (void *)&g_149de83c8;
        v2 = 0;
        for (;;) {
            sub_145cafb00(local_e8);
            v3 = *(uint128_t *)(v1 - 40);
            v4 = *(uint64_u *)(v1 - 24);
            v5 = *(uint128_u *)(v1 - 16);
            *(uint128_t *)local_e8 = *(uint128_t *)(v1 - 56);
            *(uint128_t *)&local_e8[16] = v3;
            *(uint64_u *)&local_e8[120] = v4;
            v6 = *(uint32_u *)v1;
            *(uint128_t *)&local_e8[128] = v5;
            *(uint32_u *)&local_e8[144] = v6;
            sub_145afa990(local_e8);
            v2 = v2 + 1;
            v1 = v1 + 64;
            if (v2 >= *(uint32_u *)&g_149de8384) break;
        }
    }
    (void)(atomic_xchg32((uint64_t)&g_149de8384, 0));
    return;
}

void sub_140b6adf0(void)
{
    uint64_t v1, v3, v5;
    uint128_t v2, v4, v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
    v2 = *(uint128_t *)(v1 + 192);
    local_28 = *(uint128_t *)(v1 + 224);
    local_18 = v2;
    sub_140b6af60(&local_18, &local_28, &g_149df72f0);
    v3 = sub_144de5b10();
    v4 = *(uint128_t *)(v3 + 192);
    local_48 = *(uint128_t *)(v3 + 224);
    local_38 = v4;
    sub_140b6af60(&local_38, &local_48, &g_149df7300);
    v5 = sub_140b6aec0();
    if (__builtin_expect(!!(v5 != 0), 0)) {
        if ((uint8_t)sub_145070890() != 0) {
            v6 = *(uint128_t *)(v5 + 192);
            local_68 = *(uint128_t *)(v5 + 224);
            local_58 = v6;
            sub_140b6af60(&local_58, &local_68, &g_149df7310);
        }
    }
    return;
}

void *sub_140b6aec0(void)
{
    uint64_t v1;
    void *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) {
        v1 = *(uint64_u *)&g_148527e38 + 1968;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = (void *)(v1 + (uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) * 1840);
    } else {
        v2 = *(ptr_u *)&g_148527e40;
    }
    return v2;
}

void sub_140b6af60(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v2 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v4 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v5 = v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v3, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), *(uint128_t *)a1);
    *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v4));
    return;
}

void sub_140b6b010(void)
{
    void *v1, *v7, *v10;
    uint64_t v2;
    uint32_t v3, v5, v6, v9;
    struct s_140b6b010_32 *v4;
    uint128_t v8;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(*(uint32_u *)&g_149deb7d4 == 0), 1)) {
        (void)(atomic_xchg32((uint64_t)&g_149deb7d4, 0));
        return;
    }
    v1 = (void *)&g_149deb810;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(v1 - 48);
        if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    v8 = *(uint128_t *)(v1 - 32);
                    v9 = *(uint32_u *)v1;
                    v10 = v7 + v5 * v4->f0x8_32;
                    local_38 = *(uint128_t *)(v1 - 16);
                    local_48 = v8;
                    sub_143371a60(v10, &local_48, &local_38, v9);
                }
            }
        }
        v2 = v2 + 1;
        v1 = v1 + 64;
        if (v2 >= *(uint32_u *)&g_149deb7d4) break;
    }
    (void)(atomic_xchg32((uint64_t)&g_149deb7d4, 0));
    return;
}

void sub_140b6b0e0(void)
{
    uint64_t rax;
    uint64_t rdx;
    uint16_t v1, v6, v8;
    uint32_t v2;
    uint64_t v3, v4;
    void *v5, *v7;
    uint8_t local_c8[16];
    uint8_t local_b8[132];

    *(ptr_u *)&local_c8[8] = local_b8;
    *(uint64_u *)local_c8 = 5;
    *(uint64_u *)&local_b8[48] = 0;
    *(uint32_u *)&local_b8[56] = 0;
    *(uint128_t *)&local_b8[64] = 0;
    *(uint32_u *)&local_b8[128] = 0x1ffff;
    for (;;) {
        if (*(uint16_u *)&g_149df2cba != 0xffff) goto continue_b2;
        v1 = atomic_xchg16((uint64_t)&g_149df2cb8, 0xffff);
        v2 = (rax & 0xffffffffffff0000) | v1;
        if (__builtin_expect(!!(v1 == 0xffff), 1)) {
            if (__builtin_expect(!!(*(uint16_u *)&local_b8[58] != 0), 0)) {
                v3 = *(uint64_u *)&local_b8[48];
                if (v3 != 0) {
                    sub_144d9c130(v3);
                }
            }
            *(uint32_u *)&local_c8[4] = 0;
            v4 = *(uint64_u *)&local_c8[8];
            if (((v4 == 0) | ((uint64_t)local_b8 == v4)) == 0) {
                sub_144d9c130(v4);
            }
            return;
        }
        v5 = *(ptr_u *)&g_149df2cc0;
        v6 = 0xffff;
        for (;;) {
            v7 = v5 + ((uint64_t)(uint16_t)v2 << 1);
            v8 = *(uint16_u *)v7;
            *(uint16_u *)v7 = v6;
            if (v8 != 0xffff) {
                v6 = v2;
                v2 = v8;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_149df2cba = v2;
    continue_b2:
        sub_140b6b1d0(local_c8);
        ((void (*)(FD_ANYARGS))sub_140b6ba20)(local_c8,   &rax);
        rdx = __clobbered_rdx;
    }
}

void sub_140b6b1d0(struct s_140b6b1d0_0 *a1)
{
    uint64_t v1, v4, v5, v11, v15, v17, v23, v24, v25;
    void *v2, *v3, *v6, *v7, *v8, *v9, *v10, *v12, *v13, *v18, *v19, *v21;
    v256_t v14;
    uint16_t v16;
    uint32_t v20, v22;
    bool v26;

    v1 = *(uint16_u *)&g_149df2cba * *(uint32_u *)&g_149df2cb4 + *(uint64_u *)&g_149df2ca8;
    if (v1 != (uint64_t)a1) {
        a1->f0x4_32 = 0;
        v2 = (void *)a1 + 16;
        v3 = (void *)a1->f0x8_64;
        if (((v3 == NULL) | (v2 == v3)) == 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = (uint64_t)v2;
        v4 = *(uint64_u *)v1;
        a1->f0x0_32 = 5;
        v5 = (uint32_t)(v4 >> 32);
        if (__builtin_expect(!!((((uint32_t)v4 > 5) | ((uint32_t)(v4 >> 32) == 0)) != 1), 0)) {
            if (__builtin_expect(!!((uint32_t)(v4 >> 32) < 6), 0)) {
                v6 = v2;
            } else {
                a1->f0x8_64 = (uint64_t)v2;
                a1->f0x0_32 = 5;
                v6 = (void *)sub_144d9c140(4, v5 << 3);
                if (v6 == NULL) {
                    v6 = v2;
                }
                a1->f0x8_64 = (uint64_t)v6;
                a1->f0x0_32 = (uint32_t)(v4 >> 32);
                v5 = *(uint32_u *)(v1 + 4);
            }
            v7 = (void *)(v1 + 8);
            memcpy(v6, *(uint64_u *)v7, (uint64_t)(uint32_t)v5 << 3);
            v8 = (void *)a1->f0x8_64;
            a1->f0x0_64 = *(uint64_u *)v1;
            *(uint64_u *)v1 = 0;
            if (((v8 == NULL) | (v2 == v8)) == 0) {
                sub_144d9c130(v8);
            }
        } else {
            a1->f0x0_64 = v4;
            *(uint64_u *)v1 = 0;
            v7 = (void *)(v1 + 8);
        }
        a1->f0x8_64 = (uint64_t)v2;
        v9 = (void *)(v1 + 16);
        v10 = *(ptr_u *)(v1 + 8);
        if (v9 != v10) {
            a1->f0x8_64 = (uint64_t)v10;
            *(ptr_u *)v7 = v9;
        }
        *(uint32_u *)v1 = 5;
    }
    if (a1->f0x4a_16 != 0) {
        v11 = a1->f0x40_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    v12 = (void *)(v1 + 64);
    a1->f0x40_64 = *(uint64_u *)v12;
    v13 = (void *)(v1 + 72);
    a1->f0x48_32 = *(uint32_u *)v13;
    *(uint64_u *)v12 = 0;
    *(uint32_u *)v13 = 0;
    a1->f0x50_64 = *(uint64_u *)(v1 + 80);
    v14 = *(v256_u *)(v1 + 112);
    *(v256_u *)((void *)a1 + 88) = *(v256_u *)(v1 + 88);
    *(v256_u *)((void *)a1 + 112) = v14;
    a1->f0x90_32 = *(uint32_u *)(v1 + 144);
    v15 = *(uint64_u *)(v1 + 152);
    a1->f0x9e_64 = *(uint64_u *)(v1 + 158);
    a1->f0x98_64 = v15;
    v16 = *(uint16_u *)(*(uint64_u *)&g_149df2cc0 + ((uint64_t)*(uint16_u *)&g_149df2cba << 1));
    if (*(uint16_u *)(v1 + 74) != 0) {
        v17 = *(uint64_u *)v12;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    *(uint32_u *)(v1 + 4) = 0;
    v18 = (void *)(v1 + 8);
    v19 = *(ptr_u *)v18;
    if (((v19 == NULL) | (v1 + 16 == (uint64_t)v19)) == 0) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)v1 = 5;
    *(uint64_u *)v18 = 0;
    v20 = *(uint32_u *)&g_149df2cb4;
    v21 = *(ptr_u *)&g_149df2ca8;
    v22 = *(uint16_u *)&g_149df2cba * v20;
    v23 = (uint64_t)(uint16_t)(v22 / v20) << 32;
    v24 = *(uint64_u *)&g_149df2ca0;
    for (;;) {
        *(uint16_u *)(v21 + v22) = (uint16_t)(v24 >> 32);
        v25 = atomic_cas64((uint64_t)&g_149df2ca0, v24, (uint32_t)(v24 + 1) | (((v24 & 0xffff000000000000) | v23) + 0x1000000000000));
        v26 = v24 == v25;
        if (v24 != v25) {
            v24 = v26 ? v24 : v25;
        } else {
            break;
        }
    }
    *(uint16_u *)&g_149df2cba = v16;
    return;
}

void sub_140b6b470(void)
{
    void *v1;
    uint64_t v2, v4, v10;
    uint32_t v3, v5, v6, v7, v8, v9, v11;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(*(uint32_u *)&g_149de9fa4 == 0), 1)) {
        (void)(atomic_xchg32((uint64_t)&g_149de9fa4, 0));
        return;
    }
    v1 = (void *)&g_149dea008;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(v1 - 40);
        if (v3 != 0) {
            v4 = 0;
        } else {
            v4 = *(uint32_u *)(v1 - 36);
        }
        v5 = *(uint32_u *)(v1 - 16);
        v6 = *(uint32_u *)(v1 - 20);
        v7 = *(uint32_u *)(v1 - 24);
        v8 = *(uint32_u *)(v1 - 28);
        v9 = *(uint32_u *)(v1 - 32);
        v10 = *(uint64_u *)(v1 - 8);
        v11 = *(uint32_u *)v1;
        local_48 = *(uint128_t *)(v1 - 56);
        local_58 = *(uint128_t *)(v1 - 72);
        sub_141451c00(v3, v4, &local_58, &local_48, v9, v8, v7, v6, v5, v10, v11, 0, 0, 0, 0, 0xbf800000, 0xbf800000, 0x3f800000);
        v2 = v2 + 1;
        v1 = v1 + 96;
        if (v2 >= *(uint32_u *)&g_149de9fa4) break;
    }
    (void)(atomic_xchg32((uint64_t)&g_149de9fa4, 0));
    return;
}

void sub_140b6b590(void *a1, float a2, void *a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint128_t v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_50;

    v1 = *(uint32_u *)&g_14a942b50;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a942b50, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = *(uint128_t *)a1;
                *(float_u *)&g_146dcc3d0 = a2;
                *(uint128_t *)&g_14a942b70 = v4;
                *(uint128_t *)&g_146dcc3c0 = *(uint128_t *)a3;
                sub_140465670(&g_14a942b50); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&g_14a942b50, v1, v1 + 0x10000);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)*(uint64_u *)&g_14a942b60 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = *(uint64_u *)&g_14a942b60;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = *(uint64_u *)&g_14a942b60;
                    } else {
                        v11 = atomic_cas64((uint64_t)&g_14a942b60, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = *(uint64_u *)&g_14a942b60;
            do {
                local_50 = v14;
                for (; v14 <= 4294967295; v14 = local_50) {
                    if ((uint8_t)sub_140006180(&g_14a942b60, 1, &local_50) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&g_14a942b60, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_50 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

void sub_140b6b6e0(void)
{
    struct s_140b6b6e0_32 *v1;
    uint64_t v2, v4, v10;
    uint32_t v3, v6, v7;
    struct s_140b6b6e0_33 *v5;
    uint128_t v8, v9, v11, v12;

    if (__builtin_expect(!!(*(uint32_u *)&g_149dea5b4 == 0), 1)) {
        (void)(atomic_xchg32((uint64_t)&g_149dea5b4, 0));
        return;
    }
    v1 = (struct s_140b6b6e0_32 *)&g_149dea5c0;
    v2 = 0;
    for (;;) {
        v3 = v1->f0x74_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) == v7 && v5->f0x0_64 != 0) {
                        v1->f0xc1_16 = 257;
                        v8 = *(uint128_t *)((void *)v1 + 16);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) != 0) {
                            v9 = (uint32_t)v8;
                            v10 = v5->f0x0_64 + (uint32_t)v4 * v5->f0x8_32;
                            v11 = *(uint128_t *)(v10 + 112);
                            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)(v10 + 96), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)(v10 + 80), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(v10 + 64), v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11))));
                        }
                        sub_140b6ec80(v1);
                    }
                }
            }
        }
        v2 = v2 + 1;
        v1 = (void *)v1 + 208;
        if (v2 >= *(uint32_u *)&g_149dea5b4) break;
    }
    (void)(atomic_xchg32((uint64_t)&g_149dea5b4, 0));
    return;
}

void sub_140b6b840(void)
{
    void *v1, *v8, *v9, *v11, *v12;
    uint64_t v2, v4;
    uint32_t v3, v6, v7;
    struct s_140b6b840_32 *v5;
    uint128_t v10, v13, v14, v15;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!(*(uint32_u *)&g_149deb2c4 == 0), 1)) {
        (void)(atomic_xchg32((uint64_t)&g_149deb2c4, 0));
        return;
    }
    v1 = (void *)&g_149deb314;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(v1 - 68);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) == v7) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL) {
                            v9 = v8 + (uint32_t)v4 * v5->f0x8_32;
                            v10 = sub_144e8f130(*(uint32_u *)(v1 - 4), 0.5f * *(float_u *)&g_14aaec058, 0.5f * *(float_u *)&g_14aaec05c);
                            v11 = v1 - 20;
                            v12 = v1 - 52;
                            v13 = *(uint128_t *)v12;
                            local_78 = *(uint128_t *)v11;
                            local_88 = v13;
                            sub_1456f1750(v9, &local_88, &local_78, v10);
                            if (*(uint8_t *)v1 == 1) {
                                v14 = *(uint128_t *)v12;
                                local_a8 = v14;
                                local_98 = *(uint128_t *)v11;
                                sub_1456f1c50(v9, &local_a8, &local_98, v10);
                            } else {
                                local_b8 = *(uint128_t *)v11;
                                v15 = *(uint128_t *)v12;
                                local_c8 = v15;
                                sub_1456f1990(v9, &local_c8, &local_b8, v10);
                            }
                        }
                    }
                }
            }
        }
        v2 = v2 + 1;
        v1 = v1 + 80;
        if (v2 >= *(uint32_u *)&g_149deb2c4) break;
    }
    (void)(atomic_xchg32((uint64_t)&g_149deb2c4, 0));
    return;
}

void sub_140b6ba20(struct s_140b6ba20_0 *a1)
{
    uint32_t v1, v4, v5, v8, v11, v16, v26, v38, v51, v78, v93, v95, v96, v97, v98, v99, v100, v101, v103;
    uint64_t v2, v7, v12, v28, v39, v48, v49, v91, v104;
    struct s_140b6ba20_32 *v3;
    void *v6, *v10, *v41, *v102;
    struct s_140b6ba20_33 *v9;
    float v13, v14, v17, v18, v20, v21, v71, v72, v77;
    bool v15, v19, v22;
    uint128_t v23, v24, v25, v31, v32, v33, v34, v36, v37, v40, v42, v43, v44, v45, v46, v47, v52, v53,
        v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v73, v74, v75,
        v76, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v94;
    struct s_140b6ba20_34 *v27;
    uint8_t v29, v50, v56, v90;
    v256_t v30, v35;
    struct s_140b6ba20_35 *v92;
    uint8_t local_75e;
    uint8_t local_75d;
    uint32_t local_75c;
    uint32_t local_758;
    uint32_t local_754;
    uint32_t local_750;
    uint32_t local_74c;
    uint8_t local_748[112];
    uint8_t local_6d8[12];
    uint8_t local_6c8[57];
    uint128_t local_688;
    uint128_t local_678;
    uint8_t local_668[200];
    uint8_t local_5a0[89];
    uint8_t local_538[24];
    uint128_t local_518;
    uint8_t local_488[48];
    uint8_t local_10e[38];

    sub_14524a900(local_6c8);
    sub_140b6c6d0(local_6c8, (void *)a1 + 64, a1);
    v1 = a1->f0x90_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        sub_1451f32f0(local_6c8);
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        sub_1451f32f0(local_6c8);
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (__builtin_expect(!!(((v4 >> 17) & 0x3ff) != v1 >> 22), 0)) {
        sub_1451f32f0(local_6c8);
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_1451f32f0(local_6c8);
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        sub_1451f32f0(local_6c8);
        return;
    }
    if (__builtin_expect(!!((*(uint8_t *)&local_6c8[56] & 6) != 0), 0)) {
        sub_1451f32f0(local_6c8);
        return;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    v8 = a1->f0xa0_32;
    local_75e = a1->f0xa4_8;
    local_75d = a1->f0xa5_8;
    v9 = (struct s_140b6ba20_33 *)sub_140b6c4c0(*(uint32_u *)local_6c8);
    if (v9 == NULL) {
        sub_1451f32f0(local_6c8);
        return;
    }
    v10 = v6 + v7;
    if ((uint8_t)sub_144e8f1b0(v10, v9) == 0) {
        sub_1451f32f0(local_6c8);
        return;
    }
    v11 = *(uint32_u *)&local_6c8[16];
    if (__builtin_expect(!!(local_75e != 0), 0)) {
        v12 = sub_1400583f0(v11, v10);
    } else {
        v12 = sub_140057a40(*(uint32_u *)&local_6c8[20], v11, v10, v8, 0);
    }
    if ((uint8_t)v12 == 0) {
        sub_1451f32f0(local_6c8);
        return;
    }
    v13 = v9->f0x60_f32;
    v14 = v9->f0x64_f32;
    local_754 = 0;
    v15 = f32_unordered(v13, v14);
    if (f32_lessgreater(v13, v14) || v15) {
        v16 = (uint32_t)sub_144e8f130(*(uint32_u *)&g_14ab46358, v13, v14);
    } else {
        v16 = 0;
    }
    v17 = v9->f0x70_f32;
    v18 = v9->f0x74_f32;
    v19 = f32_unordered(v17, v18);
    if (__builtin_expect(!!(f32_lessgreater(v17, v18) || v19), 0)) {
        *(uint32_u *)local_668 = 0;
        sub_144e8f280(v10, local_488, local_668);
        local_754 = (uint32_t)sub_144e8f130(*(uint32_u *)local_668, v9->f0x70_32, v9->f0x74_32);
    }
    v20 = v9->f0x78_f32;
    v21 = v9->f0x7c_f32;
    v22 = f32_unordered(v20, v21);
    local_758 = 0;
    if (__builtin_expect(!!((f32_lessgreater(v20, v21) || v22) && *(uint8_t *)(v10 + 48) == 3), 0)) {
        ((void (*)(FD_ANYARGS))sub_14088b860)(v10,   &v23);
        if (as_f32((uint32_t)v23) > 1.1920929e-7f) {
            ((void * (*)(FD_ANYARGS))sub_14062de50)(v10,   &v24);
            ((void (*)(FD_ANYARGS))sub_14088b860)(v10,   &v25);
            local_758 = (uint32_t)sub_144e8f130(insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v24) / as_f32((uint32_t)v25)), 0, 32), v9->f0x78_32, v9->f0x7c_32);
        }
    }
    v26 = *(uint32_u *)&local_6c8[44];
    if (v26 == 0) {
        sub_1451f32f0(local_6c8);
        return;
    }
    v27 = *(ptr_u *)&local_6c8[48];
    *(ptr_u *)&local_748[88] = (void *)v9 + 88;
    v28 = (uint64_t)v26 << 6;
    do {
        v29 = local_75d;
        *(v256_u *)local_748 = v256(0, 0, 0, 0);
        *(v256_u *)&local_748[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_748 = 0x3f800000;
        *(uint32_u *)&local_748[20] = 0x3f800000;
        *(uint32_u *)&local_748[40] = 0x3f800000;
        if (v29 != 0) {
            v30 = *(v256_u *)(v10 + 64);
            *(v256_u *)&local_488[16] = *(v256_u *)(v10 + 80);
            *(v256_u *)local_488 = v30;
            v31 = *(uint128_t *)(v10 + 112);
            v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v33 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
            VCALL(v10, 70)(v10, local_668);
            v34 = *(uint128_t *)local_668;
            v35 = *(v256_u *)&local_488[16];
            v36 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)&local_668[16], v34), *(uint128_u *)v27, v34);
            *(v256_u *)local_748 = *(v256_u *)local_488;
            *(v256_u *)&local_748[16] = v35;
            *(uint128_t *)&local_748[48] = v33;
            v37 = *(uint128_t *)local_748;
            v38 = 0xffffffff;
        } else {
            v36 = *(uint128_t *)v27;
            v39 = sub_140057c80(local_748, v10, v27->f0x20_32, 0, 0);
            v37 = *(uint128_t *)local_748;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v37, 0)) & 7) == 0) break;
            v33 = *(uint128_t *)&local_748[48];
            v38 = v39;
        }
        v40 = *(uint128_t *)(v10 + 80);
        v41 = (void *)v27 + 16;
        v42 = *(uint128_t *)v41;
        v43 = v27->f0x1c_32;
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = *(uint128_t *)&local_748[16];
        v46 = *(uint128_t *)&local_748[32];
        v47 = v_shuffle32x4(v40, *(uint128_u *)(v10 + 96), 3, 0, 7, 4);
        if (local_75d != 0) {
            v48 = 4;
            v49 = 0;
        } else if ((uint8_t)sub_1400579e0(v10, v27->f0x20_32) != 0) {
            v49 = v9->f0x8_32 != 0;
            v48 = (v49 << 2) + 4;
        } else {
            v48 = 4;
            v49 = 0;
        }
        v50 = v9->f0x19_8;
        v51 = *(uint32_u *)((void *)v9 + v48);
        v52 = v_fmul32x4(v36, v_fadd32x4(v_shuffle32x4(v40, v47, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v53 = (uint32_t)v52;
        v54 = v_fmuladd32x4(v46, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmuladd32x4(v37, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v33)));
        local_678 = v54;
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_678, v50,   &v55);
        if ((uint8_t)sub_140057660(v51, *(uint64_u *)&local_748[88], v55, 0) == 0) break;
        *(uint64_u *)&local_748[72] = v49;
        v56 = v9->f0x80_8;
        local_74c = v16;
        if (v56 != 1) {
            v57 = 0x3f800000;
            v58 = 0x3f80000000000000;
            v59 = u128(0x3f800000, 0x0);
            v52 = 0;
        } else {
            v60 = *(uint128_t *)v41;
            v61 = v27->f0x1c_32;
            v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
            v63 = v_fadd32x4(v60, v60);
            v64 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
            v65 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
            v66 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
            v67 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
            v68 = v_fmuladd32x4(v65, v63, v_fmul32x4(v66, v62));
            v69 = v_fmuladd32x4(v_fneg32x4(v62), v67, v_fmul32x4(v64, v63));
            v70 = v_fmuladd32x4(v_fneg32x4(v67), v65, v_fneg32x4(v_fmuladd32x4(v64, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v57 = v_shuffle32x4(v69, v_shuffle32x4(v70, v68, 0, 5, 2, 3), 4, 5, 2, 3);
            v58 = v_shuffle32x4(v68, v_shuffle32x4(v69, v70, 0, 5, 2, 3), 4, 5, 2, 3);
            v59 = v_shuffle32x4(v70, v_shuffle32x4(v68, v69, 0, 5, 2, 3), 4, 5, 2, 3);
        }
        *(uint128_t *)&local_748[96] = v57;
        v71 = v9->f0x68_f32;
        v72 = v9->f0x6c_f32;
        local_750 = *(uint32_u *)(v10 + 160);
        if (v71 != v72) {
            local_688 = v54;
            sub_144fe4760(local_488, &local_688, 5);
            v73 = *(uint128_t *)local_488;
            v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = as_f32(rsqrtss((uint32_t)v76));
            v78 = (uint32_t)sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v76)), 0, 32) & insert128(v76, as_u32(f32_fma(f32_fma(v77 * v77 * as_f32((uint32_t)v76), -0.5f, 0.5f), v77, v77) * as_f32((uint32_t)v76)), 0, 32), v9->f0x68_32, v9->f0x6c_32);
        } else {
            v78 = 0;
        }
        local_75c = v78;
        v79 = v_fadd32x4(v42, v42);
        v80 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
        v81 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
        *(ptr_u *)&local_748[80] = a1;
        *(uint128_t *)local_668 = 0;
        *(uint128_u *)&local_668[8] = 0;
        *(uint32_u *)local_668 = 0x1ffff;
        *(uint32_u *)&local_668[24] = 0;
        *(uint64_u *)&local_668[192] = 8;
        *(ptr_u *)&local_538[16] = &local_518;
        *(uint64_u *)local_538 = 1;
        v82 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
        v83 = v_fmuladd32x4(v81, v79, v_fmul32x4(v82, v44));
        v84 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
        v85 = v_fmuladd32x4(v_fneg32x4(v44), v84, v_fmul32x4(v80, v79));
        v86 = v_fmuladd32x4(v_fneg32x4(v84), v81, v_fneg32x4(v_fmuladd32x4(v80, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v87 = (uint32_t)v86;
        v88 = (uint32_t)v85;
        v89 = (uint32_t)v83;
        local_518 = u128(0x8080808080808080, 0x8080808080808080);
        v90 = *(uint8_t *)(v10 + 48);
        v91 = a1->f0x98_64;
        v92 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v90 << 3));
        v93 = (uint32_t)(((uint64_t)v10 - v92->f0x0_64) / v92->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_668 = (((uint32_t)v90 & 0x1f) << 17) | v93 | ((*(uint32_u *)(v92->f0x28_64 + ((uint64_t)v93 << 2)) << 5) & 0xffc00000);
        *(uint64_u *)&local_668[8] = 0;
        *(uint64_u *)&local_668[16] = v91;
        *(uint32_u *)&local_668[24] = v51;
        *(ptr_u *)&local_668[32] = v10;
        *(uint32_u *)&local_668[40] = v38;
        *(uint128_t *)&local_668[48] = v_fmuladd32x4(v46, v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v87, v87, 0, 0, 0, 0))));
        *(uint128_t *)&local_668[64] = v_fmuladd32x4(v46, v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v88, v88, 0, 0, 0, 0))));
        v94 = *(uint128_t *)&local_748[96];
        *(uint128_t *)&local_668[80] = v_fmuladd32x4(v46, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v89, v89, 0, 0, 0, 0))));
        *(uint128_t *)&local_668[96] = v54;
        *(uint128_t *)&local_668[112] = v94;
        *(uint128_t *)&local_668[128] = v58;
        *(uint128_t *)&local_668[144] = v59;
        *(uint128_t *)&local_668[160] = v52;
        sub_144e8f5c0(local_488, v9->f0x1b_8, local_6c8, v27);
        *(uint128_t *)&local_668[176] = *(uint128_t *)local_488;
        *(uint64_u *)local_6d8 = v27->f0x38_64;
        v95 = v27->f0x34_32;
        *(uint32_u *)&local_6d8[8] = v95;
        sub_144e8f9c0(local_488, v10, local_6d8);
        v96 = *(uint32_u *)&local_488[4];
        v97 = *(uint32_u *)local_488;
        if (((v97 > 8) | (v96 == 0)) == 0) {
            memcpy(local_5a0, &local_488[8], (uint64_t)v96 << 3);
        }
        v98 = local_750;
        *(uint32_u *)&local_668[192] = v97;
        *(uint32_u *)&local_668[196] = v96;
        v16 = local_74c;
        v99 = local_75c;
        v100 = local_754;
        v101 = *(uint32_u *)&local_6c8[28];
        v102 = *(ptr_u *)&local_6c8[32];
        *(uint32_u *)&local_5a0[64] = v98;
        *(uint32_u *)&local_5a0[68] = v27->f0x28_32;
        *(uint32_u *)&local_5a0[72] = v16;
        *(uint32_u *)&local_5a0[76] = v99;
        v103 = local_758;
        *(uint32_u *)&local_5a0[80] = v100;
        *(uint32_u *)&local_5a0[84] = v103;
        *(uint8_t *)&local_5a0[88] = v9->f0x80_8;
        sub_140057f40(local_538, v9, v101, v102, (uint8_t)*(uint64_u *)&local_748[72]);
        if (local_75e != 0) {
            if ((uint8_t)sub_140b6ea30(local_668) != 0) {
                sub_1452b3070(local_488);
                *(uint128_t *)local_488 = v54;
                sub_141852510(v51, v10, local_488, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 0);
                sub_144de1380(local_10e);
            }
        } else {
            sub_14547cfe0(local_668);
        }
        sub_140b6c530(local_538);
        v104 = *(uint64_u *)&local_538[16];
        a1 = *(ptr_u *)&local_748[80];
        if (((v104 == 0) | ((uint64_t)&local_518 == v104)) == 0) {
            sub_144d9c130(v104);
        }
        v27 = (void *)v27 + 64;
        v28 = v28 - 64;
    } while (v28 != 0);
    sub_1451f32f0(local_6c8);
    return;
}

void *sub_140b6c4c0(uint32_t a1)
{
    int16_t v1;
    struct s_140b6c4c0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1499ab8d8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499ab8d0;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140b6c4c0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void sub_140b6c530(struct s_140b6c530_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    v21 = (void *)a1 + 32;
    a1->f0x4_32 = 0;
    if (((v1 == NULL) | (v21 == v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = (uint64_t)v21;
    a1->f0x0_32 = 1;
    return;
}

void sub_140b6c670(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(a1 + 496) = *(v256_u *)(a2 + 32);
    *(v256_u *)(a1 + 464) = v1;
    return;
}

uint64_t sub_140b6c690(uint32_t a1)
{
    uint32_t local_14;

    sub_145469660(sub_144ddb100(1), &local_14, a1);
    return sub_1408ec090(local_14);
}

void sub_140b6c6d0(struct s_140b6c6d0_0 *a1, struct s_140b6c6d0_1 *a2, struct s_140b6c6d0_2 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23;
    uint32_t v2, v24, v25, v26, v28, v29, v31, v35;
    int32_t v21;
    uint8_t v22;
    struct s_140b6c6d0_32 *v27;
    void *v30, *v33, *v34, *v36, *v37, *v38;
    uint64_t v32;

    v1 = *(uint128_t *)((void *)a2 + 48);
    v2 = a2->f0x18_32;
    a1->f0x0_32 = v2;
    a1->f0x4_32 = v2;
    a1->f0x8_64 = 0x500000000;
    v3 = v_fmul32x4(v1, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
    v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v1, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v5 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
    v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
    v14 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = (uint32_t)v14;
    v17 = (uint32_t)v15;
    v18 = v_shuffle32x4(v15, v14, 2, 2, 6, 6);
    v19 = v_shuffle32x4(v14, v15, 2, 2, 6, 6);
    v20 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v15, v14, 1, 1, 5, 5), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_shuffle32x4(v18, v18, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v14, v15, 1, 1, 5, 5)), v_shuffle32x4(v19, v19, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v21 = f32_to_i32_trunc(a2->f0x48_f32 * 100.0f);
    a1->f0x10_32 = v21;
    v22 = 33;
    if (a2->f0x4c_8 == 0 && a2->f0x4d_8 == 0 && a2->f0x4e_8 == 0) {
        v22 = (a2->f0x4f_8 != 0) | 0x20;
    }
    a1->f0x38_8 = (a1->f0x38_8 & 0x80) | v22;
    a1->f0x39_8 = a1->f0x39_8 & 0xf0;
    v23 = *(uint128_t *)((void *)a2 + 32);
    v25 = a2->f0x1c_32;
    v26 = a2->f0x4c_32;
    v24 = a2->f0x44_32;
    sub_145507a00((void *)a1 + 40);
    v27 = (struct s_140b6c6d0_32 *)a1->f0x30_64;
    *(uint128_t *)v27 = v23;
    *(uint128_t *)((void *)v27 + 16) = v20;
    v27->f0x20_32 = v25;
    v27->f0x24_32 = 0;
    v27->f0x28_32 = v24;
    v27->f0x2c_32 = v26;
    v27->f0x34_32 = 0;
    v28 = a3->f0x4_32;
    if (a1->f0x18_32 >= v28) {
        v29 = v28;
    } else {
        v30 = (void *)sub_144d9c140(4, (uint64_t)v28 << 3);
        v31 = a1->f0x1c_32;
        if (__builtin_expect(!!(v31 != 0), 0)) {
            memcpy(v30, a1->f0x20_64, (uint64_t)v31 << 3);
        }
        v32 = a1->f0x20_64;
        if (__builtin_expect(!!(v32 != 0), 0)) {
            sub_144d9c130(v32);
        }
        a1->f0x20_64 = (uint64_t)v30;
        a1->f0x18_32 = v28;
        v29 = a3->f0x4_32;
    }
    if (v29 == 0) {
        return;
    }
    v33 = (void *)a3->f0x8_64;
    v34 = v33 + ((uint64_t)v29 << 3);
    do {
        v36 = (void *)a1->f0x20_64;
        v35 = a1->f0x1c_32;
        a1->f0x1c_32 = v35 + 1;
        if (v36 != NULL) {
            *(uint32_u *)(v36 + ((uint64_t)v35 << 3)) = 0;
        }
        v37 = v36 + ((uint64_t)v35 << 3);
        *(uint32_u *)v37 = *(uint32_u *)v33;
        v38 = v33 + 8;
        *(uint32_u *)(v37 + 4) = *(uint32_u *)(v33 + 4);
        v33 = v38;
    } while (v33 != v34);
    return;
}

void *sub_140b6c9d0(struct s_140b6c9d0_0 *a1)
{
    struct s_140b6c9d0_32 *v1, *v10;
    float v2, v7, v9;
    uint32_t v3, v4, v5, v6;
    uint8_t v8;
    uint64_t v11, v13;
    struct s_140b6c9d0_33 *v12;
    uint8_t local_38[32];

    sub_1450a73a0(a1, 1);
    if ((*(uint64_u *)&g_14a942bb0 | *(uint64_u *)&g_14a942ba0) != 0) {
        *(v256_u *)local_38 = *(v256_u *)&g_14a942ba0;
        ((fn_t)*(uint64_u *)&local_38[24])(local_38, a1);
    }
    a1->f0x2a4_32 = 0;
    sub_144ad8960(a1);
    a1->f0x2b0_32 = 0;
    a1->f0x2c3_8 = 1;
    a1->f0x3c0_8 = a1->f0x3c0_8 | 4;
    v1 = (struct s_140b6c9d0_32 *)a1->f0x0_64;
    v2 = v1->f0x80_f32;
    v3 = a1->f0x2a0_32;
    v5 = v3 * 0x17385ca9 + 0x9ec2baa1;
    v4 = v3 * 0x19660d + 0xe60f1cae;
    v6 = ((v5 >> 16) ^ v5) * 0x19660d + ((v4 >> 16) ^ v4);
    v7 = f32_fma(v1->f0x84_f32 - v2, as_f32(((v6 >> 9) ^ (v6 >> 25)) | 0x3f800000) + -1.0f, v2) * a1->f0x364_f32;
    a1->f0x360_f32 = v7;
    a1->f0xc3c_32 = 0;
    v8 = a1->f0x3e8_32;
    if ((v8 & 1) != 0) {
        v9 = a1->f0x2a8_f32 * a1->f0x3d8_f32;
        a1->f0x2a8_f32 = v9;
        a1->f0x2ac_f32 = 1.0f / v9;
    }
    if ((v8 & 2) != 0) {
        a1->f0x360_f32 = v7 * a1->f0x3dc_f32;
    }
    sub_1450ec380(a1);
    v10 = (struct s_140b6c9d0_32 *)a1->f0x0_64;
    if (v10->f0x40_16 == 0) {
        return (void *)v10;
    }
    v11 = 0;
    do {
        v12 = *(ptr_u *)(v10->f0x38_64 + (v11 << 3));
        if (v12->f0xc_32 != 0) goto continue_b11;
        v13 = v12->f0x58_64;
        if (v13 != 0) {
            sub_1453d0400(v13 + 480);
            v10 = (struct s_140b6c9d0_32 *)a1->f0x0_64;
        }
    continue_b11:
        v11 = v11 + 1;
    } while (v11 < v10->f0x40_16);
    return (void *)v10;
}

void sub_140b6cb50(void)
{
    uint64_t r14;
    uint64_t r13;
    void *v1, *v17, *v33, *v34;
    int64_t v2;
    uint64_t v3, v14, v18, v27, v28, v29, v31, v42, v44, v53, v56, v59, v66;
    struct s_140b6cb50_32 *v4;
    uint8_t v5, v37, v61, v62, v63;
    uint32_t v6, v12, v13, v20, v39, v40, v45, v46, v55, v58, v60;
    struct s_144e409c0_0 *v7;
    struct s_140b6cb50_33 *v8;
    uint128_t v9, v10, v11, v21, v22, v23, v25, v30, v41;
    struct s_140b6cb50_34 *v15;
    struct s_140b6cb50_35 *v16;
    struct s_140b6cb50_36 *v19;
    struct s_140b6cb50_40 *v24;
    struct s_140b6cb50_41 *v26;
    float v32;
    struct s_140b6cb50_37 *v35;
    bool v36;
    struct s_140b6cb50_42 *v38;
    struct s_140b6cb50_38 *v43;
    v256_t v47, v48, v49;
    uint16_t v50, v52, v54, v57, v65, v67;
    struct s_1400b2470_0 *v51;
    struct s_1400b2470_0 *v64;
    uint64_t local_350;
    uint8_t local_344[12];
    uint128_t local_338;
    uint128_t local_328;
    uint8_t local_318[128];
    uint8_t local_274[100];
    uint8_t local_208[177];
    uint8_t local_148[120];
    uint128_t local_c8;
    uint128_t local_b8;

    if (__builtin_expect(!!(*(int32_u *)&g_149df6578 <= 0), 1)) {
        *(uint32_u *)&g_149df6578 = 0;
        return;
    }
    v1 = (void *)&g_149df6624;
    v2 = 0;
    for (;;) {
        v3 = sub_144e40400(*(uint32_u *)(v1 - 164));
        *(uint64_u *)&local_344[4] = sub_144ed1510(*(uint32_u *)(v1 - 160));
        local_350 = v3;
        if (__builtin_expect(!!(v3 != 0 && *(uint64_u *)&local_344[4] != 0), 1)) {
            v4 = (struct s_140b6cb50_32 *)sub_145230430(local_350);
            v5 = 1;
            if (v4 == NULL) {
                r13 = 0;
            } else {
                v6 = v4->f0x30_32;
                if (__builtin_expect(!!(((uint32_t)28 >> (v6 & 0x1f)) & 1), 1)) {
                    v7 = (struct s_144e409c0_0 *)sub_1450bb780(v4->f0x9c_32);
                    if (__builtin_expect(!!(v7 == NULL), 0)) {
                        r13 = (r13 & 0xffffffffffffff00) | 1;
                    } else {
                        sub_144e40a00(v7, &local_328);
                        r13 = (r13 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_328)) & 7) == 0);
                        v8 = (struct s_140b6cb50_33 *)sub_14540d1f0(*(uint32_u *)(v1 - 116));
                        if (v8 != NULL && v4->f0x30_8 == 3 && v8->f0x30_8 == 2) {
                            sub_144e409c0(v7, local_318);
                            v9 = *(uint128_t *)local_318;
                            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                            v5 = !(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))));
                        }
                    }
                } else {
                    r13 = (r13 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v6 == 1);
                }
            }
            v12 = *(uint32_u *)(v1 - 52);
            v13 = *(uint32_u *)(v1 - 4);
            v14 = sub_140003300(v12);
            v15 = (struct s_140b6cb50_34 *)sub_140bb4750(v12);
            if (v15 == NULL) {
                r14 = v5;
            } else {
                v16 = *(ptr_u *)&g_14a9b33c0;
                v17 = v1 - 12;
                v18 = v16->f0x10_64 & *(uint64_u *)v17;
                if (__builtin_expect(!!(v18 >= v16->f0x18_32), 0)) {
                    v18 = 0;
                }
                v19 = (struct s_140b6cb50_36 *)sub_140b6d360(v15, (uint8_t)((*(uint32_u *)(v16->f0x20_64 + v16->f0x1c_32 * v18 + 136) & 0x10) >> 4));
                if (v19 != NULL) {
                    if (*(uint8_t *)v1 != 1) {
                        v20 = 0xffffffff;
                        goto L_b15;
                    }
                }
                v21 = v_sitof32x4(v_zext8to32x4(v19->f0x18_32));
                v22 = v_fmul32x4(v21, u128(0x3b8080813b808081, 0x3b8080813b808081));
                v23 = rcpps(v22);
                v20 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_fcmp_une32x4(v22, v_fmuladd32x4(u128(0xbb808081bb808081, 0xbb808081bb808081), v21, u128(0x8000000080000000, 0x8000000080000000))) & v_fmul32x4(v_fmul32x4(v_sitof32x4(v_zext8to32x4(v13)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23)), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            L_b15:
                if (v15->f0x8_8 == 1) {
                    v24 = (struct s_140b6cb50_40 *)sub_145230430(local_350);
                    if (v24 != NULL && v24->f0x30_8 == 2) {
                        if ((uint8_t)sub_14502f040(v24, 0) == 0) {
                            v25 = *(uint128_t *)(v1 - 84);
                            *(uint32_u *)local_344 = 0x40400000;
                            local_338 = v25;
                            v26 = (struct s_140b6cb50_41 *)sub_1412cc310(&local_338, local_344);
                            if (v26 != NULL) {
                                v27 = *(uint64_u *)&g_146df5b88;
                                v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
                                v29 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
                                v30 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v28, (uint16_t)v29, 16, 16) & 0x7fff7fff7fff7fff)), 0x3700010039f001e0, 0x3f40000041a00000);
                                v31 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                                *(uint64_u *)&g_146df5b88 = v31;
                                v32 = f32_fma((float)(int32_t)((uint32_t)v31 & 0x7fff), 1.5259255e-5f, 0.5f);
                                sub_1456f18b0(local_318);
                                v33 = (void *)local_350;
                                *(ptr_u *)&local_318[80] = v24;
                                local_b8 = *(uint128_t *)(v33 + 576);
                                sub_140691710(local_148, v24, &local_b8);
                                *(uint128_t *)local_318 = *(uint128_t *)local_148;
                                local_c8 = u128(0x3f800000, 0x0);
                                sub_1456f1710(local_148, v24, &local_c8);
                                *(uint128_t *)&local_318[16] = *(uint128_t *)local_148;
                                *(uint64_u *)&local_318[88] = sub_1410cdb50(v26->f0xa0_32);
                                sub_1410d43b0(local_274, *(uint64_u *)&local_318[120], 0, 0.0f);
                                *(uint64_u *)local_274 = v30;
                                *(float_u *)&local_274[8] = v32;
                                *(uint32_u *)&local_274[12] = 0;
                                sub_140b6f7e0(local_318);
                                return;
                            }
                        }
                    }
                }
                if (v5 == 0) {
                    r14 = v5;
                } else {
                    v34 = v1 - 116;
                    v35 = (struct s_140b6cb50_37 *)sub_14540d1f0(*(uint32_u *)v34);
                    *(uint64_u *)&local_274[32] = 0x1ffff0001ffff;
                    *(uint64_u *)&local_274[44] = 0xffffffff00000000;
                    *(uint32_u *)&local_274[52] = 0;
                    *(uint32_u *)&local_274[88] = 0xffffffff;
                    sub_140b6df90(local_208);
                    *(uint64_u *)&local_274[20] = *(uint64_u *)&local_344[4];
                    *(uint32_u *)&local_274[28] = (uint32_t)v14 + 6;
                    v36 = v35 != NULL;
                    if (__builtin_expect(!!(v36), 0)) {
                        v37 = v35->f0x30_8;
                        v38 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v37 << 3));
                        v39 = (uint32_t)(((uint64_t)v35 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
                        v40 = (((uint32_t)v37 & 0x1f) << 17) | v39 | ((*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) << 5) & 0xffc00000);
                    } else {
                        v40 = 0x1ffff;
                    }
                    v41 = *(uint128_t *)(v1 - 84);
                    *(uint32_u *)&local_274[32] = v40;
                    v42 = *(uint64_u *)v34;
                    *(uint32_u *)&local_274[36] = 0x1ffff;
                    v43 = (struct s_140b6cb50_38 *)local_350;
                    v44 = *(uint64_u *)v17;
                    *(uint64_u *)&local_274[44] = v42;
                    *(uint128_t *)local_318 = v41;
                    *(uint128_t *)&local_318[96] = *(uint128_t *)(v1 - 68);
                    *(uint32_u *)&local_274[52] = 0;
                    *(v256_u *)&local_318[64] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_274[68] = *(uint32_u *)(v1 - 20);
                    v45 = *(uint32_u *)(v1 - 16);
                    *(uint32_u *)&local_274[72] = 0;
                    *(uint32_u *)&local_274[76] = v45;
                    v46 = *(uint32_u *)(v1 - 48);
                    *(uint32_u *)&local_274[80] = 0x3f800000;
                    *(uint8_t *)&local_208[128] = v43->f0x428_8;
                    *(uint32_u *)&local_274[84] = v46;
                    *(uint32_u *)&local_274[88] = v20;
                    *(uint64_u *)&local_208[160] = 0;
                    *(uint64_u *)&local_274[92] = v44;
                    sub_140b6d400(local_148, 0xffff);
                    v47 = *(v256_u *)&local_148[16];
                    v48 = *(v256_u *)&local_148[48];
                    v49 = *(v256_u *)&local_148[80];
                    *(uint32_u *)local_208 = *(uint32_u *)local_148;
                    v50 = *(uint16_u *)&local_148[112];
                    *(v256_u *)&local_208[16] = v47;
                    *(v256_u *)&local_208[48] = v48;
                    *(v256_u *)&local_208[80] = v49;
                    *(uint16_u *)&local_208[112] = v50;
                    v51 = (struct s_1400b2470_0 *)sub_144fab510();
                    v52 = *(uint16_u *)&local_208[114];
                    if (v52 < 8964) {
                        v53 = ((uint64_t)v52 << 1) + (uint64_t)g_149e4a210;
                        v54 = atomic_add16(v53, 0xffff);
                        if (v54 != 1) {
                            v51 = (struct s_1400b2470_0 *)g_149e4a210;
                        } else {
                            sub_1400b2470(v51, v52);
                        }
                    } else {
                        v51 = (struct s_1400b2470_0 *)__clobbered_rcx;
                    }
                    v55 = *(uint32_u *)&local_148[116];
                    v56 = *(uint64_u *)(v1 - 40);
                    v57 = *(uint16_u *)&local_148[114];
                    v58 = *(uint32_u *)(v1 - 32);
                    *(uint16_u *)&local_208[114] = v57;
                    *(uint32_u *)&local_208[116] = v55;
                    *(uint64_u *)&local_208[132] = v56;
                    v59 = *(uint64_u *)(v1 - 28);
                    *(uint32_u *)&local_208[140] = v58;
                    *(uint64_u *)&local_208[148] = v59;
                    *(uint32_u *)&local_208[144] = 0x3f800000;
                    if (v36) {
                        v61 = *(uint8_t *)&local_208[176];
                        v60 = (uint32_t)1 << (v35->f0x30_8 & 0x1f);
                        if (((uint8_t)v60 & 0x1c) == 0) {
                            v62 = 2;
                        } else {
                            v62 = 0;
                        }
                    } else {
                        v61 = *(uint8_t *)&local_208[176];
                        v62 = 2;
                    }
                    v63 = ((uint8_t)r13 << 2) | (v61 & 0xc1) | v62;
                    r13 = (r13 & 0xffffffffffffff00) | v63;
                    *(uint8_t *)&local_208[176] = v63;
                    if ((uint8_t)sub_140b6d330(*(uint64_u *)(v43->f0x0_64 + 72), 0x59454d01) != 0) {
                        *(uint32_u *)&local_208[144] = (uint32_t)sub_144ed2120(v43, 0x59454d01);
                    }
                    sub_14105fdb0(local_318);
                    v64 = (struct s_1400b2470_0 *)sub_144fab510();
                    v65 = *(uint16_u *)&local_208[114];
                    if (v65 < 8964) {
                        v66 = ((uint64_t)v65 << 1) + (uint64_t)g_149e4a210;
                        v67 = atomic_add16(v66, 0xffff);
                        if (v67 != 1) {
                            r14 = v5;
                        } else {
                            sub_1400b2470(v64, v65);
                            r14 = v5;
                        }
                    } else {
                        r14 = v5;
                    }
                }
            }
        }
        v2 = v2 + 1;
        v1 = v1 + 176;
        if (v2 >= *(int32_u *)&g_149df6578) break;
    }
    *(uint32_u *)&g_149df6578 = 0;
    return;
}

int8_t sub_140b6d330(struct s_140b6d330_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144e90430(a1->f0x0_64, a1->f0x8_16, a2);
        if (__builtin_expect(!!((int32_t)v1 > -1), 0)) {
            return 1;
        }
    }
    return 0;
}

void *sub_140b6d360(void *a1, uint8_t a2)
{
    uint32_t v1, v8;
    int16_t v2;
    struct s_140b6d360_32 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t local_c;

    if (a1 == NULL) {
        return NULL;
    }
    sub_140b6d3f0(a1, &local_c, a2);
    v1 = local_c;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint16_u *)&g_1499a43b8;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_1499a43b0;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v1 ? v6 : ~v6 + v4;
        v5 = (struct s_140b6d360_32 *)(v8 < v1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == v1) {
        return (void *)v5->f0x8_64;
    }
    return NULL;
}

void sub_140b6d3f0(void *a1, void *a2, uint8_t a3)
{
    *(uint32_u *)a2 = *(uint32_u *)(a1 + ((uint64_t)(a3 ^ 1) << 2) + 40);
    return;
}

struct s_140b6d400_0 *sub_140b6d400(struct s_140b6d400_0 *a1, uint64_t a2)
{
    uint64_t v1, v5;
    uint16_t v2, v3, v6;
    struct s_1400b2470_0 *v4;

    a1->f0x0_32 = 0x1ffff;
    a1->f0x30_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x38_64 = 0xffffffffffffffff;
    a1->f0x40_32 = 0xffff00ff;
    a1->f0x70_32 = 0xffff0100;
    if ((uint16_t)a2 <= 8963) {
        v1 = ((uint64_t)(uint16_t)a2 << 1) + (uint64_t)g_149e4a210;
        v2 = atomic_add16(v1, 1);
        v3 = a1->f0x72_16;
        v4 = (struct s_1400b2470_0 *)sub_144fab510();
        a2 = (uint32_t)a2;
        if (v3 < 8964) {
            v5 = ((uint64_t)v3 << 1) + (uint64_t)g_149e4a210;
            v6 = atomic_add16(v5, 0xffff);
            if (v6 == 1) {
                sub_1400b2470(v4, v3);
            }
        }
    }
    a1->f0x72_16 = a2;
    a1->f0x74_32 = 0xbf800000;
    return a1;
}

void sub_140b6d4a0(void)
{
    uint64_t r12;
    void *v1, *v4, *v12, *v18, *v29, *v43, *v61;
    uint64_t v2, v23, v25, v26, v27, v41, v69, v74, v76, v83, v98, v105;
    struct s_140b6d4a0_32 *v3;
    uint128_t v5, v9, v10, v11, v15, v16, v17, v39, v47, v48, v49, v50, v53, v54, v55, v56, v57, v58,
        v86, v87;
    bool v6, v14, v21;
    struct s_140b6d4a0_33 *v7, *v8, *v13;
    uint32_t v19, v22, v30, v31, v33, v34, v35, v37, v40, v42, v59, v62, v71, v72, v85, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v99, v102;
    struct s_140b6d4a0_34 *v20;
    uint8_t v24, v28, v32, v60, v100, v101;
    struct s_140b6d4a0_36 *v36;
    struct s_140b6d4a0_35 *v38;
    float v44, v45, v46, v51, v52;
    v256_t v63, v64, v65, v78, v79, v80;
    uint16_t v66, v68, v70, v75, v77, v82, v84, v104, v106;
    struct s_1400b2470_0 *v67;
    struct s_1400b2470_0 *v73;
    struct s_1400b2470_0 *v81;
    struct s_1400b2470_0 *v103;
    uint32_t local_2e8;
    uint32_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint32_t local_2c8;
    uint64_t local_2c0;
    uint8_t local_2b8;
    uint8_t local_2b0;
    uint32_t local_2a8;
    uint8_t local_2a0;
    uint8_t local_298;
    uint32_t local_290;
    uint32_t local_27c;
    uint8_t local_278[8];
    uint32_t local_26c;
    uint8_t local_268[120];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[120];

    if (*(uint32_u *)&g_149de8794 == 0) {
        (void)(atomic_xchg32((uint64_t)&g_149de8794, 0));
        return;
    }
    local_27c = 0;
    v1 = (void *)&g_149de8858;
    v2 = 0;
    for (;;) {
        v3 = (struct s_140b6d4a0_32 *)sub_144e40400(*(uint32_u *)(v1 - 184));
        v4 = v1 - 104;
        v5 = *(uint128_t *)v4;
        v6 = v3 == NULL;
        if (v6) {
            v7 = NULL;
            r12 = 0;
        } else {
            v8 = (struct s_140b6d4a0_33 *)sub_145230430(v3);
            if (v8 == NULL) {
                v7 = NULL;
                r12 = 0;
            } else {
                if (__builtin_expect(!!(*(uint8_t *)(v1 - 15) == 1), 0)) {
                    v9 = *(uint128_t *)((void *)v8 + 112);
                    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v11 = (uint32_t)v5;
                    v5 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)((void *)v8 + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)((void *)v8 + 80), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)((void *)v8 + 64), v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9))));
                    v7 = v8;
                } else {
                    v7 = NULL;
                }
                if (v8->f0x30_8 != 3) {
                    r12 = 0;
                } else if (sub_144dd7510(v8->f0x9c_32) != 0) {
                    r12 = (r12 & 0xffffffffffffff00) | 1;
                } else {
                    r12 = (r12 & 0xffffffffffffff00) | ((v3->f0xc56_8 & 0x10) >> 4);
                }
            }
        }
        v12 = v1 - 136;
        v13 = (struct s_140b6d4a0_33 *)sub_14540d1f0(*(uint32_u *)v12);
        v14 = v13 != NULL;
        if (__builtin_expect(!!(v14 && *(uint8_t *)(v1 - 15) == 0), 1)) {
            v15 = *(uint128_t *)((void *)v13 + 112);
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v17 = (uint32_t)v5;
            v5 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)((void *)v13 + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)((void *)v13 + 80), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)((void *)v13 + 64), v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15))));
            v7 = v13;
        }
        v18 = v1 - 12;
        v19 = *(uint32_u *)v18;
        if (__builtin_expect(!!(v19 != 0), 0)) {
            v20 = (struct s_140b6d4a0_34 *)sub_140bb4750(v19);
        } else {
            v20 = NULL;
        }
        if (v14) {
            v21 = v20 != NULL;
            if (__builtin_expect(!!(v21 && v13->f0x30_8 == 2), 0)) {
                v22 = v20->f0x0_32;
                if ((uint8_t)sub_144dd7660(v22, 24) == 0) {
                    v23 = sub_144dd7660(v22, 12);
                    *(uint64_u *)local_278 = ((uint64_t)((uint8_t)v23 ^ 1) << 1) + 1;
                    v24 = v23;
                } else {
                    *(uint64_u *)local_278 = 0;
                    v24 = 1;
                }
                v25 = sub_144ec8c40(v13->f0x9c_32);
                if (__builtin_expect(!!(v24 == 0 || v25 == 0), 1)) {
                    v26 = __clobbered_rcx;
                } else {
                    v26 = *(uint64_u *)local_278;
                    v27 = v25 + v26 + 210;
                    v28 = atomic_add8(v27, 1);
                }
            } else {
                v26 = v19;
            }
            v29 = v1 - 176;
            v30 = *(uint32_u *)v29;
            if (__builtin_expect(!!(v30 != 0), 0)) {
                if (__builtin_expect(!!(v13->f0x30_8 == 3), 0)) {
                    if (v21) {
                        v31 = v13->f0x9c_32;
                        *(uint32_u *)local_278 = v31;
                        if ((uint8_t)sub_144e238f0(v31) == 0) {
                            v32 = 3;
                            v33 = v30;
                        } else {
                            v34 = v20->f0x0_32;
                            local_26c = v34;
                            if ((uint8_t)sub_144dd7660(v34, 24) == 0) {
                                v35 = local_26c;
                                if ((uint8_t)sub_144dd7660(v35, 12) == 0) {
                                    v32 = 3;
                                    v33 = v30;
                                    goto L_b43;
                                }
                            }
                            v36 = (struct s_140b6d4a0_36 *)sub_144e726b0(*(uint32_u *)local_278);
                            if (__builtin_expect(!!(v36 == NULL), 1)) {
                                v32 = 3;
                                v33 = v30;
                            } else if (local_27c == 0) {
                                v37 = atomic_add32((uint64_t)&v36->f0x100_32, 1);
                                local_27c = 1;
                                v32 = v13->f0x30_8;
                                v33 = *(uint32_u *)v29;
                            } else {
                                local_27c = local_27c + 1;
                                v32 = 3;
                                v33 = v30;
                            }
                        }
                    } else {
                        v32 = 3;
                        v33 = v30;
                    }
                L_b43:
                    *(uint64_u *)&local_268[48] = 0x7fc000007fc00000;
                    *(uint64_u *)&local_268[56] = 0x7fc000007fc00000;
                    *(uint64_u *)&local_268[64] = 0x7fc000007fc00000;
                    *(uint64_u *)&local_268[72] = 0x7fc000007fc00000;
                    *(uint64_u *)&local_268[88] = 0x3f80000000000000;
                    *(uint16_u *)&local_268[96] = 256;
                    *(uint64_u *)&local_268[104] = 0;
                    v38 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v32 << 3));
                    v39 = *(uint128_u *)(v1 - 88) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v40 = (uint32_t)(((uint64_t)v13 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
                    v41 = *(uint64_u *)v12;
                    *(uint32_u *)local_268 = (((uint32_t)v32 & 0x1f) << 17) | v40 | ((*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v40 << 2)) << 5) & 0xffc00000);
                    v42 = *(uint32_u *)v1;
                    *(uint64_u *)&local_268[8] = v41;
                    *(uint128_t *)&local_268[16] = v5;
                    *(uint128_t *)&local_268[32] = v39;
                    *(uint32_u *)&local_268[80] = v33;
                    *(uint32_u *)&local_268[84] = v42;
                    ((void (*)(FD_ANYARGS))sub_14547d500)(local_268, 0);
                }
            }
            if (*(uint32_u *)(v1 - 180) == 0 || v6 || v13->f0x30_8 == 3) goto L_b35;
            v43 = (void *)&g_149de87a4 + v2 * 192;
        } else {
            v43 = v1 - 180;
            if (*(uint32_u *)v43 == 0 || v6) goto L_b35;
        }
        v44 = *(float_u *)(v1 - 32);
        v45 = *(float_u *)(v1 - 72);
        v46 = *(float_u *)(v1 - 68);
        if (__builtin_expect(!!(v44 != 0.0f), 1)) {
            v47 = v_fsub32x4(v5, *(uint128_u *)((void *)v3 + 576));
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = as_f32(rsqrtss((uint32_t)v50));
            v52 = f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v50)), 0, 32) & insert128(v50, as_u32(f32_fma(f32_fma(v51 * v51 * as_f32((uint32_t)v50), -0.5f, 0.5f), v51, v51) * as_f32((uint32_t)v50)), 0, 32))), v44, 1.0f));
            v45 = v45 * v52;
            v46 = v46 * v52;
        }
        if (__builtin_expect(!!(v45 != 0.0f && v46 != 0.0f), 1)) {
            if (*(uint8_t *)(v1 - 17) != 1) {
                local_1c8 = *(uint128_u *)(v1 - 88) ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_140b6e090(local_268, &local_1c8);
            } else {
                v53 = v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)((void *)v3 + 576));
                v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = rsqrtps(v56);
                local_178 = *(uint128_u *)(v1 - 88) ^ u128(0x8000000080000000, 0x8000000080000000);
                local_1d8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v53);
                sub_140b6dfd0(local_268, &local_178, &local_1d8);
            }
            v58 = *(uint128_t *)local_268;
            v59 = *(uint32_u *)v1;
            if (__builtin_expect(!!(*(uint8_t *)(v1 - 18) == 1), 1)) {
                if (v20 == NULL) {
                    v60 = 8;
                } else if (v20->f0x0_32 == 151) {
                    v60 = 2;
                } else {
                    v60 = (uint64_t)(v20->f0x8_8 != 0) * 5 + 8;
                }
            } else {
                v60 = 6;
            }
            sub_140b6df90(local_268);
            v61 = v1 - 24;
            v62 = *(uint32_u *)v61;
            if (v62 != -1) {
                sub_140b6d400(local_168, (uint16_t)v62);
                v63 = *(v256_u *)&local_168[80];
                v64 = *(v256_u *)&local_168[48];
                v65 = *(v256_u *)&local_168[16];
                v66 = *(uint16_u *)&local_168[112];
                *(uint32_u *)local_268 = *(uint32_u *)local_168;
                *(uint16_u *)&local_268[112] = v66;
                *(v256_u *)&local_268[80] = v63;
                *(v256_u *)&local_268[48] = v64;
                *(v256_u *)&local_268[16] = v65;
                v67 = (struct s_1400b2470_0 *)((struct class_1463dde30 * (*)(FD_ANYARGS))sub_144fab510)((uint8_t)v66);
                v68 = *(uint16_u *)&local_268[114];
                if (v68 < 8964) {
                    v69 = ((uint64_t)v68 << 1) + (uint64_t)g_149e4a210;
                    v70 = atomic_add16(v69, 0xffff);
                    if (v70 == 1) {
                        sub_1400b2470(v67, v68);
                    }
                }
                v71 = *(uint32_u *)&local_168[116];
                v72 = *(uint32_u *)v61;
                *(uint16_u *)&local_268[114] = *(uint16_u *)&local_168[114];
                *(uint32_u *)&local_268[116] = v71;
                if ((uint16_t)v72 <= 8963) {
                    v73 = *(ptr_u *)&g_14856f160;
                    v74 = ((uint64_t)(v72 & 0x3fff) << 1) + (uint64_t)g_149e4a210;
                    v75 = atomic_add16(v74, 0xffff);
                    if (v75 == 1) {
                        ((void * (*)(FD_ANYARGS))sub_1400b2470)(v73, (uint16_t)v72, 16);
                    }
                }
            } else {
                v76 = *(uint16_u *)(v1 - 8);
                local_198 = v5;
                local_188 = *(uint128_u *)(v1 - 88) ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_14547d2d0(local_168, 0x1ffff, &local_198, &local_188, f32_max_x86(v45 * 0.5f, v46 * 0.5f), v76);
                v77 = *(uint16_u *)&local_168[112];
                v78 = *(v256_u *)&local_168[16];
                v79 = *(v256_u *)&local_168[48];
                v80 = *(v256_u *)&local_168[80];
                *(uint32_u *)local_268 = *(uint32_u *)local_168;
                *(uint16_u *)&local_268[112] = v77;
                *(v256_u *)&local_268[80] = v80;
                *(v256_u *)&local_268[48] = v79;
                *(v256_u *)&local_268[16] = v78;
                v81 = (struct s_1400b2470_0 *)((struct class_1463dde30 * (*)(FD_ANYARGS))sub_144fab510)((uint8_t)v77);
                v82 = *(uint16_u *)&local_268[114];
                if (v82 < 8964) {
                    v83 = ((uint64_t)v82 << 1) + (uint64_t)g_149e4a210;
                    v84 = atomic_add16(v83, 0xffff);
                    if (v84 == 1) {
                        sub_1400b2470(v81, v82);
                    }
                }
                v85 = *(uint32_u *)&local_168[116];
                *(uint16_u *)&local_268[114] = *(uint16_u *)&local_168[114];
                *(uint32_u *)&local_268[116] = v85;
            }
            v86 = *(uint128_t *)(v1 - 88);
            if (*(uint8_t *)(v1 - 14) == 1) {
                v87 = (uint128_t)as_u32(v46 * 0.5f);
                v5 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v_shuffle32x4(v86, v86, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v86, v86, 2, 0, 5, 7), v_shuffle32x4(v58, v58, 1, 2, 4, 7)))), v_shuffle32x4(v87, v87, 0, 0, 0, 0), v5);
            }
            v88 = *(uint32_u *)(v1 - 28);
            if (*(uint8_t *)(v1 - 16) != 0) {
                v89 = 0x3f800000;
            } else {
                v89 = 0xbf800000;
            }
            v90 = *(uint32_u *)(v1 - 56);
            v91 = *(uint32_u *)(v1 - 40);
            v92 = *(uint32_u *)(v1 - 44);
            v93 = *(uint32_u *)(v1 - 48);
            v94 = *(uint32_u *)(v1 - 52);
            v95 = *(uint32_u *)(v1 - 64);
            v96 = *(uint32_u *)(v1 - 60);
            v97 = *(uint32_u *)(v1 - 36);
            v98 = *(uint64_u *)(v1 - 8);
            v99 = *(uint32_u *)v18;
            v100 = *(uint8_t *)(v1 - 19);
            v101 = *(uint8_t *)(v1 - 20);
            v102 = *(uint32_u *)v43;
            local_1a8 = v58;
            local_1b8 = v5;
            local_1e8 = v86;
            local_298 = r12;
            local_2a8 = v88;
            local_2b0 = 0;
            local_2b8 = 0;
            local_2c0 = (uint64_t)v7;
            local_2c8 = v89;
            local_290 = 0xffffffff;
            local_2a0 = (uint8_t)r12 ^ 1;
            local_2d0 = (uint64_t)local_268;
            local_2d8 = v98;
            local_2e0 = v99;
            local_2e8 = v90;
            sub_140b6e2c0(v60, v102, &local_1b8, &local_1e8, &local_1a8, v45, v46, v97, v95, v96, v94, v93, v92, v59, v101, v100, v91, 0, 0, 0, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8), __unset(stack_100));
            v103 = (struct s_1400b2470_0 *)sub_144fab510();
            v104 = *(uint16_u *)&local_268[114];
            if (v104 < 8964) {
                v105 = ((uint64_t)v104 << 1) + (uint64_t)g_149e4a210;
                v106 = atomic_add16(v105, 0xffff);
                if (v106 == 1) {
                    sub_1400b2470(v103, v104);
                }
            }
        }
    L_b35:
        v2 = v2 + 1;
        v1 = v1 + 192;
        if (v2 >= *(uint32_u *)&g_149de8794) break;
    }
    (void)(atomic_xchg32((uint64_t)&g_149de8794, 0));
    return;
}

struct s_140b6df90_0 *sub_140b6df90(struct s_140b6df90_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x30_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x38_64 = 0xffffffffffffffff;
    a1->f0x40_32 = 0xffff00ff;
    a1->f0x70_64 = 0xbf800000ffff0000;
    return a1;
}

void sub_140b6dfd0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v8) > 0.05f)), 0)) {
        local_18 = v2;
        sub_140b6e090(a1, &local_18);
    } else {
        v9 = rcpps(v8);
        *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v3);
    }
    return;
}

void sub_140b6e090(void *a1, void *a2)
{
    uint128_t v1, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v21, v22, v23, v24, v25,
        v26, v27, v28;
    uint64_t v2, v4;
    float v17, v18, v19, v20;

    v1 = *(uint128_t *)a2;
    v2 = *(uint64_u *)&g_14ab4e7c0;
    v3 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v4;
    v5 = v_shuffle32x4(v_fmul32x4(v1, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v1, 0x3f80000000000000), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), u128(0x3f800000, 0x0), 0x3f80000000000000);
    v10 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v11 = v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v10));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    v17 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fffff), 7.490141e-7f, -3.1415927f);
    v18 = v17 * v17;
    v19 = v18 * v17;
    v20 = v18 * v18;
    v21 = (uint128_t)as_u32(v19 * v18);
    v22 = (uint128_t)as_u32(v19 * v19);
    v23 = (uint128_t)as_u32(v20 * v19);
    v24 = v_fmuladd32x4(v16, v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), u128(0xba72600cba72600c, 0xba72600cba72600c), v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), u128(0x3d1eda813d1eda81, 0x3d1eda813d1eda81), v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0), u128(0xbefd9e41befd9e41, 0xbefd9e41befd9e41), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0)), u128(0xb92951deb92951de, 0xb92951deb92951de), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), u128(0x3c0658ee3c0658ee, 0x3c0658ee3c0658ee), v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), u128(0xbe2a84b5be2a84b5, 0xbe2a84b5be2a84b5), v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0))))), v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v10)))));
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    *(uint128_t *)a1 = v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28));
    return;
}

int32_t sub_140b6e2c0(uint8_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint8_t a15, uint8_t a16, uint32_t a17, uint8_t a18, uint8_t a19, uint8_t a20, uint32_t a21, uint32_t a22, uint64_t a23, uint64_t a24, uint32_t a25, uint64_t a26, uint8_t a27, uint8_t a28, uint32_t a29, uint8_t a30, uint8_t a31, uint32_t a32)
{
    uint8_t v1, v4, v24, v25, v33, v39, v44, v46;
    float v2, v42;
    uint128_t v3, v5, v8, v17, v18, v26, v35;
    bool v6, v37;
    uint64_t v7, v20, v29, v34, v47, v50;
    uint32_t v9, v10, v11, v12, v13, v14, v15, v16, v21, v22, v27, v32, v36, v38, v41;
    struct s_140b6e2c0_32 *v19;
    void *v23;
    struct s_140b6e2c0_33 *v28;
    struct s_140b6e2c0_34 *v30;
    v256_t v31;
    struct s_140b6e2c0_35 *v40;
    struct s_140b6e2c0_36 *v43;
    struct s_14095b900_0 *v45;
    struct s_1400b2470_0 *v48;
    uint16_t v49, v51;
    uint8_t local_218[297];

    if (*(uint8_t *)(g_14ab83a12 + a1) != 0) {
        return 0;
    }
    v1 = a28;
    v2 = as_f32(a8);
    v3 = *(uint128_t *)a4;
    v4 = a30;
    v5 = insert128(insert128((uint128_t)v1, a27, 32, 8), a31, 64, 8);
    v6 = f32_unordered(v2, 0.0f);
    if (f32_lessgreater(v2, 0.0f) || v6) {
        v7 = v1;
        v8 = (uint128_t)as_u32(v2);
    } else {
        v8 = *(uint32_u *)sub_140f73f40(a1);
        v7 = __clobbered_rcx;
    }
    v9 = a25;
    v10 = a21;
    v11 = a17;
    v12 = a13;
    v13 = a12;
    v14 = a11;
    v15 = a10;
    v16 = a9;
    v17 = a7;
    v18 = a6;
    v19 = (struct s_140b6e2c0_32 *)a26;
    v20 = a23;
    v21 = (v7 & 0xffffffffffffff00) | a19;
    v22 = a14;
    v23 = (void *)a5;
    v24 = a16;
    v25 = a15;
    v26 = insert128(v5, v4, 96, 8);
    if (a2 == 0) {
        v27 = 0;
    } else {
        v28 = *(ptr_u *)&g_14a9b33c0;
        v29 = v28->f0x10_64 & v20;
        if (__builtin_expect(!!(v29 >= v28->f0x18_32), 0)) {
            v29 = 0;
        }
        v30 = (struct s_140b6e2c0_34 *)sub_140f73f60(a2, *(uint32_u *)(v28->f0x20_64 + v28->f0x1c_32 * v29 + 64));
        v15 = a10;
        v16 = a9;
        v17 = a7;
        v19 = (struct s_140b6e2c0_32 *)a26;
        v25 = a15;
        v23 = (void *)a5;
        v21 = v21;
        if (v30 == NULL) {
            v27 = a2;
        } else {
            v27 = v30->f0x0_32;
            v22 = v30->f0x8_32;
        }
    }
    v31 = *(v256_t *)&g_146175ea0;
    v32 = a32;
    v33 = a18;
    *(uint64_u *)&local_218[4] = 0x1ffff00000000;
    *(uint128_t *)&local_218[16] = 0;
    *(uint8_t *)&local_218[34] = 0;
    *(uint64_u *)&local_218[56] = 0xffffffff00000000;
    *(uint64_u *)&local_218[48] = 0xffffffffffffffff;
    *(uint16_u *)&local_218[164] = 0xffff;
    v34 = (uint16_t)v20;
    *(v256_u *)&local_218[168] = v31;
    *(uint64_u *)&local_218[200] = 0x3f800000;
    *(uint64_u *)&local_218[208] = 0x3f800000bf800000;
    *(uint128_u *)&local_218[216] = 0;
    *(uint64_u *)&local_218[232] = 0;
    *(uint64_u *)&local_218[240] = 0x3f8000003e4ccccd;
    *(uint64_u *)&local_218[248] = 0x3f80000040a00000;
    *(uint64_u *)&local_218[256] = 0x3f8000003f19999a;
    *(uint16_u *)&local_218[264] = 0;
    *(uint64_u *)&local_218[268] = 0xffffffffffffffff;
    *(uint64_u *)&local_218[276] = 0xffffffff;
    *(uint32_u *)&local_218[288] = 0;
    *(uint8_t *)&local_218[292] = 1;
    *(uint32_u *)&local_218[293] = 0;
    *(uint32_u *)local_218 = v27;
    *(uint8_t *)&local_218[32] = a1;
    *(v256_u *)&local_218[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[128] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_218[64] = *(uint128_t *)a3;
    *(uint128_t *)&local_218[112] = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v35 = *(uint128_t *)&local_218[80];
    *(uint128_t *)&local_218[80] = *(uint128_t *)v23;
    *(uint128_t *)&local_218[96] = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v_shuffle32x4(v3, v3, 1, 2, 4, 7))));
    *(uint128_t *)&local_218[128] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v18, v17, 0, 4, 2, 3), v8, 0, 1, 4, 3), v18, 0, 1, 2, 4);
    *(uint64_u *)&local_218[40] = v34;
    *(uint32_u *)&local_218[160] = v22;
    *(uint8_t *)&local_218[280] = v25;
    *(uint8_t *)&local_218[281] = v24;
    *(uint32_u *)&local_218[192] = v11;
    *(uint32_u *)&local_218[180] = v16;
    *(uint32_u *)&local_218[184] = v15;
    *(uint32_u *)&local_218[188] = v10;
    *(uint32_u *)&local_218[196] = v14;
    *(uint32_u *)&local_218[200] = v13;
    *(uint32_u *)&local_218[204] = v12;
    *(uint8_t *)&local_218[33] = v21;
    v36 = a22;
    *(uint32_u *)&local_218[216] = v36;
    *(uint32_u *)&local_218[208] = v9;
    *(uint32_u *)&local_218[284] = (uint32_t)pshufb(v26, 0xc080400) & 0x1010101;
    v37 = v19 == NULL;
    if (v37) {
        v38 = 0x1ffff;
    } else {
        v39 = v19->f0x30_8;
        v40 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v39 << 3));
        v41 = (uint32_t)(((uint64_t)v19 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
        v38 = (((uint32_t)v39 & 0x1f) << 17) | v41 | ((*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) << 5) & 0xffc00000);
        v34 = v41;
    }
    v42 = as_f32(a29);
    *(uint32_u *)&local_218[8] = v38;
    *(uint8_t *)&local_218[282] = v19 != NULL;
    *(uint8_t *)&local_218[294] = v33;
    *(uint32_u *)&local_218[268] = v32;
    if (v36 != 0) {
        v43 = (struct s_140b6e2c0_36 *)sub_140bb4750(v36);
        if (__builtin_expect(!!(((v43 == NULL) | (a1 != 13)) != 0), 1)) {
            v34 = 0;
        } else {
            v34 = ((uint64_t)v43 & 0xffffffffffffff00) | v43->f0x8_8;
        }
        *(uint8_t *)&local_218[295] = v34;
    }
    v44 = a20;
    if (v42 >= 0.0f) {
        *(float_u *)&local_218[168] = v42;
    }
    v45 = (struct s_14095b900_0 *)a24;
    if (v44 != 0) {
        *(uint8_t *)&local_218[34] = 1;
        *(uint8_t *)&local_218[290] = 1;
        if (v37) {
            if (a1 != 19) goto L_140b6e81b;
            v46 = 0;
            goto L_b27;
        }
        if (v19->f0x30_8 == 2) {
            *(uint8_t *)&local_218[291] = 1;
        }
    }
    if (a1 != 19) {
        if (v37) goto L_140b6e81b;
        if (((v19->f0x30_8 != 2) | v44) != 0) goto L_140b6e81b;
        v46 = 1;
    } else {
        v46 = 0;
    }
L_b27:
    *(uint8_t *)&local_218[288] = v46;
    *(uint8_t *)&local_218[291] = v46;
L_140b6e81b:
    v47 = sub_140f770d0(local_218, v45);
    v48 = (struct s_1400b2470_0 *)sub_144fab510();
    v49 = *(uint16_u *)&local_218[164];
    if (v49 <= 8963) {
        v50 = ((uint64_t)v49 << 1) + (uint64_t)g_149e4a210;
        v51 = atomic_add16(v50, 0xffff);
        if (v51 == 1) {
            sub_1400b2470(v48, v49);
        }
    }
    return v47;
}

int32_t sub_140b6e8e0(struct s_140b6e8e0_0 *a1, uint64_t a2, void *a3)
{
    int64_t v1;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    if ((((uint32_t)a2 != 0) & (VCALL(a1, 21)(a1)   != 0)) != 1) {
        return 0xffffffff;
    }
    if (sub_1450bb780(a1->f0x9c_32) == 0) {
        *(uint32_u *)a3 = 0x6686685c;
        v1 = 0x6686685c;
    } else {
        if (a1->f0x30_8 != 3) {
            if ((uint32_t)sub_1451ee010(a2) == 0) {
                *(uint32_u *)a3 = 0xe10c7246;
                return 2;
            }
            sub_140302820(&local_1c, a2);
            *(uint32_u *)a3 = local_1c;
            return 16;
        }
        sub_140302820(&local_20, a2);
        v2 = local_20;
        *(uint32_u *)a3 = v2;
        v1 = v2;
    }
    return sub_140939150(v1);
}

struct s_140b6e990_0 *sub_140b6e990(struct s_140b6e990_0 *a1, struct s_140b6e990_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_140b6e990_32 *v3;

    a1->f0x0_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x0_32 = v1;
    a1->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 64) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 72) = 0x7fc000007fc00000;
    a1->f0x51_8 = 0;
    a1->f0x58_32 = 0xffffffff;
    a1->f0x5c_16 = 0xffff;
    a1->f0x60_32 = 0;
    a1->f0x64_8 = 0;
    return a1;
}

int8_t sub_140b6ea30(struct s_140b6ea30_0 *a1)
{
    struct s_140b6ea30_32 *v1;
    float v2;
    uint32_t v3, v5, v6, v7, v13;
    void *v4, *v12;
    uint64_t v8, v9, v10, v11;
    bool v14;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (struct s_140b6ea30_32 *)sub_14108d5b0(a1->f0x18_32, 0);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    if (__builtin_expect(!!(a1->f0x120_8 != 1), 0)) {
        sub_144e911f0(v1, local_48, (void *)a1 + 48);
    } else {
        sub_144e90590(v1, a1->f0x20_64, a1->f0x28_32, 0, 0);
    }
    sub_140b6c670(v1, (void *)a1 + 112);
    local_58 = *(uint128_t *)((void *)a1 + 176);
    sub_144e90470(v1, &local_58);
    sub_144e90380(v1, a1->f0xbc_32);
    sub_144e90490(v1, (void *)a1 + 192);
    v2 = a1->f0x10c_f32;
    v1->f0x35c_32 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x42480000, as_u32(f32_min_x86(50.0f, v2)), 0, 32);
    if (__builtin_expect(!!(a1->f0x120_8 == 0), 0)) {
        v3 = a1->f0x108_32;
        sub_1452303e0(v1, v3);
        v1->f0x400_8 = 1;
        v1->f0x424_32 = v3;
    }
    sub_144e90390(v1, 0x6ce0a51a, a1->f0x110_32);
    sub_144e90390(v1, 0x35369828, a1->f0x114_32);
    sub_144e90390(v1, 0xa53f2e56, a1->f0x118_32);
    sub_144e90390(v1, 0xc9129c05, a1->f0x11c_32);
    v5 = a1->f0x130_32 << 4;
    v4 = (void *)a1->f0x140_64;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 144 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)v5 * 9;
    v9 = (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3);
    if (__builtin_expect(!!(v9 == v8), 1)) {
        sub_140b6c9d0(v1);
        return v1 != NULL;
    }
    v10 = v8 + 16;
    v11 = v9 + 16;
    for (;;) {
        v12 = v4 + v11;
        sub_144e90390(v1, *(uint32_u *)v12, *(uint32_u *)(v12 + 4));
        if (__builtin_expect(!!(v6 != v5), 0)) {
            v13 = v6 + 1;
            for (;;) {
                v14 = v13 == v5;
                if (v13 >= v5) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) goto L_b17;
                v13 = v13 + 1;
            }
            v13 = v5;
        } else {
            v13 = v5;
        }
    L_b17:
        v11 = (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 16;
        if (v11 == v10) break;
        v6 = v13;
    }
    sub_140b6c9d0(v1);
    return v1 != NULL;
}
