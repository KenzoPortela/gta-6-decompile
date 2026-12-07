#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/stats/stats_14026b0d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de50.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_14058ea60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/network/network_1407df690.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc830.h"
#include "americas/src/sub_story/game/task/ai_140edeae0.h"
#include "americas/src/sub_story/game/task/ai_140edeb40.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/scene/scene_14133b900.h"
#include "americas/src/sub_story/game/physics/physics_1413b7b50.h"
#include "americas/src/sub_story/game/system/system_141452410.h"
#include "americas/src/sub_story/game/vfx/vfx_141501290.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/task/ai_141fafeb0.h"
#include "americas/src/sub_story/game/peds/peds_1420730f0.h"
#include "americas/src/sub_story/game/task/ai_142578b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266fd10.h"
#include "americas/src/sub_story/game/task/ai_1434f4220.h"
#include "americas/src/sub_story/game/task/ai_143533520.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/task/ai_143a89ca0.h"
#include "americas/src/sub_story/game/task/ai_143a89cd0.h"
#include "americas/src/sub_story/game/peds/peds_143c972e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144efb5e0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"
#include "americas/src/sub_story/game/task/ai_14530f2d0.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/task/ai_1453a7ea0.h"
#include "americas/src/sub_story/game/task/ai_1453a7f50.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd600.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140eda8b0(void *a1, void *a2, struct s_140eda8b0_2 *a3, uint128_t a4, uint8_t a5)
{
    uint32_t v1, v4, v5, v13, v32;
    uint64_t v2, v46;
    struct s_140eda8b0_32 *v3;
    void *v6, *v8, *v10;
    uint8_t v7, v9;
    struct s_140eda8b0_33 *v11;
    struct s_140eda8b0_34 *v12;
    struct s_140eda8b0_35 *v14;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45;
    struct s_1403e2d30_0 *v42;
    uint8_t local_d8[48];
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a3->f0x60_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        sub_140edad60(a3, a1); return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        sub_140edad60(a3, a1); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_140edad60(a3, a1); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_140edad60(a3, a1); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        sub_140edad60(a3, a1); return;
    }
    v7 = a5;
    v8 = v6 + (uint32_t)v2 * v3->f0x8_32;
    if (__builtin_expect(!!((uint32_t)sub_140edb080(a3) != -1), 0)) {
        sub_1437b4be0(a1, v8, a4, (uint32_t)sub_140edb080(a3)); return;
    }
    sub_140edb170(a3, local_d8);
    if (__builtin_expect(!!(*(uint32_u *)local_d8 != 0), 0)) {
        sub_140edb170(a3, &local_a0);
        sub_1437b4c50(a1, v8, a4, local_a0);
    } else {
        v9 = *(uint8_t *)(v8 + 48);
        if (__builtin_expect(!!(v9 == 3), 1)) {
            if (v7 == 0) {
                sub_140edae40(a1, v8, a4);
                return;
            }
            v10 = v8 + 156;
            v11 = (struct s_140eda8b0_33 *)sub_144e23bb0(*(uint32_u *)v10);
            if (v11 == NULL) {
                sub_140edae40(a1, v8, a4);
                return;
            }
            v12 = (struct s_140eda8b0_34 *)sub_144f1b9b0(v11->f0x24_16);
            if (__builtin_expect(!!(v12 == NULL), 1)) {
                sub_140edae40(a1, v8, a4);
                return;
            }
            sub_140edae40(local_d8, v8, a4);
            v13 = v12->f0x38_32;
            if ((v13 & 0x75c) != 0) {
                v14 = (struct s_140eda8b0_35 *)sub_145130f80((void *)v11 + 24, 1);
                if (v14 == NULL) {
                    sub_140edae40(a1, v8, a4);
                    return;
                }
                if (sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v14->f0x1c_8, v14->f0x20_64) == 0) {
                    v15 = *(uint128_t *)(a2 + 112);
                    v16 = *(uint128_t *)local_d8;
                    *(uint128_t *)&local_d8[32] = v_sub16x8(v15, v16);
                    v17 = v_shuffle32x4(v_fsub32x4(v15, v16), *(uint128_u *)&local_d8[32], 0, 1, 2, 7);
                    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = rsqrtps(v22);
                    v24 = *(uint128_t *)(v8 + 80);
                    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = rsqrtps(v27);
                    v29 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28);
                    v30 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v19, v24), v29), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23)), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))), u128(0x3f59999a3f59999a, 0x3f59999a3f59999a), u128(0xbf59999abf59999a, 0xbf59999abf59999a));
                } else {
                    if ((v14->f0x58_8 & 1) == 0) {
                        sub_140edae40(a1, v8, a4);
                        return;
                    }
                    v24 = *(uint128_t *)(v8 + 80);
                    v33 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = rsqrtps(v35);
                    v32 = 0x3f59999a;
                    v16 = *(uint128_t *)local_d8;
                    v29 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36);
                }
                *(uint128_t *)&local_d8[16] = v16;
                v37 = v_shuffle32x4(v_fmuladd32x4(v29, v_fmul32x4(v_shuffle32x4((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0), v24), v16), *(uint128_u *)&local_d8[16], 0, 1, 2, 7);
                v38 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v39 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38, v38), v37));
                v40 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
                v41 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v37), 0, 1, 2, 7);
            } else {
                if ((v13 & 0x70000) == 0) {
                    sub_140edae40(a1, v8, a4);
                    return;
                }
                v42 = (struct s_1403e2d30_0 *)sub_144fa1020(*(uint32_u *)v10);
                local_88 = 0;
                local_98 = 0;
                sub_1403e2d30(v42, 0xafce3373, &local_88);
                sub_1403e2d30(v42, 0x3ec3bb37, &local_98);
                v43 = v_fmul32x4(v_fadd32x4(local_88, local_98), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v44 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v45 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44, v44), v43));
                v46 = v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
                v41 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), ((uint128_t)v46 << 64) | v46, 0, 1, 2, 4);
            }
            *(uint128_t *)a1 = v41;
            return;
        }
        if (v9 == 2) {
            local_78 = *(uint128_t *)(a2 + 112);
            sub_140ede9b0(a1, &local_78, v8, a4, 1);
            return;
        }
        sub_140edae40(a1, v8, a4);
    }
    return;
}

uint64_t sub_140edad60(struct s_140edad60_0 *a1, void *a2)
{
    uint32_t v1, v9, v10;
    uint64_t v2, v6;
    uint128_t v3, v4, v5, v7;
    struct s_140edad60_32 *v8;
    void *v11;

    v1 = a1->f0x60_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        v3 = *(uint128_t *)((void *)a1 + 64);
        v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v3));
        v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
        v7 = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
        *(uint128_t *)a2 = v7;
        return v2;
    }
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v8 == NULL) {
        v3 = *(uint128_t *)((void *)a1 + 64);
        v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v3));
        v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
        v7 = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
        *(uint128_t *)a2 = v7;
        return v2;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v2 << 2));
    if (((v9 >> 17) & 0x3ff) != v1 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) {
        v3 = *(uint128_t *)((void *)a1 + 64);
        v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v3));
        v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
        v7 = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
        *(uint128_t *)a2 = v7;
        return v2;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 != NULL) {
        if (a1->f0xb0_8 == 3) {
            return sub_143533520(a1, a2);
        }
        v2 = (uint32_t)v2 * v8->f0x8_32;
        v7 = *(uint128_t *)(v11 + v2 + 112);
        *(uint128_t *)a2 = v7;
        return v2;
    }
    v3 = *(uint128_t *)((void *)a1 + 64);
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v3));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    v7 = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
    *(uint128_t *)a2 = v7;
    return v2;
}

void sub_140edae40(void *a1, struct s_140edaeb0_1 *a2, uint128_t a3)
{
    uint128_t local_78;
    uint8_t local_68[64];

    *(uint128_t *)&local_68[48] = 0;
    sub_140edaeb0(local_68, a2, 0x6686685c);
    local_78 = *(uint128_t *)&local_68[48];
    sub_140edaf50(a1, &local_78, a2, a3, 1);
    return;
}

void sub_140edaeb0(void *a1, struct s_140edaeb0_1 *a2, uint32_t a3)
{
    v256_t v1;
    uint64_t v2;
    uint8_t local_28[8];

    if (__builtin_expect(!!(!(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1)), 0)) {
        v1 = *(v256_u *)((void *)a2 + 64);
        *(v256_u *)(a1 + 32) = *(v256_u *)((void *)a2 + 96);
        *(v256_u *)a1 = v1;
        return;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0), 0)) {
        v2 = 0xffffffff;
    } else {
        sub_14006e840(VCALL(a2, 21)(a2, __noarg, 0xffffffff), local_28, a3);
        if (*(uint8_t *)local_28 == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint32_u *)&local_28[4];
        }
    }
    sub_140a24c80(a1, a2, v2); return;
}

void sub_140edaf50(void *a1, void *a2, struct s_140edaf50_2 *a3, float a4, uint8_t a5)
{
    uint32_t v1;
    struct s_140edaf50_2 *v2;
    struct s_144e409c0_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(!(0.0f >= a4)), 0)) {
        v1 = a3->f0x30_32;
        if (!(((uint32_t)28 >> (v1 & 0x1f)) & 1)) {
            *(uint128_t *)a1 = *(uint128_t *)a2;
            return;
        }
        v2 = (uint8_t)v1 == 3 ? a3 : NULL;
        if (v2 != NULL) {
            if (a5 != 0) {
                if ((uint8_t)sub_144f47580(v2->f0x9c_32, 1, 0) != 0) {
                    *(uint128_t *)a1 = *(uint128_t *)a2;
                    return;
                }
            }
        }
        v3 = (struct s_144e409c0_0 *)sub_1450bb780(a3->f0x9c_32);
        if (v3 != NULL) {
            sub_144e409c0(v3, &local_38);
            v4 = *(uint128_t *)a2;
            v5 = (uint128_t)as_u32(a4);
            v6 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), local_38, v4);
            local_48 = v4;
            v7 = v_shuffle32x4(v6, local_48, 0, 1, 2, 7);
            v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v7));
            v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
            *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v7), 0, 1, 2, 7);
            return;
        }
        *(uint128_t *)a1 = *(uint128_t *)a2;
    } else {
        *(uint128_t *)a1 = *(uint128_t *)a2;
    }
    return;
}

int32_t sub_140edb080(struct s_140edb080_0 *a1)
{
    uint32_t v1, v4, v5, v10;
    uint64_t v2, v7;
    struct s_140edb080_32 *v3;
    void *v6, *v8;
    struct s_1400746e0_0 *v9;
    uint32_t local_14;

    local_14 = 0xffffffff;
    v1 = a1->f0x60_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return 0xffffffff;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0xffffffff;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return 0xffffffff;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0xffffffff;
    }
    if (a1->f0x98_32 == 0) {
        return 0xffffffff;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    v8 = v6 + v7;
    v9 = (struct s_1400746e0_0 *)VCALL(v8, 21)(v8, v8, v7, v3);
    if (v9 == NULL) {
        v10 = 0xffffffff;
    } else if ((uint8_t)sub_14014b540(v9, a1->f0x98_32) == 0) {
        v10 = 0xffffffff;
    } else {
        sub_1400746e0(v9, a1->f0x98_32, &local_14);
        v10 = local_14;
    }
    return v10;
}

void sub_140edb170(struct s_140edb170_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140edb170_32 *v3;
    int16_t v6;
    void *v7;
    uint8_t local_28[16];

    v1 = a1->f0x60_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        *(uint64_u *)a2 = 0xffffffff00000000;
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        *(uint64_u *)a2 = 0xffffffff00000000;
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        *(uint64_u *)a2 = 0xffffffff00000000;
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
        v6 = a1->f0x80_16;
        if (v6 != 0xffff) {
            v7 = (void *)sub_144de7c70(v1);
            *(uint64_u *)local_28 = a1->f0x78_64;
            *(uint16_u *)&local_28[8] = v6;
            *(uint32_u *)&local_28[10] = a1->f0x82_32;
            *(uint16_u *)&local_28[14] = a1->f0x86_16;
            VCALL(v7, 33)(v7, a2, local_28);
            return;
        }
    }
    *(uint64_u *)a2 = 0xffffffff00000000;
    return;
}

void sub_140edb250(struct s_140edb250_0 *a1, struct s_140edb250_1 *a2)
{
    uint32_t v1, v3, v4, v8, v10, v16, v17, v24, v29, v36, v37, v39, v52, v55, v56, v60, v61;
    struct s_140edb250_43 *v2;
    void *v5, *v6, *v23, *v32, *v57;
    uint64_t v7, v13, v28, v33, v34, v35, v53, v63, v64, v65;
    struct s_140edb250_35 *v9;
    struct s_140edb250_36 *v11, *v14, *v20, *v21;
    float v12, v18, v40, v42, v44, v46, v48;
    struct s_140edb250_37 *v15;
    struct s_140edb250_38 *v19;
    struct s_1453a7e30_0 *v22;
    uint8_t v25, v26, v27, v30, v31;
    struct s_140edb250_39 *v38;
    bool v41, v43, v45, v47;
    int32_t v49, v51;
    int64_t v50;
    struct s_140edb250_42 *v54;
    struct s_140edb250_40 *v58;
    struct s_140edb250_41 *v59;
    struct s_1411f0150_1 *v62;
    uint8_t local_5cf0[15];
    uint32_t local_5cdc;
    uint8_t local_5cd8[15];
    uint8_t local_5cc8[220];
    uint8_t local_5be8[7020];

    __chkstk();
    sub_140c47c80(a1);
    sub_140edc170(local_5cc8, __noarg);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_5cf0[7] = 0;
        *(uint64_u *)local_5cf0 = 0;
    }
    v1 = a2->f0x8_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if (__builtin_expect(!!((v4 & 0x7fe0000) == (v1 & 0xfffe0000)), 0)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = v5 + v3 * v2->f0x8_32;
                    if ((uint8_t)sub_144efb5e0(*(uint64_u *)(v6 + 32), *(uint8_t *)(v6 + 250)) != 0) {
                        sub_1411ed930(local_5cc8, sub_14058ea60(0xbee66aeb));
                    }
                }
            }
        }
    }
    v7 = a2->f0x0_64;
    if (v7 == 0) {
        v8 = 0x1ffff;
    } else {
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = (uint32_t)((v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    a1->f0x4_32 = v8;
    v11 = (struct s_140edb250_36 *)a2->f0x0_64;
    if (v11 != NULL) {
        v12 = a1->f0x18_f32;
        sub_140edbd60(v11, local_5cc8, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v12 <= 0.25f), (uint128_t)as_u32(v12), u128(0xbf800000bf800000, 0xbf800000bf800000)));
        v13 = *(uint64_u *)&local_5cc8[192];
        *(uint64_u *)&local_5cf0[7] = *(uint64_u *)&local_5cc8[199];
        *(uint64_u *)local_5cf0 = v13;
        v14 = (struct s_140edb250_36 *)a2->f0x0_64;
        v15 = (struct s_140edb250_37 *)sub_144dd79f0(v14->f0x9c_32);
        if (v15 != NULL) {
            *(uint32_u *)&local_5be8[7012] = (uint32_t)sub_140edbb20(v15->f0x8_64);
            v14 = (struct s_140edb250_36 *)a2->f0x0_64;
        }
        sub_144f92f00(local_5cd8, v14);
        sub_144f93030(local_5cd8, &local_5cdc);
        v16 = local_5cdc;
        if (v16 != 0x1ffff) {
            *(uint32_u *)&local_5be8[7016] = v16;
        }
        sub_1450422a0(local_5cd8);
    }
    v17 = a2->f0xa0_32;
    if (v17 != -1) {
        *(uint32_u *)&local_5be8[3088] = v17;
    }
    v18 = a2->f0xa4_f32;
    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v18) ^ u128(0x8000000080000000, 0x8000000080000000))), v18))) {
        *(uint128_t *)&local_5be8[6976] = v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0);
    }
    v19 = (struct s_140edb250_38 *)a2->f0x38_64;
    if (v19 == NULL) {
        v20 = (struct s_140edb250_36 *)a2->f0x0_64;
        if (__builtin_expect(!!(v20 == NULL), 1)) {
            v21 = NULL;
            goto L_b23;
        }
        v22 = (struct s_1453a7e30_0 *)sub_144dd79f0(v20->f0x9c_32);
        if (v22 != NULL) {
            sub_1453a7f50(sub_1453a7e30(v22, 0), local_5cf0);
            v23 = (void *)sub_14501ee50(sub_144da10f0(*(uint32_u *)(a2->f0x0_64 + 156)));
            if (v23 != NULL) {
                VCALL(v23, 148)(v23, local_5cd8);
                v24 = *(uint32_u *)&local_5cd8[8];
                v25 = *(uint8_t *)&local_5cd8[12];
                v26 = *(uint8_t *)&local_5cd8[13];
                *(uint64_u *)local_5cf0 = *(uint64_u *)local_5cf0 | *(uint64_u *)local_5cd8;
                *(uint32_u *)&local_5cf0[8] = *(uint32_u *)&local_5cf0[8] | v24;
                *(uint8_t *)&local_5cf0[12] = *(uint8_t *)&local_5cf0[12] | v25;
                *(uint8_t *)&local_5cf0[13] = *(uint8_t *)&local_5cf0[13] | v26;
                v27 = *(uint8_t *)&local_5cd8[14];
                *(uint8_t *)&local_5cf0[14] = *(uint8_t *)&local_5cf0[14] | v27;
            }
            sub_1453a7ea0((void *)v22 + 160, local_5cf0);
        }
    } else {
        v28 = v19->f0x0_64;
        *(uint64_u *)&local_5cf0[7] = v19->f0x7_64;
        *(uint64_u *)local_5cf0 = v28;
    }
    v21 = (struct s_140edb250_36 *)a2->f0x0_64;
    if (v21 != NULL) {
        if ((v21->f0xe8_32 & 0x380000) == 0x180000) {
            *(uint8_t *)&local_5cf0[3] = *(uint8_t *)&local_5cf0[3] | 2;
        }
        v29 = v21->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v29) != 0) {
            v30 = 16;
            *(uint8_t *)&local_5cf0[12] = *(uint8_t *)&local_5cf0[12] | v30;
        } else if ((uint8_t)sub_144e725b0(v29) != 0) {
            v31 = 32;
            *(uint8_t *)&local_5cf0[12] = *(uint8_t *)&local_5cf0[12] | v31;
        }
    }
L_b23:
    if ((a1->f0x1c_8 & 1) != 0) {
        *(uint8_t *)&local_5cf0[2] = *(uint8_t *)&local_5cf0[2] | 1;
    }
    *(uint128_t *)&local_5cc8[16] = *(uint128_t *)((void *)a2 + 16);
    *(uint128_t *)&local_5cc8[32] = *(uint128_t *)((void *)a2 + 32);
    *(uint32_u *)&local_5cc8[208] = a2->f0x30_32;
    *(uint32_u *)&local_5cc8[172] = a1->f0x18_32;
    *(uint32_u *)&local_5cc8[176] = a2->f0x50_32;
    v32 = (void *)a2->f0x58_64;
    if (v32 != NULL) {
        *(uint128_t *)&local_5cc8[48] = *(uint128_t *)v32;
    }
    v33 = *(uint64_u *)local_5cf0;
    v34 = *(uint64_u *)&local_5cf0[7];
    *(uint128_t *)&local_5cc8[96] = *(uint128_t *)((void *)a2 + 128);
    v35 = a2->f0x90_64;
    *(uint32_u *)&local_5cc8[184] = (uint32_t)(v35 >> 32);
    *(uint32_u *)&local_5cc8[188] = v35;
    *(uint64_u *)&local_5cc8[199] = v34;
    *(uint64_u *)&local_5cc8[192] = v33;
    *(uint8_t *)&local_5cc8[201] = *(uint8_t *)&local_5cc8[201] | 0x10;
    v36 = a2->f0x40_32;
    *(uint32_u *)&local_5cc8[216] = v36;
    if (v36 != 0) {
        memcpy(local_5be8, a2->f0x48_64, ((uint64_t)v36 << 5) + ((uint64_t)v36 << 6));
    }
    if (v21 == NULL) {
        v37 = 0x1ffff;
    } else {
        v38 = *(ptr_u *)&g_14abb6918;
        v39 = (uint32_t)(((uint64_t)v21 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
        v37 = (*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) & 0xfffe0000) | v39;
    }
    *(uint32_u *)&local_5be8[3072] = v37;
    v40 = a1->f0xc_f32;
    v41 = f32_unordered(v40, 0.0f);
    if (f32_lessgreater(v40, 0.0f) || v41) {
        *(float_u *)&local_5be8[6940] = v40;
    }
    v42 = a1->f0x10_f32;
    v43 = f32_unordered(v42, 0.0f);
    if (f32_lessgreater(v42, 0.0f) || v43) {
        *(float_u *)&local_5be8[6944] = v42;
    }
    v44 = a1->f0x14_f32;
    v45 = f32_unordered(v44, 0.0f);
    if (f32_lessgreater(v44, 0.0f) || v45) {
        *(float_u *)&local_5be8[6948] = v44;
    }
    *(uint32_u *)&local_5be8[6956] = a1->f0x8_32;
    *(uint8_t *)&local_5cc8[200] = (*(uint8_t *)&local_5cc8[200] & 0xfb) | (-a2->f0x60_8 & 4);
    v46 = a2->f0x98_f32;
    v47 = f32_unordered(v46, 0.0f);
    if (f32_lessgreater(v46, 0.0f) || v47) {
        *(float_u *)&local_5be8[6960] = v46;
    }
    v48 = a2->f0x9c_f32;
    if (v48 != 0.0f) {
        *(float_u *)&local_5be8[6964] = v48;
    }
    if (__builtin_expect(!!(a2->f0x68_64 != 0), 0)) {
        v49 = a2->f0x70_32;
        if (v49 >= 1) {
            v50 = 0;
            v51 = v49;
            do {
                v52 = *(uint32_u *)(a2->f0x68_64 + (v50 << 2));
                v53 = (uint64_t)v52 & 0x1ffff;
                if (v53 == 0x1ffff) goto continue_b56;
                v54 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v52 >> 17) & 0x1f) << 3));
                if (v54 == NULL) goto continue_b56;
                v55 = *(uint32_u *)(v54->f0x28_64 + (v53 << 2));
                if (((v55 >> 17) & 0x3ff) != v52 >> 22) goto continue_b56;
                v56 = v54->f0x30_32;
                if ((v55 & v56) != v56) goto continue_b56;
                v57 = (void *)v54->f0x0_64;
                if (v57 != NULL) {
                    sub_1411ed8d0(local_5cc8, v57 + (uint32_t)v53 * v54->f0x8_32);
                    v51 = a2->f0x70_32;
                }
            continue_b56:
                v50 = v50 + 1;
            } while (v50 < v51);
            v21 = (struct s_140edb250_36 *)a2->f0x0_64;
        }
    }
    if (v21 != NULL) {
        v58 = (struct s_140edb250_40 *)sub_145238d70(v21->f0x9c_32);
        *(uint64_u *)&local_5cc8[160] = v58->f0x58_64;
        *(uint32_u *)&local_5cc8[168] = v58->f0x60_32;
        v59 = (struct s_140edb250_41 *)sub_140edb990(v21->f0x9c_32);
        if (v59 != NULL && v59->f0x30_8 == 2) {
            v60 = v59->f0x9c_32;
            if ((uint8_t)sub_14041de50(v60) != 0) {
                if (*(uint32_u *)(sub_144ff6d00(v60) + 24) != -1) {
                    *(ptr_u *)&local_5be8[3080] = v59;
                    *(uint8_t *)&local_5cc8[193] = *(uint8_t *)&local_5cc8[193] | 1;
                }
            }
        }
        if ((a1->f0x1c_8 & 2) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_140edba10(v21) == 0), 0)) {
                *(uint8_t *)&local_5cc8[199] = *(uint8_t *)&local_5cc8[199] | 1;
            }
        }
    }
    v61 = a2->f0x74_32;
    if (v61 != 0) {
        v62 = (struct s_1411f0150_1 *)a2->f0x78_64;
        v63 = v61;
        for (;;) {
            sub_1411f0150(local_5cc8, v62);
            v62 = (void *)v62 + 336;
            v64 = v63 - 1;
            if (v63 == 1) break;
            v63 = v64;
        }
    }
    *(uint8_t *)&local_5cc8[196] = *(uint8_t *)&local_5cc8[196] | 0x80;
    v65 = sub_140edb980(local_5cc8);
    a1->f0x0_32 = v65;
    if ((uint32_t)v65 != 0) {
        sub_140c47cc0((uint32_t)v65, a1->f0x4_32);
        a1->f0x1c_8 = a1->f0x1c_8 | 4;
    }
    return;
}

int32_t sub_140edb980(struct s_140edcaa0_0 *a1)
{
    return sub_140edcaa0(a1);
}

void *sub_140edb990(uint32_t a1)
{
    struct s_140edb990_32 *v1;
    struct s_140edb990_33 *v2;
    uint8_t v3;
    uint32_t v4;

    v1 = (struct s_140edb990_32 *)sub_144e63d10(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else if ((v1->f0xb79_8 & 8) != 0) {
        v2 = (struct s_140edb990_33 *)sub_1450021b0(v1->f0x688_64);
        if (v2 != NULL) {
            v3 = v2->f0x30_8;
            if (v3 != 2) {
                if ((((uint32_t)1 << (v3 & 0x1f)) & 0x1c) != 0) {
                    while (v2->f0x30_8 != 2) {
                        v4 = v2->f0x9c_32;
                        if ((uint8_t)sub_144dd11b0(v4) == 0) {
                            return (void *)v2;
                        }
                        v2 = (struct s_140edb990_33 *)sub_144de6230(v4);
                        if (v2 == NULL) {
                            return NULL;
                        }
                    }
                }
            }
        }
    } else {
        v2 = NULL;
    }
    return (void *)v2;
}

int8_t sub_140edba10(struct s_140edba10_0 *a1)
{
    uint32_t v1, v5, v7, v8, v13;
    struct s_140edba10_32 *v2;
    uint64_t v3;
    bool v4;
    struct s_140edba10_34 *v6;
    struct s_140edba10_35 *v9;
    struct s_140edba10_36 *v10;
    struct s_144ef62d0_0 *v11;
    struct s_140edba10_33 *v12;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140edba10_32 *)sub_144f03110(v1);
    v3 = sub_144fab120(v1);
    v4 = v2 != NULL;
    if (v4 || v3 == 0) {
        if (!v4) {
            return 1;
        }
        v5 = v2->f0x50_32;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
            if ((~v7 & v6->f0x30_32) == 0) {
                v8 = v5 & 0xfffe0000;
                if ((v7 & 0x7fe0000) == v8 && v6->f0x0_64 != 0) {
                    v3 = v8;
                    return 1;
                }
            }
        }
        v9 = (struct s_140edba10_35 *)sub_144eda820(v1);
        if (v9 != NULL) {
            if ((v9->f0x14_8 & 2) != 0) {
                return 1;
            }
        }
        v10 = (struct s_140edba10_36 *)sub_144fc0920(v1);
        if (__builtin_expect(!!(v10 == NULL), 0)) {
            v3 = 0;
        } else {
            v3 = sub_140113b30(v10->f0x14_32, v10->f0x18_64);
        }
        if (v3 != *(uint64_u *)&g_14ab56e38) {
            return 0;
        }
    } else {
        v11 = (struct s_144ef62d0_0 *)sub_144e59150(v1);
        v3 = sub_144ef62d0(v11, 0);
        if ((uint8_t)v3 == 0) {
            v12 = (struct s_140edba10_33 *)sub_144ef6110(a1->f0x9c_32);
            if (v12 != NULL) {
                v13 = v12->f0x158_32;
                return (v13 == 2) | (v13 == 12);
            }
            return 0;
        }
    }
    return 1;
}

int32_t sub_140edbb20(uint64_t a1)
{
    uint64_t v1, v5, v10;
    void *v2, *v8;
    uint32_t v3, v6, v11, v12, v14, v15;
    struct s_140edbb20_32 *v4;
    struct s_140edbb20_33 *v7;
    struct s_140edbb20_34 *v9;
    struct s_140edbb20_37 *v13;
    struct s_140edbb20_38 *v16;
    struct s_140edbb20_35 *v17;
    struct s_140edbb20_36 *v18;
    uint32_t local_2c;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    if ((uint8_t)sub_144e72530(v3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140edbcb0(v3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140edbd00(v3) != 0) {
        return 0;
    }
    v4 = (struct s_140edbb20_32 *)sub_144ef6110(v3);
    if (v4 != NULL) {
        v5 = sub_144f81f90(v4->f0x128_32) != 0;
        v6 = *(uint32_u *)v2;
    } else {
        v6 = v3;
        v5 = 0;
    }
    v7 = (struct s_140edbb20_33 *)sub_144ef6310(v6);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = (void *)sub_144fce000(v7->f0x14_32);
        if (v8 != NULL) {
            v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 3))(v8)   == 0 ? (uint32_t)v5 : (uint32_t)(v5 + 32);
            v6 = *(uint32_u *)v2;
        }
    }
    v9 = (struct s_140edbb20_34 *)sub_144fe0500(v6);
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v10 = sub_141111d60(v9, 0);
        v11 = *(uint32_u *)v2;
        v12 = (uint8_t)v10 == 0 ? (uint32_t)v5 : (uint32_t)v5 | 2;
        v13 = (struct s_140edbb20_37 *)sub_144fc04a0(v11);
        if (v13 == NULL) {
            v6 = v11;
            v14 = v12;
        } else {
            sub_140019da0(v13->f0x14_32, &local_2c);
            v15 = local_2c;
            if (v15 == 0) {
                v6 = v11;
                v14 = v12;
            } else {
                v16 = (struct s_140edbb20_38 *)sub_140083360(v9->f0x20_32);
                if (v16 == NULL) {
                    v6 = v11;
                    v14 = v12;
                } else {
                    v6 = v11;
                    v14 = v15 == v16->f0x2a4_32 ? v12 | 8 : v12;
                }
            }
        }
    } else {
        v14 = v5;
    }
    v17 = (struct s_140edbb20_35 *)sub_144fa1860(v6);
    if (v17 != NULL) {
        v14 = v14 | ((v17->f0xe58_32 >> 10) & 4);
    }
    v18 = (struct s_140edbb20_36 *)sub_144ef6280(v6);
    if (v18 != NULL && ((v18->f0x23_8 & 0x20) != 0 || (v18->f0xac_32 >> 29) & 1)) {
        v14 = v14 | 0x10;
    }
    return v14;
}

int8_t sub_140edbcb0(uint32_t a1)
{
    if ((uint8_t)sub_144e23920(a1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_144e71090(a1) == 0) {
        if ((uint8_t)sub_144f988f0(a1) == 0) {
            if ((uint8_t)sub_144eb1320(a1) == 0) {
                return sub_144db7b40(a1);
            }
        }
    }
    return 1;
}

int8_t sub_140edbd00(uint32_t a1)
{
    struct s_140edbd00_32 *v1;
    uint8_t v2, v5;
    struct s_140edbd00_33 *v3;
    bool v4;

    v1 = (struct s_140edbd00_32 *)sub_144da10f0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_140edbd00_33 *)sub_145203960(v1->f0x650_64, v1->f0x660_64, 442, 1);
        v4 = v3 != NULL;
        if (v4) {
            v5 = (uint8_t)sub_140edca90(v3->f0x83c_32);
        } else {
            v5 = __clobbered_rcx;
        }
        v2 = v4 & v5;
    }
    return v2;
}

void sub_140edbd60(struct s_140edbd60_0 *a1, struct s_140edbd60_1 *a2, uint128_t a3)
{
    uint32_t v1, v7, v8, v9, v12, v22, v24, v26, v27;
    struct s_140edbd60_32 *v2;
    struct s_140ddc830_1 *v3;
    uint64_t v4, v5, v19;
    bool v6;
    uint8_t v10, v11, v17, v18;
    struct s_140edbd60_33 *v13;
    struct s_141fafeb0_0 *v14;
    struct s_140edbd60_34 *v15;
    struct s_140edbd60_35 *v16;
    void *v20;
    struct s_140edbd60_36 *v21;
    struct s_140edbd60_37 *v23;
    float v25;
    struct s_140edbd60_41 *v28;
    uint8_t local_67[15];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140edbd60_32 *)sub_144da10f0(v1);
    v3 = (struct s_140ddc830_1 *)sub_144dd79f0(v1);
    if (v3 == NULL) {
        return;
    }
    sub_1411ed930(a2, sub_1453a7e30(v3, 0));
    sub_1453a7f50(sub_1453a7e30(v3, 0), local_67);
    v4 = *(uint64_u *)local_67;
    a2->f0xc7_64 = *(uint64_u *)&local_67[7];
    a2->f0xc0_64 = v4;
    sub_1453a7ea0((void *)v3 + 160, (void *)a2 + 192);
    if ((a1->f0xb1_8 & 4) != 0) {
        a2->f0xc3_8 = a2->f0xc3_8 | 0x80;
    }
    v5 = sub_144ef6280(a1->f0x9c_32);
    v6 = v5 == 0;
    if (!v6) {
        if (*(int8_t *)(v5 + 18) < 0 || *(int8_t *)(v5 + 158) <= -1) {
            a2->f0xc3_8 = a2->f0xc3_8 | 0x20;
        }
        if ((*(uint8_t *)(v5 + 26) & 0x10) != 0 || (*(uint8_t *)(v5 + 166) & 0x10) != 0) {
            a2->f0xc4_8 = a2->f0xc4_8 | 0x20;
        }
    }
    v7 = a1->f0xe8_32;
    if ((v7 & 0x380000) != 0x180000) {
        v8 = v7;
    } else {
        a2->f0xc3_8 = a2->f0xc3_8 | 2;
        v8 = a1->f0xe8_32;
    }
    if (((v8 >> 18) & 0xf) - 3 < 3) {
        a2->f0xc6_8 = a2->f0xc6_8 | 0x80;
        v8 = a1->f0xe8_32;
    } else if (sub_144f3ea40(v2->f0x650_64, 123) != 0) {
        a2->f0xc6_8 = a2->f0xc6_8 | 0x80;
        v8 = a1->f0xe8_32;
    }
    if ((v8 & 0x3c0000) == 0x100000) {
        a2->f0xce_8 = a2->f0xce_8 | 0x40;
    }
    v9 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v9) != 0) {
        v10 = 16;
        a2->f0xcc_8 = a2->f0xcc_8 | v10;
    } else if (sub_145226dc0(v9) != 0) {
        v11 = 32;
        a2->f0xcc_8 = a2->f0xcc_8 | v11;
    }
    if ((uint8_t)sub_1405cca20(a1, 1) != 0) {
        a2->f0xca_8 = a2->f0xca_8 | 1;
    }
    v12 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v12) != 0) {
        a2->f0xca_8 = a2->f0xca_8 | 2;
    } else if ((uint8_t)sub_144e725b0(v12) != 0) {
        a2->f0xca_8 = a2->f0xca_8 | 2;
    }
    if ((uint8_t)sub_140edba10(a1) == 0) {
        a2->f0xc7_8 = a2->f0xc7_8 | 1;
    }
    v13 = (struct s_140edbd60_33 *)sub_144e23c00(a1->f0x9c_32);
    if (v13 != NULL) {
        v14 = (struct s_141fafeb0_0 *)sub_1452efd90(v13->f0x48_32);
        if (v14 != NULL) {
            if ((uint8_t)sub_141fafeb0(v14) != 0) {
                a2->f0xc1_8 = a2->f0xc1_8 | 0x40;
            }
        }
    }
    sub_1403ac1a0(a1, (void *)a2 + 7200, (void *)a2 + 7204, (void *)a2 + 7208, (void *)a2 + 7212);
    v15 = (struct s_140edbd60_34 *)sub_144e63d10(a1->f0x9c_32);
    if (v15 != NULL) {
        v16 = (struct s_140edbd60_35 *)v15->f0x928_64;
        if (v16 != NULL) {
            v17 = v16->f0xc_8;
            if (v17 != 4) {
                v18 = v17;
            } else if (v16->f0x12a_8 != 1) {
                v18 = 0;
            } else {
                a2->f0xc5_8 = a2->f0xc5_8 | 0x10;
                v18 = v16->f0xc_8;
            }
            if ((uint8_t)(v18 - 1) < 2) {
                v19 = 203;
            } else {
                a2->f0xcd_8 = a2->f0xcd_8 | 0x40;
                a2->f0xc0_8 = a2->f0xc0_8 | 0x12;
                if (__builtin_expect(!!(!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v16, 5))(v16)) > 1.0f)), 1)) {
                    v19 = 199;
                } else {
                    a2->f0xcd_8 = a2->f0xcd_8 & 0xfe;
                    v19 = 199;
                }
            }
            v20 = (void *)a2 + v19;
            *(uint8_t *)v20 = *(uint8_t *)v20 | 2;
            a2->f0x1c18_32 = v16->f0x28_32;
        }
    }
    a2->f0x1c4c_32 = (uint32_t)sub_1407df8d0(a1);
    if (!v6 && ((*(uint8_t *)(v5 + 20) & 0x10) != 0 || (*(uint8_t *)(v5 + 160) & 0x10) != 0)) {
        a2->f0xc0_8 = a2->f0xc0_8 | 0x10;
    }
    v21 = (struct s_140edbd60_36 *)sub_144f03110(a1->f0x9c_32);
    if (v21 != NULL) {
        v22 = v21->f0x50_32;
        if (v22 != 0x1ffff) {
            v23 = *(ptr_u *)&g_14abb6918;
            v24 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)(v22 & 0x1ffff) << 2));
            if ((~v24 & v23->f0x30_32) == 0 && (v24 & 0x7fe0000) == (v22 & 0xfffe0000) && v23->f0x0_64 != 0) {
                a2->f0xca_8 = a2->f0xca_8 | 0x80;
            }
        }
    }
    sub_140ddc830(a1, v3, a2, a3);
    if (*(int8_t *)(sub_1453a7e30(v3, 0) + 145) < 0) {
        a2->f0x1c00_32 = 0;
        v25 = 0.0f;
    } else {
        a2->f0x1c00_f32 = 0.017453292f * *(float_u *)(sub_1453a7e30(v3, 0) + 28);
        v25 = 0.017453292f * *(float_u *)(sub_1453a7e30(v3, 0) + 32);
    }
    a2->f0x1c04_f32 = v25;
    if (sub_144f3ea40(v2->f0x650_64, 207) != 0) {
        a2->f0xca_8 = a2->f0xca_8 | 0x10;
    }
    v26 = a1->f0x9c_32;
    if ((uint8_t)sub_141c1f660(v26) == 0) {
        v27 = v26;
    } else {
        a2->f0xc0_8 = a2->f0xc0_8 | 2;
        v27 = a1->f0x9c_32;
    }
    v28 = (struct s_140edbd60_41 *)sub_144eda820(v27);
    if (v28 != NULL && (v28->f0x10_8 & 8) != 0) {
        a2->f0xc0_8 = a2->f0xc0_8 | 2;
    }
    sub_1434f45d0(a1, a2);
    return;
}

struct s_140edc170_0 *sub_140edc170(struct s_140edc170_0 *a1, uint128_t a2)
{
    uint128_t v1;
    v256_t v2, v3;

    a1->f0xa0_64 = 0xffffffffffff;
    a1->f0xa8_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = __clobbered_xmm1;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xc7_64 = 0;
        a1->f0xc0_64 = 0;
    }
    sub_1454cd600((void *)a1 + 224);
    sub_1454cd600((void *)a1 + 320);
    sub_1454cd600((void *)a1 + 416);
    sub_1454cd600((void *)a1 + 512);
    sub_1454cd600((void *)a1 + 608);
    sub_1454cd600((void *)a1 + 704);
    sub_1454cd600((void *)a1 + 800);
    sub_1454cd600((void *)a1 + 896);
    sub_1454cd600((void *)a1 + 992);
    sub_1454cd600((void *)a1 + 1088);
    sub_1454cd600((void *)a1 + 1184);
    sub_1454cd600((void *)a1 + 1280);
    sub_1454cd600((void *)a1 + 1376);
    sub_1454cd600((void *)a1 + 1472);
    sub_1454cd600((void *)a1 + 1568);
    sub_1454cd600((void *)a1 + 1664);
    sub_1454cd600((void *)a1 + 1760);
    sub_1454cd600((void *)a1 + 1856);
    sub_1454cd600((void *)a1 + 1952);
    sub_1454cd600((void *)a1 + 2048);
    sub_1454cd600((void *)a1 + 2144);
    sub_1454cd600((void *)a1 + 2240);
    sub_1454cd600((void *)a1 + 2336);
    sub_1454cd600((void *)a1 + 2432);
    sub_1454cd600((void *)a1 + 2528);
    sub_1454cd600((void *)a1 + 2624);
    sub_1454cd600((void *)a1 + 2720);
    sub_1454cd600((void *)a1 + 2816);
    sub_1454cd600((void *)a1 + 2912);
    sub_1454cd600((void *)a1 + 3008);
    sub_1454cd600((void *)a1 + 3104);
    sub_1454cd600((void *)a1 + 3200);
    v1 = v_eq32x4(a2, a2);
    a1->f0xce0_64 = 0x1ffff0001ffff;
    a1->f0x1b00_32 = 0;
    a1->f0x1b50_32 = 0;
    a1->f0x1be0_32 = 0;
    a1->f0x1da6_16 = 0xffff;
    *(uint128_t *)((void *)a1 + 7296) = 0;
    a1->f0x1d90_64 = 0;
    a1->f0x1da4_8 = 0;
    a1->f0x1ef6_16 = 0xffff;
    *(uint128_t *)((void *)a1 + 7632) = 0;
    a1->f0x1ee0_64 = 0;
    a1->f0x1ef4_8 = 0;
    a1->f0x2046_16 = 0xffff;
    *(uint128_t *)((void *)a1 + 7968) = 0;
    a1->f0x2030_64 = 0;
    a1->f0x2044_8 = 0;
    a1->f0x2196_16 = 0xffff;
    *(uint128_t *)((void *)a1 + 8304) = 0;
    a1->f0x2194_8 = 0;
    a1->f0x2180_64 = 0;
    a1->f0x22e6_16 = 0xffff;
    *(uint128_t *)((void *)a1 + 8640) = 0;
    a1->f0x22d0_64 = 0;
    a1->f0x22e4_8 = 0;
    a1->f0x2436_16 = 0xffff;
    *(uint128_t *)((void *)a1 + 8976) = 0;
    a1->f0x2420_64 = 0;
    a1->f0x2434_8 = 0;
    a1->f0x2586_16 = 0xffff;
    *(uint128_t *)((void *)a1 + 9312) = 0;
    a1->f0x2570_64 = 0;
    a1->f0x2584_8 = 0;
    a1->f0x26d6_16 = 0xffff;
    *(uint128_t *)((void *)a1 + 9648) = 0;
    a1->f0x26c0_64 = 0;
    a1->f0x26d4_8 = 0;
    a1->f0x2826_16 = 0xffff;
    *(uint128_t *)((void *)a1 + 9984) = 0;
    a1->f0x2810_64 = 0;
    a1->f0x2824_8 = 0;
    a1->f0x2976_16 = 0xffff;
    *(uint128_t *)((void *)a1 + 0x2850) = 0;
    a1->f0x2960_64 = 0;
    a1->f0x2974_8 = 0;
    a1->f0x2ac6_16 = 0xffff;
    *(uint128_t *)((void *)a1 + 0x29a0) = 0;
    a1->f0x2ab0_64 = 0;
    a1->f0x2ac4_8 = 0;
    a1->f0x2c16_16 = 0xffff;
    *(uint128_t *)((void *)a1 + 0x2af0) = 0;
    a1->f0x2c00_64 = 0;
    a1->f0x2c14_8 = 0;
    a1->f0x2d66_16 = 0xffff;
    *(uint128_t *)((void *)a1 + 0x2c40) = 0;
    a1->f0x2d50_64 = 0;
    a1->f0x2d64_8 = 0;
    a1->f0x2eb6_16 = 0xffff;
    a1->f0x2ea4_32 = 0;
    *(uint128_t *)((void *)a1 + 0x2d90) = 0;
    a1->f0x2ea0_32 = 0;
    a1->f0x2eb4_8 = 0;
    a1->f0x3006_16 = 0xffff;
    a1->f0x2ff4_32 = 0;
    *(uint128_t *)((void *)a1 + 0x2ee0) = 0;
    a1->f0x2ff0_32 = 0;
    a1->f0x3004_8 = 0;
    a1->f0x3156_16 = 0xffff;
    a1->f0x3144_32 = 0;
    *(uint128_t *)((void *)a1 + 0x3030) = 0;
    a1->f0x3140_32 = 0;
    a1->f0x3154_8 = 0;
    a1->f0x32a6_16 = 0xffff;
    a1->f0x3294_32 = 0;
    *(uint128_t *)((void *)a1 + 0x3180) = 0;
    a1->f0x3290_32 = 0;
    a1->f0x32a4_8 = 0;
    a1->f0x33f6_16 = 0xffff;
    a1->f0x33e4_32 = 0;
    *(uint128_t *)((void *)a1 + 0x32d0) = 0;
    a1->f0x33e0_32 = 0;
    a1->f0x33f4_8 = 0;
    a1->f0x3546_16 = 0xffff;
    a1->f0x3534_32 = 0;
    *(uint128_t *)((void *)a1 + 0x3420) = 0;
    a1->f0x3530_32 = 0;
    a1->f0x3544_8 = 0;
    a1->f0x3696_16 = 0xffff;
    a1->f0x3684_32 = 0;
    *(uint128_t *)((void *)a1 + 0x3570) = 0;
    a1->f0x3680_32 = 0;
    a1->f0x3694_8 = 0;
    a1->f0x37e6_16 = 0xffff;
    a1->f0x37d4_32 = 0;
    *(uint128_t *)((void *)a1 + 0x36c0) = 0;
    a1->f0x37d0_32 = 0;
    a1->f0x37e4_8 = 0;
    a1->f0x3936_16 = 0xffff;
    a1->f0x3924_32 = 0;
    *(uint128_t *)((void *)a1 + 0x3810) = 0;
    a1->f0x3920_32 = 0;
    a1->f0x3934_8 = 0;
    a1->f0x3a86_16 = 0xffff;
    a1->f0x3a74_32 = 0;
    *(uint128_t *)((void *)a1 + 0x3960) = 0;
    a1->f0x3a70_32 = 0;
    a1->f0x3a84_8 = 0;
    a1->f0x3bd6_16 = 0xffff;
    a1->f0x3bc4_32 = 0;
    *(uint128_t *)((void *)a1 + 0x3ab0) = 0;
    a1->f0x3bc0_32 = 0;
    a1->f0x3bd4_8 = 0;
    a1->f0x3d26_16 = 0xffff;
    a1->f0x3d14_32 = 0;
    *(uint128_t *)((void *)a1 + 0x3c00) = 0;
    a1->f0x3d10_32 = 0;
    a1->f0x3d24_8 = 0;
    a1->f0x3e76_16 = 0xffff;
    a1->f0x3e64_32 = 0;
    *(uint128_t *)((void *)a1 + 0x3d50) = 0;
    a1->f0x3e60_32 = 0;
    a1->f0x3e74_8 = 0;
    a1->f0x3fc6_16 = 0xffff;
    a1->f0x3fb4_32 = 0;
    *(uint128_t *)((void *)a1 + 0x3ea0) = 0;
    a1->f0x3fb0_32 = 0;
    a1->f0x3fc4_8 = 0;
    a1->f0x4116_16 = 0xffff;
    a1->f0x4104_32 = 0;
    *(uint128_t *)((void *)a1 + 0x3ff0) = 0;
    a1->f0x4100_32 = 0;
    a1->f0x4114_8 = 0;
    a1->f0x4266_16 = 0xffff;
    a1->f0x4254_32 = 0;
    *(uint128_t *)((void *)a1 + 0x4140) = 0;
    a1->f0x4250_32 = 0;
    a1->f0x4264_8 = 0;
    a1->f0x43b6_16 = 0xffff;
    a1->f0x43a4_32 = 0;
    *(uint128_t *)((void *)a1 + 0x4290) = 0;
    a1->f0x43a0_32 = 0;
    a1->f0x43b4_8 = 0;
    a1->f0x4506_16 = 0xffff;
    a1->f0x44f4_32 = 0;
    *(uint128_t *)((void *)a1 + 0x43e0) = 0;
    a1->f0x44f0_32 = 0;
    a1->f0x4504_8 = 0;
    a1->f0x4656_16 = 0xffff;
    a1->f0x4644_32 = 0;
    *(uint128_t *)((void *)a1 + 0x4530) = 0;
    a1->f0x4640_32 = 0;
    a1->f0x4654_8 = 0;
    a1->f0x47a6_16 = 0xffff;
    a1->f0x4794_32 = 0;
    *(uint128_t *)((void *)a1 + 0x4680) = 0;
    a1->f0x4790_32 = 0;
    a1->f0x47a4_8 = 0;
    a1->f0x48f6_16 = 0xffff;
    a1->f0x48e4_32 = 0;
    *(uint128_t *)((void *)a1 + 0x47d0) = 0;
    a1->f0x48e0_32 = 0;
    a1->f0x48f4_8 = 0;
    a1->f0x4a46_16 = 0xffff;
    a1->f0x4a34_32 = 0;
    *(uint128_t *)((void *)a1 + 0x4920) = 0;
    a1->f0x4a30_32 = 0;
    a1->f0x4a44_8 = 0;
    a1->f0x4b96_16 = 0xffff;
    a1->f0x4b84_32 = 0;
    *(uint128_t *)((void *)a1 + 0x4a70) = 0;
    a1->f0x4b80_32 = 0;
    a1->f0x4b94_8 = 0;
    a1->f0x4ce6_16 = 0xffff;
    a1->f0x4cd4_32 = 0;
    *(uint128_t *)((void *)a1 + 0x4bc0) = 0;
    a1->f0x4cd0_32 = 0;
    a1->f0x4ce4_8 = 0;
    a1->f0x4e36_16 = 0xffff;
    a1->f0x4e24_32 = 0;
    *(uint128_t *)((void *)a1 + 0x4d10) = 0;
    a1->f0x4e20_32 = 0;
    a1->f0x4e34_8 = 0;
    a1->f0x4f86_16 = 0xffff;
    a1->f0x4f74_32 = 0;
    *(uint128_t *)((void *)a1 + 0x4e60) = 0;
    a1->f0x4f70_32 = 0;
    a1->f0x4f84_8 = 0;
    a1->f0x50d6_16 = 0xffff;
    a1->f0x50c4_32 = 0;
    *(uint128_t *)((void *)a1 + 0x4fb0) = 0;
    a1->f0x50c0_32 = 0;
    a1->f0x50d4_8 = 0;
    a1->f0x5226_16 = 0xffff;
    a1->f0x5214_32 = 0;
    *(uint128_t *)((void *)a1 + 0x5100) = 0;
    a1->f0x5210_32 = 0;
    a1->f0x5224_8 = 0;
    a1->f0x5376_16 = 0xffff;
    a1->f0x5364_32 = 0;
    *(uint128_t *)((void *)a1 + 0x5250) = 0;
    a1->f0x5360_32 = 0;
    a1->f0x5374_8 = 0;
    a1->f0x54c6_16 = 0xffff;
    a1->f0x54b4_32 = 0;
    *(uint128_t *)((void *)a1 + 0x53a0) = 0;
    a1->f0x54b0_32 = 0;
    a1->f0x54c4_8 = 0;
    a1->f0x5616_16 = 0xffff;
    a1->f0x5604_32 = 0;
    *(uint128_t *)((void *)a1 + 0x54f0) = 0;
    a1->f0x5600_32 = 0;
    a1->f0x5614_8 = 0;
    a1->f0x5766_16 = 0xffff;
    a1->f0x5754_32 = 0;
    *(uint128_t *)((void *)a1 + 0x5640) = 0;
    a1->f0x5750_32 = 0;
    a1->f0x5764_8 = 0;
    a1->f0x58b6_16 = 0xffff;
    a1->f0x58a4_32 = 0;
    *(uint128_t *)((void *)a1 + 0x5790) = 0;
    a1->f0x58a0_32 = 0;
    a1->f0x58b4_8 = 0;
    a1->f0x5a06_16 = 0xffff;
    a1->f0x59f4_32 = 0;
    *(uint128_t *)((void *)a1 + 0x58e0) = 0;
    a1->f0x59f0_32 = 0;
    a1->f0x5a04_8 = 0;
    a1->f0x5b56_16 = 0xffff;
    a1->f0x5b44_32 = 0;
    *(uint128_t *)((void *)a1 + 0x5a30) = 0;
    a1->f0x5b40_32 = 0;
    a1->f0x5b54_8 = 0;
    *(uint128_t *)((void *)a1 + 0x5be0) = v1;
    v2 = v_eq32x8(zext256_128(v1), zext256_128(v1));
    a1->f0x5bf0_32 = 0;
    *(v256_u *)((void *)a1 + 0x5c54) = v2;
    *(v256_u *)((void *)a1 + 0x5c34) = v2;
    *(v256_u *)((void *)a1 + 0x5c14) = v2;
    *(v256_u *)((void *)a1 + 0x5bf4) = v2;
    a1->f0x5c74_32 = 0;
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 176) = 0;
    a1->f0xac_32 = 0x3e800000;
    a1->f0xd0_32 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xce0_64 = 0x1ffff0001ffff;
    a1->f0xce8_64 = 0;
    a1->f0x5bd8_64 = 0;
    *(v256_u *)((void *)a1 + 7152) = v256(0, 0, 0, 0);
    v3 = *(v256_t *)&g_146162a80;
    a1->f0x1c10_64 = 0x4120000041200000;
    a1->f0x1c18_64 = 0;
    *(uint64_u *)((void *)a1 + 7200) = 0x40400000;
    *(uint64_u *)((void *)a1 + 7208) = 0x40400000;
    a1->f0x1c30_32 = 0x3e99999a;
    a1->f0x1c34_64 = 0;
    a1->f0xa0_64 = 0xffffffffffff;
    a1->f0x1c3c_32 = 0;
    a1->f0x1c64_32 = 0;
    a1->f0x1c40_8 = 0;
    a1->f0x5bd4_32 = 0;
    a1->f0x9c_8 = 0;
    *(v256_u *)((void *)a1 + 7236) = v3;
    return a1;
}

int32_t sub_140edca90(uint32_t a1)
{
    return (a1 >> 23) & 1;
}

int32_t sub_140edcaa0(struct s_140edcaa0_0 *a1)
{
    struct class_1465263e0 *v1;
    uint32_t v2, v3, v4, v6, v7, v9, v10, v15, v19, v20, v22, v24, v25, v63, v65, v66, v67, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v192, v194, v199, v213, v217, v218,
        v224, v226, v229, v231, v232, v236, v238, v240, v241, v243, v244, v247, v248, v253, v254, v255,
        v258, v263, v264, v266, v267, v268, v276, v315, v316, v319, v320, v324;
    struct s_140edcaa0_32 *v5;
    struct s_140edcaa0_33 *v8;
    void *v11, *v12, *v26, *v27, *v32, *v57, *v58, *v59, *v60, *v61, *v62, *v68, *v201, *v202, *v211,
        *v216, *v219, *v222, *v239, *v245, *v246, *v256, *v260, *v269, *v273, *v277, *v279, *v284, *v285,
        *v286, *v290, *v291, *v293, *v295, *v321, *v322;
    uint8_t v13, v17, v325;
    struct s_140edcaa0_34 *v14;
    struct s_140edcaa0_35 *v16, *v296, *v305;
    struct s_140edcaa0_36 *v18;
    uint64_t v21, v69, v208, v212, v228, v230, v234, v235, v242, v250, v251, v261, v262, v265, v271, v275,
        v317;
    struct s_140edcaa0_37 *v23;
    uint128_t v28, v29, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v70, v71, v72, v121, v122, v123, v124, v125, v191, v196,
        v207, v297, v298, v299, v300, v301, v302, v303, v304, v306, v307, v308, v309, v310, v311, v312,
        v313;
    v256_t v31, v190, v193, v209, v210, v214, v215, v281, v282, v283, v323;
    struct s_144e40a00_0 *v56;
    struct s_140edcaa0_38 *v64;
    float v195, v197, v289, v314;
    bool v198;
    int32_t v200, v204, v206, v220, v221, v223, v225, v227, v233, v259, v270, v272, v274, v280, v288,
        v294;
    struct s_140edcaa0_40 *v203;
    int64_t v205, v278, v287, v292;
    struct s_140edcaa0_39 *v237;
    struct s_14266fd10_2 *v249;
    uint16_t v252;
    struct s_140edcaa0_41 *v257;
    struct s_140edcaa0_42 *v318;
    uint8_t local_168[38];
    uint8_t local_142[10];
    uint8_t local_134[28];
    uint8_t local_118[64];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (*(uint8_t *)&g_1491c1bc9 != 1) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1491f9020;
    if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf5)(v1)   == 0) {
        return 0;
    }
    v2 = a1->f0x1c3c_32;
    v3 = atomic_add32((uint64_t)&g_1491ccf40, 1);
    v4 = v3 + 1;
    v5 = (struct s_140edcaa0_32 *)v1->vt->vf4(v1);
    if (v5 == NULL) {
        return 0;
    }
    v5->f0x8_32 = v4;
    v5->f0x28_32 = v2;
    v5->f0x6550_32 = (v5->f0x6550_32 & 0xfffffc00) + 1;
    v5->f0x65d4_32 = 0;
    v5->f0x6e10_32 = 0;
    v5->f0xcc_8 = (a1->f0xc9_8 >> 4) & 1;
    v6 = a1->f0xce0_32;
    if (v6 == 0x1ffff) {
        v7 = 0x1ffff;
    } else {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = 0x1ffff;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = 0x1ffff;
        } else {
            v11 = (void *)v8->f0x0_64;
            if (v11 == NULL) {
                v7 = 0x1ffff;
            } else {
                v12 = v11 + v9 * v8->f0x8_32;
                v13 = *(uint8_t *)(v12 + 48);
                v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
                v15 = (uint32_t)(((uint64_t)v12 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                v7 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
            }
        }
    }
    v16 = (struct s_140edcaa0_35 *)a1->f0xce8_64;
    v5->f0xb8_32 = v7;
    if (v16 == NULL) {
        v5->f0x6f08_32 = 0x1ffff;
    } else {
        v17 = v16->f0x30_8;
        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3));
        v19 = (uint32_t)v17 & 0x1f;
        v20 = (uint32_t)(((uint64_t)v16 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v21 = (uint64_t)v20 << 2;
        v22 = *(uint32_u *)(v18->f0x28_64 + v21) << 5;
        v5->f0x6f08_32 = (v19 << 17) | (v22 & 0xffc00000) | v20;
        if (v20 != 0x1ffff) {
            v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3));
            if (v23 != NULL) {
                v24 = *(uint32_u *)(v23->f0x28_64 + v21);
                if (((v24 >> 17) & 0x3ff) == v22 >> 22 && (v25 = v23->f0x30_32, (v24 & v25) == v25)) {
                    v26 = (void *)v23->f0x0_64;
                    if (v26 != NULL) {
                        v27 = v26 + v20 * v23->f0x8_32;
                        v28 = *(uint128_t *)(v27 + 112);
                        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
                        v31 = *(v256_u *)(v27 + 64);
                        v5->f0x55e8_64 = *(uint64_u *)(v27 + 104);
                        v5->f0x55e0_64 = *(uint64_u *)(v27 + 96);
                        v32 = (void *)v5 + 0x55c0;
                        *(v256_u *)v32 = v31;
                        *(uint128_t *)((void *)v5 + 0x55f0) = v30;
                        v33 = *(uint128_t *)v32;
                        v34 = *(uint128_t *)((void *)v5 + 0x55d0);
                        v35 = *(uint128_t *)&v5->f0x55e0_64;
                        v36 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
                        v37 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
                        v38 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
                        v39 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
                        v40 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
                        v41 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
                        v42 = v_fmuladd32x4(v_fneg32x4(v39), v38, v_fmul32x4(v36, v37));
                        v43 = v_fmuladd32x4(v_fneg32x4(v36), v41, v_fmul32x4(v40, v38));
                        v44 = v_fmuladd32x4(v_fneg32x4(v40), v37, v_fmul32x4(v39, v41));
                        v45 = v_shuffle32x4(v_fmul32x4(v42, v35), 0, 0, 1, 2, 7);
                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v48 = rcpps(v47);
                        v49 = v_shuffle32x4(v44, v42, 0, 4, 1, 5);
                        v50 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48);
                        v51 = v_shuffle32x4(v43, 0, 0, 4, 1, 5);
                        v52 = (uint32_t)v30;
                        v53 = v_shuffle32x4(v_shuffle32x4(v44, v42, 2, 6, 3, 7), v_shuffle32x4(v43, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v54 = v_shuffle32x4(v49, v51, 0, 4, 1, 5);
                        v55 = v_shuffle32x4(v49, v51, 2, 6, 3, 7);
                        *(uint128_t *)((void *)v5 + 0x5600) = v_fmul32x4(v54, v50);
                        *(uint128_t *)((void *)v5 + 0x5610) = v_fmul32x4(v55, v50);
                        *(uint128_t *)((void *)v5 + 0x5620) = v_fmul32x4(v53, v50);
                        *(uint128_t *)((void *)v5 + 0x5630) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v53), v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v55, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v54, v_shuffle32x4(v52, v52, 0, 0, 0, 0))))), v50);
                        v56 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(v27 + 156));
                        if (v56 != NULL) {
                            sub_144e40a00(v56, local_118);
                            *(uint128_t *)((void *)v5 + 0x5640) = *(uint128_t *)local_118;
                        }
                    }
                }
            }
        }
    }
    v5->f0x1c_32 = *(uint32_u *)&g_14abbef40;
    v5->f0xe4_32 = 0;
    *(uint128_t *)((void *)v5 + 240) = *(uint128_t *)((void *)a1 + ((uint32_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) == 0) << 4));
    v57 = (void *)a1 + 16;
    *(uint128_t *)((void *)v5 + 256) = *(uint128_t *)v57;
    v58 = (void *)a1 + 32;
    *(uint128_t *)((void *)v5 + 272) = *(uint128_t *)v58;
    v59 = (void *)v5 + 288;
    *(uint128_t *)v59 = *(uint128_t *)v57;
    v60 = (void *)v5 + 304;
    *(uint128_t *)v60 = *(uint128_t *)v58;
    *(uint128_t *)((void *)v5 + 480) = *(uint128_t *)((void *)a1 + 80);
    v61 = (void *)v5 + 496;
    *(uint128_t *)v61 = *(uint128_t *)((void *)a1 + 48);
    v5->f0x214_64 = a1->f0xb0_64;
    *(uint128_t *)((void *)v5 + 512) = *(uint128_t *)((void *)a1 + 96);
    v5->f0x21c_64 = a1->f0xb8_64;
    *(uint128_t *)((void *)v5 + 368) = *(uint128_t *)((void *)a1 + 112);
    v5->f0x190_64 = a1->f0x90_64;
    v5->f0x198_32 = a1->f0x98_32;
    v5->f0x19c_8 = a1->f0x9c_8;
    if (a1->f0xa0_32 != -1 && a1->f0xa4_32 != 0xffff) {
        if (a1->f0xa8_32 != 0) {
            v5->f0x1b0_32 = a1->f0xa8_32;
            v5->f0x1a8_64 = a1->f0xa0_64;
            goto L_140edcf7c;
        }
    }
    v5->f0x1a8_64 = 0xffffffffffff;
    v5->f0x1b0_32 = 0;
L_140edcf7c:
    v5->f0xbc_32 = a1->f0xce4_32;
    v62 = (void *)v5 + 352;
    *(uint128_t *)v62 = 0;
    v63 = a1->f0xce0_32;
    if (v63 != 0x1ffff) {
        v64 = *(ptr_u *)&g_14abb6918;
        v65 = v63 & 0x1ffff;
        v66 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)v65 << 2));
        v67 = ~v66 & v64->f0x30_32;
        if (v67 == 0 && (v66 & 0x7fe0000) == (v63 & 0xfffe0000)) {
            v68 = (void *)v64->f0x0_64;
            if (v68 != NULL) {
                v69 = (uint64_t)v68 + v65 * v64->f0x8_32 + 156;
                if ((uint8_t)sub_1401ef030(*(uint32_u *)v69, 0, ((uint64_t)v67 & 0xffffffffffffff00) | 1) == 0) {
                    sub_1406d8a30(local_118, *(uint32_u *)v69);
                    *(uint128_t *)v62 = *(uint128_t *)local_118;
                } else {
                    v70 = sub_140a00000(*(uint32_u *)v69);
                    v71 = cosf(v70);
                    v72 = as_u128(sinf(v70)) ^ u128(0x8000000080000000, 0x8000000080000000);
                    *(uint128_t *)v62 = v_shuffle32x4(v_shuffle32x4(v72, v71, 0, 4, -1, -1), v72, 0, 1, -1, 4);
                }
            }
        }
    }
    *(uint128_t *)((void *)v5 + 384) = *(uint128_t *)((void *)a1 + 128);
    v73 = (v5->f0xd0_32 & 0xffbfffff) | (((uint32_t)a1->f0xc2_8 & 1) << 22);
    v5->f0xd0_32 = v73;
    v74 = (v5->f0xd4_32 & 0xfffbffff) | (((uint32_t)a1->f0xc4_8 & 1) << 18);
    v75 = (v74 & 0xfff7ffff) | (((uint32_t)a1->f0xc4_8 & 2) << 18);
    v5->f0xd4_32 = v74;
    v5->f0xd4_32 = v75;
    v76 = (v75 & 0xffefffff) | (((uint32_t)a1->f0xc5_8 & 8) << 17);
    v77 = (v76 & 0xffdfffff) | (((uint32_t)a1->f0xc4_8 & 4) << 19);
    v5->f0xd4_32 = v76;
    v5->f0xd4_32 = v77;
    v78 = (v77 & 0xffbfffff) | (((uint32_t)a1->f0xc4_8 & 8) << 19);
    v5->f0xd4_32 = v78;
    v79 = (v78 & 0xff7fffff) | (((uint32_t)a1->f0xc4_8 & 0x10) << 19);
    v80 = (v79 & 0xfbffffff) | (((uint32_t)a1->f0xc5_8 & 1) << 26);
    v5->f0xd4_32 = v79;
    v5->f0xd4_32 = v80;
    v81 = (v80 & 0xf7ffffff) | (((uint32_t)a1->f0xc5_8 & 2) << 26);
    v5->f0xd4_32 = (v81 & 0xefffffff) | (((uint32_t)a1->f0xc5_8 & 4) << 26);
    v5->f0xd4_32 = v81;
    v82 = (v5->f0xd8_32 & 0xfeffffff) | (((uint32_t)a1->f0xc9_8 & 0xffffff80) << 17);
    v83 = (v82 & 0xfdffffff) | (((uint32_t)a1->f0xca_8 & 1) << 25);
    v5->f0xd8_32 = v82;
    v84 = (v83 & 0xfbffffff) | (((uint32_t)a1->f0xca_8 & 2) << 25);
    v5->f0xd8_32 = v83;
    v5->f0xd8_32 = v84;
    v85 = (v84 & 0xf7ffffff) | (((uint32_t)a1->f0xca_8 & 4) << 25);
    v86 = (v85 & 0xefffffff) | (((uint32_t)a1->f0xca_8 & 8) << 25);
    v5->f0xd8_32 = v85;
    v5->f0xd8_32 = v86;
    v87 = (v86 & 0xdfffffff) | (((uint32_t)a1->f0xca_8 & 0x10) << 25);
    v88 = (v87 & 0xbfffffff) | (((uint32_t)a1->f0xca_8 & 0x20) << 25);
    v5->f0xd8_32 = v87;
    v5->f0xd8_32 = (v88 & 0x7fffffff) | (((uint32_t)a1->f0xca_8 & 0x40) << 25);
    v5->f0xd8_32 = v88;
    v89 = (v5->f0xdc_32 & 0xfffffffe) | ((uint32_t)a1->f0xca_8 >> 7);
    v5->f0xdc_32 = v89;
    v5->f0xd0_32 = (v73 & 0xfffff7ff) | (((uint32_t)a1->f0xcb_8 & 1) << 11);
    v90 = (v89 & 0xfffffffd) | ((uint32_t)a1->f0xcb_8 & 2);
    v5->f0xdc_32 = v90;
    v91 = (v90 & 0xfffffffb) | ((uint32_t)a1->f0xcb_8 & 4);
    v5->f0xdc_32 = v91;
    v92 = (v91 & 0xffffffdf) + ((uint64_t)((uint32_t)a1->f0xcb_8 & 0x10) << 1);
    v93 = ((uint32_t)a1->f0xcb_8 >> 1) & 0x40;
    v5->f0xdc_32 = v92;
    v94 = (v92 & 0xffffffbf) | v93;
    v5->f0xdc_32 = v94;
    v95 = (v94 & 0xffffff7f) + ((uint64_t)((uint32_t)a1->f0xcd_8 & 0x20) << 2);
    v96 = (v95 & 0xfffffeff) | (((uint32_t)a1->f0xcc_8 & 1) << 8);
    v5->f0xdc_32 = v95;
    v97 = (v96 & 0xfffffdff) | (((uint32_t)a1->f0xcc_8 & 2) << 8);
    v5->f0xdc_32 = v96;
    v98 = (v97 & 0xfffff7ff) | (((uint32_t)a1->f0xcc_8 & 4) << 9);
    v5->f0xdc_32 = v97;
    v99 = (v98 & 0xffffefff) | (((uint32_t)a1->f0xcc_8 & 8) << 9);
    v5->f0xdc_32 = v98;
    v5->f0xdc_32 = v99;
    v100 = (v99 & 0xffffdfff) | (((uint32_t)a1->f0xcc_8 & 0x10) << 9);
    v101 = (v100 & 0xffffbfff) | (((uint32_t)a1->f0xcc_8 & 0x20) << 9);
    v5->f0xdc_32 = v100;
    v5->f0xdc_32 = v101;
    v102 = (v101 & 0xffff7fff) | (((uint32_t)a1->f0xcc_8 & 0x40) << 9);
    v103 = (v102 & 0xfffeffff) | (((uint32_t)a1->f0xcc_8 & 0xffffff80) << 9);
    v5->f0xdc_32 = v102;
    v5->f0xdc_32 = v103;
    v104 = (v103 & 0xfffdffff) | (((uint32_t)a1->f0xcd_8 & 1) << 17);
    v105 = (v104 & 0xfffbffff) | (((uint32_t)a1->f0xcd_8 & 2) << 17);
    v5->f0xdc_32 = v104;
    v5->f0xdc_32 = v105;
    v106 = (v105 & 0xffefffff) | (((uint32_t)a1->f0xcd_8 & 0xffffff80) << 13);
    v107 = (v106 & 0xffdfffff) | (((uint32_t)a1->f0xce_8 & 2) << 20);
    v5->f0xdc_32 = v106;
    v108 = (v107 & 0xffbfffff) | (((uint32_t)a1->f0xce_8 & 4) << 20);
    v5->f0xdc_32 = v107;
    v5->f0xdc_32 = v108;
    v109 = (v108 & 0xff7fffff) | (((uint32_t)a1->f0xce_8 & 8) << 20);
    v110 = (v109 & 0xfeffffff) | (((uint32_t)a1->f0xcd_8 & 1) << 24);
    v5->f0xdc_32 = v109;
    v5->f0xdc_32 = v110;
    v111 = (v110 & 0xfdffffff) | (((uint32_t)a1->f0xce_8 & 0x20) << 20);
    v5->f0xdc_32 = v111;
    v112 = (v111 & 0xfbffffff) | (((uint32_t)a1->f0xce_8 & 0x40) << 20);
    v113 = (v112 & 0xf7ffffff) | (((uint32_t)a1->f0xce_8 & 0xffffff80) << 20);
    v5->f0xdc_32 = v112;
    v5->f0xdc_32 = v113;
    v114 = a1->f0x1c48_32;
    v5->f0x6f04_32 = a1->f0x1c44_32;
    if (v114 != 0x1ffff) {
        v5->f0xe0_32 = v114;
    }
    v115 = v5->f0xd0_32;
    v116 = ((v115 << 1) & 0x800) | v115;
    v117 = ((v116 << 1) & 0x1000) | v116;
    v118 = ((v117 << 1) & 0x2000) | v117;
    if ((v117 & 0x1c00) != 0) {
        v5->f0xd0_32 = v118;
    }
    v119 = v5->f0xd4_32;
    if ((v119 >> 19) & 1) {
        v5->f0xd4_32 = v119 | 0x100000;
    }
    v5->f0x30_32 = a1->f0x1c34_32;
    v120 = (v118 & 0xfffffeff) + ((uint64_t)((uint32_t)a1->f0xc0_8 & 0x20) << 3);
    v5->f0xd0_32 = v120;
    if ((a1->f0xc0_8 & 0x40) != 0) {
        v5->f0x1f8_32 = 0;
        v121 = *(uint128_t *)v61;
        v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
        v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
        v125 = rsqrtps(v124);
        *(uint128_t *)v61 = v_fcmp_olt32x4(0, v124) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v121);
        v126 = v120 | 0x200;
    } else {
        v126 = v120 & 0xfffffdff;
    }
    v5->f0xd0_32 = v126;
    *(uint128_t *)((void *)v5 + 464) = *(uint128_t *)((void *)a1 + 64);
    v127 = (v126 & 0xfeffffff) | (((uint32_t)a1->f0xc1_8 & 0x40) << 18);
    v128 = (v127 & 0xfdffffff) | (((uint32_t)a1->f0xc1_8 & 0xffffff80) << 18);
    v5->f0xd0_32 = v127;
    v5->f0xd0_32 = v128;
    v5->f0xc0_32 = *(uint32_u *)&g_14abbef44;
    v5->f0xc8_32 = 0;
    v5->f0x20_32 = 0;
    v129 = (v128 & 0xfffffffe) | ((a1->f0xc4_32 >> 6) & 1);
    v5->f0xd0_32 = v129;
    v130 = (v129 & 0xfff7ffff) | (((uint32_t)a1->f0xc1_8 & 8) << 16);
    v5->f0xd0_32 = v130;
    v131 = (v130 & 0xfffffffd) + ((uint64_t)(a1->f0xc0_32 & 1) << 1);
    v5->f0xd0_32 = v131;
    v132 = (v131 & 0xfffffffb) + ((uint64_t)(((uint32_t)a1->f0xc3_8 >> 6) & 1) << 2);
    v5->f0xd0_32 = v132;
    v133 = (v132 & 0xfffffff7) + ((uint64_t)(a1->f0xc0_32 & 2) << 2);
    v5->f0xd0_32 = v133;
    v134 = (v113 & 0xfff7ffff) | (((uint32_t)a1->f0xcd_8 & 0x40) << 13);
    v5->f0xdc_32 = v134;
    v135 = (v133 & 0xffffffef) + ((uint64_t)(a1->f0xc0_32 & 4) << 2);
    v5->f0xd0_32 = v135;
    v136 = (v135 & 0xffffffdf) + ((uint64_t)((uint32_t)a1->f0xc2_8 & 4) << 3);
    v5->f0xd0_32 = v136;
    v137 = (v136 & 0xffffffbf) + ((uint64_t)(a1->f0xc0_32 & 0x10) << 2);
    v138 = (v137 & 0xfffeffff) | (((uint32_t)a1->f0xc1_8 & 4) << 14);
    v5->f0xd0_32 = v137;
    v139 = (v138 & 0xffefffff) | (((uint32_t)a1->f0xc1_8 & 0x10) << 16);
    v5->f0xd0_32 = v138;
    v140 = (v139 & 0xffdfffff) | (((uint32_t)a1->f0xc1_8 & 0x20) << 16);
    v5->f0xd0_32 = v139;
    v5->f0xd0_32 = v140;
    v141 = (v140 & 0xfbffffff) | (((uint32_t)a1->f0xc1_8 & 1) << 26);
    v142 = (v141 & 0xf7ffffff) | (((uint32_t)a1->f0xc1_8 & 2) << 26);
    v5->f0xd0_32 = v141;
    v5->f0xd0_32 = v142;
    v143 = (v142 & 0xfffffbff) + ((uint64_t)((uint32_t)a1->f0xc0_8 & 0xffffff80) << 3);
    v144 = (v143 & 0xffffefff) | (((uint32_t)a1->f0xc6_8 & 0x10) << 8);
    v5->f0xd0_32 = v143;
    v5->f0xd0_32 = v144;
    v145 = (v144 & 0xffffdfff) | (((uint32_t)a1->f0xc8_8 & 1) << 13);
    v5->f0xd0_32 = v145;
    v146 = (v145 & 0xdfffffff) | (((uint32_t)a1->f0xc2_8 & 0x10) << 25);
    v5->f0xd0_32 = v146;
    v147 = (v146 & 0xff7fffff) | (((uint32_t)a1->f0xc2_8 & 2) << 22);
    v148 = (v147 & 0xbfffffff) | (((uint32_t)a1->f0xc2_8 & 0x20) << 25);
    v5->f0xd0_32 = v147;
    v5->f0xd0_32 = v148;
    v149 = (v148 & 0xefffffff) | (((uint32_t)a1->f0xc2_8 & 8) << 25);
    v5->f0xd0_32 = v149;
    v150 = (v5->f0xd4_32 & 0xdfffffff) | (((uint32_t)a1->f0xc5_8 & 0x10) << 25);
    v5->f0xd4_32 = v150;
    v151 = (v150 & 0xbfffffff) | (((uint32_t)a1->f0xc5_8 & 0x20) << 25);
    v5->f0xd4_32 = v151;
    v152 = (v151 & 0x7fffffff) | (((uint32_t)a1->f0xcb_8 & 0x20) << 26);
    v153 = (v5->f0xd8_32 & 0xfffffffe) | (((uint32_t)a1->f0xcb_8 >> 6) & 1);
    v5->f0xd4_32 = v152;
    v5->f0xd8_32 = v153;
    v154 = (v152 & 0xfffffff7) + ((uint64_t)(((uint32_t)a1->f0xc2_8 >> 6) & 1) << 3);
    v5->f0xd4_32 = v154;
    v155 = (v154 & 0xffffffbf) + ((uint64_t)((uint32_t)a1->f0xc3_8 & 8) << 3);
    v5->f0xd4_32 = v155;
    v156 = (v155 & 0xffffff7f) + ((uint64_t)((uint32_t)a1->f0xc3_8 & 0x10) << 3);
    v5->f0xd4_32 = v156;
    v157 = (v156 & 0xfffff7ff) | (((uint32_t)a1->f0xc3_8 & 0x20) << 6);
    v5->f0xd4_32 = v157;
    v158 = (v157 & 0xffffefff) | (((uint32_t)a1->f0xc4_8 & 0x20) << 7);
    v5->f0xd4_32 = v158;
    v159 = (v158 & 0xffffdfff) | (((uint32_t)a1->f0xc2_8 & 0xffffff80) << 6);
    v5->f0xd4_32 = v159;
    v160 = (v159 & 0xffffbfff) | (((uint32_t)a1->f0xc3_8 & 1) << 14);
    v5->f0xd4_32 = v160;
    v161 = (v160 & 0xffff7fff) | (((uint32_t)a1->f0xc3_8 & 2) << 14);
    v5->f0xd4_32 = v161;
    v162 = (v161 & 0xfffeffff) | (((uint32_t)a1->f0xc3_8 & 4) << 14);
    v5->f0xd4_32 = v162;
    v163 = (v162 & 0xfffdffff) | (((uint32_t)a1->f0xc3_8 & 0xffffff80) << 10);
    v164 = (v163 & 0xfdffffff) | (((uint32_t)a1->f0xc4_8 & 0xffffff80) << 18);
    v5->f0xd4_32 = v163;
    v5->f0xd4_32 = v164;
    v165 = (v153 & 0xfffffffd) + ((uint64_t)((uint32_t)a1->f0xc6_8 & 1) << 1);
    v5->f0xd8_32 = v165;
    v166 = (v165 & 0xfffffffb) + ((uint64_t)(((uint32_t)a1->f0xc5_8 >> 6) & 1) << 2);
    v5->f0xd8_32 = v166;
    v167 = (v166 & 0xfffffff7) + ((uint64_t)((uint32_t)a1->f0xc5_8 >> 7) << 3);
    v5->f0xd8_32 = v167;
    v168 = (v167 & 0xffffffdf) | (((uint32_t)a1->f0xc6_8 << 4) & 0x20);
    v5->f0xd8_32 = v168;
    v169 = (v168 & 0xffffffef) + ((uint64_t)((uint32_t)a1->f0xc6_8 & 4) << 2);
    v5->f0xd8_32 = v169;
    v5->f0xd4_32 = (v164 & 0xfffffeff) | (((uint32_t)a1->f0xc6_8 & 8) << 5);
    v170 = (v169 & 0xffffff7f) + ((uint64_t)((uint32_t)a1->f0xc6_8 & 0x20) << 2);
    v5->f0xd8_32 = v170;
    v171 = (v170 & 0xfffffeff) + ((uint64_t)((uint32_t)a1->f0xc6_8 & 0x40) << 2);
    v5->f0xd8_32 = v171;
    v172 = (v171 & 0xfffffdff) + ((uint64_t)((uint32_t)a1->f0xc6_8 & 0xffffff80) << 2);
    v173 = (v172 & 0xfffffbff) | (((uint32_t)a1->f0xc7_8 & 1) << 10);
    v5->f0xd8_32 = v172;
    v5->f0xd8_32 = v173;
    v174 = (v173 & 0xfffff7ff) | (((uint32_t)a1->f0xc7_8 & 2) << 10);
    v5->f0xd8_32 = v174;
    v175 = (v174 & 0xffffefff) | (((uint32_t)a1->f0xc0_8 & 8) << 9);
    v5->f0xd8_32 = v175;
    v176 = (v175 & 0xffffdfff) | (((uint32_t)a1->f0xc7_8 & 8) << 10);
    v5->f0xd8_32 = v176;
    v177 = (v176 & 0xffffbfff) | (((uint32_t)a1->f0xc7_8 & 0x10) << 10);
    v5->f0xd8_32 = v177;
    v178 = (v177 & 0xffff7fff) | (((uint32_t)a1->f0xc7_8 & 0x20) << 10);
    v5->f0xd8_32 = v178;
    v179 = (v178 & 0xfffeffff) | (((uint32_t)a1->f0xc7_8 & 0x40) << 10);
    v5->f0xd8_32 = v179;
    v180 = (v179 & 0xfffdffff) | (((uint32_t)a1->f0xc7_8 & 0xffffff80) << 10);
    v5->f0xd8_32 = v180;
    v181 = (v180 & 0xfffbffff) | (((uint32_t)a1->f0xc9_8 & 2) << 17);
    v182 = (v181 & 0xfff7ffff) | (((uint32_t)a1->f0xc9_8 & 4) << 17);
    v5->f0xd8_32 = v181;
    v5->f0xd8_32 = v182;
    v183 = (v182 & 0xffefffff) | (((uint32_t)a1->f0xc9_8 & 8) << 17);
    v184 = (v183 & 0xffdfffff) | (((uint32_t)a1->f0xc9_8 & 0x20) << 16);
    v5->f0xd8_32 = v183;
    v5->f0xd8_32 = v184;
    v185 = (v184 & 0xffbfffff) | (((uint32_t)a1->f0xc9_8 & 0x40) << 16);
    v5->f0xd8_32 = (v185 & 0xbfffffff) | (((uint32_t)a1->f0xca_8 & 0x20) << 25);
    v5->f0xd8_32 = v185;
    v186 = (v134 & 0xfffffff7) | ((uint32_t)a1->f0xcb_8 & 8);
    v5->f0xdc_32 = v186;
    v5->f0xdc_32 = (v186 & 0xffffffef) | (((uint32_t)a1->f0xc5_8 >> 1) & 0x10);
    if ((uint8_t)v93 == 0) {
        v187 = v5->f0xd0_32;
    } else {
        v188 = v149 & 0xffffffe7;
        v5->f0xd0_32 = v188;
        v187 = v188;
    }
    v189 = a1->f0x1c1c_32;
    *(ptr_u *)&local_142[2] = v5;
    v5->f0x244_32 = v189;
    v5->f0x6f0c_32 = a1->f0x1c4c_32;
    v5->f0x24c_64 = a1->f0x1c50_64;
    v5->f0x254_32 = a1->f0x1c58_32;
    v190 = zext256_32(a1->f0x1c10_32);
    v191 = *(uint128_u *)((void *)a1 + 7188);
    v192 = (v5->f0xd4_32 & 0xffffffdf) | ((uint32_t)(a1->f0x1bfc_f32 > 0.0f) << 5);
    v193 = *(v256_u *)&a1->f0x1bfc_32;
    v5->f0xd4_32 = v192;
    *(v256_u *)((void *)v5 + 548) = v_shuffle64x4(v_shuffle32x8(v193, v_shuffle32x8(v190, v190, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), concat256_128(v191, trunc128_256(v193)), 0, 5, 2, 6);
    v194 = a1->f0x1c3c_32 == 0 ? v187 : v187 | 0x10000;
    v5->f0xd0_32 = v194 & 0xfffbffff;
    v5->f0x1a0_32 = a1->f0xd0_32;
    v195 = a1->f0xac_f32;
    v196 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v195 < 0.25f), u128(0x3e8000003e800000, 0x3e8000003e800000), insert128(0x40ff0000, as_u32(f32_min_x86(7.96875f, v195)), 0, 32));
    v5->f0x1a4_32 = v196;
    v197 = as_f32((uint32_t)v196) + -0.25f;
    v198 = f32_max_x86(as_f32((uint32_t)(insert128(v196, as_u32(v197), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v197) > 0.01f;
    v199 = (v192 & 0xfffffdff) | ((uint32_t)v198 << 9);
    v5->f0xd4_32 = v199;
    v5->f0xd4_32 = (v199 & 0xfefffbff) | ((uint32_t)(v198 & ((a1->f0xc8_8 & 2) >> 1)) << 10);
    v200 = a1->f0xd8_32;
    if (v200 != 0) {
        if ((v194 & 0x300) == 0) {
            v5->f0xa80_32 = 0;
            if (v200 >= 1) {
                v201 = *(ptr_u *)&local_142[2];
                v202 = v201 + 2704;
                *(ptr_u *)&local_134[4] = v201 + 304;
                v203 = (void *)a1 + 224;
                v204 = 0;
                v205 = 0;
                v206 = v200;
                do {
                    if (__builtin_expect(!!((v203->f0x42_8 & 0xf) == 0), 1)) {
                        if ((v5->f0xd1_8 & 3) == 0) {
                            v207 = *(uint128_t *)*(uint64_u *)&local_134[4];
                            local_b8 = v207;
                            if ((uint8_t)sub_14133b900(v203, &local_b8) != 0) goto continue_b71;
                            local_c8 = *(uint128_t *)v59;
                            if ((uint8_t)sub_14026b0d0(v203, &local_c8) != 0) goto L_b79;
                            local_d8 = v207;
                            v208 = (uint64_t)&local_d8;
                        } else {
                            local_a8 = *(uint128_t *)v59;
                            v208 = (uint64_t)&local_a8;
                        }
                        if ((uint8_t)sub_14026b0d0(v203, v208) == 0) goto L_b69;
                    L_b79:
                        v209 = *(v256_u *)v203;
                        v210 = *(v256_u *)((void *)v203 + 32);
                        v211 = v202 + (int64_t)v204 * 96;
                        *(v256_u *)(v211 + 64) = *(v256_u *)((void *)v203 + 64);
                        *(v256_u *)(v211 + 32) = v210;
                        *(v256_u *)v211 = v209;
                        v212 = (int32_t)v5->f0xa80_32;
                        *(uint32_u *)(v202 + v212 * 96 + 60) = 0;
                        v213 = (uint32_t)v212 + 1;
                        v5->f0xa80_32 = v213;
                        v206 = a1->f0xd8_32;
                        v204 = v213;
                        goto continue_b71;
                    }
                L_b69:
                    v214 = *(v256_u *)v203;
                    v215 = *(v256_u *)((void *)v203 + 32);
                    v216 = v202 + (int64_t)v204 * 96;
                    *(v256_u *)(v216 + 64) = *(v256_u *)((void *)v203 + 64);
                    *(v256_u *)(v216 + 32) = v215;
                    *(v256_u *)v216 = v214;
                    v217 = v5->f0xa80_32;
                    v218 = v217 + 1;
                    v5->f0xa80_32 = v218;
                    v206 = a1->f0xd8_32;
                    v204 = v218;
                continue_b71:
                    v205 = v205 + 1;
                    v203 = (void *)v203 + 96;
                } while (v205 < (v206 < 32 ? v206 : 32));
            }
        } else {
            v219 = *(ptr_u *)&local_142[2];
            v220 = v200 < 32 ? v200 : 32;
            v5->f0xa80_32 = v220;
            memcpy(v219 + 2704, (void *)a1 + 224, ((int64_t)v220 << 5) + ((int64_t)v220 << 6));
        }
    }
    v221 = a1->f0x1c64_32;
    v222 = *(ptr_u *)&local_142[2];
    v223 = v221 < 48 ? v221 : 48;
    v5->f0x1690_32 = v223;
    if (v221 != 0) {
        memcpy(v222 + 5792, (void *)a1 + 7280, (int64_t)v223 * 336);
    }
    v224 = v5->f0xd4_32;
    v225 = v5->f0xa80_32;
    if (__builtin_expect(!!(((v225 < 32) & (uint8_t)(v224 >> 11)) != 1), 0)) {
        v226 = v224;
        v227 = v225;
    } else {
        local_88 = *(uint128_t *)v59;
        v228 = sub_1420730f0(&local_88, v222 + (int64_t)v225 * 96 + 2704, (uint32_t)(32 - v225));
        v229 = (uint32_t)v228 + v5->f0xa80_32;
        v5->f0xa80_32 = v229;
        v226 = v5->f0xd4_32;
        v227 = v229;
    }
    if ((v226 >> 12) & 1) {
        if (v227 <= 31) {
            local_98 = *(uint128_t *)v59;
            v230 = sub_141501290(&local_98, v222 + (int64_t)v227 * 96 + 2704, (uint32_t)(32 - v227));
            v227 = (uint32_t)v230 + v5->f0xa80_32;
            v226 = v5->f0xd4_32;
        }
    }
    v5->f0xa80_32 = v227 < 32 ? v227 : 32;
    v5->f0xd0_32 = (v5->f0xd0_32 & 0x7fffffff) | (((uint32_t)a1->f0xc8_8 & 4) << 29);
    v231 = (v226 & 0xfffffffd) + ((uint64_t)((a1->f0xc8_32 >> 3) & 1) << 1);
    v5->f0xd4_32 = v231;
    v232 = (v231 & 0xfffffffb) + ((uint64_t)((a1->f0xc8_32 >> 4) & 1) << 2);
    v5->f0xd4_32 = v232;
    v5->f0xd4_32 = (v232 & 0xfffffffe) | ((a1->f0xc8_32 >> 5) & 1);
    v5->f0xdc_32 = (v5->f0xdc_32 & 0xfffffbff) | (((uint32_t)a1->f0xc8_8 & 0x40) << 4);
    v5->f0x55a0_32 = 0;
    v5->f0x34_32 = 0;
    v233 = a1->f0x5bd8_32;
    if (v233 >= 1) {
        v234 = 0;
        do {
            v235 = v234 << 1;
            *(uint16_u *)((void *)v5 + v235 + 0x55a4) = *(uint16_u *)((void *)a1 + v235 + 0x5be0);
            v234 = v234 + 1;
        } while ((uint64_t)v233 != v234);
        v5->f0x55a0_32 = v234;
    }
    v236 = a1->f0xce0_32;
    if (v236 != 0x1ffff) {
        v237 = *(ptr_u *)&g_14abb6918;
        v238 = v236 & 0x1ffff;
        v239 = (void *)v237->f0x28_64;
        v240 = v237->f0x30_32;
        v241 = *(uint32_u *)(v239 + ((uint64_t)v238 << 2));
        if ((~v241 & v240) != 0 || (v241 & 0x7fe0000) != (v236 & 0xfffe0000)) {
            v242 = v238;
            v243 = v240;
            v244 = v236;
        } else {
            v245 = (void *)v237->f0x0_64;
            if (v245 == NULL) {
                v242 = v238;
                v243 = v240;
                v244 = v236;
            } else {
                v246 = (void *)sub_144dd79f0(*(uint32_u *)(v245 + v237->f0x8_32 * v238 + 156));
                *(uint32_u *)local_134 = 0;
                if (v246 != NULL) {
                    v247 = 0;
                    v248 = 0;
                    for (;;) {
                        if (v247 > 7 || (int32_t)v248 > 7) break;
                        v249 = (struct s_14266fd10_2 *)sub_143c972e0(v246, v247);
                        if (__builtin_expect(!!(v249 != NULL), 0)) {
                            sub_14266fd10(local_118, local_134, v249);
                            v248 = *(uint32_u *)local_134;
                        }
                        v247 = v247 + 1;
                    }
                    if ((int32_t)v248 >= 1) {
                        v250 = v5->f0x55a0_32;
                        v251 = 0;
                        do {
                            if ((int32_t)v250 > 7) break;
                            sub_143a89ca0(local_142, *(uint32_u *)(local_168 + (v251 << 2) + 80));
                            v252 = *(uint16_u *)local_142;
                            if (v252 <= 2047) {
                                v253 = v250 + 1;
                                v5->f0x55a0_32 = v253;
                                *(uint16_u *)((void *)v5 + ((int64_t)(int32_t)v250 << 1) + 0x55a4) = v252;
                                v250 = v253;
                            }
                            v251 = v251 + 1;
                        } while (v248 != v251);
                    }
                }
                v254 = a1->f0xce0_32;
                if (v254 == 0x1ffff) goto L_b103;
                v237 = *(ptr_u *)&g_14abb6918;
                v239 = (void *)v237->f0x28_64;
                v242 = v254 & 0x1ffff;
                v243 = v237->f0x30_32;
                v244 = v254;
            }
        }
        v255 = *(uint32_u *)(v239 + (v242 << 2));
        if ((~v255 & v243) == 0) {
            if ((v255 & 0x7fe0000) == (v244 & 0xfffe0000)) {
                v256 = (void *)v237->f0x0_64;
                if (v256 != NULL) {
                    v257 = (struct s_140edcaa0_41 *)sub_144ed8740(*(uint32_u *)(v256 + (uint32_t)v242 * v237->f0x8_32 + 156));
                    if (v257 != NULL) {
                        v258 = v257->f0x54_32;
                        if (v258 != 0) {
                            v260 = *(ptr_u *)&local_142[2];
                            v259 = v5->f0x34_32;
                            *(ptr_u *)&local_134[20] = v239;
                            *(uint32_u *)&local_134[16] = v243;
                            *(ptr_u *)&local_134[4] = v237;
                            v261 = (uint64_t)v260 + ((int64_t)v259 << 1) + 56;
                            v262 = (uint32_t)(v259 + 1);
                            v263 = v258 - 1;
                            v264 = (v259 > 63 ? v259 : 63) - v259;
                            v265 = 0;
                            for (;;) {
                                sub_145310650(v257, local_118, (uint32_t)v265);
                                *(uint16_u *)(v261 + (v265 << 1)) = *(uint16_u *)local_118;
                                v5->f0x34_32 = v262 + v265;
                                if (v264 == (uint32_t)v265) break;
                                if (v263 != (uint32_t)v265) {
                                    v265 = v265 + 1;
                                } else {
                                    break;
                                }
                            }
                            v266 = a1->f0xce0_32;
                            if (v266 == 0x1ffff) goto L_b103;
                            v244 = v266;
                            v239 = *(ptr_u *)&local_134[20];
                            v243 = *(uint32_u *)&local_134[16];
                            v237 = *(ptr_u *)&local_134[4];
                        }
                    }
                }
            }
        }
        v267 = v244 & 0x1ffff;
        v268 = *(uint32_u *)(v239 + ((uint64_t)v267 << 2));
        if ((~v268 & v243) == 0 && (v268 & 0x7fe0000) == (v244 & 0xfffe0000)) {
            v269 = (void *)v237->f0x0_64;
            if (v269 != NULL) {
                v270 = v5->f0x34_32;
                if (v270 <= 63) {
                    v271 = sub_140b924a0(*(uint64_u *)&local_142[2] + ((int64_t)v270 << 1) + 56, (uint32_t)(64 - v270), v269 + v267 * v237->f0x8_32);
                    v5->f0x34_32 = v5->f0x34_32 + (uint32_t)v271;
                }
            }
        }
    }
L_b103:
    v272 = a1->f0x5bdc_32;
    v273 = *(ptr_u *)&local_142[2];
    if (v272 >= 1) {
        v274 = v5->f0x34_32;
        v275 = 0;
        do {
            if (v274 <= 63) {
                v276 = v274 + 1;
                v5->f0x34_32 = v276;
                *(uint16_u *)((void *)v5 + ((int64_t)v274 << 1) + 56) = *(uint16_u *)((void *)a1 + (v275 << 1) + 0x5bf4);
                v274 = v276;
            }
            v275 = v275 + 1;
        } while ((uint64_t)v272 != v275);
    }
    v5->f0x5654_32 = a1->f0x1bf8_32;
    v5->f0x5650_32 = 0;
    if ((int32_t)a1->f0x1b00_32 >= 1) {
        v277 = v273 + 0x5660;
        v278 = 0;
        v279 = (void *)a1 + 3328;
        do {
            v280 = v5->f0x6460_32;
            v278 = v278 + 1;
            v5->f0x6460_32 = v280 + 1;
            v281 = *(v256_u *)v279;
            v282 = *(v256_u *)(v279 + 32);
            v283 = *(v256_u *)(v279 + 64);
            v284 = v277 + (int64_t)v280 * 112;
            *(v256_u *)(v284 + 80) = *(v256_u *)(v279 + 80);
            *(v256_u *)(v284 + 64) = v283;
            *(v256_u *)(v284 + 32) = v282;
            *(v256_u *)v284 = v281;
            v279 = v279 + 112;
        } while (v278 < (int32_t)a1->f0x1b00_32);
    }
    v5->f0x64b0_32 = 0;
    if ((int32_t)a1->f0x1b50_32 >= 1) {
        v285 = v273 + 0x6470;
        v286 = (void *)a1 + 6940;
        v287 = 0;
        do {
            v287 = v287 + 1;
            *(uint32_u *)&local_118[8] = *(uint32_u *)(v286 - 4);
            *(uint64_u *)local_118 = *(uint64_u *)(v286 - 12);
            v288 = v5->f0x64b0_32;
            v289 = *(float_u *)v286;
            v5->f0x64b0_32 = v288 + 1;
            v290 = v285 + ((int64_t)v288 << 4);
            *(uint32_u *)(v290 + 8) = *(uint32_u *)&local_118[8];
            *(uint64_u *)v290 = *(uint64_u *)local_118;
            *(uint32_u *)(v290 + 12) = (uint32_t)~(int32_t)-(int32_t)(v289 < 0.0f) & as_u32(f32_min_x86(1.0f, v289));
            v286 = v286 + 16;
        } while (v287 < (int32_t)a1->f0x1b50_32);
    }
    v5->f0x6540_32 = 0;
    if ((int32_t)a1->f0x1be0_32 >= 1) {
        v291 = v273 + 0x64c0;
        v292 = 0;
        v293 = (void *)a1 + 7008;
        do {
            v294 = v5->f0x6540_32;
            v292 = v292 + 1;
            v5->f0x6540_32 = v294 + 1;
            *(uint128_t *)(v291 + ((int64_t)v294 << 4)) = *(uint128_t *)v293;
            v293 = v293 + 16;
        } while (v292 < (int32_t)a1->f0x1be0_32);
    }
    v295 = v273 + 0x6e20;
    sub_143a89cd0(v295);
    v5->f0x55b4_32 = a1->f0xcf0_32;
    v5->f0x6550_8 = v5->f0x6550_8 | 8;
    v5->f0x65d4_32 = 0;
    *(uint128_t *)((void *)v5 + 0x6e00) = *(uint128_t *)v57;
    *(uint128_u *)&v5->f0x1b4_32 = *(uint128_t *)((void *)a1 + 7200);
    v5->f0x248_32 = a1->f0x1c30_32;
    sub_1413b7b50(a1, v5);
    v296 = (struct s_140edcaa0_35 *)a1->f0xce8_64;
    if (v296 != NULL) {
        v297 = *(uint128_t *)((void *)v296 + 112);
        v298 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v297, v297, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v299 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v298, v298, 1, 3), v_fneg32x4(v297)), *(uint128_u *)v59);
        v300 = v_shuffle32x4(v_fmul32x4(v299, *(uint128_u *)((void *)v296 + 64)), 0, 0, 1, 2, 7);
        v301 = v_shuffle32x4(v_fmul32x4(v299, *(uint128_u *)((void *)v296 + 80)), 0, 0, 1, 2, 7);
        v302 = v_shuffle32x4(v_fmul32x4(v299, *(uint128_u *)((void *)v296 + 96)), 0, 0, 1, 2, 7);
        v303 = v_fadd32x4(v_shuffle32x4(v302, v301, 0, 2, 4, 6), v_shuffle32x4(v302, v301, 1, 3, 5, 7));
        v304 = v_fadd32x4(v_shuffle32x4(v300, v301, 0, 2, 4, 6), v_shuffle32x4(v300, v301, 1, 3, 5, 7));
        *(uint128_t *)((void *)v5 + 320) = v_fadd32x4(v_shuffle32x4(v304, v303, 0, 2, 4, 6), v_shuffle32x4(v304, v303, 1, 3, 5, 7));
        v305 = (struct s_140edcaa0_35 *)a1->f0xce8_64;
        v306 = *(uint128_t *)((void *)v305 + 112);
        v307 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v306, v306, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v308 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v307, v307, 1, 3), v_fneg32x4(v306)), *(uint128_u *)v60);
        v309 = v_shuffle32x4(v_fmul32x4(v308, *(uint128_u *)((void *)v305 + 64)), 0, 0, 1, 2, 7);
        v310 = v_shuffle32x4(v_fmul32x4(v308, *(uint128_u *)((void *)v305 + 80)), 0, 0, 1, 2, 7);
        v311 = v_shuffle32x4(v_fmul32x4(v308, *(uint128_u *)((void *)v305 + 96)), 0, 0, 1, 2, 7);
        v312 = v_fadd32x4(v_shuffle32x4(v311, v310, 0, 2, 4, 6), v_shuffle32x4(v311, v310, 1, 3, 5, 7));
        v313 = v_fadd32x4(v_shuffle32x4(v309, v310, 0, 2, 4, 6), v_shuffle32x4(v309, v310, 1, 3, 5, 7));
        *(uint128_t *)((void *)v5 + 336) = v_fadd32x4(v_shuffle32x4(v313, v312, 0, 2, 4, 6), v_shuffle32x4(v313, v312, 1, 3, 5, 7));
    }
    if ((a1->f0xc7_8 & 4) != 0) {
        v314 = f32_max_x86(v5->f0x1bc_f32, 15.0f);
        v5->f0x1b4_f32 = f32_max_x86(v5->f0x1b4_f32, 15.0f);
        v5->f0x1bc_f32 = v314;
    }
    v315 = v5->f0xd0_32;
    sub_141452410(v295, (uint8_t)((v315 >> 9) & 1), (uint8_t)((v315 >> 8) & 1));
    v316 = v5->f0x6f08_32;
    v317 = (uint64_t)v316 & 0x1ffff;
    if (v317 != 0x1ffff) {
        v318 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v316 >> 17) & 0x1f) << 3));
        if (v318 != NULL) {
            v319 = *(uint32_u *)(v318->f0x28_64 + (v317 << 2));
            if (((v319 >> 17) & 0x3ff) == v316 >> 22) {
                v320 = v318->f0x30_32;
                if ((v319 & v320) == v320) {
                    v321 = (void *)v318->f0x0_64;
                    if (v321 != NULL) {
                        v322 = v321 + (uint32_t)v317 * v318->f0x8_32;
                        v323 = *(v256_u *)(v322 + 64);
                        *(v256_u *)&local_118[32] = *(v256_u *)(v322 + 96);
                        *(v256_u *)local_118 = v323;
                        sub_142578b50(v5, local_118);
                    }
                }
            }
        }
    }
    v324 = v5->f0x8_32;
    v325 = atomic_cas8((uint64_t)&v5->f0xcd_8, 1, 2);
    sub_14516b880(local_118);
    sub_140256540(*(uint64_u *)*(uint64_u *)local_118, v5);
    sub_14516b870();
    sub_1402564f0();
    return v324;
}

void sub_140ede9b0(void *a1, void *a2, struct s_140ede9b0_2 *a3, uint128_t a4, uint8_t a5)
{
    uint128_t v1;
    uint8_t v2;
    uint8_t local_d8[24];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_78[32];

    v1 = *(uint128_t *)((void *)a3 + 112);
    v2 = a5;
    if (a3->f0x30_8 == 2) {
        sub_140edeae0(local_78, a3);
        sub_140252ef0(local_78, local_d8, 0x3734a143);
        if (__builtin_expect(!!(*(uint64_u *)&local_d8[8] == 0 || *(uint64_u *)&local_d8[16] == 0), 0)) {
            sub_140252ef0(local_78, &local_98, 0x15f74ca4);
            sub_145105fd0(local_d8, &local_98);
            if (*(uint64_u *)&local_d8[8] == 0) goto L_b4;
            if (*(uint64_u *)&local_d8[16] == 0) goto L_b4;
        }
        local_a8 = *(uint128_t *)a2;
        sub_140edeb40(&local_98, &local_a8, a3, local_d8, 0, 0);
        v1 = local_98;
    }
L_b4:
    local_b8 = v1;
    sub_140edaf50(a1, &local_b8, a3, a4, v2);
    return;
}
