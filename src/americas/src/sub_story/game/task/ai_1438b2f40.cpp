#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438b2f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/network/network_1412129c0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/animation/animation_1418da340.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d7c0.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/task/ai_1438b2ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d52880.h"
#include "americas/src/sub_story/game/task/ai_1449f2ce0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145836a20.h"
#include "americas/src/sub_story/game/stats/stats_145db0950.h"

uint64_t sub_1438b2f40(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_1438b2f40_32 *v1;
    struct s_1438b2f40_33 *v2;
    uint64_t v3, v5, v10;
    struct s_1438b2f40_34 *v4;
    uint32_t v6, v8, v9;
    struct s_1438b2f40_35 *v7;

    v1 = (struct s_1438b2f40_32 *)sub_144e23bb0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x14_8 & 1) == 0) {
        return 0;
    }
    v2 = (struct s_1438b2f40_33 *)sub_144f03110(a1);
    if (v2 == NULL) {
        return 0;
    }
    if ((((a2 & 0x3c0000) == 0x100000) | ((a2 & 0x380000) == 0x180000)) != 0) {
        return 0;
    }
    v3 = sub_14296bb30(v2->f0x8_64);
    if (((v3 != 0) & (v3 != (uint64_t)a3)) != 0) {
        return 0;
    }
    v4 = (struct s_1438b2f40_34 *)sub_144fc0920(a1);
    if (v4 != NULL) {
        v5 = ((uint64_t)(sub_140113b30(v4->f0x14_32, ((void *)(v4->f0x18_64)))));
        if (((v5 != 0) & (v5 != (uint64_t)a3)) != 0) {
            return 0;
        }
    }
    v6 = v2->f0x48_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            v10 = v8 * v7->f0x8_32 + v7->f0x0_64;
            return (v10 & 0xffffffffffffff00) | ((v10 == (uint64_t)a3) | (v10 == 0));
        }
    }
    v10 = 0;
    return (v10 & 0xffffffffffffff00) | ((v10 == (uint64_t)a3) | (v10 == 0));
}

void sub_1438b3050(struct class_146519000 *a1)
{
    if (a1->f0x678_8 == 0) {
        a1->f0x678_8 = 1;
        return;
    }
    return;
}

int32_t sub_1438b3070(struct class_146519000 *a1, struct s_1453b7c50_0 *a2)
{
    struct s_1438b3070_32 *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16;
    float v4;
    uint32_t v9;
    struct s_1405cc550_0 *v17;
    struct s_1438b32f0_1 *v18;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_1408fc5c0(a2) == 0) {
        return 0;
    }
    v1 = (struct s_1438b3070_32 *)a1->f0x10_64;
    sub_144f92060(((uint64_t)(a2)), ((struct s_1401a1ca0_37 *)(&local_38)));
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v2 = local_38;
    v3 = local_48;
    v4 = *(float_u *)&g_14a951c10;
    v5 = v_fsub32x4(v3, v2);
    v6 = (uint128_t)as_u32(v4 * v4);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v9 = 1;
    } else {
        v10 = v_fsub32x4(v2, v3);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v10, *(uint128_u *)(((char *)((void *)v1)) + 80)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14)), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), u128(0x3ea666663ea66666, 0x3ea666663ea66666)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v9 = 2;
        } else {
            v17 = (struct s_1405cc550_0 *)sub_144f02de0(v1->f0x9c_32);
            if (v17 != NULL) {
                if ((uint8_t)sub_1405cc550(v17) != 0) {
                    return 3;
                }
            }
            v18 = (struct s_1438b32f0_1 *)a1->f0x610_64;
            if (v18 != NULL) {
                if ((uint8_t)sub_1438b32f0(a2, v18) != 0) {
                    return 5;
                }
            }
            v9 = 6;
        }
    }
    return v9;
}

void sub_1438b31d0(struct class_146519000 *a1)
{
    struct s_144f02e30_0 *v1;
    float v2;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if (sub_144f02e30(v1, 0) != 0) {
            return;
        }
    }
    v2 = a1->f0xd8_f32;
    if (*(float_u *)&g_14a951c18 > v2 - a1->f0x61c_f32) {
        return;
    }
    a1->f0x61c_f32 = v2;
    return;
}

void sub_1438b3230(struct class_146519000 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1438b3230_32 *v2;
    struct s_1452dfd90_0 *v5;

    v1 = a1->f0x608_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v1 ^ v3) > 0x1ffff) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    a1->f0x608_64 = 0xffffffff0001ffff;
    if (a1->f0x610_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v5 = (struct s_1452dfd90_0 *)a1->f0x610_64;
        if (v5 != NULL) {
            sub_1452dfd90(v5, ((char *)((void *)a1)) + 1552);
        }
        a1->f0x610_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    return;
}

int8_t sub_1438b32f0(void *a1, struct s_1438b32f0_1 *a2)
{
    uint128_t v1, v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    float v3, v4;
    int32_t v5;
    uint8_t v19;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_78);
    v1 = local_78;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32))) > 0.0001f)) {
        sub_144f92060(((uint64_t)(a1)), ((struct s_1401a1ca0_37 *)(&local_78)));
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v5 = *(uint32_u *)&g_14908fd34;
        v6 = v_fsub32x4(local_78, local_58);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
        if (v5 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14908fd34);
            if (*(uint32_u *)&g_14908fd34 != -1) {
            } else {
                *(uint32_u *)&g_14908fd30 = 0x3f3504f3;
                sub_1455db934(&g_14908fd34);
            }
        }
        v12 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_shuffle32x4(v_fmul32x4(v11, v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16))), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > *(float_u *)&g_14908fd30;
    } else {
        v19 = 0;
    }
    return v19;
}

int32_t sub_1438b34c0(struct s_1438b34c0_0 *a1)
{
    uint64_t v1;
    struct s_1438b34c0_32 *v2;
    struct s_1438b34c0_33 *v3;
    uint32_t v4;

    if ((uint8_t)(a1->f0xfa_8 - 9) > 2) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint32_t)sub_143d52880(a1) >= 6) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_1438b34c0_32 *)sub_144fe39f0(a1->f0x9c_32);
    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (struct s_1438b34c0_33 *)sub_1451a56d0(((struct class_146628a10 *)(v2->f0x78_64)));
    if (v3 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = ((int32_t)(v3->f0xd0_32 << 21) >> 21) - 518;
    if (v4 <= 28) {
        v1 = (uint32_t)0x18000001 >> ((uint8_t)v4 & 0x1f);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_1438b3530(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1438b3530_32 *v2;
    void *v5, *v6;
    struct s_1438b3530_33 *v7;
    uint16_t v8;
    struct s_1418da340_0 *v9;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_1438b3530_33 *)sub_144eb34d0(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x104_16;
    if (v8 != 0xffff && v8 < *(uint16_u *)&g_14a951d10) {
        v9 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v8 << 3))));
        if (v9 != NULL) {
            sub_1418da340(v9, v6, 1); return;
        }
    }
    return;
}

int8_t sub_1438b35e0(void *a1, uint32_t a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v2, v14;
    uint32_t v13;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[46];

    v1 = *(uint128_t *)a1;
    v2 = ((uint64_t)(sub_1438b3c40(a2)));
    if (v2 != 0) {
        local_c8 = v1;
        sub_144dc3790(&local_c8, &local_d8);
        v3 = *(uint128_u *)v2;
        v4 = local_d8;
        v5 = v_fsub32x4(v4, v3);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), u128(0x451c4000451c4000, 0x451c4000451c4000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_1403781b0(((struct s_1403781b0_0 *)(local_b8)));
            *(uint128_t *)local_b8 = local_d8;
            v8 = v_fsub32x4(v3, v4);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = *(uint32_u *)&g_149090098;
            *(uint128_t *)&local_b8[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
            *(uint32_u *)&local_b8[32] = v13;
            *(uint16_u *)&local_b8[44] = 0;
            *(uint8_t *)&local_b8[40] = *(uint8_t *)&local_b8[40] | 8;
            v14 = sub_140378120(((struct s_140378150_1 *)(local_b8)));
            if ((uint8_t)v14 == 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_1438b3710(uint32_t a1)
{
    struct s_1435ecb50_1 *v1, *v2;

    v1 = (struct s_1435ecb50_1 *)sub_1438b3c40(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_1435ecb50_1 *)sub_1435ecb50(((void *)(*(uint64_u *)&g_14a9e88c0)), v1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

void sub_1438b3750(void *a1)
{
    uint32_t v1, v3, v4, v19;
    struct s_1438b3750_32 *v2;
    void *v5, *v6, *v21, *v22;
    struct s_1438b3750_33 *v7;
    struct s_1438b3750_34 *v8;
    float v9, v12;
    uint64_t v10, v11, v14, v15, v16, v17, v20;
    struct s_1438b3750_35 *v13;
    bool v18;
    uint64_t local_1c0;
    uint8_t local_1b8[305];
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_1438b3750_33 *)sub_144fe39f0(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1438b3750_34 *)sub_1451a56d0(((struct class_146628a10 *)(v7->f0x78_64)));
    sub_144e523e0(&local_1c0, *(uint16_u *)(((char *)(v6)) + 248));
    if (v8 == NULL) {
        v9 = 0.0f;
    } else {
        v9 = as_f32(v8->f0x1d4_32);
    }
    v10 = local_1c0;
    v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
    local_1c0 = v11;
    *(uint32_u *)&local_1b8[40] = 0;
    v12 = f32_fma((float)(int32_t)((uint32_t)v11 & 0x7fffff), 5.9604645e-6f, 50.0f);
    *(v256_u *)&local_1b8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1b8 = (void *)&g_146714218;
    *(uint128_t *)&local_1b8[48] = 0;
    *(uint32_u *)&local_1b8[64] = 0x104083;
    *(uint128_u *)&local_1b8[72] = 0;
    *(uint32_u *)&local_1b8[88] = 0;
    *(uint64_u *)&local_1b8[92] = 0xbf800000;
    *(uint8_t *)&local_1b8[100] = 0;
    *(v256_u *)&local_1b8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1b8[168] = 0;
    *(uint8_t *)&local_1b8[184] = 0;
    *(uint128_t *)&local_1b8[192] = 0;
    *(uint32_u *)&local_1b8[208] = 0;
    *(uint64_u *)&local_1b8[212] = 0x42700000;
    *(uint8_t *)&local_1b8[220] = 0;
    *(uint128_t *)&local_1b8[224] = 0;
    *(uint32_u *)&local_1b8[244] = 0;
    *(v256_u *)&local_1b8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1b8[92] = 0x40800000;
    *(uint32_u *)&local_1b8[240] = 0x1ffff;
    local_78 = 0;
    local_68 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_68, &local_78) == 0) {
        *(uint32_u *)&local_1b8[244] = 0;
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint128_t *)&local_1b8[272] = 0;
    *(uint128_t *)&local_1b8[128] = 0;
    *(float_u *)&local_1b8[212] = f32_max_x86(v9, v12);
    *(uint32_u *)&local_1b8[64] = 0x100014;
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0x1fffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
        v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
        v18 = v14 == v17;
        if (v14 == v17) {
            v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v20 = v13->f0x28_64 + v15;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
            v21 = (void *)v13->f0x0_64;
            if (v21 == NULL) break;
            v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v22);
            }
            ((struct class_1466b19f0 *)((struct class_1466b19f0 *)v22))->ctor(((struct s_140fdecc0_1 *)(local_1b8)), 0);
            if ((uint8_t)sub_141154e20(v7, ((struct class_1466a9750 *)(v22))) != 0) {
                return;
            }
            VCALL(v22, 0)(v22, 1);
            return;
        }
        v14 = v18 ? v14 : v17;
    }
    __trap("bp");
}

void sub_1438b3a60(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1438b3a60_32 *v2;
    void *v5, *v6, *v10;
    struct s_1438b3a60_33 *v7;
    struct s_1438b3a60_34 *v8;
    uint128_t v9;
    uint64_t v11;
    uint64_t local_30;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_1438b3a60_33 *)sub_144fe39f0(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1438b3a60_34 *)sub_1451a56d0(((struct class_146628a10 *)(v7->f0x78_64)));
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = v8->f0x1d4_32;
    }
    sub_1412129c0(((struct s_1400016d0_33 *)(v6)));
    v10 = (void *)sub_1451a56d0(((struct class_146628a10 *)(v7->f0x78_64)));
    if (v10 != NULL) {
        sub_144e523e0(&local_30, *(uint16_u *)(((char *)(v6)) + 248));
        v11 = local_30;
        sub_1453e5ef0(v10, insert128(v9, as_u32(f32_max_x86(as_f32((uint32_t)v9), f32_fma((float)(int32_t)(((uint32_t)(v11 >> 32) + (uint32_t)v11 * 0x5cfaa7) & 0x7fffff), 5.9604645e-6f, 50.0f))), 0, 32));
    }
    return;
}

void sub_1438b3b70(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1438b3b70_32 *v2;
    void *v5, *v6, *v8;
    struct s_1438b3b70_33 *v7;
    uint64_t v9;
    uint64_t local_20;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
        v7 = (struct s_1438b3b70_33 *)sub_144fe39f0(*(uint32_u *)(((char *)(v6)) + 156));
        if (v7 != NULL) {
            v8 = (void *)sub_1451a56d0(((struct class_146628a10 *)(v7->f0x78_64)));
            if (v8 != NULL) {
                sub_144e523e0(&local_20, *(uint16_u *)(((char *)(v6)) + 248));
                v9 = local_20;
                sub_1453e5ef0(v8, insert128(0x36c80000, as_u32(f32_fma((float)(int32_t)(((uint32_t)(v9 >> 32) + (uint32_t)v9 * 0x5cfaa7) & 0x7fffff), 5.9604645e-6f, 50.0f)), 0, 32));
            }
        }
    }
    return;
}

void *sub_1438b3c40(uint32_t a1)
{
    struct s_1438b3c40_32 *v1;
    uint32_t v2, v6;
    uint64_t v3;
    struct s_1438b3c40_33 *v4;
    uint16_t v5;
    bool v7, v8;

    v1 = (struct s_1438b3c40_32 *)sub_144e24640(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x798_32;
    v3 = (uint64_t)v2 & 0xffff;
    if (v3 == 0xffff || (uint32_t)v3 > 4799) {
        return NULL;
    }
    v4 = ((struct s_1402af490_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v3 << 3) + 3120)));
    if (v4 != NULL) {
        v5 = v4->f0x8_16;
        v6 = v2 >> 16;
        v7 = v5 != 0;
        v8 = v4->f0x48_16 != 0;
        if (v6 >= v5 || (v7 | v8) == 0) {
            return NULL;
        }
        return (void *)((uint64_t)v6 * 52 + v4->f0x0_64);
    }
    return NULL;
}

void sub_1438b3cc0(struct s_1438b3cc0_0 *a1)
{
    uint32_t v1, v5, v8;
    struct s_1438b3cc0_32 *v2;
    bool v3;
    struct s_1438b3cc0_33 *v4, *v7;
    void *v6;

    if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1438b3cc0_32 *)sub_144dd7540(v1);
    v3 = v2 == NULL;
    if (!v3) {
        v4 = (struct s_1438b3cc0_33 *)v2->f0x898_64;
        if (((v4 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) == 0) {
            v5 = v4->f0x9c_32;
            sub_140acef10(((struct s_140050480_35 *)(sub_144f855e0(v5))), 1); return;
        }
    }
    v6 = (void *)sub_144e591d0(v1);
    if (v6 != NULL) {
        sub_1403f1d70(v6, 1, 5000, 0);
    }
    if (!v3) {
        v7 = (struct s_1438b3cc0_33 *)v2->f0x898_64;
        if (v7 != NULL) {
            v8 = v7->f0x9c_32;
            if ((uint8_t)sub_144dc1de0(v8) == 0) {
                v5 = v8;
                sub_140acef10(((struct s_140050480_35 *)(sub_144f855e0(v5))), 1); return;
            }
        }
    }
    return;
}

uint64_t sub_1438b3d70(struct s_1438b3d70_0 *a1)
{
    struct s_1438b3d70_32 *v1;
    uint32_t v2, v5, v7, v14;
    struct s_1438b3d70_33 *v3;
    struct s_1438b3d70_34 *v4;
    uint8_t v6;
    struct s_1438b3d70_35 *v8;
    uint64_t v9, v10, v11, v12, v15;
    bool v13;
    void *v16, *v17;
    uint8_t local_198[305];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1438b3d70_32 *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1438b3d70_33 *)sub_144fe39f0(v2);
    if (v3 != NULL) {
        v4 = (struct s_1438b3d70_34 *)sub_1451a56d0(((struct class_146628a10 *)(v3->f0x78_64)));
        if (v4 != NULL) {
            v5 = v4->f0xd0_32;
            if ((v5 & 0x7ff) == 477) {
                v4 = (struct s_1438b3d70_34 *)sub_1449f3620(((void *)(v4->f0x10_64)), v5);
                v6 = (uint8_t)(uint64_t)v4;
                goto L_b15;
            }
            v7 = (int32_t)(v5 << 21) >> 21;
            if (v7 != 524 && v7 != 497) {
                v6 = 0;
                goto L_b15;
            }
        }
        if ((uint8_t)(v1->f0xfa_8 - 9) >= 3) {
            if ((uint8_t)sub_144dd09f0(v2) == 0) {
                v4 = (struct s_1438b3d70_34 *)sub_145db0950(v3);
                v6 = 0;
                goto L_b15;
            }
        }
        *(uint32_u *)&local_198[40] = 0;
        *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_198 = (void *)&g_146714218;
        *(uint128_t *)&local_198[48] = 0;
        *(uint32_u *)&local_198[64] = 0x104083;
        *(uint128_u *)&local_198[72] = 0;
        *(uint32_u *)&local_198[88] = 0;
        *(uint64_u *)&local_198[92] = 0xbf800000;
        *(uint8_t *)&local_198[100] = 0;
        *(v256_u *)&local_198[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[129] = v256(0, 0, 0, 0);
        *(uint128_u *)&local_198[168] = 0;
        *(uint8_t *)&local_198[184] = 0;
        *(uint128_t *)&local_198[192] = 0;
        *(uint32_u *)&local_198[208] = 0;
        *(uint64_u *)&local_198[212] = 0x42700000;
        *(uint8_t *)&local_198[220] = 0;
        *(uint128_t *)&local_198[224] = 0;
        *(uint32_u *)&local_198[244] = 0;
        *(v256_u *)&local_198[273] = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[256] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_198[92] = 0x40800000;
        *(uint32_u *)&local_198[240] = 0x1ffff;
        local_58 = 0;
        local_48 = 0;
        if ((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0) {
            *(uint32_u *)&local_198[244] = 0;
        }
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        *(uint128_t *)&local_198[272] = 0;
        *(uint128_t *)&local_198[128] = 0;
        *(uint32_u *)&local_198[212] = 0x42700000;
        *(uint32_u *)&local_198[64] = 5;
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 == 0x1fffe) break;
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
            v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
            v13 = v9 == v12;
            if (v9 == v12) {
                v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                v15 = v8->f0x28_64 + v10;
                *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
                v16 = (void *)v8->f0x0_64;
                if (v16 == NULL) break;
                v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v17);
                }
                ((struct class_1466b19f0 *)((struct class_1466b19f0 *)v17))->ctor(((struct s_140fdecc0_1 *)(local_198)), 0);
                v4 = (struct s_1438b3d70_34 *)sub_141154e20(v3, ((struct class_1466a9750 *)(v17)));
                if ((uint8_t)(uint64_t)v4 != 0) {
                    v6 = 0;
                    goto L_b15;
                }
                v4 = (struct s_1438b3d70_34 *)VCALL(v17, 0)(v17, 1);
                v6 = 0;
                goto L_b15;
            }
            v9 = v13 ? v9 : v12;
        }
        __trap("bp");
    }
    v4 = (struct s_1438b3d70_34 *)sub_1412129c0(v1);
    v6 = 0;
L_b15:
    if (a1->f0x8_8 == 0) {
        v4 = (struct s_1438b3d70_34 *)sub_144f855e0(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v4 != NULL) {
            return sub_140acef20(((struct s_140050480_35 *)(v4)), 0, v6);
        }
    }
    return (uint64_t)v4;
}

int32_t sub_1438b4060(struct class_146519000 *a1)
{
    uint64_t rdi;
    uint64_t v1;
    uint32_t v2;

    if (sub_1408fb9b0(((struct class_14651ad40 *)(a1->f0x20_64)), a1->f0x68_32) == 0) {
        v1 = sub_1438b40c0(a1);
        v2 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 == 0) {
            if (a1->f0x488_8 != 1) {
                v2 = 0;
            } else {
                sub_1414597e0(a1);
            }
        }
    } else {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        sub_141459430(((struct class_1463ca1c0 *)(a1)), 7);
        v2 = (rdi & 0xffffffffffffff00) | 1;
    }
    return v2;
}

int32_t sub_1438b40c0(struct class_146519000 *a1)
{
    uint64_t v1, v2;
    uint64_t local_18;

    local_18 = 0;
    v1 = sub_140ece6d0(a1, &local_18);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (sub_1408fb9b0(((struct class_14651ad40 *)(a1->f0x20_64)), a1->f0x68_32) == 0) {
        sub_145302dc0(((char *)((void *)a1)) + 1536, ((struct s_1400016d0_33 *)(local_18)));
        v2 = 20;
    } else {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        v2 = 7;
    }
    sub_141459430(((struct class_1463ca1c0 *)(a1)), v2);
    return (uint64_t)(uint32_t)v1;
}

uint64_t sub_1438b4130(struct s_1438b4130_0 *a1, uint128_t a2)
{
    float v1;
    struct s_1438b4130_32 *v2;
    struct s_1438b4130_33 *v3;
    struct s_1438b4130_34 *v4;
    int32_t v5;
    uint64_t v6, v7;
    uint32_t v8;
    uint8_t local_4088[48];
    uint128_t local_4058;
    uint8_t local_4048[16];
    uint8_t local_4038[16384];

    __chkstk();
    v1 = a1->f0xd8_f32;
    if (*(float_u *)&g_14a951c14 > v1 - a1->f0x618_f32) {
        return 0;
    }
    a1->f0x618_f32 = v1;
    v2 = (struct s_1438b4130_32 *)a1->f0x10_64;
    v3 = (struct s_1438b4130_33 *)sub_144dd7540(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_1438b4130_34 *)v3->f0x8e8_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_1438b2ef0(v4->f0x9c_32) != 0) {
                return (uint64_t)v4;
            }
        }
        v4 = (struct s_1438b4130_34 *)v3->f0x8f8_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_1438b2ef0(v4->f0x9c_32) != 0) {
                return (uint64_t)v4;
            }
        }
    }
    local_4058 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_4058, local_4048);
    v5 = (uint32_t)sub_144f8d270(((struct s_1400f70b0_0 *)(*(uint64_u *)&g_14ab72e08)), local_4048, a2, local_4038, 1024, 0);
    if (v5 == 0) {
        return 0;
    }
    sub_14511ca10(((struct s_140014c20_0 *)(local_4038)), ((struct s_140014c20_0 *)(local_4088 + ((int64_t)v5 << 4) + 80)), (int64_t)v5, ((uint64_t)(sub_14025e080)));
    v6 = (uint64_t)(uint32_t)v5 << 4;
    v7 = 0;
    do {
        v4 = (struct s_1438b4130_34 *)(*(uint64_u *)(*(uint64_u *)(local_4088 + v7 + 80) - 32) & 0xfffffffffffffff0);
        v8 = v4->f0x9c_32;
        if ((uint8_t)sub_1438b2f40(v8, *(uint32_u *)(((char *)((void *)v4)) + 232), v2) != 0) {
            if ((uint8_t)sub_1438b2ef0(v8) != 0) {
                return (uint64_t)v4;
            }
        }
        v7 = v7 + 16;
    } while (v6 != v7);
    return 0;
}
