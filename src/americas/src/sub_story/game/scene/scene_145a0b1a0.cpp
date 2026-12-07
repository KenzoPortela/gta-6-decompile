#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0b1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/scene/scene_140070240.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/network/network_140638420.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/task/ai_140edeae0.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148b50.h"
#include "americas/src/sub_story/game/audio/audio_1413493f0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/peds/peds_14197e330.h"
#include "americas/src/sub_story/game/control/control_141bbec00.h"
#include "americas/src/sub_story/game/control/control_141bbec10.h"
#include "americas/src/sub_story/game/stats/stats_141cc44c0.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c4d50.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/peds/peds_1451a33f0.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d82b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8510.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458f8a60.h"

void sub_145a0b1a0(struct class_1466503a0 *a1, void *a2, struct s_145a0b1a0_2 *a3, void *a4)
{
    struct s_1413493f0_0 *v1, *v12;
    uint128_t v2, v4, v5, v6, v8, v9, v10, v11;
    uint32_t v3;
    uint64_t v7;
    struct s_145a0b510_1 *v13;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1413493f0_0 *)a1->f0x10_64;
    local_48 = *(uint128_t *)a4;
    sub_145a0b8d0(a1, a2, ((struct s_1437b8c40_94 *)(a3)), &local_48);
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v3 = a3->f0x14_32;
    if (v3 != 0) {
        sub_141cc44c0(local_d8, v1, v3);
        v4 = *(uint32_u *)&local_d8[8];
        *(uint128_t *)&local_d8[16] = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v2 = v_shuffle32x4(v2, *(uint128_u *)&local_d8[16], 0, 1, 6, 3);
    }
    sub_145a0c190(a1, local_d8, ((struct s_145a0c190_2 *)(a3)));
    v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v6 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), 0));
    v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
    v8 = v_shuffle32x4(v_fmul32x4(v6, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v7 << 64) | v7, 0, 1, -1, 4);
    v9 = *(uint128_t *)local_d8;
    if (((uint8_t)((v_eq32x4(v9, v8) ^ v_eq32x4(__clobbered_xmm3, __clobbered_xmm3)) >> 96) & 1) == 0) {
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, v8)) & 7) == 7) {
            return;
        }
    }
    local_58 = *(uint128_t *)local_d8;
    sub_145a0b360(a1, local_d8, ((struct s_1400044d0_16 *)(&local_58)));
    v10 = *(uint128_t *)local_d8;
    local_68 = *(uint128_t *)a2;
    local_a8 = v10;
    local_98 = v2;
    sub_145a0be00(a2, ((struct s_14000c980_2 *)(a3)), &local_68, &local_98, ((uint64_t)(&local_a8)));
    v11 = *(uint128_t *)local_d8;
    local_78 = *(uint128_t *)a2;
    local_88 = v11;
    v12 = (struct s_1413493f0_0 *)a1->f0x10_64;
    v13 = (struct s_145a0b510_1 *)a1->f0x930_64;
    local_b8 = v2;
    sub_145a0b510(v12, v13, a2, a3, ((uint64_t)(&local_88)), ((uint64_t)(&local_b8)), ((uint64_t)(&local_78)));
    return;
}

void sub_145a0b360(struct class_1466503a0 *a1, void *a2, struct s_145a0b360_2 *a3)
{
    struct s_145a0b360_33 *v1;
    uint32_t v2;
    struct s_14170f600_0 *v3;
    struct s_145a0b360_34 *v4;
    uint128_t v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16;
    void *v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_145a0b360_33 *)sub_14197e4a0(((struct s_141148be0_0 *)(a1->f0x930_64)));
    if (v1 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)a3;
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e72530(v2) != 0 || (a1->f0xb9d_8 & 2) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)a3;
        return;
    }
    v3 = (struct s_14170f600_0 *)sub_144eda700(v2);
    if ((uint8_t)sub_14170f600(v3) != 0) {
        v4 = (struct s_145a0b360_34 *)a1->f0x950_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((v4->f0xc4_8 & 8) != 0 && a3->f0x8_f32 > v1->f0x78_f32) {
            sub_1430c4d50(&local_48, v1);
            v5 = *(uint128_t *)a3;
            v6 = local_48;
            local_58 = v_sub16x8(v6, v5);
            v7 = v_shuffle32x4(v_fsub32x4(v6, v5), local_58, 0, 1, 2, 7);
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
            v10 = ((char *)((void *)a1)) + 2944;
            *(uint128_t *)v10 = v9;
            a1->f0xb88_f32 = as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2)) * 0.4f;
            *(uint128_t *)v10 = v_fmul32x4(u128(0x3f0ccccd3f0ccccd, 0x3f0ccccd3f0ccccd), *(uint128_u *)v10);
        }
    }
    v11 = *(uint128_t *)a3;
    v12 = v_fadd32x4(v11, *(uint128_u *)(((char *)((void *)a1)) + 2944));
    local_68 = v11;
    v13 = v_shuffle32x4(v12, local_68, 0, 1, 2, 7);
    v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v13));
    v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v13), 0, 1, 2, 7);
    return;
}

void sub_145a0b510(struct s_1413493f0_0 *a1, struct s_145a0b510_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v22, v24, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    float v17, v18, v20, v21, v23, v25, v26;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[8];

    v1 = (void *)a7;
    v2 = *(uint128_t *)a6;
    if ((uint8_t)sub_145a0b870(a4) == 0) {
        *(uint128_t *)a3 = *(uint128_t *)v1;
    } else {
        v3 = (void *)a5;
        v4 = *(uint128_t *)v3;
        local_d8 = v_sub16x8(v4, v2);
        v5 = v_shuffle32x4(v_fsub32x4(v4, v2), local_d8, 0, 1, 2, 7);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v5);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = *(uint128_t *)v1;
        local_e8 = v_sub16x8(v11, v2);
        v12 = v_shuffle32x4(v_fsub32x4(v11, v2), local_e8, 0, 1, 2, 7);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v12);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        sub_1408d2a90(a4, local_c8);
        v17 = f32_min_x86(*(float_u *)local_c8, 0.0f);
        sub_1408d2a90(a4, local_c8);
        v18 = *(float_u *)&local_c8[4];
        if ((uint8_t)sub_1413493f0(a1, ((struct s_1400016d0_33 *)(sub_1405e46f0(a2->f0x480_32))), __noarg, __noarg) != 0) {
            v19 = 0;
        } else {
            v19 = (uint128_t)as_u32(f32_max_x86(v18, 0.0f));
        }
        v20 = as_f32(rsqrtss((uint32_t)v10));
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v22 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v10, as_u32(as_f32((uint32_t)v10) * f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v10) * (v20 * v20), 0.5f), v20, v20)), 0, 32);
        v23 = as_f32(rsqrtss(as_u32(v21)));
        v24 = *(uint128_t *)v3;
        v25 = as_f32((uint32_t)v22) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(v21 * f32_fma(f32_fma(-0.5f, v21 * (v23 * v23), 0.5f), v23, v23)));
        v26 = as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v25 < v17), 0, 32), (uint128_t)as_u32(v17), insert128(v19, as_u32(f32_min_x86(as_f32((uint32_t)v19), v25)), 0, 32)));
        v27 = *(uint128_t *)v1;
        local_f8 = v_sub16x8(v24, v27);
        v28 = v_shuffle32x4(v_fsub32x4(v24, v27), local_f8, 0, 1, 2, 7);
        v29 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26));
        local_108 = v27;
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v31 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v28);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = v_shuffle32x4(v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v34), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31), 0x3f80000000000000), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v27), local_108, 0, 1, 2, 7);
        v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v38 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37), v36));
        v39 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
        *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v36), 0, 1, 2, 7);
    }
    return;
}

int8_t sub_145a0b870(void *a1)
{
    uint8_t v1;
    uint8_t local_48[8];
    uint32_t local_38;

    sub_1408d2a90(a1, &local_38);
    if (!(0.0f > as_f32(local_38))) {
        sub_1408d2a90(a1, local_48);
        v1 = *(float_u *)&local_48[4] > 0.0f;
    } else {
        v1 = 1;
    }
    return v1;
}

void sub_145a0b8d0(struct class_1466503a0 *a1, void *a2, struct s_145a0b8d0_2 *a3, void *a4)
{
    struct s_145a0b8d0_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;
    struct s_14522cf70_0 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46;
    uint64_t v25;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[48];

    v1 = (struct s_145a0b8d0_32 *)a1->f0x10_64;
    v2 = a3->f0x50_32;
    if (((uint8_t)v2 & 0x40) == 0) {
        v3 = v2;
        v4 = 0x3f800000;
    } else {
        v5 = (struct s_14522cf70_0 *)sub_144e726b0(v1->f0x9c_32);
        if (v5 == NULL) {
            v3 = v2;
            v4 = 0x3f800000;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v5,   &v6);
            if ((int8_t)v2 < 0) {
                v3 = v2;
                v4 = v6;
            } else {
                v4 = (uint32_t)sub_145a0bc40(v1, v6);
                v3 = a3->f0x50_32;
            }
        }
    }
    if ((v3 & 0x20) != 0) {
        v7 = v_fmul32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), *(uint128_u *)a4);
        v8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v9 = (uint32_t)v7;
        v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v11 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 64), v8)));
        v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10);
        v13 = v_shuffle32x4(v11, v8, 0, 1, 2, 7);
        v14 = v_fround_rtz32x4(v_fmul32x4(v12, v13));
        v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
        v16 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v8), 0, 1, 2, 7);
        sub_1458f8f60(((struct s_140005a50_0 *)(local_a8)), ((struct class_14655f2f0 *)(a1->f0x938_64)), 0.0, a1->f0x9a0_32);
        v17 = v_fsub32x4(v16, *(uint128_u *)local_a8);
        local_b8 = v16;
        v18 = v_shuffle32x4(v17, local_b8, 0, 1, 2, 7);
        v19 = v_fround_rtz32x4(v_fmul32x4(v18, v12));
        v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v18), 0, 1, 2, 7);
    } else {
        sub_144fde390(((struct s_140380920_0 *)(a1->f0x930_64 + 1360)), local_a8, 0);
        v21 = *(uint128_t *)a4;
        v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v23 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22);
        v24 = v_fround_rtz32x4(v_fmul32x4(v23, v21));
        v25 = v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
        v26 = *(uint128_t *)local_a8;
        v27 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), ((uint128_t)v25 << 64) | v25, 0, 1, 2, 4);
        v28 = *(uint128_t *)&local_a8[16];
        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v30 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v27), *(uint128_u *)&local_a8[32]);
        v31 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v32 = v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7));
        v33 = v_fmuladd32x4(v32, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v31));
        v34 = v_fadd32x4(v33, v33);
        v35 = *(uint32_u *)&local_a8[12];
        local_c8 = v28;
        v36 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v34, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fadd32x4(v30, v28)), v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v31))), local_c8, 0, 1, 2, 7);
        v37 = v_fround_rtz32x4(v_fmul32x4(v36, v23));
        v38 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
        v39 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v36), 0, 1, 2, 7);
        if ((a3->f0x50_8 & 0x40) != 0) {
            v40 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            local_d8 = v_shuffle32x4(v28, v28, 2, 2, 6, 6);
            v41 = v_shuffle32x4(v40, local_d8, 0, 1, 6, 3);
            local_e8 = v_sub16x8(v39, v41);
            v42 = v_shuffle32x4(v_fsub32x4(v39, v41), local_e8, 0, 1, 2, 7);
            local_f8 = v41;
            v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v44 = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42), v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), v41), local_f8, 0, 1, 2, 7);
            v45 = v_fround_rtz32x4(v_fmul32x4(v44, v23));
            v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
            v39 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v45, u128(0xc2000000c2000000, 0xc2000000c2000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v44), 0, 1, 2, 7);
        }
        *(uint128_t *)a2 = v39;
    }
    return;
}

uint128_t sub_145a0bc40(struct s_145a0bc40_0 *a1, uint128_t a2)
{
    struct s_145a0bc40_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v14;
    void *v5;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_145a0bc40_33 *v13;
    uint128_t v15, v18;
    float v16, v17;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (struct s_145a0bc40_32 *)class_1462e6510__vf22((struct class_1462e6510 *)a1);
    v2 = a1->f0x9c_32;
    v3 = sub_144d9fa40(v2);
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v5 = (void *)(v3 + v4);
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 == 30) {
        v7 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v7 != 30) {
            v8 = v7;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v8 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v8 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v8 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            v13 = NULL;
                            goto L_b2;
                        }
                        v8 = v12;
                    }
                }
            }
        }
    } else {
        v8 = v6;
    }
    v13 = ((struct s_1400f1480_32 *)(*(ptr_u *)(v3 + ((uint64_t)v8 << 3) + 160)));
L_b2:
    local_6c = 0xffffffff;
    v14 = sub_140047dc0(v1, 0x6686685c, &local_6c);
    v15 = *(uint128_t *)(v1->f0x38_64 + (((uint8_t)v14 != 0 ? (int64_t)(int32_t)local_6c : -1) << 6) + 48);
    sub_1451a33f0(((struct s_140038110_0 *)(local_68)));
    sub_1451a33f0(((struct s_140038110_0 *)(local_58)));
    local_70 = 0;
    if ((uint8_t)sub_140070240(((struct s_140038110_0 *)(local_58)), ((struct s_140034e90_1 *)(v13->f0x18_64)), 0xb6108b54, &local_70) != 0) {
        v16 = as_f32(local_70);
        local_74 = 0;
        v17 = v16 - as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2));
        if ((uint8_t)sub_140070240(((struct s_140038110_0 *)(local_68)), ((struct s_140034e90_1 *)(v13->f0x18_64)), 0xfa019324, &local_74) != 0) {
            v17 = v17 * as_f32(local_74);
        }
        v18 = sub_145a0bdc0(v2);
        a2 = insert128(v18, as_u32(as_f32((uint32_t)v18) / (as_f32((uint32_t)v18) / as_f32((uint32_t)a2) + v17)), 0, 32);
    }
    return a2;
}

float sub_145a0bdc0(uint32_t a1)
{
    struct s_145a0bdc0_33 *v1;
    uint128_t v2;
    uint32_t v3;

    v1 = ((struct s_14385df30_33 *)(*(ptr_u *)(sub_144e63d10(a1) + 2344)));
    if ((uint8_t)(v1->f0xc_8 - 1) > 1) {
        v2 = VCALL(v1, 5)(v1);
        v3 = as_u32(as_f32((uint32_t)v2) + as_f32((uint32_t)v2));
    } else {
        v3 = as_u32(v1->f0xb0_f32 - v1->f0xbc_f32);
    }
    return as_f32(v3);
}

void sub_145a0be00(void *a1, struct s_145a0be00_1 *a2, void *a3, void *a4, uint64_t a5)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint64_t v24;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e8;
    uint8_t local_d8[16];

    v1 = a2->f0x30_f32;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a5;
    if (v1 > 0.0f || a2->f0x34_f32 > 0.0f) {
        v4 = *(uint128_t *)a3;
        local_138 = v_sub16x8(v4, v2);
        v5 = v_shuffle32x4(v_fsub32x4(v4, v2), local_138, 0, 1, 2, 7);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v5);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = rcpps(v13);
        local_148 = v_sub16x8(v3, v2);
        v15 = v_shuffle32x4(v_fsub32x4(v3, v2), local_148, 0, 1, 2, 7);
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v16, v16, 1, 3), v15);
        local_108 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v7);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        sub_1454d82b0(local_d8, &local_108, 2);
        local_118 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
        sub_1454d82b0(&local_e8, &local_118, 2);
        v22 = *(uint64_u *)local_d8;
        v23 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)a2->f0x34_32, 0, 4, 2, 3);
        v24 = *(uint64_u *)&local_d8[8];
        v25 = v_fsub32x4((uint128_t)local_e8, v22);
        v26 = v_select32x4(v_fcmp_ole32x4(0, v25), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v27 = v_fadd32x4(v26, v25);
        v28 = fmodf(v27, 6.2831855f);
        v29 = v_fsub32x4(v_shuffle32x4(v28, as_u128(fmodf(v_shuffle32x4(v27, v27, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v26);
        v30 = v_select32x4(v_fcmp_ole32x4(v29, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v29);
        v31 = v_fmuladd32x4(v_fneg32x4(v23), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), u128(0x8000000080000000, 0x8000000080000000));
        local_128 = insert128(v_fadd32x4(v22, v_select32x4(v_fcmp_olt32x4(v30, v31), v31, v_fmin_x86_32x4(v_fmul32x4(v23, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)), v30))), v24, 64, 64);
        sub_1454d8510(&local_f8, &local_128, 2);
        v32 = v_fmuladd32x4(v13, local_f8, v2);
        local_158 = v2;
        v33 = v_shuffle32x4(v32, local_158, 0, 1, 2, 7);
        v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v35 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34), v33));
        v36 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
        *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v33), 0, 1, 2, 7);
    } else {
        *(uint128_t *)a1 = *(uint128_t *)a3;
    }
    return;
}

void sub_145a0c190(struct class_1466503a0 *a1, void *a2, struct s_145a0c190_2 *a3)
{
    uint32_t v1, v9, v13;
    uint128_t v2, v3, v15, v16, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint64_t v4, v5, v12, v17;
    uint16_t v6, v7;
    uint8_t v8, v10, v11, v14;
    struct s_14197e4c0_0 *v19;
    struct s_145a0c190_34 *v20;
    struct s_141cc44c0_1 *v32;
    uint8_t local_b88[32];
    uint32_t local_b5c;
    uint128_t local_b58;
    uint8_t local_b48[32];
    uint8_t local_b18[32];
    uint8_t local_af8[24];
    uint8_t local_968[64];

    v1 = a3->f0x18_32;
    if (v1 == 0) {
        if (a3->f0x20_64 != 0) {
            v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
            v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
            *(uint128_t *)a2 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
            v5 = a1->f0x10_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_b5c = 1;
            sub_141bbec10(((struct s_1406d2e80_0 *)(local_968)), ((void *)(v5)), ((struct s_1400028d0_0 *)(a1->f0x930_64 + 1056)), &local_b5c);
            sub_141bbec00(((struct s_1406d3150_0 *)(local_968)), ((char *)((void *)a1)) + 2404);
            sub_1406d5560(local_af8, local_968);
            *(uint8_t *)local_b88 = 0;
            *(uint8_t *)&local_b88[16] = 0;
            if ((a3->f0x51_8 & 0x40) != 0) {
                sub_144fde390(((struct s_140380920_0 *)(a1->f0x930_64 + 1360)), local_b48, 0);
                local_b58 = *(uint128_t *)&local_b48[16];
                sub_140c1b9e0(local_b88, &local_b58);
            }
            v6 = *(uint16_u *)&local_b88[13];
            v7 = *(uint16_u *)&local_b88[29];
            v8 = *(uint8_t *)local_b88;
            v9 = *(uint32_u *)&local_b88[9];
            v10 = *(uint8_t *)&local_b88[15];
            v11 = *(uint8_t *)&local_b88[16];
            v12 = *(uint64_u *)&local_b88[17];
            v13 = *(uint32_u *)&local_b88[25];
            v14 = *(uint8_t *)&local_b88[31];
            *(uint64_u *)&local_b18[1] = *(uint64_u *)&local_b88[1];
            *(uint32_u *)&local_b18[9] = v9;
            *(uint8_t *)local_b18 = v8;
            *(uint8_t *)&local_b18[15] = v10;
            *(uint8_t *)&local_b18[16] = v11;
            *(uint64_u *)&local_b18[17] = v12;
            *(uint32_u *)&local_b18[25] = v13;
            *(uint8_t *)&local_b18[31] = v14;
            *(uint16_u *)&local_b18[13] = v6;
            *(uint16_u *)&local_b18[29] = v7;
            sub_140a24060(local_af8, 1, a2, ((struct s_1400b1370_33 *)(a3->f0x20_64)), ((uint64_t)(((char *)((void *)a1)) + 2404)), 0, ((uint64_t)(local_b18)));
            sub_14101e4e0(((struct s_14101e4e0_0 *)(local_968)));
            return;
        }
        if ((a3->f0x51_8 & 0x20) == 0) {
            v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), 0));
            v17 = v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
            v18 = v_shuffle32x4(v_fmul32x4(v16, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v17 << 64) | v17, 0, 1, -1, 4);
            *(uint128_t *)a2 = v18;
            return;
        }
        v19 = (struct s_14197e4c0_0 *)a1->f0x930_64;
        v20 = (struct s_145a0c190_34 *)sub_14197e4c0(v19);
        if (v20 == NULL) {
            v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), 0));
            v17 = v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
            v18 = v_shuffle32x4(v_fmul32x4(v16, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v17 << 64) | v17, 0, 1, -1, 4);
            *(uint128_t *)a2 = v18;
            return;
        }
        v21 = *(uint128_t *)(((char *)((void *)v20)) + 64);
        v22 = *(uint128_t *)(((char *)((void *)v20)) + 80);
        v23 = *(uint128_t *)(((char *)((void *)v20)) + 96);
        v24 = *(uint128_t *)(((char *)((void *)v20)) + 112);
        ((struct class_146334660 *)((struct class_146334660 *)local_af8))->ctor();
        if (v20->f0x30_8 == 2) {
            if (a1->f0x964_32 != 0) {
                sub_140edeae0(((struct class_146334668 *)(local_b48)), v20);
                sub_140252ef0(((struct class_146334668 *)(local_b48)), ((uint64_t)(local_968)), a1->f0x964_32);
                sub_145105fd0(((struct s_1404184a0_37 *)(local_af8)), ((struct s_1404184a0_37 *)(local_968)));
                if (*(uint64_u *)&local_af8[8] != 0 && *(uint64_u *)&local_af8[16] != 0) {
                    sub_14053fbe0(((struct s_1404184a0_37 *)(local_af8)), local_968);
                    v21 = *(uint128_t *)local_968;
                    v24 = *(uint128_t *)&local_968[48];
                    v22 = *(uint128_t *)&local_968[16];
                    v23 = *(uint128_t *)&local_968[32];
                }
                v19 = (struct s_14197e4c0_0 *)a1->f0x930_64;
            }
        }
        if (v19 == NULL) {
            v25 = 0;
        } else {
            v25 = *(uint128_t *)(((char *)((void *)v19)) + 1584);
        }
        v26 = (uint32_t)v25;
        v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v28 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v23, v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v22, v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v21, v24)));
        v29 = v_shuffle32x4(v28, v24, 0, 1, 2, 7);
        v30 = v_fround_rtz32x4(v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27)));
        v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
        v18 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v24), 0, 1, 2, 7);
        *(uint128_t *)a2 = v18;
        return;
    }
    v32 = (struct s_141cc44c0_1 *)sub_14197e4a0(((struct s_141148be0_0 *)(a1->f0x930_64)));
    if (v32 != NULL) {
        sub_141cc44c0(a2, v32, v1); return;
    }
    v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), 0));
    v17 = v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
    v18 = v_shuffle32x4(v_fmul32x4(v16, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v17 << 64) | v17, 0, 1, -1, 4);
    *(uint128_t *)a2 = v18;
    return;
}
