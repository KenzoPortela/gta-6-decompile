#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a1ba60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400933f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/script/script_1416a4c20.h"
#include "americas/src/sub_story/game/scene/scene_1416a51d0.h"
#include "americas/src/sub_story/game/animation/animation_1431a4c10.h"
#include "americas/src/sub_story/game/network/network_143ed15b0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_145e89a50.h"

void sub_144a1ba60(struct s_144a1ba60_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v5, v6, v7;
    void *v3, *v4, *v12, *v40;
    uint128_t v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    float v39;
    uint8_t local_18c[28];
    uint8_t local_170[4];
    uint8_t local_16c[4];
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[64];

    v1 = a8;
    v2 = a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    sub_145e89a50(a1);
    if (a1->f0x28_8 == 1) {
        *(ptr_u *)&local_18c[4] = a4;
        sub_144f16940((void *)a1 + 20, local_118);
        a4 = *(ptr_u *)&local_18c[4];
        if ((~*(uint32_u *)local_118 & 0xfffffff) != 0 && a1->f0x0_64 != 0) {
            *(uint64_u *)&local_18c[12] = v2;
            *(uint64_u *)&local_18c[20] = v1;
            sub_144a1be70(a1, __noarg);
            local_158 = 0;
            *(uint64_u *)local_168 = 0;
            *(uint64_u *)&local_168[8] = 0x3f80000000000000;
            v5 = sub_144a1bf40(a1, 0x6ddef121, &local_158);
            v6 = sub_144a1c120(a1, local_168);
            v7 = sub_144a1c300(a1, 0x4a5a04f4, v3);
            if ((uint8_t)v5 == 0 || (uint8_t)v6 == 0 || (uint8_t)v7 == 0) {
                sub_1416a51d0(a1); return;
            }
            local_128 = *(uint128_t *)a2;
            v8 = *(uint128_t *)a3;
            local_148 = v8;
            sub_144a1c4e0(a1, &local_128, &local_148);
            v9 = *(uint128_t *)local_168;
            v10 = *(uint32_u *)&local_168[12];
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = *(ptr_u *)&local_18c[4];
            v13 = v_fadd32x4(v9, v9);
            v14 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
            v15 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
            v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
            v17 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
            v18 = v_fmuladd32x4(v15, v13, v_fmul32x4(v16, v11));
            v19 = v_fmuladd32x4(v_fneg32x4(v11), v17, v_fmul32x4(v14, v13));
            v20 = v_fmuladd32x4(v_fneg32x4(v17), v15, v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)&local_118[48] = local_158;
            v21 = (uint32_t)v20;
            v22 = *(uint128_t *)((void *)a1 + 48);
            v23 = *(uint128_t *)((void *)a1 + 64);
            v24 = *(uint128_t *)((void *)a1 + 80);
            v25 = (uint32_t)v19;
            v26 = (uint32_t)v18;
            v27 = v_fmuladd32x4(v24, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v22, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
            v28 = *(uint32_u *)&local_118[56];
            v29 = *(uint32_u *)&local_118[52];
            v30 = *(uint32_u *)&local_118[48];
            v31 = v_fmuladd32x4(v22, v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 96));
            *(uint128_t *)local_118 = v_fmuladd32x4(v24, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v22)));
            *(uint128_t *)&local_118[16] = v27;
            *(uint128_t *)&local_118[32] = v_fmuladd32x4(v24, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v22)));
            *(uint128_t *)&local_118[48] = v_fmuladd32x4(v24, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v31));
            v32 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
            *(uint128_t *)v4 = *(uint128_t *)&local_118[48];
            v38 = v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)v4);
            *(uint128_t *)v12 = *(uint128_t *)v4;
            *(uint128_t *)v12 = v38;
            local_138 = *(uint128_t *)a3;
            *(uint128_t *)v4 = v38;
            sub_144a1c680(a1, local_d8, local_118, &local_138, v3, local_16c, local_170);
            v39 = *(float_u *)v3;
            *(uint32_u *)v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v39 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v39)), 0, 32));
            *(uint32_u *)local_18c = 0;
            if ((uint8_t)sub_144a1c950(a1, local_18c) != 0) {
                v40 = *(ptr_u *)&local_18c[20];
                *(uint32_u *)*(uint64_u *)&local_18c[12] = 0x280842c6;
                *(uint32_u *)v40 = *(uint32_u *)local_18c;
            }
            a1->f0x24_32 = 0xbf800000;
            return;
        }
    }
    *(uint128_t *)v4 = *(uint128_t *)a3;
    *(uint128_t *)a4 = *(uint128_t *)a2;
    return;
}

void sub_144a1be70(struct s_144a1be70_0 *a1, uint128_t a2)
{
    uint32_t v1;
    float v2, v9, v11;
    void *v3, *v8, *v10;
    uint128_t v4, v5, v6, v7, v12;

    v1 = *(uint32_u *)&g_14a958358;
    v2 = a1->f0x24_f32;
    v3 = (void *)a1->f0x0_64;
    v4 = (uint32_t)-(int32_t)!(0.0f <= v2);
    v5 = insert128(a2, as_u32((float)(int64_t)(uint64_t)(v1 - a1->f0x18_32) * 0.001f), 0, 32);
    v6 = v_select32x4(v4, v5, (uint128_t)as_u32(v2));
    v7 = VCALL(v3, 4)(v3, v5, v4);
    if (a1->f0x10_8 == 1) {
        v8 = (void *)a1->f0x0_64;
        if (as_f32((uint32_t)v6) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8))) {
            v9 = as_f32((uint32_t)v6) - as_f32((uint32_t)v7);
            a1->f0x18_32 = v1 - (uint32_t)f32_to_i64_trunc(v9 * 1000.0f);
            v6 = insert128(v6, as_u32(v9), 0, 32);
        }
    }
    v10 = (void *)a1->f0x0_64;
    v11 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v10, 4))(v10));
    v12 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v11) & insert128(v6, as_u32(as_f32((uint32_t)v6) / v11), 0, 32);
    a1->f0x1c_32 = ~insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v12))), 0, 32);
    return;
}

int32_t sub_144a1bf40(struct s_144a1bf40_0 *a1, uint32_t a2, uint64_t a3)
{
    struct class_14655f2f0 *v1, *v4;
    float v2;
    uint128_t v3, v7;
    struct s_144a1bf40_34 *v5;
    uint32_t v6;
    uint64_t v8, v9, v10, v11, v12, v15;
    struct s_144a1bf40_35 *v13;
    struct s_144a1bf40_36 *v14;
    uint8_t local_170[72];
    uint64_t local_128;
    uint8_t local_118[24];
    uint8_t local_d8[144];

    v1 = (struct class_14655f2f0 *)a1->f0x0_64;
    v2 = a1->f0x1c_f32;
    v3 = v1->vt->vf4__purecall(v1);
    v4 = (struct class_14655f2f0 *)a1->f0x0_64;
    if (__builtin_expect(!!(*(int32_u *)&g_14a02cf34 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a02cf34);
        if (*(uint32_u *)&g_14a02cf34 == -1) {
            *(uint32_u *)&g_14a02cf30 = 0xe433d77d;
            sub_1455db934(&g_14a02cf34);
        }
    }
    v5 = (struct s_144a1bf40_34 *)v4->f0x40_64;
    v6 = *(uint32_u *)&g_14a02cf30;
    v7 = insert128(v3, as_u32(as_f32((uint32_t)v3) * v2), 0, 32);
    if (v6 != 0xe433d77d) {
        v8 = (uint64_t)v5->f0x1c_32 & 0x7fffffff;
        if (v8 != 0) {
            v9 = v5->f0x20_64;
            v10 = v9 == 1 ? 0 : v9 + (uint64_t)v5 + 32;
            v11 = (v8 << 4) + (v8 << 6);
            v12 = 0;
            do {
                if (*(uint32_u *)(v10 + v12 + 64) == v6) {
                    sub_143ed1b90(v4, v7);
                    break;
                }
                v12 = v12 + 80;
            } while (v11 != v12);
        }
    } else if (v5->f0x28_8 == 1) {
        sub_143ed1b90(v4, v7);
    }
    sub_144f92480(local_170);
    local_128 = 0;
    sub_14521d290(local_170, &local_128, 12);
    sub_1403706f0(local_170, a2, 0, 2);
    sub_14521d3d0(local_118, local_170, local_d8, 144, 1);
    *(ptr_u *)&local_118[16] = (void *)&g_14ab6cf90;
    sub_14521d490(a1->f0x0_64, local_118, __noarg);
    v13 = *(ptr_u *)&local_118[8];
    v14 = (struct s_144a1bf40_36 *)v13->f0x0_64;
    v15 = sub_1401cfec0(*(uint64_u *)local_118, v14, v13->f0x30_32, v14->f0x4_32, v14->f0x0_32, a3);
    sub_144e3f350(local_118);
    sub_14521d280(local_170);
    return v15;
}

int32_t sub_144a1c120(struct s_144a1c120_0 *a1, uint64_t a2)
{
    struct class_14655f2f0 *v1, *v4;
    float v2;
    uint128_t v3, v7;
    struct s_144a1c120_34 *v5;
    uint32_t v6;
    uint64_t v8, v9, v10, v11, v12, v15;
    struct s_144a1c120_35 *v13;
    struct s_144a1c120_36 *v14;
    uint8_t local_170[72];
    uint64_t local_128;
    uint8_t local_118[24];
    uint8_t local_d8[144];

    v1 = (struct class_14655f2f0 *)a1->f0x0_64;
    v2 = a1->f0x1c_f32;
    v3 = v1->vt->vf4__purecall(v1);
    v4 = (struct class_14655f2f0 *)a1->f0x0_64;
    if (__builtin_expect(!!(*(int32_u *)&g_14a02cf34 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a02cf34);
        if (*(uint32_u *)&g_14a02cf34 == -1) {
            *(uint32_u *)&g_14a02cf30 = 0xe433d77d;
            sub_1455db934(&g_14a02cf34);
        }
    }
    v5 = (struct s_144a1c120_34 *)v4->f0x40_64;
    v6 = *(uint32_u *)&g_14a02cf30;
    v7 = insert128(v3, as_u32(as_f32((uint32_t)v3) * v2), 0, 32);
    if (v6 != 0xe433d77d) {
        v8 = (uint64_t)v5->f0x1c_32 & 0x7fffffff;
        if (v8 != 0) {
            v9 = v5->f0x20_64;
            v10 = v9 == 1 ? 0 : v9 + (uint64_t)v5 + 32;
            v11 = (v8 << 4) + (v8 << 6);
            v12 = 0;
            do {
                if (*(uint32_u *)(v10 + v12 + 64) == v6) {
                    sub_143ed1b90(v4, v7);
                    break;
                }
                v12 = v12 + 80;
            } while (v11 != v12);
        }
    } else if (v5->f0x28_8 == 1) {
        sub_143ed1b90(v4, v7);
    }
    sub_144f92480(local_170);
    local_128 = 0;
    sub_14521d290(local_170, &local_128, 12);
    sub_1403706f0(local_170, 0xd9ad1a74, 0, 0);
    sub_14521d3d0(local_118, local_170, local_d8, 144, 1);
    *(ptr_u *)&local_118[16] = (void *)&g_14ab6cf90;
    sub_14521d490(a1->f0x0_64, local_118, __noarg);
    v13 = *(ptr_u *)&local_118[8];
    v14 = (struct s_144a1c120_36 *)v13->f0x0_64;
    v15 = sub_1401cfec0(*(uint64_u *)local_118, v14, v13->f0x30_32, v14->f0x4_32, v14->f0x0_32, a2);
    sub_144e3f350(local_118);
    sub_14521d280(local_170);
    return v15;
}

int32_t sub_144a1c300(struct s_144a1c300_0 *a1, uint32_t a2, void *a3)
{
    struct class_14655f2f0 *v1, *v4;
    float v2;
    uint128_t v3, v7;
    struct s_144a1c300_34 *v5;
    uint32_t v6;
    uint64_t v8, v9, v10, v11, v12, v15;
    struct s_144a1c300_35 *v13;
    struct s_144a1c300_36 *v14;
    uint8_t local_170[72];
    uint64_t local_128;
    uint8_t local_118[24];
    uint8_t local_d8[144];

    v1 = (struct class_14655f2f0 *)a1->f0x0_64;
    v2 = a1->f0x1c_f32;
    v3 = v1->vt->vf4__purecall(v1);
    v4 = (struct class_14655f2f0 *)a1->f0x0_64;
    if (__builtin_expect(!!(*(int32_u *)&g_14a02cf34 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a02cf34);
        if (*(uint32_u *)&g_14a02cf34 == -1) {
            *(uint32_u *)&g_14a02cf30 = 0xe433d77d;
            sub_1455db934(&g_14a02cf34);
        }
    }
    v5 = (struct s_144a1c300_34 *)v4->f0x40_64;
    v6 = *(uint32_u *)&g_14a02cf30;
    v7 = insert128(v3, as_u32(as_f32((uint32_t)v3) * v2), 0, 32);
    if (v6 != 0xe433d77d) {
        v8 = (uint64_t)v5->f0x1c_32 & 0x7fffffff;
        if (v8 != 0) {
            v9 = v5->f0x20_64;
            v10 = v9 == 1 ? 0 : v9 + (uint64_t)v5 + 32;
            v11 = (v8 << 4) + (v8 << 6);
            v12 = 0;
            do {
                if (*(uint32_u *)(v10 + v12 + 64) == v6) {
                    sub_143ed1b90(v4, v7);
                    break;
                }
                v12 = v12 + 80;
            } while (v11 != v12);
        }
    } else if (v5->f0x28_8 == 1) {
        sub_143ed1b90(v4, v7);
    }
    sub_144f92480(local_170);
    local_128 = 0;
    sub_14521d290(local_170, &local_128, 12);
    sub_1403706f0(local_170, a2, 0, 4);
    sub_14521d3d0(local_118, local_170, local_d8, 144, 1);
    *(ptr_u *)&local_118[16] = (void *)&g_14ab6cf90;
    sub_14521d490(a1->f0x0_64, local_118, __noarg);
    v13 = *(ptr_u *)&local_118[8];
    v14 = (struct s_144a1c300_36 *)v13->f0x0_64;
    v15 = sub_140005d30(*(uint64_u *)local_118, v14, v13->f0x30_32, v14->f0x4_32, v14->f0x0_32, a3);
    sub_144e3f350(local_118);
    sub_14521d280(local_170);
    return v15;
}

void sub_144a1c4e0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), 0x3f800000);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v14 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v11, v11, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v13, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v12, 0x3f800000)));
    v15 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v13));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
    v21 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    *(uint128_t *)(a1 + 80) = v20;
    v22 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v23 = v_fmuladd32x4(v_fneg32x4(v22), v13, v_fmul32x4(v21, v12));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27));
    *(uint128_t *)(a1 + 48) = v28;
    *(uint128_t *)(a1 + 64) = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v22));
    *(uint128_t *)(a1 + 96) = *(uint128_t *)a2;
    return;
}

void sub_144a1c680(struct s_144a1c680_0 *a1, void *a2, void *a3, struct s_144a1c680_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm1;
    void *v1, *v17, *v18;
    uint64_t v2, v3;
    float v4, v5, v16, v24, v25, v26, v29, v30, v31, v32, v33;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v21, v22, v23, v28;
    uint32_t v27, v34;
    uint32_t local_8c;
    uint8_t local_88[16];

    if (a1->f0x28_8 != 1 || a1->f0x0_64 == 0) {
        return;
    }
    v1 = (void *)a5;
    sub_144a1be70(a1, xmm1);
    *(uint128_t *)local_88 = 0;
    local_8c = 0;
    v2 = sub_144a1bf40(a1, 0x763783b8, local_88);
    v3 = sub_144a1c300(a1, 0xc515b9e6, &local_8c);
    if ((uint8_t)v2 == 0 || (uint8_t)v3 == 0) {
        v4 = *(float_u *)v1;
        *(uint32_u *)v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v4)), 0, 32));
        return;
    }
    v5 = as_f32(local_8c) * 0.01f;
    if (!(v5 > 1e-6f)) {
        v4 = *(float_u *)v1;
        *(uint32_u *)v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v4)), 0, 32));
        return;
    }
    v6 = *(uint32_u *)local_88;
    v7 = *(uint32_u *)&local_88[4];
    v8 = *(uint32_u *)&local_88[8];
    v9 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(a2 + 32), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(a2 + 16), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)(a2 + 48))));
    v10 = *(uint128_t *)(a3 + 48);
    v11 = v_fsub32x4(v9, v10);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14)));
    if (!(v16 > 1e-6f)) {
        v4 = *(float_u *)v1;
        *(uint32_u *)v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v4)), 0, 32));
        return;
    }
    v17 = (void *)a7;
    v18 = (void *)a6;
    if (v16 > v5) {
        v19 = v_fsub32x4(*(uint128_t *)a4, v10);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22));
        if (!(0.0f > v24)) {
            v25 = *(float_u *)v1;
            if (!(v24 > v5)) {
                v26 = a1->f0x20_f32;
                v27 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v26), (uint128_t)as_u32(v26), (uint128_t)as_u32(v25));
                *(uint32_u *)v1 = v27;
            } else {
                v28 = tanf(v25 * 0.008726646f);
                v29 = -(v5 * v5);
                v30 = f32_fma(v24, v24, v29);
                v31 = as_f32(rsqrtss(as_u32(v30)));
                v32 = as_f32((uint32_t)as_u128(atanf(f32_sqrt(f32_fma(v16, v16, v29)) * (v5 * as_f32((uint32_t)v28)) * (v31 * -0.5f * f32_fma(v31, v30 * v31, -3.0f) / v5)))) * 114.59155f;
                *(float_u *)v1 = v32;
                a1->f0x20_f32 = v32;
            }
        } else {
            v33 = a1->f0x20_f32;
            v34 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v33), (uint128_t)as_u32(v33), (uint128_t)*(uint32_u *)v1);
            *(uint32_u *)v1 = v34;
        }
    }
    *(uint32_u *)v18 = 0;
    *(float_u *)v17 = a4->f0x8_f32 - as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2));
    v4 = *(float_u *)v1;
    *(uint32_u *)v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v4)), 0, 32));
    return;
}

int8_t sub_144a1c950(struct s_144a1c950_0 *a1, void *a2)
{
    struct s_144a1c950_33 *v1;
    float v2, v16, v19, v20;
    uint128_t v3, v6, v12;
    struct s_144a1c950_35 *v4, *v13;
    uint32_t v5, v14, v23;
    uint64_t v7, v8, v9, v10, v11, v15, v18;
    struct s_144a1c950_36 *v17;
    bool v21;
    struct s_144a1c950_37 *v22;

    v1 = (struct s_144a1c950_33 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x1c_f32;
    v3 = VCALL(v1, 4)(v1);
    if (__builtin_expect(!!(*(int32_u *)&g_14a02cf34 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a02cf34);
        if (*(uint32_u *)&g_14a02cf34 == -1) {
            *(uint32_u *)&g_14a02cf30 = 0xe433d77d;
            sub_1455db934(&g_14a02cf34);
        }
    }
    v4 = (struct s_144a1c950_35 *)v1->f0x40_64;
    v5 = *(uint32_u *)&g_14a02cf30;
    v6 = insert128(v3, as_u32(as_f32((uint32_t)v3) * v2), 0, 32);
    if (v5 != 0xe433d77d) {
        v7 = (uint64_t)v4->f0x1c_32 & 0x7fffffff;
        if (v7 != 0) {
            v8 = v4->f0x20_64;
            v10 = (v7 << 4) + (v7 << 6);
            v9 = v8 == 1 ? 0 : v8 + (uint64_t)v4 + 32;
            v11 = 0;
            do {
                if (*(uint32_u *)(v9 + v11 + 64) == v5) {
                    ((void (*)(FD_ANYARGS))sub_143ed1b90)(v1, v6,   &v6);
                    break;
                }
                v11 = v11 + 80;
            } while (v10 != v11);
        }
    } else if (v4->f0x28_8 == 1) {
        ((void (*)(FD_ANYARGS))sub_143ed1b90)(v1, v6,   &v6);
    }
    v12 = VCALL(v1, 4)(v1);
    v13 = *(ptr_u *)(a1->f0x0_64 + 64);
    v14 = v13->f0x1c_32 & 0x7fffffff;
    if (v14 == 0) {
        return 0;
    }
    v15 = v13->f0x20_64;
    v16 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v12)) & insert128(v6, as_u32(as_f32((uint32_t)v6) / as_f32((uint32_t)v12)), 0, 32)));
    v17 = (struct s_144a1c950_36 *)(v15 != 1 ? v15 + (uint64_t)v13 + 32 : 0);
    v18 = v14;
    do {
        if (v17->f0x40_32 != 0xb43c36e5) goto continue_b23;
        v20 = v17->f0x4c_f32;
        v19 = v17->f0x48_f32;
        if (!(v20 > v19)) {
            if (!(v19 > v20)) {
                v21 = f32_unordered(v19, v16);
                if (f32_lessgreater(v19, v16) || v21) goto continue_b23;
                goto L_144a1ca95;
            }
            if (v20 >= v16) goto L_144a1ca95;
        } else if (!(v20 >= v16)) goto continue_b23;
        if (!(v16 >= v19)) goto continue_b23;
    L_144a1ca95:
        v22 = (struct s_144a1c950_37 *)sub_144d9e2f0(v17, 0xb43c36e5);
        if (v22 != NULL && v22->f0x4_8 == 2) {
            v23 = v22->f0x8_32;
            *(uint32_u *)a2 = v23;
            return 1;
        }
    continue_b23:
        v17 = (void *)v17 + 80;
        v18 = v18 - 1;
    } while (v18 != 0);
    return 0;
}
