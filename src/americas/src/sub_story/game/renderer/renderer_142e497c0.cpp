#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e497c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5a60.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/camera/camera_1403d5470.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/task/ai_14058d380.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140764d10.h"
#include "americas/src/sub_story/game/system/system_1407654d0.h"
#include "americas/src/sub_story/game/peds/peds_140804d40.h"
#include "americas/src/sub_story/game/peds/peds_140804d90.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/script/script_1408885b0.h"
#include "americas/src/sub_story/game/script/script_140888690.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/control/control_140a16190.h"
#include "americas/src/sub_story/game/peds/peds_140acd4e0.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/stats/stats_1413d9830.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/script/script_141565380.h"
#include "americas/src/sub_story/game/network/network_1417b5f00.h"
#include "americas/src/sub_story/game/vfx/vfx_141984d50.h"
#include "americas/src/sub_story/game/scene/scene_141984f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141991b90.h"
#include "americas/src/sub_story/game/network/network_141a53810.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e13270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e14060.h"
#include "americas/src/sub_story/game/scene/scene_142e2bfd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_14515d890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d8c0.h"
#include "americas/src/sub_story/game/scene/scene_14515da50.h"
#include "americas/src/sub_story/game/audio/audio_1451a4ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452231b0.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/physics/physics_1453346f0.h"
#include "americas/src/sub_story/game/physics/physics_1453e93f0.h"
#include "americas/src/sub_story/game/scene/scene_145d12220.h"
#include "americas/src/sub_story/game/scene/scene_145eccbc0.h"

void sub_142e497c0(void *a1, void *a2, float a3)
{
    float v1, v7, v8, v13, v14, v19, v20;
    uint128_t v2, v3, v4, v5, v6, v9, v10, v11, v12, v15, v16, v17, v18, v21, v22, v23;

    if (__builtin_expect(!!(a3 == 0.0f), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 64);
        return;
    }
    v1 = *(float_u *)a1;
    if (__builtin_expect(!!(v1 == 0.0f), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 64);
        return;
    }
    if (!(0.0f > a3)) {
        if (!(a3 > 0.0f)) {
            *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 64);
            return;
        }
        v2 = *(uint128_t *)(((char *)(a1)) + 48);
        v3 = *(uint128_t *)(((char *)(a1)) + 64);
        v4 = v_fsub32x4(v2, v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = v_fsub32x4(v2, *(uint128_u *)(((char *)(a1)) + 32));
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7));
        v14 = a3;
    } else {
        v15 = *(uint128_t *)(((char *)(a1)) + 32);
        v3 = *(uint128_t *)(((char *)(a1)) + 64);
        v16 = v_fsub32x4(v15, v3);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        v20 = as_f32(rsqrtss(as_u32(v19)));
        v9 = v_fsub32x4(v15, *(uint128_u *)(((char *)(a1)) + 48));
        v21 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19));
        v14 = as_f32(as_u32(a3) ^ 0x80000000);
    }
    v23 = (uint128_t)as_u32(f32_min_x86(v13 + -2.5f, v14));
    *(uint128_t *)a2 = v_fmuladd32x4(v_fmul32x4(rsqrtps(v12), v9), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v3);
    return;
}

int32_t sub_142e49940(struct s_142e49940_0 *a1, void *a2, void *a3)
{
    struct s_142e49940_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v7;
    void *v4;
    struct s_142e49940_33 *v6;
    uint128_t v8, v9, v13, v14, v15;
    uint8_t v10, v11, v12;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_142e49940_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1->f0x138_32;
        v4 = (void *)v1->f0x38_64;
        v5 = sub_144fe3840(((struct s_1400016d0_33 *)(a1->f0x8_64)), 0);
        v6 = (struct s_142e49940_33 *)a1->f0x8_64;
        v7 = (uint32_t)v5;
        VCALL(v6, 142)(v6, &local_68, v7);
        v8 = v_fmul32x4(local_68, *(uint128_u *)(((char *)(v4)) + v3 * 96 + 80));
        v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = (v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v11 = ((uint8_t)v5 ^ 1) & v10;
        v2 = (v7 & 0xffffffffffffff00) | v11;
        *(uint8_t *)a3 = (uint8_t)v5 & v10;
        if (!(v11 != 1)) {
            sub_144fe3470(&local_78, ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0);
            v13 = local_78;
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.25f;
        } else {
            v12 = 0;
        }
        *(uint8_t *)a2 = v12;
    }
    return v2;
}

void sub_142e49a40(struct s_142e49a40_0 *a1, int32_t a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint128_t v4, v5, v6, v9, v10, v11, v12;
    float v7, v8, v13;

    if (((a2 < 0) | (a1 == NULL)) != 0 || (int32_t)a1->f0x34_32 <= a2) {
        *(uint32_u *)a3 = 0;
        v1 = 0;
    } else {
        v2 = a1->f0x38_64 + (uint64_t)(uint32_t)a2 * 96;
        v3 = (void *)(v2 + 64);
        v4 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)(v2 + 32));
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        *(uint32_u *)a3 = (uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * v7, 0.5f), v8, v8) * v7);
        v9 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)(v2 + 48));
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32(rsqrtss((uint32_t)v12));
        v1 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v12, as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * as_f32((uint32_t)v12), 0.5f), v13, v13) * as_f32((uint32_t)v12)), 0, 32);
    }
    *(uint32_u *)a4 = v1;
    return;
}

uint64_t sub_142e49b30(struct s_142e49b30_0 *a1, void *a2, void *a3)
{
    struct s_142e49b30_32 *v1;
    int32_t v2, v3, v4, v8, v9;
    uint32_t v5, v7;
    struct s_142e49b30_33 *v6;
    void *v10, *v11;
    uint128_t v12, v13, v14, v17, v18, v19, v20;
    float v15, v16, v21;

    v1 = (struct s_142e49b30_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = a1->f0x138_32;
        if (v2 >= 0) {
            v3 = v1->f0x34_32;
            if (v2 < v3) {
                v4 = v2 + 4;
                if (__builtin_expect(!!(v4 < v3), 0)) {
                    v5 = v4;
                } else {
                    v6 = (struct s_142e49b30_33 *)a1->f0x0_64;
                    if (__builtin_expect(!!(v6->f0x50_8 != 1 || v6->f0x34_32 != 1), 0)) {
                        *(uint32_u *)a2 = 0x7f7fffff;
                        v7 = 0x7f7fffff;
                        *(uint32_u *)a3 = v7;
                        return (uint64_t)v1;
                    }
                    v8 = (uint32_t)v2 + (uint64_t)(uint32_t)v3 + 4;
                    do {
                        v9 = v8 - v3;
                        v8 = v9;
                    } while (v8 >= v3);
                    v5 = v9;
                }
                v1 = (struct s_142e49b30_32 *)v1->f0x38_64;
                v10 = ((char *)((void *)v1)) + (uint64_t)v5 * 96;
                v11 = ((char *)(v10)) + 64;
                v12 = v_fsub32x4(*(uint128_t *)v11, *(uint128_u *)(((char *)(v10)) + 32));
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                v16 = as_f32(rsqrtss(as_u32(v15)));
                *(uint32_u *)a2 = (uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * v15, 0.5f), v16, v16) * v15);
                v17 = v_fsub32x4(*(uint128_t *)v11, *(uint128_u *)(((char *)(v10)) + 48));
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = as_f32(rsqrtss((uint32_t)v20));
                v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v20)), 0, 32) & insert128(v20, as_u32(f32_fma(f32_fma(-0.5f, v21 * v21 * as_f32((uint32_t)v20), 0.5f), v21, v21) * as_f32((uint32_t)v20)), 0, 32);
                *(uint32_u *)a3 = v7;
                return (uint64_t)v1;
            }
        }
    }
    *(uint32_u *)a2 = 0;
    v7 = 0;
    *(uint32_u *)a3 = v7;
    return (uint64_t)v1;
}

void sub_142e49c60(struct s_142e49c60_0 *a1, struct s_141385d10_0 *a2, void *a3)
{
    void *v1, *v6, *v8, *v11, *v13, *v16, *v18, *v21, *v23, *v28, *v30, *v33, *v34, *v36, *v38, *v41,
        *v43, *v45, *v47, *v50, *v52, *v57, *v59, *v60, *v62, *v64, *v66, *v69, *v71, *v74, *v76, *v79,
        *v81, *v86, *v88, *v89, *v90, *v92, *v94, *v97, *v99, *v101, *v103, *v106, *v108, *v113, *v115,
        *v117, *v119, *v122, *v124, *v126, *v128, *v131, *v133, *v138, *v140, *v146, *v148, *v151, *v153,
        *v157, *v159, *v162, *v164, *v166, *v168, *v171, *v173, *v175, *v177, *v180, *v182, *v185, *v187,
        *v190, *v192, *v194, *v196, *v200, *v202, *v204, *v206, *v209, *v211;
    uint64_t v2, v3, v31, v32, v61, v72;
    struct s_141385d10_0 *v4, *v14, *v141, *v144, *v154, *v155, *v183;
    v256_t v5, v7, v9, v10, v12, v15, v17, v19, v20, v22, v24, v25, v26, v27, v29, v35, v37, v39, v40,
        v42, v44, v46, v48, v49, v51, v53, v54, v55, v56, v58, v63, v65, v67, v68, v70, v73, v75, v77,
        v78, v80, v82, v83, v84, v85, v87, v91, v93, v95, v96, v98, v100, v102, v104, v105, v107, v109,
        v110, v111, v112, v114, v116, v118, v120, v121, v123, v125, v127, v129, v130, v132, v134, v135,
        v136, v137, v139, v145, v147, v149, v150, v152, v156, v158, v160, v161, v163, v165, v167, v169,
        v170, v172, v174, v176, v178, v179, v181, v184, v186, v188, v189, v191, v193, v195, v197, v199,
        v201, v203, v205, v207, v208, v210;
    struct s_141385d10_0 *v142, *v143, *v198;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint64_t local_58;
    uint64_t local_50;

    v1 = ((char *)(a3)) - 96;
    local_58 = (uint64_t)v1;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5) * -6148914691236517205) >> 1) * 96;
    v4 = ((struct s_141385d10_0 *)(((char *)((void *)a2)) + v3));
    if ((int64_t)v2 < 3841) {
        if ((uint8_t)sub_141385d10(v4, a2) != 0) {
            v5 = *(v256_u *)v4;
            v6 = ((char *)((void *)v4)) + 32;
            v7 = *(v256_u *)v6;
            v8 = ((char *)((void *)v4)) + 64;
            v9 = *(v256_u *)v8;
            *(v256_u *)local_78 = v9;
            *(v256_u *)local_98 = v7;
            *(v256_u *)local_b8 = v5;
            v10 = *(v256_u *)a2;
            v11 = ((char *)((void *)a2)) + 32;
            v12 = *(v256_u *)v11;
            v13 = ((char *)((void *)a2)) + 64;
            *(v256_u *)v8 = *(v256_u *)v13;
            *(v256_u *)v6 = v12;
            *(v256_u *)v4 = v10;
            *(v256_u *)v13 = v9;
            *(v256_u *)v11 = v7;
            *(v256_u *)a2 = v5;
        }
        if ((uint8_t)sub_141385d10(((struct s_141385d10_0 *)(v1)), v4) == 0) {
            v14 = v4;
        } else {
            v15 = *(v256_u *)v1;
            v16 = ((char *)(a3)) - 64;
            v17 = *(v256_u *)v16;
            v18 = ((char *)(a3)) - 32;
            v19 = *(v256_u *)v18;
            *(v256_u *)local_78 = v19;
            *(v256_u *)local_98 = v17;
            *(v256_u *)local_b8 = v15;
            v20 = *(v256_u *)v4;
            v21 = ((char *)((void *)v4)) + 32;
            v22 = *(v256_u *)v21;
            v23 = ((char *)((void *)v4)) + 64;
            *(v256_u *)v18 = *(v256_u *)v23;
            *(v256_u *)v16 = v22;
            *(v256_u *)v1 = v20;
            *(v256_u *)v23 = v19;
            *(v256_u *)v21 = v17;
            *(v256_u *)v4 = v15;
            if ((uint8_t)sub_141385d10(v4, a2) == 0) {
                v14 = v4;
            } else {
                v24 = *(v256_u *)v4;
                v25 = *(v256_u *)v21;
                v26 = *(v256_u *)v23;
                *(v256_u *)local_78 = v26;
                *(v256_u *)local_98 = v25;
                *(v256_u *)local_b8 = v24;
                v27 = *(v256_u *)a2;
                v28 = ((char *)((void *)a2)) + 32;
                v29 = *(v256_u *)v28;
                v30 = ((char *)((void *)a2)) + 64;
                *(v256_u *)v23 = *(v256_u *)v30;
                *(v256_u *)v21 = v29;
                *(v256_u *)v4 = v27;
                *(v256_u *)v30 = v26;
                *(v256_u *)v28 = v25;
                *(v256_u *)a2 = v24;
                v14 = v4;
            }
        }
    } else {
        local_50 = v3;
        v31 = ((v2 >> 5) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v32 = v31 * 96;
        v33 = ((char *)((void *)a2)) + v32;
        v34 = ((char *)((void *)a2)) + v31 * 192;
        if ((uint8_t)sub_141385d10(((struct s_141385d10_0 *)(v33)), a2) != 0) {
            v35 = *(v256_u *)v33;
            v36 = ((char *)(v33)) + 32;
            v37 = *(v256_u *)v36;
            v38 = ((char *)(v33)) + 64;
            v39 = *(v256_u *)v38;
            *(v256_u *)local_78 = v39;
            *(v256_u *)local_98 = v37;
            *(v256_u *)local_b8 = v35;
            v40 = *(v256_u *)a2;
            v41 = ((char *)((void *)a2)) + 32;
            v42 = *(v256_u *)v41;
            v43 = ((char *)((void *)a2)) + 64;
            *(v256_u *)v38 = *(v256_u *)v43;
            *(v256_u *)v36 = v42;
            *(v256_u *)v33 = v40;
            *(v256_u *)v43 = v39;
            *(v256_u *)v41 = v37;
            *(v256_u *)a2 = v35;
        }
        if ((uint8_t)sub_141385d10(((struct s_141385d10_0 *)(v34)), ((struct s_141385d10_0 *)(v33))) != 0) {
            v44 = *(v256_u *)v34;
            v45 = ((char *)(v34)) + 32;
            v46 = *(v256_u *)v45;
            v47 = ((char *)(v34)) + 64;
            v48 = *(v256_u *)v47;
            *(v256_u *)local_78 = v48;
            *(v256_u *)local_98 = v46;
            *(v256_u *)local_b8 = v44;
            v49 = *(v256_u *)v33;
            v50 = ((char *)(v33)) + 32;
            v51 = *(v256_u *)v50;
            v52 = ((char *)(v33)) + 64;
            *(v256_u *)v47 = *(v256_u *)v52;
            *(v256_u *)v45 = v51;
            *(v256_u *)v34 = v49;
            *(v256_u *)v52 = v48;
            *(v256_u *)v50 = v46;
            *(v256_u *)v33 = v44;
            if ((uint8_t)sub_141385d10(((struct s_141385d10_0 *)(v33)), a2) != 0) {
                v53 = *(v256_u *)v33;
                v54 = *(v256_u *)v50;
                v55 = *(v256_u *)v52;
                *(v256_u *)local_78 = v55;
                *(v256_u *)local_98 = v54;
                *(v256_u *)local_b8 = v53;
                v56 = *(v256_u *)a2;
                v57 = ((char *)((void *)a2)) + 32;
                v58 = *(v256_u *)v57;
                v59 = ((char *)((void *)a2)) + 64;
                *(v256_u *)v52 = *(v256_u *)v59;
                *(v256_u *)v50 = v58;
                *(v256_u *)v33 = v56;
                *(v256_u *)v59 = v55;
                *(v256_u *)v57 = v54;
                *(v256_u *)a2 = v53;
            }
        }
        v60 = ((char *)((void *)v4)) + v32;
        v61 = ((-v31 << 1) - v31) << 5;
        v62 = ((char *)((void *)v4)) + v61;
        if ((uint8_t)sub_141385d10(v4, ((struct s_141385d10_0 *)(v62))) != 0) {
            v63 = *(v256_u *)v4;
            v64 = ((char *)((void *)v4)) + 32;
            v65 = *(v256_u *)v64;
            v66 = ((char *)((void *)v4)) + 64;
            v67 = *(v256_u *)v66;
            *(v256_u *)local_78 = v67;
            *(v256_u *)local_98 = v65;
            *(v256_u *)local_b8 = v63;
            v68 = *(v256_u *)v62;
            v69 = ((char *)(v62)) + 32;
            v70 = *(v256_u *)v69;
            v71 = ((char *)(v62)) + 64;
            *(v256_u *)v66 = *(v256_u *)v71;
            *(v256_u *)v64 = v70;
            *(v256_u *)v4 = v68;
            *(v256_u *)v71 = v67;
            *(v256_u *)v69 = v65;
            *(v256_u *)v62 = v63;
        }
        v72 = v31 << 1;
        if ((uint8_t)sub_141385d10(((struct s_141385d10_0 *)(v60)), v4) != 0) {
            v73 = *(v256_u *)v60;
            v74 = ((char *)(v60)) + 32;
            v75 = *(v256_u *)v74;
            v76 = ((char *)(v60)) + 64;
            v77 = *(v256_u *)v76;
            *(v256_u *)local_78 = v77;
            *(v256_u *)local_98 = v75;
            *(v256_u *)local_b8 = v73;
            v78 = *(v256_u *)v4;
            v79 = ((char *)((void *)v4)) + 32;
            v80 = *(v256_u *)v79;
            v81 = ((char *)((void *)v4)) + 64;
            *(v256_u *)v76 = *(v256_u *)v81;
            *(v256_u *)v74 = v80;
            *(v256_u *)v81 = v77;
            *(v256_u *)v60 = v78;
            *(v256_u *)v79 = v75;
            *(v256_u *)v4 = v73;
            if ((uint8_t)sub_141385d10(v4, ((struct s_141385d10_0 *)(v62))) != 0) {
                v82 = *(v256_u *)v4;
                v83 = *(v256_u *)v79;
                v84 = *(v256_u *)v81;
                *(v256_u *)local_78 = v84;
                *(v256_u *)local_98 = v83;
                *(v256_u *)local_b8 = v82;
                v85 = *(v256_u *)v62;
                v86 = ((char *)(v62)) + 32;
                v87 = *(v256_u *)v86;
                v88 = ((char *)(v62)) + 64;
                *(v256_u *)v81 = *(v256_u *)v88;
                *(v256_u *)v79 = v87;
                *(v256_u *)v4 = v85;
                *(v256_u *)v88 = v84;
                *(v256_u *)v86 = v83;
                *(v256_u *)v62 = v82;
            }
        }
        v89 = ((char *)(v1)) + v61;
        v90 = ((char *)(v1)) + (((-v72 << 1) - v72) << 5);
        if ((uint8_t)sub_141385d10(((struct s_141385d10_0 *)(v89)), ((struct s_141385d10_0 *)(v90))) != 0) {
            v91 = *(v256_u *)v89;
            v92 = ((char *)(v89)) + 32;
            v93 = *(v256_u *)v92;
            v94 = ((char *)(v89)) + 64;
            v95 = *(v256_u *)v94;
            *(v256_u *)local_78 = v95;
            *(v256_u *)local_98 = v93;
            *(v256_u *)local_b8 = v91;
            v96 = *(v256_u *)v90;
            v97 = ((char *)(v90)) + 32;
            v98 = *(v256_u *)v97;
            v99 = ((char *)(v90)) + 64;
            *(v256_u *)v94 = *(v256_u *)v99;
            *(v256_u *)v92 = v98;
            *(v256_u *)v89 = v96;
            *(v256_u *)v99 = v95;
            *(v256_u *)v97 = v93;
            *(v256_u *)v90 = v91;
        }
        if ((uint8_t)sub_141385d10(((struct s_141385d10_0 *)(v1)), ((struct s_141385d10_0 *)(v89))) != 0) {
            v100 = *(v256_u *)v1;
            v101 = ((char *)(a3)) - 64;
            v102 = *(v256_u *)v101;
            v103 = ((char *)(a3)) - 32;
            v104 = *(v256_u *)v103;
            *(v256_u *)local_78 = v104;
            *(v256_u *)local_98 = v102;
            *(v256_u *)local_b8 = v100;
            v105 = *(v256_u *)v89;
            v106 = ((char *)(v89)) + 32;
            v107 = *(v256_u *)v106;
            v108 = ((char *)(v89)) + 64;
            *(v256_u *)v103 = *(v256_u *)v108;
            *(v256_u *)v101 = v107;
            *(v256_u *)v1 = v105;
            *(v256_u *)v108 = v104;
            *(v256_u *)v106 = v102;
            *(v256_u *)v89 = v100;
            if ((uint8_t)sub_141385d10(((struct s_141385d10_0 *)(v89)), ((struct s_141385d10_0 *)(v90))) != 0) {
                v109 = *(v256_u *)v89;
                v110 = *(v256_u *)v106;
                v111 = *(v256_u *)v108;
                *(v256_u *)local_78 = v111;
                *(v256_u *)local_98 = v110;
                *(v256_u *)local_b8 = v109;
                v112 = *(v256_u *)v90;
                v113 = ((char *)(v90)) + 32;
                v114 = *(v256_u *)v113;
                v115 = ((char *)(v90)) + 64;
                *(v256_u *)v108 = *(v256_u *)v115;
                *(v256_u *)v106 = v114;
                *(v256_u *)v89 = v112;
                *(v256_u *)v115 = v111;
                *(v256_u *)v113 = v110;
                *(v256_u *)v90 = v109;
            }
        }
        if ((uint8_t)sub_141385d10(v4, ((struct s_141385d10_0 *)(v33))) != 0) {
            v116 = *(v256_u *)v4;
            v117 = ((char *)((void *)v4)) + 32;
            v118 = *(v256_u *)v117;
            v119 = ((char *)((void *)v4)) + 64;
            v120 = *(v256_u *)v119;
            *(v256_u *)local_78 = v120;
            *(v256_u *)local_98 = v118;
            *(v256_u *)local_b8 = v116;
            v121 = *(v256_u *)v33;
            v122 = ((char *)(v33)) + 32;
            v123 = *(v256_u *)v122;
            v124 = ((char *)(v33)) + 64;
            *(v256_u *)v119 = *(v256_u *)v124;
            *(v256_u *)v117 = v123;
            *(v256_u *)v4 = v121;
            *(v256_u *)v124 = v120;
            *(v256_u *)v122 = v118;
            *(v256_u *)v33 = v116;
        }
        if ((uint8_t)sub_141385d10(((struct s_141385d10_0 *)(v89)), v4) == 0) {
            v14 = v4;
        } else {
            v125 = *(v256_u *)v89;
            v126 = ((char *)(v89)) + 32;
            v127 = *(v256_u *)v126;
            v128 = ((char *)(v89)) + 64;
            v129 = *(v256_u *)v128;
            *(v256_u *)local_78 = v129;
            *(v256_u *)local_98 = v127;
            *(v256_u *)local_b8 = v125;
            v130 = *(v256_u *)v4;
            v131 = ((char *)((void *)v4)) + 32;
            v132 = *(v256_u *)v131;
            v133 = ((char *)((void *)v4)) + 64;
            *(v256_u *)v128 = *(v256_u *)v133;
            *(v256_u *)v126 = v132;
            *(v256_u *)v89 = v130;
            *(v256_u *)v133 = v129;
            *(v256_u *)v131 = v127;
            *(v256_u *)v4 = v125;
            if ((uint8_t)sub_141385d10(v4, ((struct s_141385d10_0 *)(v33))) == 0) {
                v14 = v4;
            } else {
                v134 = *(v256_u *)v4;
                v135 = *(v256_u *)v131;
                v136 = *(v256_u *)v133;
                *(v256_u *)local_78 = v136;
                *(v256_u *)local_98 = v135;
                *(v256_u *)local_b8 = v134;
                v137 = *(v256_u *)v33;
                v138 = ((char *)(v33)) + 32;
                v139 = *(v256_u *)v138;
                v140 = ((char *)(v33)) + 64;
                *(v256_u *)v133 = *(v256_u *)v140;
                *(v256_u *)v131 = v139;
                *(v256_u *)v4 = v137;
                *(v256_u *)v140 = v136;
                *(v256_u *)v138 = v135;
                *(v256_u *)v33 = v134;
                v14 = v4;
            }
        }
    }
    while ((uint64_t)v14 > (uint64_t)a2) {
        v141 = ((struct s_141385d10_0 *)(((char *)((void *)v14)) - 96));
        if ((uint8_t)sub_141385d10(v141, v14) != 0) break;
        if ((uint8_t)sub_141385d10(v14, v141) != 0) break;
        v14 = v141;
    }
    v142 = ((struct s_141385d10_0 *)(((char *)((void *)v4)) + 96));
    while ((uint64_t)v142 < (uint64_t)a3) {
        if ((uint8_t)sub_141385d10(v142, v14) != 0) break;
        if ((uint8_t)sub_141385d10(v14, v142) != 0) break;
        v142 = ((struct s_141385d10_0 *)(((char *)((void *)v142)) + 96));
    }
    v143 = v142;
    v144 = v14;
    for (;;) {
        if ((uint64_t)v142 < (uint64_t)a3) {
            if ((uint8_t)sub_141385d10(v14, v142) == 0) {
                if ((uint8_t)sub_141385d10(v142, v14) != 0) goto L_b41;
                if (v142 != v143) {
                    v145 = *(v256_u *)v143;
                    v146 = ((char *)((void *)v143)) + 32;
                    v147 = *(v256_u *)v146;
                    v148 = ((char *)((void *)v143)) + 64;
                    v149 = *(v256_u *)v148;
                    *(v256_u *)local_78 = v149;
                    *(v256_u *)local_98 = v147;
                    *(v256_u *)local_b8 = v145;
                    v150 = *(v256_u *)v142;
                    v151 = ((char *)((void *)v142)) + 32;
                    v152 = *(v256_u *)v151;
                    v153 = ((char *)((void *)v142)) + 64;
                    *(v256_u *)v148 = *(v256_u *)v153;
                    *(v256_u *)v146 = v152;
                    *(v256_u *)v143 = v150;
                    *(v256_u *)v153 = v149;
                    *(v256_u *)v151 = v147;
                    *(v256_u *)v142 = v145;
                }
                v143 = ((struct s_141385d10_0 *)(((char *)((void *)v143)) + 96));
            }
            v142 = ((struct s_141385d10_0 *)(((char *)((void *)v142)) + 96));
            continue;
        }
    L_b41:
        if ((uint64_t)v144 > (uint64_t)a2) {
            v144 = ((struct s_141385d10_0 *)(((char *)((void *)v144)) - 96));
            for (;;) {
                if ((uint8_t)sub_141385d10(v144, v14) != 0) goto continue_b48;
                v154 = ((struct s_141385d10_0 *)(((char *)((void *)v144)) + 96));
                if ((uint8_t)sub_141385d10(v14, v144) != 0) goto L_b51;
                v155 = ((struct s_141385d10_0 *)(((char *)((void *)v14)) - 96));
                if (v154 != v14) {
                    v156 = *(v256_u *)v155;
                    v157 = ((char *)((void *)v14)) - 64;
                    v158 = *(v256_u *)v157;
                    v159 = ((char *)((void *)v14)) - 32;
                    v160 = *(v256_u *)v159;
                    *(v256_u *)local_78 = v160;
                    *(v256_u *)local_98 = v158;
                    *(v256_u *)local_b8 = v156;
                    v161 = *(v256_u *)v144;
                    v162 = ((char *)((void *)v144)) + 32;
                    v163 = *(v256_u *)v162;
                    v164 = ((char *)((void *)v144)) + 64;
                    *(v256_u *)v159 = *(v256_u *)v164;
                    *(v256_u *)v157 = v163;
                    *(v256_u *)v155 = v161;
                    *(v256_u *)v164 = v160;
                    *(v256_u *)v162 = v158;
                    *(v256_u *)v144 = v156;
                }
                v14 = v155;
            continue_b48:
                if ((uint64_t)v144 > (uint64_t)a2) {
                    v144 = ((struct s_141385d10_0 *)(((char *)((void *)v144)) - 96));
                } else {
                    break;
                }
            }
        }
        v154 = v144;
    L_b51:
        if (v142 == a3 && v154 == a2) {
            a1->f0x0_64 = (uint64_t)v14;
            a1->f0x8_64 = (uint64_t)v143;
            return;
        }
        if (__builtin_expect(!!(v154 == a2), 0)) {
            if (__builtin_expect(!!(v143 != v142), 0)) {
                v165 = *(v256_u *)v14;
                v166 = ((char *)((void *)v14)) + 32;
                v167 = *(v256_u *)v166;
                v168 = ((char *)((void *)v14)) + 64;
                v169 = *(v256_u *)v168;
                v170 = *(v256_u *)v143;
                v171 = ((char *)((void *)v143)) + 32;
                v172 = *(v256_u *)v171;
                v173 = ((char *)((void *)v143)) + 64;
                *(v256_u *)v168 = *(v256_u *)v173;
                *(v256_u *)v166 = v172;
                *(v256_u *)v14 = v170;
                *(v256_u *)v173 = v169;
                *(v256_u *)v171 = v167;
                *(v256_u *)v143 = v165;
            }
            v174 = *(v256_u *)v14;
            v175 = ((char *)((void *)v14)) + 32;
            v176 = *(v256_u *)v175;
            v177 = ((char *)((void *)v14)) + 64;
            v178 = *(v256_u *)v177;
            *(v256_u *)local_78 = v178;
            *(v256_u *)local_98 = v176;
            *(v256_u *)local_b8 = v174;
            v179 = *(v256_u *)v142;
            v180 = ((char *)((void *)v142)) + 32;
            v181 = *(v256_u *)v180;
            v182 = ((char *)((void *)v142)) + 64;
            *(v256_u *)v177 = *(v256_u *)v182;
            *(v256_u *)v175 = v181;
            *(v256_u *)v14 = v179;
            *(v256_u *)v182 = v178;
            *(v256_u *)v180 = v176;
            *(v256_u *)v142 = v174;
            v142 = ((struct s_141385d10_0 *)(((char *)((void *)v142)) + 96));
            v14 = ((struct s_141385d10_0 *)(((char *)((void *)v14)) + 96));
            v143 = ((struct s_141385d10_0 *)(((char *)((void *)v143)) + 96));
            v144 = a2;
        } else {
            v144 = ((struct s_141385d10_0 *)(((char *)((void *)v154)) - 96));
            if (v142 == a3) {
                v183 = ((struct s_141385d10_0 *)(((char *)((void *)v14)) - 96));
                if (v154 != v14) {
                    v184 = *(v256_u *)v144;
                    v185 = ((char *)((void *)v154)) - 64;
                    v186 = *(v256_u *)v185;
                    v187 = ((char *)((void *)v154)) - 32;
                    v188 = *(v256_u *)v187;
                    v189 = *(v256_u *)v183;
                    v190 = ((char *)((void *)v14)) - 64;
                    v191 = *(v256_u *)v190;
                    v192 = ((char *)((void *)v14)) - 32;
                    *(v256_u *)v187 = *(v256_u *)v192;
                    *(v256_u *)v185 = v191;
                    *(v256_u *)v144 = v189;
                    *(v256_u *)v192 = v188;
                    *(v256_u *)v190 = v186;
                    *(v256_u *)v183 = v184;
                }
                v193 = *(v256_u *)v183;
                v194 = ((char *)((void *)v14)) - 64;
                v195 = *(v256_u *)v194;
                v196 = ((char *)((void *)v14)) - 32;
                v197 = *(v256_u *)v196;
                *(v256_u *)local_78 = v197;
                *(v256_u *)local_98 = v195;
                *(v256_u *)local_b8 = v193;
                v198 = ((struct s_141385d10_0 *)(((char *)((void *)v143)) - 96));
                v199 = *(v256_u *)v198;
                v200 = ((char *)((void *)v143)) - 64;
                v201 = *(v256_u *)v200;
                v202 = ((char *)((void *)v143)) - 32;
                *(v256_u *)v196 = *(v256_u *)v202;
                *(v256_u *)v194 = v201;
                *(v256_u *)v183 = v199;
                *(v256_u *)v202 = v197;
                *(v256_u *)v200 = v195;
                *(v256_u *)v198 = v193;
                v14 = v183;
                v143 = v198;
            } else {
                v203 = *(v256_u *)v142;
                v204 = ((char *)((void *)v142)) + 32;
                v205 = *(v256_u *)v204;
                v206 = ((char *)((void *)v142)) + 64;
                v207 = *(v256_u *)v206;
                *(v256_u *)local_78 = v207;
                *(v256_u *)local_98 = v205;
                *(v256_u *)local_b8 = v203;
                v208 = *(v256_u *)v144;
                v209 = ((char *)((void *)v154)) - 64;
                v210 = *(v256_u *)v209;
                v211 = ((char *)((void *)v154)) - 32;
                *(v256_u *)v206 = *(v256_u *)v211;
                *(v256_u *)v204 = v210;
                *(v256_u *)v142 = v208;
                *(v256_u *)v211 = v207;
                *(v256_u *)v209 = v205;
                *(v256_u *)v144 = v203;
                v142 = ((struct s_141385d10_0 *)(((char *)((void *)v142)) + 96));
            }
        }
    }
}

int8_t sub_142e4a8b0(void *a1, uint64_t a2, void *a3)
{
    if (*(uint8_t *)(((char *)(a3)) + 148) == 0) {
        *(uint8_t *)*(uint64_u *)a1 = 1;
        return 1;
    }
    return *(uint8_t *)(((char *)(a3)) + 149);
}

int8_t sub_142e4a8d0(struct s_142e4a8d0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (*(uint8_t *)(((char *)(a3)) + 148) != 0 || *(uint8_t *)(((char *)(a3)) + 152) != 0) {
        return 0;
    }
    v1 = a1->f0x8_64 + (int64_t)a2 * 144;
    return *(uint16_u *)((*(uint8_t *)a1->f0x0_64 != 0 ? v1 + 48 : v1) + 40) != 0xffff;
}

struct s_142e4a920_0 *sub_142e4a920(struct s_142e4a920_0 *a1, uint8_t a2, float a3, float a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v5;
    struct s_142e4a920_32 *v4;

    v1 = a5;
    v2 = (void *)a6;
    a1->f0x0_8 = 1;
    a1->f0x1_8 = a2;
    a1->f0x4_32 = as_u32(a3);
    a1->f0x8_32 = as_u32(a4);
    a1->f0xc_32 = 0x1ffff;
    if (v1 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = (uint32_t)((v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    a1->f0xc_32 = v3;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)v2;
    return a1;
}

void sub_142e4a990(struct s_1408885b0_0 *a1, uint128_t a2, uint128_t a3, float a4)
{
    int32_t v1, v2;
    uint32_t local_40;
    uint32_t local_3c;

    sub_1408885b0(a1, 0.0, a2, &local_3c, ((uint64_t)(&local_40)));
    v1 = local_3c;
    v2 = local_40;
    if (v1 <= v2) {
        sub_141378a20(a1, (uint32_t)v1, (uint32_t)v2, a3, a4);
    }
    return;
}

void sub_142e4aa00(struct s_142e4aa00_0 *a1, struct s_142e4aa00_1 *a2)
{
    uint64_t v1;
    struct s_144eb5520_1 *v2;
    struct s_142e4aa00_32 *v3;
    void *v4;
    struct s_142e4aa00_33 *v5;
    uint8_t v6, v12;
    int64_t v7;
    float v8;
    struct s_142e4aa00_34 *v9;
    struct s_142e4aa00_35 *v10;
    struct s_142e4aa00_36 *v11;
    int32_t v13;
    uint32_t v14, v15;
    uint32_t local_60;
    uint8_t local_5c[4];

    if ((uint8_t)sub_144eb5740(a2->f0x0_16, a2->f0x8_16) == 0) {
        return;
    }
    v1 = sub_144f4aa40(a2, ((char *)((void *)a1)) + 188);
    if ((int32_t)v1 < 0) {
        return;
    }
    if ((int32_t)v1 >= (int32_t)((uint32_t)sub_144eb6c10(a2) - 1)) {
        return;
    }
    v2 = (struct s_144eb5520_1 *)sub_144eb7050(a2, (uint32_t)v1);
    v3 = (struct s_142e4aa00_32 *)sub_144eb7050(a2, (uint32_t)v1 + 1);
    v4 = *(ptr_u *)&g_14a9e88c0;
    v5 = (struct s_142e4aa00_33 *)sub_144eb5520(v4, v2, v3);
    if (v5 == NULL || v3 == NULL || v3->f0x2b_8 > 1) {
        return;
    }
    v6 = v5->f0x1b_8;
    v7 = (uint32_t)v1;
    v8 = 0.0f;
    do {
        if ((int32_t)v7 >= (int32_t)((uint32_t)sub_144eb6c10(a2) - 1)) break;
        v9 = (struct s_142e4aa00_34 *)sub_144eb7050(a2, (uint32_t)v7);
        if (v9 == NULL || (v9->f0xc_8 & 4) == 0) goto continue_142e4aad5;
        v10 = (struct s_142e4aa00_35 *)sub_144eb7050(a2, (uint32_t)v7 + 1);
        v11 = (struct s_142e4aa00_36 *)sub_144eb5520(v4, v9, v10);
        if (v11 == NULL) break;
        v12 = v11->f0x1b_8;
        local_60 = 0xffffffff;
        if ((uint8_t)sub_14058dc80(v4, v9, &local_60, local_5c) == 0) break;
        v13 = v6 - (uint32_t)v12;
        v14 = ~(v13 >> 31) & v13;
        if (v10->f0x14_32 != local_60) {
            a1->f0xd8_32 = v14;
            break;
        }
        a1->f0xdc_32 = v14;
        break;
    continue_142e4aad5:
        v15 = v7 + 1;
        v8 = as_f32((uint32_t)sub_141a816c0(a2, (uint32_t)v7, v15)) + v8;
        v7 = v15;
    } while (!(v8 > 150.0f));
    return;
}

void sub_142e4ab90(struct s_142e4ab90_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142e4ab90_32 *v2;
    void *v5;

    if (__builtin_expect(!!(a1->f0xf0_8 != 1), 0)) {
        return;
    }
    if (a1->f0xe4_f32 >= 0.0f) {
        if (a1->f0xe8_f32 >= 0.0f) {
            return;
        }
    }
    v1 = a1->f0xfc_32;
    if (v1 == 0x1ffff) {
        sub_14137ec30(((struct s_1406fccd0_0 *)(((char *)((void *)a1)) + 240))); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_142e4ac20(a1, ((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32))); return;
            }
        }
    }
    sub_14137ec30(((struct s_1406fccd0_0 *)(((char *)((void *)a1)) + 240))); return;
}

void sub_142e4ac20(struct s_142e4ac20_0 *a1, struct s_142e4ac20_1 *a2)
{
    uint64_t rax;
    int32_t v1, v2, v4, v5, v6, v7, v9, v10, v22, v23;
    struct class_1463cc6a0 *v3, *v11;
    struct class_1463cc6a0 *v8, *v13, *v30;
    uint8_t v12, v14, v21;
    uint128_t v15, v18, v24, v27, v29;
    float v16, v17, v19, v28;
    struct s_142e4ac20_32 *v20;
    uint64_t v25, v26;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0x110_64 != 0) {
    } else if (!(0.0f > a1->f0xe8_f32)) {
    } else {
        if (a1->f0xf1_8 == 1) {
            v1 = a1->f0xf8_32;
            local_c8 = *(uint128_u *)(((char *)((void *)a1)) + 80) ^ u128(0x8000000080000000, 0x8000000080000000);
            v2 = a1->f0xf4_32;
            local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 32);
            sub_142e4b020(a1, a2, &local_d8, ((char *)((void *)a1)) + 256, v2, ((uint64_t)(&local_c8)), v1, 0);
        }
        v3 = (struct class_1463cc6a0 *)sub_144f97130(2176);
        if (v3 != NULL) {
            ((struct class_1463cc6a0 *)(v3))->ctor(a2->f0x38_64);
        }
        a1->f0x110_64 = (uint64_t)v3;
        v4 = a1->f0xf4_32;
        v5 = a1->f0xf8_32;
        local_68 = *(uint128_u *)(((char *)((void *)a1)) + 80) ^ u128(0x8000000080000000, 0x8000000080000000);
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 256);
        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        rax = sub_142e4b540(v3, a2, ((struct s_1400044d0_16 *)(&local_88)), &local_78, ((uint64_t)(&local_68)), v4, v5);
    }
    if (a1->f0x118_64 == 0) {
        if (0.0f > a1->f0xe4_f32) {
            if (a1->f0xf1_8 == 1) {
                v6 = a1->f0xf8_32;
                local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                v7 = a1->f0xf4_32;
                local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 48);
                sub_142e4b020(a1, a2, &local_d8, ((char *)((void *)a1)) + 256, v7, ((uint64_t)(&local_c8)), v6, 1);
            }
            v8 = (struct class_1463cc6a0 *)sub_144f97130(2176);
            if (v8 != NULL) {
                ((struct class_1463cc6a0 *)(v8))->ctor(a2->f0x38_64);
            }
            a1->f0x118_64 = (uint64_t)v8;
            v9 = a1->f0xf8_32;
            v10 = a1->f0xf4_32;
            local_98 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 256);
            local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 48);
            rax = sub_142e4b540(v8, a2, ((struct s_1400044d0_16 *)(&local_b8)), &local_a8, ((uint64_t)(&local_98)), v10, v9);
        }
    }
    v11 = (struct class_1463cc6a0 *)a1->f0x110_64;
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = v11->f0xc_32 != 2;
    }
    v13 = (struct class_1463cc6a0 *)a1->f0x118_64;
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = v13->f0xc_32 != 2;
    }
    if (a1->f0xf1_8 != 1) {
        if ((v12 | v14) != 0) {
            return;
        }
        a1->f0xf0_8 = 0;
        v15 = sub_142e4b7d0(v11);
        v16 = f32_max_x86(as_f32((uint32_t)v15), 0.0f);
        a1->f0xe8_f32 = v16;
        v17 = v16;
        v18 = sub_142e4b7d0(v13);
        v19 = f32_max_x86(as_f32((uint32_t)v18), 0.0f);
    } else {
        v20 = (struct s_142e4ac20_32 *)a1->f0x120_64;
        if (v20 == NULL) {
            v21 = 0;
        } else {
            v22 = v20->f0x20_32 ^ 4;
            v21 = ((v20->f0x48_32 ^ 4) | v22) != 0;
        }
        if ((v12 | (v14 | v21)) != 0) {
            return;
        }
        a1->f0xf0_8 = 0;
        v23 = a1->f0xf4_32;
        v24 = a1->f0x108_32;
        v25 = sub_142e4b770(v20, a1->f0x28_32, v24, v23, 0);
        v26 = sub_142e4b770(v20, a1->f0x38_32, v24, v23, 1);
        if ((uint8_t)v25 == 0) {
            a1->f0xe8_32 = 0;
            v17 = 0.0f;
            v19 = 0.0f;
        } else {
            v27 = sub_142e4b7d0(v11);
            v28 = f32_max_x86(as_f32((uint32_t)v27), 0.0f);
            a1->f0xe8_f32 = v28;
            v17 = v28;
            v19 = 0.0f;
        }
        if ((uint8_t)v26 != 0) {
            v29 = sub_142e4b7d0(v13);
            v19 = f32_max_x86(as_f32((uint32_t)v29), 0.0f);
        }
    }
    a1->f0xe4_f32 = v19;
    if (v17 + v19 >= 0.35f) {
        sub_142e4b8a0(a1);
        v11 = (struct class_1463cc6a0 *)a1->f0x110_64;
    }
    if (v11 != NULL) {
        v11->vt->vf5(v11);
        a1->f0x110_64 = 0;
    }
    v30 = (struct class_1463cc6a0 *)a1->f0x118_64;
    if (v30 == NULL) {
        return;
    }
    v30->vt->vf5(v30);
    a1->f0x118_64 = 0;
    return;
}

void sub_142e4b020(struct s_142e4b020_0 *a1, struct s_142e4b020_1 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    void *v1, *v3, *v18, *v19, *v23, *v24, *v28, *v29, *v30, *v37, *v39;
    struct s_142e4b020_32 *v2;
    uint8_t v4;
    uint64_t v5, v10, v17, v20, v21, v22, v26, v31, v32, v33, v35, v40;
    uint128_t v6, v7, v8;
    uint32_t v9;
    v256_t v11, v12, v13, v14, v15, v16;
    struct s_144f65500_0 *v25;
    int64_t v27;
    uint16_t v34;
    struct s_142e4b020_35 *v36, *v38;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = (void *)a1->f0x120_64;
    if (v1 == NULL) {
        v2 = (struct s_142e4b020_32 *)sub_144f97130(88);
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            v1 = ((char *)((void *)v2)) + 8;
            v2->f0x0_64 = 2;
            v2->f0x18_64 = 0;
            v3 = ((char *)((void *)v2)) + 48;
            v4 = *(uint8_t *)&g_14abc3b78;
            *(uint128_u *)v1 = 0;
            v2->f0x20_32 = 0xffffffff;
            if (v4 == 0) {
                v2->f0x24_64 = 1;
                v2->f0x2c_8 = 0;
            } else {
                v2->f0x2c_8 = 0;
                v2->f0x24_64 = 1;
            }
            *(uint128_u *)v3 = 0;
            v2->f0x40_64 = 0;
            v2->f0x48_64 = 0x1ffffffff;
            v2->f0x50_32 = 0;
            v2->f0x54_8 = 0;
        }
        a1->f0x120_64 = (uint64_t)v1;
    }
    if (a2 == NULL) {
        return;
    }
    v5 = (uint64_t)a8 * 40;
    if (*(uint32_u *)(((char *)(v1)) + v5 + 32) == 3) {
        return;
    }
    v6 = (uint128_t)as_u32(as_f32(a5) * 0.5f);
    v7 = (uint128_t)as_u32(as_f32(a7) * 1.2f);
    v8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)a6, v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_t *)a4, u128(0x3f8000003f800000, 0x0)), *(uint128_u *)a3));
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v9 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v9 != 0) {
            v10 = (uint64_t)v9 << 2;
            if (v9 >= 257) {
                *(uint32_u *)&local_8c8[32] = v9;
            }
            memcpy(local_8a0, local_d90, v10);
            *(uint32_u *)&local_8c8[36] = v9;
        }
        v11 = *(v256_u *)&local_d90[1024];
        v12 = *(v256_u *)&local_d90[1101];
        v13 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v14 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v12;
        *(v256_u *)&local_8a0[1088] = v13;
        *(v256_u *)&local_8a0[1024] = v11;
        v15 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v14;
        v16 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v15;
        *(v256_u *)&local_428[48] = v16;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(uint64_u *)&local_8a0[1096] = 4;
    sub_140acd4e0(((struct s_140acd4e0_0 *)(local_8c8)), ((struct s_14002cd70_0 *)(a2->f0x38_64)));
    v17 = a1->f0x120_64 + v5;
    sub_144e71130(*(uint32_u *)(v17 + 24));
    *(uint16_u *)(v17 + 30) = 0;
    *(uint32_u *)(v17 + 32) = 0;
    v18 = *(ptr_u *)v17;
    if (v18 != NULL) {
        v19 = (void *)(v17 + 28);
        memset(v18, 0, (uint32_t)*(uint16_u *)v19 << 6);
        if (*(uint16_u *)v19 != 0) {
            v20 = 0;
            v21 = 42;
            do {
                v20 = v20 + 1;
                v22 = *(uint64_u *)v17 + v21;
                *(uint64_u *)(v22 - 10) = 0xffffffff00000000;
                *(uint8_t *)v22 = 0;
                *(uint16_u *)(v22 - 2) = 0xffff;
                v21 = v21 + 64;
            } while (v20 < *(uint16_u *)v19);
        }
    }
    v23 = (void *)a1->f0x120_64;
    v24 = ((char *)(v23)) + v5;
    *(ptr_u *)&local_428[376] = v24;
    if (__builtin_expect(!!(v23 == NULL), 1)) {
        v25 = ((struct class_146208640 *)(*(ptr_u *)local_8c8));
        v26 = 0;
        v27 = 0;
    } else {
        v28 = ((char *)(v24)) + 32;
        if (*(uint32_u *)v28 == 3) {
            sub_144e71130(*(uint32_u *)(((char *)(v24)) + 24));
            *(uint16_u *)(((char *)(v24)) + 30) = 0;
            *(uint32_u *)v28 = 0;
            v29 = *(ptr_u *)v24;
            if (v29 == NULL) goto L_b36;
            v30 = ((char *)(v24)) + 28;
            memset(v29, 0, (uint32_t)*(uint16_u *)v30 << 6);
            if (*(uint16_u *)v30 != 0) {
                v31 = 0;
                v32 = 42;
                do {
                    v31 = v31 + 1;
                    v33 = *(uint64_u *)v24 + v32;
                    *(uint64_u *)(v33 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v33 = 0;
                    *(uint16_u *)(v33 - 2) = 0xffff;
                    v32 = v32 + 64;
                } while (v31 < *(uint16_u *)v30);
            }
        }
        v26 = *(uint64_u *)v24;
        if (v26 == 0) {
        L_b36:
            sub_144ec6720();
            v34 = *(uint16_u *)(((char *)(v24)) + 28);
            v35 = (uint32_t)v34 << 6;
            v36 = (struct s_142e4b020_35 *)sub_144f97130(v35);
            if (__builtin_expect(!!(v34 != 0 && v36 != NULL), 1)) {
                v37 = ((char *)((void *)v36)) + v35;
                v38 = v36;
                do {
                    *(v256_u *)(((char *)((void *)v38)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v38 = v256(0, 0, 0, 0);
                    v38->f0x20_64 = 0xffffffff00000000;
                    v38->f0x28_16 = 0xffff;
                    v38 = ((struct s_1400dd220_37 *)(((char *)((void *)v38)) + 64));
                } while (v38 != v37);
            }
            *(ptr_u *)v24 = v36;
            sub_144ec6670();
            *(uint8_t *)(((char *)(v24)) + 36) = 1;
            v26 = *(uint64_u *)v24;
        }
        v25 = ((struct class_146208640 *)(*(ptr_u *)local_8c8));
        v27 = *(uint16_u *)(((char *)(v24)) + 28);
    }
    sub_144f65500(v25, ((void *)(v26)), v27, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = v24;
    v39 = (void *)sub_144febb80(local_8c8);
    local_dd8 = v_fadd32x4(v8, u128(0x80000000c0400000, 0x8000000080000000));
    local_dc8 = v8;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v39, &local_dc8, &local_dd8, 0);
    sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 1);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v40 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v40 && v40 != 0) {
        sub_144d9c130(v40);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return;
}

uint64_t sub_142e4b540(struct class_1463cc6a0 *a1, struct s_142e4b540_1 *a2, struct s_142e4b540_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint128_t v3, v4, v8, v9, v10, v11, v13, v14, v17, v18;
    float v5, v19, v20;
    void *v6, *v7, *v12, *v16;
    struct s_144f65500_0 *v15;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];

    v1 = a1 == NULL;
    if (!(((a2 == NULL) | v1) != 0)) {
        v3 = sub_140378240(a2);
        v4 = ((uint128_t (*)(FD_ANYARGS))sub_140af7390)(a2, 0,   &v2);
        if (a2->f0x38_64 != 0) {
            v2 = sub_1451a55f0(a2);
            if ((uint8_t)v2 != 0) {
                v5 = f32_min_x86(as_f32((uint32_t)v4), 0.35f);
                v6 = (void *)a5;
                v7 = ((char *)((void *)a1)) + 1504;
                v8 = a6;
                v9 = a7;
                v10 = v_shuffle32x4(*(uint128_t *)a3, insert128(v4, as_u32(v5 + a3->f0x8_f32), 0, 32), 0, 1, 4, 3);
                v11 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)a4, v10);
                v12 = ((char *)((void *)a1)) + 48;
                *(uint128_t *)local_78 = v10;
                *(uint128_t *)&local_78[16] = v11;
                v13 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v3), 2.0f, -v5));
                v14 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)v6);
                v15 = (struct s_144f65500_0 *)sub_144febb80(v12);
                sub_144f65500(v15, v7, 10, 0);
                local_98 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), u128(0x3f800000, 0x0));
                local_88 = v14;
                sub_14086bb70(v15, local_78, &local_88, &local_98);
                a1->f0x4a8_64 = 0x20000c0;
                a1->f0x4a0_64 = 8228;
                v16 = ((char *)((void *)a1)) + 2144;
                a1->f0x4b0_64 = 0x8c050b40;
                sub_144fe3470(local_a8, a2, 1);
                v17 = *(uint128_t *)local_a8;
                v18 = v_fmul32x4(v17, v17);
                v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                v20 = as_f32(rsqrtss(as_u32(v19)));
                a1->f0x868_f32 = f32_max_x86(20.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19)));
                a1->f0x86c_8 = (uint8_t)(a2->f0xfa_8 - 7) < 2;
                *(uint64_u *)&local_a8[8] = 0;
                sub_1413d9830(v16, &local_a8[8]);
                *(ptr_u *)local_a8 = v16;
                sub_1451ae490(((struct s_140095710_0 *)(v12)), local_a8);
                v2 = sub_1453346f0(((struct s_1453346f0_0 *)(*(uint64_u *)&g_147ed0448)), ((struct class_14638d530 *)(a1)));
            }
        }
    } else {
        v2 = (rax & 0xffffffffffffff00) | v1;
    }
    return v2;
}

int8_t sub_142e4b770(void *a1, float a2, uint128_t a3, float a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;
    float v3;

    v1 = a5;
    if (a1 == NULL) {
        return 1;
    }
    v2 = ((char *)(a1)) + (uint64_t)v1 * 40;
    if (*(uint32_u *)(((char *)(v2)) + 32) != 4 || *(uint16_u *)(((char *)(v2)) + 30) == 0) {
        return 0;
    }
    v3 = f32_fma(a4 * 0.5f, as_f32((uint32_t)a3), a2) - *(float_u *)(*(uint64_u *)v2 + 8);
    return 0.925f >= f32_max_x86(as_f32((uint32_t)(insert128(a3, as_u32(v3), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v3);
}

float sub_142e4b7d0(struct class_1463cc6a0 *a1)
{
    struct s_142e4b7d0_32 *v1;
    uint16_t v2;
    float v3, v11, v12, v13;
    void *v4, *v7;
    uint64_t v5, v6;
    uint128_t v8, v9, v10;

    if (a1 == NULL || a1->f0xc_32 != 2) {
        return 0.0f;
    }
    v1 = (struct s_142e4b7d0_32 *)sub_144febb80(((char *)((void *)a1)) + 48);
    v2 = v1->f0x1a_16;
    if (v2 == 0) {
        v3 = 1.0f;
    } else {
        v4 = (void *)v1->f0x0_64;
        v5 = (uint32_t)v2 << 6;
        v6 = 0;
        v3 = 1.0f;
        do {
            v7 = ((char *)(v4)) + v6;
            if (*(uint32_u *)(((char *)(v7)) + 32) != 0) {
                v3 = f32_min_x86(f32_min_x86(*(float_u *)(((char *)(v7)) + 44), *(float_u *)(((char *)(v7)) + 48)), v3);
            }
            v6 = v6 + 64;
        } while (v5 != v6);
    }
    v8 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32)));
    return v13 * v3;
}

void sub_142e4b8a0(struct s_142e4b8a0_0 *a1)
{
    uint128_t v1, v2, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v21, v22, v23, v24, v25,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    void *v4, *v6;
    float v17, v18, v19, v20, v26;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v2 = a1->f0xe8_32;
    v3 = a1->f0xe4_32;
    v4 = ((char *)((void *)a1)) + 32;
    v5 = v_fmuladd32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)v4));
    v6 = ((char *)((void *)a1)) + 48;
    v7 = v_fmuladd32x4(v_fneg32x4(v1), v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)v6));
    v8 = v_fmul32x4(v1, 0x3f800000);
    v9 = sub_140804d90(a1->f0xec_32);
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v11 = v_fadd32x4(v5, v10);
    v12 = v_fadd32x4(v7, v10);
    v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v18 = as_f32(rsqrtss(as_u32(v17)));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v20 = 1.0f / as_f32((uint32_t)v9);
    v21 = (uint32_t)v9;
    v22 = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v1);
    v23 = (uint128_t)as_u32(f32_round_ceil(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * v17, 0.5f), v18, v18) * v17)) * v20));
    v24 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v22);
    v25 = v_fsub32x4(v10, v24);
    v26 = as_f32(rsqrtss(as_u32(v19)));
    *(uint128_t *)v4 = v25;
    v27 = (uint128_t)as_u32(f32_round_ceil(as_f32(as_u32(f32_fma(f32_fma(-0.5f, v26 * v26 * v19, 0.5f), v26, v26) * v19) & (uint32_t)-(int32_t)(1.1754944e-38f <= v19)) * v20));
    v28 = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v22);
    v29 = v_fadd32x4(v28, v10);
    *(uint128_t *)v6 = v29;
    v30 = v_fsub32x4(v25, v29);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    a1->f0x98_32 = rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))));
    v33 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    a1->f0x90_32 = rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))));
    v35 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    a1->f0x94_32 = rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))));
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_shuffle32x4(v8, v8, 2, 0, 5, 7));
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v25;
    sub_14137f0d0(a1); return;
}

void sub_142e4bad0(struct s_142e4bad0_0 *a1, uint64_t a2, uint8_t a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    int32_t v1;
    uint128_t local_48;
    uint8_t local_38[32];

    if (!(a1->f0xe4_f32 >= 0.0f) || !(a1->f0xe8_f32 >= 0.0f)) {
        if (a1->f0xf0_8 == 0) {
            v1 = a5;
            local_48 = *(uint128_t *)a6;
            sub_142e4a920(((struct s_1403d55b0_1 *)(local_38)), a3, a4, v1, a2, ((uint64_t)(&local_48)));
            *(v256_u *)&a1->f0xf0_8 = *(v256_u *)local_38;
        }
    }
    return;
}

int8_t sub_142e4bb60(struct s_142e4bb60_0 *a1)
{
    int32_t v1, v2;
    void *v3, *v9;
    uint64_t v4, v5, v7;
    uint8_t v6;
    int64_t v8, v10;
    uint32_t v11;

    v1 = a1->f0xc4_32;
    v2 = a1->f0xc8_32;
    if (v2 < v1) {
        return 1;
    }
    v3 = ((char *)((void *)a1)) + ((int64_t)v1 << 4);
    v4 = ((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v3)) + 300);
    v5 = sub_144da4370(v4);
    if ((uint8_t)v5 == 0) {
        v6 = 0;
    } else {
        v7 = (uint32_t)(v2 - v1);
        v8 = v7 + v1;
        v9 = ((char *)(v3)) + 316;
        v10 = (int64_t)v1 - 1;
        for (;;) {
            v11 = (uint32_t)v7 - 1;
            if ((uint32_t)v7 == 0) {
                v10 = v8;
                break;
            }
            v4 = (v4 & 0xffffffffffffff00) | *(uint8_t *)v9;
            v5 = sub_144da4370(v4);
            v10 = v10 + 1;
            if ((uint8_t)v5 == 0) break;
            v7 = v11;
            v9 = ((char *)(v9)) + 16;
        }
        v6 = v10 >= v2;
    }
    return v6;
}

struct class_146385158 *class_146385158::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void sub_142e4bc20(struct s_142e4bc20_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v24, v34, v35, v37, v39, v40, v47, v52, v53;
    struct s_142e4bc20_32 *v2;
    void *v6, *v8, *v11, *v13, *v36, *v38, *v45, *v51, *v55;
    uint64_t v7, v14, v16, v18, v20, v26, v44;
    uint128_t v10, v21, v22, v23, v29, v30, v31, v46, v48, v49, v50, v54, v56, v57;
    int32_t v12, v15, v17, v25, v42;
    struct s_142e4bc20_34 *v19;
    struct s_142e4bc20_35 *v27;
    float v28, v32, v33;
    uint16_t v41;
    struct s_142e4bc20_33 *v43;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[113];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x107f8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147c748f0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v3 * v2->f0x8_32;
    local_1f8 = (uint64_t)&a1->f0x10_32;
    v8 = ((char *)(v6)) + v7;
    v9 = *(uint32_u *)(((char *)(v8)) + 328);
    sub_145d12220(((struct s_141322e40_0 *)(((char *)((void *)a1)) + 16)));
    sub_144fe3470(&local_e8, ((struct s_1400016d0_33 *)(a1->f0x10800_64)), 0);
    v10 = v_fmul32x4(u128(0x3f99999a3f99999a, 0x3f99999a3f99999a), local_e8);
    sub_14137ec60(&local_1c8, *(uint32_u *)(a1->f0x10800_64 + 156));
    v11 = ((char *)(v8)) + 592;
    v12 = *(uint32_u *)v11;
    if (v12 >= 1) {
        v13 = ((char *)((void *)a1)) + 32;
        local_1f0 = (uint64_t)v8 + 392;
        v14 = 0;
        v15 = v12;
        for (;;) {
            v16 = v14 + *(uint32_u *)(((char *)(v8)) + 588);
            v17 = v16 + 1;
            v18 = (int64_t)v17 * 715827883;
            v19 = ((struct s_140025f40_2 *)(*(ptr_u *)(((char *)(v8)) + ((int64_t)(int32_t)(v17 - ((uint32_t)(v18 >> 34) + (uint32_t)(v18 >> 63)) * 24) << 3) + 392)));
            if ((uint32_t)v14 != 0) {
                v20 = (int64_t)(int32_t)v16 * 715827883;
                v21 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v19)) + 64), *(uint128_u *)(*(uint64_u *)(local_1f0 + ((int64_t)(int32_t)((uint32_t)v16 - ((uint32_t)(v20 >> 34) + (uint32_t)(v20 >> 63)) * 24) << 3)) + 64));
                v22 = v_fmul32x4(v21, v21);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                if (0.1f > f32_max_x86(as_f32((uint32_t)(v23 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v23))) goto continue_b22;
            }
            *(uint8_t *)local_1b8 = 0;
            *(uint128_t *)local_1a8 = 0;
            *(uint32_u *)&local_1a8[64] = 0xffffffff;
            *(uint8_t *)&local_1a8[68] = 255;
            *(uint16_u *)&local_1a8[80] = 0;
            *(uint64_u *)&local_1a8[72] = 0;
            *(uint128_u *)&local_1a8[84] = 0;
            *(uint64_u *)&local_1a8[104] = 0xffffffffffffffff;
            *(uint8_t *)&local_1a8[112] = 0;
            *(uint128_t *)&local_1a8[32] = *(uint128_t *)(((char *)((void *)v19)) + 32);
            *(uint128_t *)&local_1a8[48] = *(uint128_t *)(((char *)((void *)v19)) + 48);
            if ((a1->f0x107e0_32 >> 9) & 1) {
                v24 = 0;
            } else {
                v24 = a1->f0x10814_32;
            }
            *(uint32_u *)&local_1a8[100] = v24;
            if ((int32_t)v14 < v15 - 1) {
                v25 = v16 + 2;
                v26 = (int64_t)v25 * 715827883;
                v27 = ((struct s_140025f40_2 *)(*(ptr_u *)(local_1f0 + ((int64_t)(int32_t)(v25 - ((uint32_t)(v26 >> 34) + (uint32_t)(v26 >> 63)) * 24) << 3))));
                v28 = v27->f0x4_f32 - v19->f0x4_f32;
                *(float_u *)&local_1a8[88] = v28;
                if (0.0f >= v28) {
                    v29 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v27)) + 64), *(uint128_u *)(((char *)((void *)v19)) + 64));
                    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                    v33 = as_f32(rsqrtss(as_u32(v32)));
                    *(uint32_u *)&local_1a8[88] = (uint32_t)-(int32_t)(1.1754944e-38f <= v32) & as_u32(f32_fma(f32_fma(-0.5f, v33 * v33 * v32, 0.5f), v33, v33) * v32);
                }
            }
            sub_142e497c0(v19, local_1a8, v9);
            *(uint128_t *)&local_1a8[16] = *(uint128_t *)(((char *)((void *)v19)) + 80);
            v34 = a1->f0x10_32;
            v35 = a1->f0x14_32;
            if (v35 == 0) {
                v36 = NULL;
            } else {
                v37 = v35 + (uint64_t)a1->f0x18_32 - 1;
                v36 = ((char *)(v13)) + (uint64_t)(v37 - (v37 < v34 ? 0 : v34)) * 3376;
            }
            if (__builtin_expect(!!(v35 == v34), 0)) {
                __trap("bp");
            }
            v38 = ((char *)(v13)) + (uint64_t)a1->f0x1c_32 * 3376;
            sub_14137eab0(((struct s_14137eab0_0 *)(v38)));
            v39 = a1->f0x1c_32;
            v40 = a1->f0x10_32;
            a1->f0x1c_32 = v39 + (uint64_t)-(v39 + 1 < v40 ? 0 : v40) + 1;
            a1->f0x14_32 = a1->f0x14_32 + 1;
            sub_14137ece0(((struct s_140804d40_0 *)(v38)), ((struct s_14137dd10_35 *)(local_1b8)), v36);
            v41 = a1->f0x107e0_16;
            if (((uint8_t)v41 & 8) != 0) {
                sub_14137f7c0(((struct s_14137f7c0_0 *)(v38)), ((uint64_t)v41 & 0xffffffffffffff00) | ((uint8_t)v41 & 1), (uint8_t)(((uint32_t)v41 & 0x10) >> 4));
            }
            if (a1->f0x14_32 == a1->f0x10_32) break;
            v15 = *(uint32_u *)v11;
        continue_b22:
            v42 = (uint32_t)v14 + 1;
            if (v42 >= v15) break;
            v14 = (uint32_t)v42;
        }
    }
    if (a1->f0x14_32 == 0) {
        sub_142e4c1e0(a1);
        return;
    }
    v43 = (struct s_142e4bc20_33 *)a1->f0x10800_64;
    VCALL(v43, 138)(v43, local_1b8, 0);
    v44 = a1->f0x18_32;
    v45 = ((char *)((void *)a1)) + v44 * 3376;
    local_f8 = *(uint128_t *)local_1b8;
    v46 = sub_1417b5f00(((struct s_140804d40_0 *)(((char *)(v45)) + 32)), &local_f8);
    v47 = a1->f0x14_32;
    if (v47 == 0) {
        sub_142e4c1e0(a1);
        return;
    }
    v48 = *(uint128_t *)local_1b8;
    v49 = *(uint128_t *)(((char *)(v45)) + 64);
    local_118 = *(uint128_t *)(((char *)(v45)) + 128);
    local_108 = v49;
    local_128 = v48;
    if (__builtin_expect(!!((uint8_t)sub_14137cfc0(&local_108, &local_118, &local_128) != 0), 0)) {
        v46 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v50 = local_1c8;
    v51 = ((char *)((void *)a1)) + 32;
    v52 = *(uint32_u *)local_1f8;
    v53 = v47;
    do {
        v54 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
        v55 = ((char *)(v51)) + (uint64_t)((uint32_t)v44 - ((uint32_t)v44 < v52 ? 0 : v52)) * 3376;
        *(uint32_u *)(((char *)(v55)) + 160) = v46;
        local_1e8 = v50;
        local_1d8 = v10;
        v56 = sub_14137e9f0(insert128(v54, as_u32(f32_max_x86(as_f32((uint32_t)v54), as_f32((uint32_t)v46))), 0, 32), &local_1d8, &local_1e8);
        v57 = insert128(0x7f7fffff, (uint32_t)-(int32_t)(3.4028235e38f != as_f32((uint32_t)v56)), 0, 32) & v56;
        *(uint32_u *)(((char *)(v55)) + 164) = v_select32x4(insert128(v46, (uint32_t)-(int32_t)(as_f32((uint32_t)v46) < as_f32((uint32_t)v54)), 0, 32), v57 ^ u128(0x8000000080000000, 0x8000000080000000), v57);
        v44 = (uint32_t)v44 + 1;
        v46 = insert128(v46, as_u32(as_f32((uint32_t)v46) + *(float_u *)(((char *)(v55)) + 156)), 0, 32);
        v53 = v53 - 1;
    } while (v53 != 0);
    sub_142e4c1e0(a1);
    return;
}

uint64_t sub_142e4c1e0(struct s_142e4c1e0_0 *a1)
{
    struct s_142e4c1e0_32 *v1, *v15;
    bool v2, v26, v33;
    uint64_t v3, v18, v22, v23, v24, v25, v28, v30, v31, v32, v35;
    uint32_t v4, v6, v7, v8, v11, v14, v27, v34;
    struct s_142e4c1e0_36 *v5;
    void *v9, *v10, *v29, *v36;
    uint8_t v12;
    struct s_142e4c1e0_33 *v13;
    uint16_t v16;
    struct s_142e4c1e0_34 *v17, *v19, *v20;
    struct s_142e4c1e0_35 *v21;

    v1 = (struct s_142e4c1e0_32 *)a1->f0x10818_64;
    if (v1 == NULL) {
        v1 = (struct s_142e4c1e0_32 *)sub_144f97130(352);
        v2 = v1 == NULL;
        if (__builtin_expect(!!(v2), 0)) {
            v3 = (uint64_t)v1;
        } else {
            v3 = ((uint64_t)(sub_141a54de0(v1)));
        }
        a1->f0x10818_64 = (uint64_t)v1;
        v4 = a1->f0x107f8_32;
        if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147c748f0));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((v4 ^ v7) > 0x1ffff || (v8 = v5->f0x30_32, (v7 & v8) != v8)) {
                v3 = v6;
            } else {
                v9 = (void *)v5->f0x0_64;
                if (v9 != NULL) {
                    v1->f0x158_32 = *(uint32_u *)(*(uint64_u *)(((char *)(v9)) + v6 * v5->f0x8_32) + 84);
                    goto L_b5;
                }
                v3 = v6;
            }
        }
        if (v2) {
            return v3;
        }
    }
L_b5:
    v10 = (void *)a1->f0x10800_64;
    if (v10 == NULL) {
        v11 = 0x1ffff;
    } else {
        v12 = *(uint8_t *)(((char *)(v10)) + 48);
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
        v14 = (uint32_t)(((uint64_t)v10 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    }
    v1->f0x0_32 = v11;
    v3 = sub_1406492d0(((struct s_1406492d0_0 *)(a1->f0x10818_64)), 0, 0);
    if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
        return v3;
    }
    v15 = (struct s_142e4c1e0_32 *)a1->f0x10818_64;
    v16 = v15->f0xc_16;
    v3 = sub_144eb5740(v15->f0x4_16, v16);
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        return v3;
    }
    if ((a1->f0x107e0_8 & 4) != 0) {
        a1->f0x107f0_64 = (uint64_t)&v15->f0x4_16;
        return v3;
    }
    if (a1->f0x10820_64 != 0) {
        v17 = (struct s_142e4c1e0_34 *)a1->f0x107e8_64;
        v18 = VCALL(v17, 4)(v17, v16);
        v19 = (struct s_142e4c1e0_34 *)a1->f0x10820_64;
        v3 = VCALL(v19, 4)(v19);
        v20 = (struct s_142e4c1e0_34 *)a1->f0x10820_64;
        if ((uint32_t)v18 == (uint32_t)v3) goto L_b35;
        if (v20 != NULL) {
            VCALL(v20, 0)(v20, 1);
            a1->f0x10820_64 = 0;
        }
    }
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a1e8950));
    v22 = v21->f0x20_64;
    if ((uint8_t)(*(uint8_t *)(a1->f0x10800_64 + 250) - 9) > 2) {
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v22 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v23 = (uint64_t)(uint32_t)v22 << 2;
            v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
            v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
            v26 = v22 == v25;
            if (v22 != v25) {
                v22 = v26 ? v22 : v25;
            } else {
                break;
            }
        }
        v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
        v28 = v21->f0x28_64 + v23;
        *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
        v29 = (void *)v21->f0x0_64;
        if (v29 == NULL) {
            __trap("bp");
        }
        v20 = ((struct class_1463cd390 *)(((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22));
        if (v21->f0x18_64 != 0) {
            sub_14004c030(v21, v20);
        }
        v3 = ((uint64_t)(((struct class_1463cd510 *)((struct class_1463cd510 *)v20))->ctor()));
    } else {
        for (;;) {
            if ((uint32_t)v22 == 0x1fffe) {
                __trap("bp");
            }
            v30 = (uint64_t)(uint32_t)v22 << 2;
            v31 = (*(uint32_u *)(v21->f0x28_64 + v30) & 0x1ffff) | (v22 & 0xffffffff00000000);
            v32 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v31);
            v33 = v22 == v32;
            if (v22 != v32) {
                v22 = v33 ? v22 : v32;
            } else {
                break;
            }
        }
        v34 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
        v35 = v21->f0x28_64 + v30;
        *(uint32_u *)v35 = *(uint32_u *)v35 | v21->f0x30_32;
        v36 = (void *)v21->f0x0_64;
        if (v36 == NULL) {
            __trap("bp");
        }
        v20 = ((struct class_1463cd390 *)(((char *)(v36)) + v21->f0x8_32 * (uint32_t)v22));
        if (v21->f0x18_64 != 0) {
            sub_14004c030(v21, v20);
        }
        v3 = ((uint64_t)(((struct class_1463cd390 *)((struct class_1463cd390 *)v20))->ctor()));
    }
    a1->f0x10820_64 = (uint64_t)v20;
L_b35:
    if (v20 == NULL) {
        return v3;
    }
    VCALL(v20, 6)(v20, a1->f0x10800_64, a1->f0x10818_64 + 4, 0);
    v3 = a1->f0x10820_64;
    if (*(int32_u *)(v3 + 5616) < 1) {
        return v3;
    }
    a1->f0x107f0_64 = a1->f0x10818_64 + 4;
    a1->f0x107e8_64 = v3;
    return v3;
}

int32_t sub_142e4c4f0(float a1, struct s_142e4c4f0_1 *a2, struct s_142e4c4f0_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v7;
    int32_t v2, v3, v4, v5, v6, v9;
    struct s_142e4c4f0_32 *v8;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (7.5f > a1 || 7.5f > a2->f0x98_f32) {
        return v1;
    }
    v2 = (uint32_t)sub_144f4aa40(a3, ((char *)((void *)a2)) + 188);
    if (((v2 < 0) | ((uint8_t)sub_144eb5740(a3->f0x0_16, a3->f0x8_16) ^ 1)) != 0) {
        return 0;
    }
    v3 = (uint32_t)sub_144eb6c10(a3) - 1;
    v4 = v2 + 4;
    v5 = v4 >= v3 ? v3 : v4;
    v6 = v2 + 1;
    if (v3 <= v6) {
        return 0;
    }
    v7 = v6;
    do {
        v8 = (struct s_142e4c4f0_32 *)sub_144eb7050(a3, v7);
        if (v8 != NULL && (v8->f0xc_32 & 0x80000010) == 16) {
            return v1;
        }
        v9 = v7 + 1;
        v7 = v9;
    } while ((int32_t)v7 < v5);
    return 0;
}

int8_t sub_142e4c590(uint64_t a1, uint64_t a2, void *a3)
{
    return ~(*(uint8_t *)(((char *)(a3)) + 152) | *(uint8_t *)(((char *)(a3)) + 148)) & 1;
}

void sub_142e4c5b0(struct s_142e4c5b0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v12;
    struct s_142e4c5b0_32 *v2;
    uint64_t v6, v10, v11;
    uint32_t v7;
    void *v9;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142e4c5b0_32 *)a1->f0x107e8_64;
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)v2->f0x15f0_32 < 1) {
        return;
    }
    v3 = a1->f0x18_32;
    v4 = a1->f0x10_32;
    v5 = v3 + (uint64_t)v1 - 1;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)a1)) + (uint64_t)(v5 - (v5 >= v4 ? v4 : 0)) * 3376 + 258) != 1), 1)) {
        return;
    }
    v6 = v1 - 1;
    v7 = v1 - 2;
    if (v7 < 0) {
        sub_145eccbc0(((struct s_141322e40_0 *)(((char *)((void *)a1)) + 16)), v6); return;
    }
    v8 = v7 + v3;
    v9 = ((char *)((void *)a1)) + 32;
    if (*(uint8_t *)(((char *)(v9)) + (uint64_t)(v8 - (v8 < v4 ? 0 : v4)) * 3376 + 226) != 1) {
        sub_145eccbc0(((struct s_141322e40_0 *)(((char *)((void *)a1)) + 16)), v6); return;
    }
    v10 = v3 - 3;
    v11 = v1;
    while ((int32_t)(v11 - 2) >= 1) {
        v12 = v10 + v11;
        if (*(uint8_t *)(((char *)(v9)) + (uint64_t)(v12 - (v12 < v4 ? 0 : v4)) * 3376 + 226) == 0) {
            v6 = (uint32_t)v11 - 2;
            sub_145eccbc0(((struct s_141322e40_0 *)(((char *)((void *)a1)) + 16)), v6); return;
        }
        v11 = (uint32_t)v11 - 1;
    }
    v6 = 0;
    sub_145eccbc0(((struct s_141322e40_0 *)(((char *)((void *)a1)) + 16)), v6); return;
}

void sub_142e4c680(struct s_142e4c680_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v6, v20, v26;
    struct s_141984f30_0 *v4;
    uint64_t v5, v9, v10, v13, v14, v16, v19, v21, v22, v23, v24, v25;
    struct s_141984f30_0 *v7;
    void *v8, *v11, *v12, *v15, *v17, *v18;
    uint64_t local_50;
    uint32_t local_44;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x0_32 = a2;
        return;
    }
    v2 = a1->f0x8_32;
    v3 = a1->f0x0_32;
    v4 = ((struct s_141984f30_0 *)(((char *)((void *)a1)) + 16));
    v5 = (uint64_t)v2 * 3376;
    v6 = v1 + v2;
    v7 = ((struct s_141984f30_0 *)(((char *)((void *)v4)) + v5));
    local_50 = v5;
    if (v6 <= v3) {
        v8 = ((char *)((void *)v7)) + 3376;
        v9 = (uint64_t)v6 * 3376;
        if ((uint64_t)v8 != (uint64_t)v4 + v9) {
            v10 = v9 - v5 - 3376;
            v11 = NULL;
            do {
                v12 = ((char *)(v11)) + 3376;
                memcpy(v12, ((char *)(v8)) + (uint64_t)v11, 3376);
                v11 = v12;
            } while (v10 != (uint64_t)v11);
        }
        v13 = v9 - v5;
        do {
            sub_141984f30(v7);
            v7 = ((struct s_141984f30_0 *)(((char *)((void *)v7)) + 3376));
            v13 = v13 - 3376;
        } while (v13 != 0);
    } else {
        if (v2 != v3) {
            v14 = (uint64_t)v3 * 3376;
            v15 = ((char *)((void *)v7)) + 3376;
            local_44 = a2;
            if ((uint64_t)v15 != (uint64_t)v4 + v14) {
                v16 = v14 - v5 - 3376;
                v17 = NULL;
                do {
                    v18 = ((char *)(v17)) + 3376;
                    memcpy(v18, ((char *)(v15)) + (uint64_t)v17, 3376);
                    v17 = v18;
                } while (v16 != (uint64_t)v17);
            }
            v19 = v14 - v5;
            do {
                sub_141984f30(v7);
                v7 = ((struct s_141984f30_0 *)(((char *)((void *)v7)) + 3376));
                v19 = v19 - 3376;
            } while (v19 != 0);
        }
        v20 = a1->f0xc_32;
        if (v20 != 0) {
            v21 = (uint64_t)v20 * 3376;
            v22 = a1->f0x0_32 - a1->f0x8_32;
            v23 = v22 * 3376;
            v24 = v22 * 0xfffffffffffff2d0;
            v25 = 0;
            do {
                if (v24 != v25) {
                    memcpy(((void *)(v23 + v25)), ((char *)((void *)v4)) + v25, 3376);
                }
                v25 = v25 + 3376;
            } while (v21 != v25);
            do {
                sub_141984f30(v4);
                v4 = ((struct s_141984f30_0 *)(((char *)((void *)v4)) + 3376));
                v21 = v21 - 3376;
            } while (v21 != 0);
        }
    }
    a1->f0x8_32 = 0;
    v26 = a1->f0x4_32;
    a1->f0xc_32 = v26 - (v26 >= a2 ? a2 : 0);
    a1->f0x0_32 = a2;
    return;
}

uint64_t sub_142e4c840(struct s_142e4c840_0 *a1, struct s_142e4c840_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint64_t a8)
{
    void *v1, *v5, *v21, *v27, *v48, *v51, *v90, *v93, *v103, *v105, *v116, *v124, *v127, *v128;
    uint32_t v2, v12, v13, v24, v82, v83, v114, v125, v126;
    uint64_t v3, v6, v7, v11, v19, v20, v25, v29, v30, v33, v36, v39, v44, v81, v86, v87, v96, v98, v115,
        v118, v130;
    uint32_t v4, v8, v9, v10, v14, v15, v16, v17, v18, v34, v43, v45, v46, v84, v88, v92, v95, v97, v104,
        v107, v108, v109, v117, v121, v122, v123, v129;
    uint128_t v22, v23, v26, v28, v50, v52, v53, v54, v55, v56, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v75, v102, v112, v113;
    float v31, v35, v38, v40, v41, v42, v57, v73, v74, v76, v77, v78, v79, v91, v94, v99, v101, v106;
    struct s_142e4c840_34 *v32;
    struct s_142e4c840_35 *v37;
    uint8_t v47, v49, v89, v111, v119;
    struct s_142e4c840_36 *v58;
    struct s_142e4c840_37 *v72;
    struct s_1453e93f0_0 *v80;
    struct s_142e4c840_39 *v85;
    struct s_142e4c840_40 *v100;
    struct s_142e4c840_33 *v110;
    struct s_142e4c840_43 *v120;
    uint32_t local_2a4;
    uint64_t local_2a0;
    uint8_t local_298[8];
    uint32_t local_28c;
    uint8_t local_288[4];
    uint32_t local_284;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint8_t local_244[44];
    uint8_t local_218[96];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_270 = a3;
    local_280 = 0;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return local_280;
    }
    v1 = ((char *)((void *)a1)) + 48;
    v2 = a1->f0x10_32;
    *(uint64_u *)&local_244[20] = a4;
    v3 = a6;
    v4 = a5;
    v5 = ((char *)((void *)a2)) + 16;
    *(uint64_u *)&local_244[4] = 0;
    *(ptr_u *)&local_218[72] = a2;
    v6 = a1->f0x8_64;
    local_278 = (uint64_t)a1;
    *(ptr_u *)&local_218[48] = v1;
    *(ptr_u *)&local_244[12] = v5;
    v7 = ((int64_t)v2 << 5) + ((uint64_t)a1 + (int64_t)(int32_t)v6 * 6144 + 48);
    *(uint64_u *)v7 = v6;
    *(uint32_u *)(v7 + 8) = v2;
    v8 = a1->f0x20_32;
    *(uint64_u *)&local_218[40] = v7;
    *(uint32_u *)(v7 + 24) = v8;
    *(uint64_u *)(v7 + 16) = 0;
    *(uint8_t *)(v7 + 28) = 1;
    v9 = a1->f0x8_32;
    *(uint64_u *)&local_244[28] = v3 != 0 ? v3 + 388 : (uint64_t)&g_14a01e51c;
    v10 = a2->f0x4_32;
    *(ptr_u *)&local_218[24] = ((char *)((void *)a2)) + 316;
    local_260 = v9;
    local_25c = v10;
    local_284 = *(uint32_u *)&g_14abbef40 - v4;
    *(ptr_u *)&local_218[32] = ((char *)((void *)a1)) + 76;
    v11 = (uint32_t)v6 + 1;
    v12 = 0xffffffff;
    v13 = 0xffffffff;
    for (;;) {
        if ((uint32_t)v11 >= local_25c) break;
        v14 = a2->f0x0_32;
        v15 = a2->f0x8_32;
        local_28c = v12;
        if ((int32_t)v6 < 2) {
            local_268 = 0;
        } else {
            v16 = v6 + v15 - 1;
            local_268 = (uint64_t)(v16 - (v16 < v14 ? 0 : v14)) * 3376 + (uint64_t)v5;
        }
        v17 = v15 + v6;
        *(uint64_u *)local_298 = v11;
        *(uint32_u *)local_288 = 0;
        v18 = v15 + (uint32_t)v11;
        v19 = (uint64_t)(v17 - (v17 < v14 ? 0 : v14)) * 3376;
        v20 = (uint64_t)(v18 - (v18 < v14 ? 0 : v14)) * 3376;
        v21 = ((char *)(v5)) + v19;
        v22 = *(uint128_t *)(((char *)(v21)) + 32);
        v23 = *(uint128_t *)(((char *)(v21)) + 96);
        v24 = *(uint32_u *)(((char *)(v21)) + 196);
        v25 = *(uint32_u *)(((char *)(v21)) + 200);
        local_2a0 = (uint64_t)v5 + v20;
        local_148 = v23;
        v26 = *(uint128_t *)local_270;
        local_138 = v22;
        local_158 = v26;
        if ((uint8_t)sub_14137cfc0(&local_138, &local_148, &local_158) != 0) {
            v27 = (void *)local_2a0;
            v28 = *(uint128_t *)(((char *)(v27)) + 32);
            local_178 = *(uint128_t *)(((char *)(v27)) + 96);
            local_168 = v28;
            local_188 = v26;
            v29 = ((int8_t (*)(FD_ANYARGS))sub_14137cfc0)(&local_168, &local_178, &local_188, 0);
            *(uint32_u *)local_288 = (v29 & 0xffffffffffffff00) | ((uint8_t)v29 ^ 1);
        }
        if ((uint32_t)v6 == local_260) {
            v25 = *(uint32_u *)local_278;
            v24 = *(uint32_u *)(*(uint64_u *)&local_218[40] + 8);
        }
        v30 = *(int32_u *)local_298;
        *(uint64_u *)&local_218[80] = v25;
        if (__builtin_expect(!!(v24 <= (int32_t)v25), 1)) {
            v31 = (float)(int32_t)v6;
            *(uint64_u *)&local_218[64] = v6;
            v32 = (struct s_142e4c840_34 *)(v19 + *(uint64_u *)&local_244[12]);
            v33 = v20 + *(uint64_u *)&local_218[24];
            v34 = (uint32_t)v25 + 1;
            *(uint64_u *)&local_218[56] = v30;
            local_2a4 = 0;
            v35 = f32_fma(v31, 0.1f, -0.3f);
            local_258 = v34;
            v36 = (int64_t)(int32_t)v6 * 6144 + (uint64_t)v1;
            v37 = (struct s_142e4c840_35 *)local_278;
            *(ptr_u *)&local_244[36] = v32;
            *(uint64_u *)&local_218[88] = v36;
            v38 = v37->f0x4_f32;
            v39 = (v30 << 11) + (v30 << 12) + *(uint64_u *)&local_218[32];
            v40 = f32_fma(v31, 0.125f, -1.5f);
            v41 = as_f32((uint32_t)v_select32x4(insert128(0x3dcccccd, (uint32_t)-(int32_t)(v35 < 0.0f), 0, 32), 0x3f333333, insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v35), -0.39999998f, 0.7f)), 0, 32)));
            v42 = f32_min_x86(1.0f, v40);
            v43 = -(int32_t)(v40 < 0.0f);
            v44 = v24;
            v45 = 0;
            v46 = v34;
            v47 = 0;
            do {
                v48 = (void *)(v36 + (v44 << 5));
                if (*(uint8_t *)(((char *)(v48)) + 28) != 1) goto continue_b63;
                v49 = *(uint8_t *)local_288;
                local_254 = v45;
                if (v49 == 0) {
                    sub_140804d40(v32, local_218, (uint32_t)v44);
                    v50 = *(uint128_t *)(((char *)((void *)v32)) + 96);
                    v51 = *(ptr_u *)&local_244[20];
                    v52 = v50;
                } else {
                    *(uint128_t *)local_218 = *(uint128_t *)local_270;
                    v51 = *(ptr_u *)&local_244[20];
                    v50 = *(uint128_t *)(((char *)((void *)v32)) + 96);
                    v53 = *(uint64_u *)v51;
                    v54 = v_fmul32x4(v53, v50);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))) > 0.0f)) {
                        v52 = *(uint128_t *)&v32->f0x50_64;
                        v55 = v_fmul32x4((uint128_t)v32->f0x50_64, v53);
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) > 0.0f)) {
                            v52 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                    } else {
                        v52 = *(uint128_t *)v51;
                    }
                }
                if (local_284 > 99) {
                    if (__builtin_expect(!!(local_268 == 0), 0)) {
                        v56 = *(uint128_t *)v51;
                        v57 = 0.0f;
                    } else {
                        v58 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v48)) + 16)));
                        if (v58 == NULL) {
                            v56 = *(uint128_t *)v51;
                            v57 = 0.0f;
                        } else {
                            sub_140804d40(((struct s_140804d40_0 *)(local_268)), &local_f8, v58->f0x8_32);
                            v59 = v_fsub32x4(*(uint128_t *)local_218, local_f8);
                            v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                            v63 = rsqrtps(v62);
                            v56 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v62), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v59), v50);
                            v64 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v56, v56, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 1, 2, 4, 7), 0x3f800000));
                            v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                            v68 = rsqrtps(v67);
                            v69 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v_fmul32x4(v50, v64)), 0, 0, 1, 2, 7);
                            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                            if (__builtin_expect(!!(!(as_f32((uint32_t)v71) > -1.0f)), 0)) {
                                v57 = -1.5707964f;
                            } else if (!(1.0f > as_f32((uint32_t)v71))) {
                                v57 = 1.5707964f;
                            } else {
                                v57 = as_f32((uint32_t)as_u128(asinf(v71)));
                            }
                        }
                    }
                } else {
                    v56 = v50;
                    v57 = 0.0f;
                }
                v72 = ((struct s_140257190_3 *)(*(ptr_u *)&local_244[28]));
                v73 = v72->f0x18_f32;
                v74 = f32_fma(-as_f32(~v43 & as_u32(v42)), f32_fma(-0.017453292f, v72->f0x14_f32, v38), v38);
                if (!(v73 > 0.0f) || v32->f0xe0_8 != 1) {
                    v75 = (uint128_t)as_u32(v74);
                } else {
                    v75 = (uint128_t)as_u32(f32_max_x86(v74, 0.017453292f * v73));
                }
                v76 = *(float_u *)(*(uint64_u *)&local_244[28] + 28);
                v77 = 0.017453292f * v76;
                if (local_284 > 2999) {
                    v78 = as_f32((uint32_t)v75);
                } else {
                    v78 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v76), insert128(v75, as_u32(f32_max_x86(as_f32((uint32_t)v75), v77)), 0, 32), v75));
                }
                v79 = v41 * v57;
                v80 = (struct s_1453e93f0_0 *)local_2a0;
                local_118 = v52;
                local_108 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0), v_fsub32x4(v56, v50), v50);
                local_128 = *(uint128_t *)local_218;
                v81 = sub_1453e93f0(v80, (uint32_t)v44, &local_128, &local_118, ((uint64_t)(&local_108)), f32_min_x86(0.0f, v79 - v78), f32_max_x86(0.0f, v78 + v79), ((uint64_t)(local_244)), ((uint64_t)(&local_248)), ((uint64_t)(&local_24c)));
                v82 = *(uint32_u *)local_244;
                v83 = local_248;
                if (v82 > v83) {
                } else {
                    v84 = v83 + 1;
                    v85 = (struct s_142e4c840_39 *)a6;
                    if (a7 == 0) {
                        v86 = v81;
                        v87 = (int64_t)v82 << 4;
                        v88 = v82;
                        do {
                            if (v85 == NULL) {
                                if ((uint8_t)v81 == 0) goto L_b57;
                            } else {
                                v89 = v85->f0x255_8 | (uint8_t)v81;
                                v86 = (v86 & 0xffffffffffffff00) | v89;
                                if (v89 == 0) goto L_b57;
                            }
                            v86 = sub_144da4370(((uint64_t)v85 & 0xffffffffffffff00) | *(uint8_t *)(v33 + v87));
                            v85 = (struct s_142e4c840_39 *)a6;
                            if ((uint8_t)v86 != 0) goto continue_b61;
                        L_b57:
                            v90 = (void *)(v39 + (v87 << 1));
                            v91 = *(float_u *)(v33 + v87 - 4) + *(float_u *)(((char *)(v48)) + 24);
                            if (*(uint8_t *)v90 == 0) {
                                *(uint32_u *)(((char *)(v90)) - 28) = *(uint64_u *)local_298;
                                v92 = *(uint32_u *)(local_2a0 + 212);
                                *(uint32_u *)(((char *)(v90)) - 24) = v92;
                                v86 = ((uint64_t)v92 & 0xffffffffffffff00) | 1;
                                *(uint32_u *)(((char *)(v90)) - 20) = v88;
                                *(ptr_u *)(((char *)(v90)) - 12) = v48;
                                *(float_u *)(((char *)(v90)) - 4) = v91;
                                *(uint8_t *)v90 = 1;
                                local_2a4 = v86;
                            } else {
                                v93 = ((char *)(v90)) - 4;
                                v94 = *(float_u *)v93;
                                v86 = (v86 & 0xffffffffffffff00) | 1;
                                local_2a4 = v86;
                                if (v91 > v94) {
                                    *(ptr_u *)(((char *)(v90)) - 12) = v48;
                                    *(float_u *)v93 = v91;
                                }
                            }
                        continue_b61:
                            v95 = v88 + 1;
                            v87 = v87 + 16;
                            v88 = v95;
                        } while (v84 != v88);
                    } else {
                        v96 = (int64_t)v82 << 4;
                        local_250 = local_24c;
                        v97 = v82;
                        do {
                            if (v85 == NULL) {
                                if ((uint8_t)v81 == 0) goto L_b43;
                            } else if ((v85->f0x255_8 | (uint8_t)v81) == 0) goto L_b43;
                            v98 = sub_144da4370(((uint64_t)v85 & 0xffffffffffffff00) | *(uint8_t *)(v33 + v96));
                            v85 = (struct s_142e4c840_39 *)a6;
                            if ((uint8_t)v98 != 0) goto continue_b49;
                        L_b43:
                            v99 = *(float_u *)(v33 + v96 - 4);
                            v100 = ((struct s_140144f40_34 *)(*(ptr_u *)&local_244[36]));
                            v101 = v99 + *(float_u *)(((char *)(v48)) + 24);
                            if (__builtin_expect(!!(v100->f0xe0_8 == 0), 1)) {
                                v102 = ((float (*)(FD_ANYARGS))sub_1402a5a60)(v99, v97, local_250,   &v100);
                                v101 = as_f32((uint32_t)v102) + v101;
                                v85 = (struct s_142e4c840_39 *)a6;
                            }
                            v103 = (void *)(v39 + (v96 << 1));
                            if (__builtin_expect(!!(*(uint8_t *)v103 == 0), 1)) {
                                *(uint32_u *)(((char *)(v103)) - 28) = *(uint64_u *)local_298;
                                v104 = *(uint32_u *)(local_2a0 + 212);
                                *(uint32_u *)(((char *)(v103)) - 24) = v104;
                                *(uint32_u *)(((char *)(v103)) - 20) = v97;
                                *(ptr_u *)(((char *)(v103)) - 12) = v48;
                                *(float_u *)(((char *)(v103)) - 4) = v101;
                                *(uint8_t *)v103 = 1;
                                local_2a4 = ((uint64_t)v104 & 0xffffffffffffff00) | 1;
                            } else {
                                v105 = ((char *)(v103)) - 4;
                                v106 = *(float_u *)v105;
                                local_2a4 = ((uint64_t)v100 & 0xffffffffffffff00) | 1;
                                if (v101 > v106) {
                                    *(ptr_u *)(((char *)(v103)) - 12) = v48;
                                    *(float_u *)v105 = v101;
                                }
                            }
                        continue_b49:
                            v107 = v97 + 1;
                            v96 = v96 + 16;
                            v97 = v107;
                        } while (v84 != v97);
                    }
                }
                v108 = local_254;
                v46 = local_258;
                v36 = *(uint64_u *)&local_218[88];
                v45 = ((uint64_t)v108 & 0xffffffffffffff00) | ((uint8_t)v108 | (uint8_t)v81);
                v32 = ((struct s_140804d40_0 *)(*(ptr_u *)&local_244[36]));
                v13 = v44;
                v47 = 1;
            continue_b63:
                v44 = v44 + 1;
            } while (v46 != (uint32_t)v44);
            v6 = *(uint64_u *)&local_218[64];
            v1 = *(ptr_u *)&local_218[48];
            v109 = *(uint64_u *)local_298;
            v12 = local_28c;
            v110 = (struct s_142e4c840_33 *)local_2a0;
            v30 = *(uint64_u *)&local_218[56];
            v111 = local_2a4;
            if (((uint8_t)v45 & 1) != 0) goto L_b68;
        } else {
            v12 = local_28c;
            v109 = *(uint64_u *)local_298;
            v110 = (struct s_142e4c840_33 *)local_2a0;
            v111 = 0;
            v47 = 0;
        }
        if (v12 < 0 || (((int32_t)(v109 - v12) < 2) & *(uint8_t *)&local_244[4]) == 1) {
            v112 = *(uint128_t *)(((char *)((void *)v110)) + 32);
            v113 = *(uint128_t *)local_270;
            local_1a8 = *(uint128_t *)(((char *)((void *)v110)) + 96);
            local_198 = v112;
            local_1b8 = v113;
            *(uint64_u *)&local_244[4] = sub_14137cfc0(&local_198, &local_1a8, &local_1b8);
            v12 = v109;
        }
    L_b68:
        if ((v111 & 1) != 0) goto continue_b71;
        v114 = (int32_t)(v110->f0xc8_32 + v110->f0xc4_32) / 2;
        v115 = ((int64_t)v114 << 5) + (v30 * 6144 + (uint64_t)v1);
        v116 = (void *)(v115 + 28);
        if (*(uint8_t *)v116 == 0) {
            v117 = *(uint64_u *)&local_218[80];
            *(uint32_u *)v115 = v109;
            *(uint32_u *)(v115 + 4) = v110->f0xd4_32;
            *(uint32_u *)(v115 + 8) = v114;
            v118 = (int64_t)(int32_t)v6 * 6144 + (uint64_t)v1 + ((int64_t)(int32_t)(v13 > -1 ? (uint32_t)v13 : v117) << 5);
            *(uint64_u *)(v115 + 16) = v118;
            *(uint32_u *)(v115 + 24) = *(uint32_u *)(v118 + 24);
            *(uint8_t *)v116 = 1;
        }
    continue_b71:
        v119 = v47 & 1;
        if (__builtin_expect(!!(v119 == 0), 0)) {
            local_280 = 0;
            return local_280;
        }
        v11 = v109 + v119;
        a2 = ((struct s_140005a50_0 *)(*(ptr_u *)&local_218[72]));
        v6 = (uint32_t)v6 + v119;
        v5 = *(ptr_u *)&local_244[12];
    }
    v120 = (struct s_142e4c840_43 *)local_278;
    v120->f0x28_64 = 0;
    v121 = a2->f0x8_32;
    v122 = a2->f0x0_32;
    local_280 = 0;
    v123 = v121 + (uint32_t)v6;
    v124 = ((char *)(v5)) + (uint64_t)(v123 - (v123 < v122 ? 0 : v122)) * 3376;
    v125 = *(uint32_u *)(((char *)(v124)) + 196);
    v126 = *(uint32_u *)(((char *)(v124)) + 200);
    if (v125 > v126) {
        *(uint32_u *)a8 = v12 > -1 ? v12 - v120->f0x8_32 : 0xffffffff;
        return local_280;
    }
    v127 = ((char *)((void *)v120)) + ((int64_t)v125 << 5) + (int64_t)(int32_t)v6 * 6144 + 48;
    v128 = NULL;
    v129 = v126 - v125 + 1;
    for (;;) {
        if (*(uint8_t *)(((char *)(v127)) + 28) != 1) goto continue_b79;
        if (v128 != NULL) {
            if (!(*(float_u *)(((char *)(v127)) + 24) > *(float_u *)(((char *)(v128)) + 24))) goto continue_b79;
        }
        v120->f0x28_64 = (uint64_t)v127;
        v128 = v127;
    continue_b79:
        v130 = v129 - 1;
        if (v129 != 1) {
            v127 = ((char *)(v127)) + 32;
            v129 = v130;
        } else {
            break;
        }
    }
    local_280 = (v130 & 0xffffffffffffff00) | (uint8_t)(v128 != NULL);
    *(uint32_u *)a8 = v12 > -1 ? v12 - v120->f0x8_32 : 0xffffffff;
    return local_280;
}

struct class_146385ec8 *class_146385ec8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146385ec8_vtbl *)((void *)&g_146385ec8));
    this->f0x20_64 = 20;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void sub_142e4d410(struct s_142e4d410_0 *a1)
{
    a1->f0x2a8e0_32 = 11;
    return;
}

int32_t sub_142e4d420(struct s_142e4d420_0 *a1, int32_t a2)
{
    uint32_t v1, v2;

    if ((int32_t)a1->f0x24_32 <= a2) {
        return 0;
    }
    v1 = a2 + a1->f0x28_32;
    v2 = a1->f0x20_32;
    return sub_142e4bb60(((struct s_140983c40_0 *)(((char *)((void *)a1)) + (uint64_t)(v1 - (v1 >= v2 ? v2 : 0)) * 3376 + 48)));
}

void sub_142e4d450(struct s_142e4d450_0 *a1, struct s_142e4d450_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_142e4d450_32 *v1, *v5, *v7;
    struct s_142e4d450_33 *v2;
    float v3, v28;
    uint8_t v4, v16, v29;
    int32_t v6, v18, v31, v32, v33, v35;
    void *v8, *v9, *v37;
    uint32_t v10, v15, v19, v24, v36;
    uint64_t v11, v20, v30;
    struct s_144eb5520_1 *v12;
    struct s_142e4d450_34 *v13;
    uint16_t v14, v23;
    bool v17, v25, v26;
    struct s_144eb5520_2 *v21;
    struct s_142e4d450_35 *v22;
    struct s_142e4d450_36 *v27;
    uint128_t v34, v38;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[68];
    uint8_t local_78[32];

    v1 = (struct s_142e4d450_32 *)a1->f0x2a288_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x15f0_32 < 1) {
        return;
    }
    v2 = (struct s_142e4d450_33 *)a1->f0x2a2c0_64;
    if (0.0f >= v2->f0x80_f32) {
        return;
    }
    v3 = v2->f0x64_f32;
    if (v3 > 0.0f) {
        if (((a4 - 1 == a3) | !(v3 > a2->f0xa4_f32)) != 1) {
            return;
        }
    }
    *(uint16_u *)&local_c8[48] = 0;
    *(uint64_u *)&local_c8[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_c8[60] = 0;
    *(uint8_t *)&local_c8[32] = 0;
    *(uint64_u *)&local_c8[36] = 0x2300000000;
    *(uint32_u *)&local_c8[44] = 0;
    *(uint16_u *)&local_c8[33] = 0;
    *(uint128_t *)&local_c8[16] = 0;
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    if ((uint8_t)sub_140ce54c0(v1, ((struct s_140005030_32 *)(&local_e8)), ((struct s_140005030_32 *)(&local_d8)), ((struct s_140ce54c0_3 *)(local_c8))) != 0) {
        v4 = 0;
    } else {
        v5 = (struct s_142e4d450_32 *)a1->f0x2a288_64;
        local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v4 = (uint32_t)sub_1451b0bc0(v5, &local_f8, local_78, 1, 0xffffffff, 0xffffffff, 1) == -1;
    }
    v6 = *(uint32_u *)&local_c8[52];
    if (((v6 < 0) | v4) != 0) {
        return;
    }
    v7 = (struct s_142e4d450_32 *)a1->f0x2a288_64;
    if (v6 >= (int32_t)(v7->f0x15f0_32 - 1)) {
        return;
    }
    v8 = *(ptr_u *)&g_14a9e88c0;
    v9 = ((char *)((void *)v7)) + 16;
    v10 = *(uint32_u *)(((char *)((void *)v7)) + (uint64_t)(uint32_t)v6 * 160 + 104);
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 == 0xffff) {
        v12 = NULL;
    } else if ((uint32_t)v11 > 4799) {
        v12 = NULL;
    } else {
        v13 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v8)) + (v11 << 3) + 3120)));
        if (v13 == NULL) {
            v12 = NULL;
        } else {
            v14 = v13->f0x8_16;
            v15 = v10 >> 16;
            v16 = v14 != 0;
            v17 = v13->f0x48_16 != 0;
            if (v15 >= v14 || (v16 | v17) == 0) {
                v12 = NULL;
            } else {
                v12 = (struct s_144eb5520_1 *)((uint64_t)v15 * 52 + v13->f0x0_64);
            }
        }
    }
    v18 = v6 + 1;
    v19 = *(uint32_u *)(((char *)(v9)) + (uint64_t)(uint32_t)v18 * 160 + 88);
    v20 = (uint64_t)v19 & 0xffff;
    if (v20 == 0xffff) {
        v21 = NULL;
    } else if ((uint32_t)v20 > 4799) {
        v21 = NULL;
    } else {
        v22 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v8)) + (v20 << 3) + 3120)));
        if (v22 == NULL) {
            v21 = NULL;
        } else {
            v23 = v22->f0x8_16;
            v24 = v19 >> 16;
            v25 = v23 != 0;
            v26 = v22->f0x48_16 != 0;
            if (v24 >= v23 || (v25 | v26) == 0) {
                v21 = NULL;
            } else {
                v21 = (struct s_144eb5520_2 *)((uint64_t)v24 * 52 + v22->f0x0_64);
            }
        }
    }
    v27 = (struct s_142e4d450_36 *)sub_144eb5520(v8, v12, v21);
    if (v27 != NULL) {
        v28 = v27->f0x8_f32;
        v29 = v27->f0x1b_8;
        v30 = sub_1402f4710(v7, insert128(__clobbered_xmm2, as_u32((float)v18), 0, 32));
        v31 = a2->f0xd8_32;
        v32 = ~a2->f0xdc_32 + v29;
        v33 = ~(v32 >> 31) & v32;
        if (v31 <= v33) {
            v34 = *(uint128_t *)local_78;
            v35 = v31 - (int8_t)v30;
            v36 = v33 - v31 + 1;
            do {
                v37 = (void *)(a1->f0x2a2c0_64 + 124);
                v38 = (uint128_t)as_u32(v28 * (float)v35);
                local_108 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v34);
                sub_141376eb0(&local_108, a2, a3, ((struct s_1407be330_33 *)(v37)));
                v35 = v35 + 1;
                v36 = v36 - 1;
            } while (v36 != 0);
        }
    }
    return;
}

void sub_142e4d760(struct s_142e4d760_0 *a1, struct s_142e4d760_1 *a2, int32_t a3)
{
    uint32_t v1, v3, v4, v9;
    struct s_142e4d760_32 *v2;
    struct s_142e4d760_33 *v5;
    float v6, v7, v12;
    uint64_t v8;
    int32_t v10, v11, v13, v14;
    uint128_t v15;
    uint128_t local_38;

    v1 = a1->f0x2a298_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_147c748f0));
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
    v5 = (struct s_142e4d760_33 *)a1->f0x2a2c0_64;
    if (v5 == NULL) {
        return;
    }
    if ((a1->f0x2a4ac_32 & 0xfffffffe) != 2) {
        v6 = 0.0f;
    } else {
        v6 = v5->f0x1ec_f32;
    }
    v7 = v6 + v5->f0xb0_f32;
    if (v7 > 0.0f) {
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v8 = sub_141376f60(a2, &local_38);
        v9 = v5->f0xb8_32;
        v10 = a2->f0xc4_32;
        v11 = a2->f0xc8_32;
        v12 = f32_fma(-(float)a3, v5->f0xb4_f32, 1.0f);
        v13 = (uint32_t)v8 - v9;
        v14 = v9 + (uint32_t)v8;
        v15 = ~insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
        sub_140888690(a2, (uint32_t)(v13 <= v10 ? v10 : v13), (uint32_t)(v14 >= v11 ? v11 : v14), insert128(v15, as_u32(as_f32((uint32_t)v15) * v7), 0, 32), as_f32((uint32_t)v15) * v5->f0xac_f32, 0, 0, 0xff7fffff);
    }
    return;
}

int32_t sub_142e4d8a0(struct s_142e4d8a0_0 *a1, void *a2, void *a3)
{
    uint64_t rdi;
    int32_t v1, v21;
    uint64_t v2, v7, v9;
    uint128_t v3, v4, v5, v12, v13, v14, v15, v16, v17, v18, v19;
    uint32_t v6, v10;
    void *v8, *v11;
    float v20;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x24_32;
    if (v1 < 1) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v3 = *(uint128_t *)a3;
        v4 = *(uint128_t *)a2;
        v5 = a1->f0x2a2a8_32;
        v6 = a1->f0x20_32;
        v7 = a1->f0x28_32;
        v8 = ((char *)((void *)a1)) + 48;
        v9 = 0;
        v2 = 0;
        do {
            v10 = v7 + v9;
            v11 = ((char *)(v8)) + (uint64_t)(v10 - (v10 < v6 ? 0 : v6)) * 3376;
            v12 = *(uint128_t *)(((char *)(v11)) + 32);
            v13 = *(uint128_t *)(((char *)(v11)) + 48);
            local_c8 = 0;
            *(uint128_t *)local_118 = 0;
            local_d8 = v3;
            local_e8 = v4;
            v14 = v_fsub32x4(v13, v12);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v14), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
            local_f8 = v_fsub32x4(v13, v19);
            local_108 = v_fadd32x4(v19, v12);
            if ((uint8_t)sub_1452231b0(&local_c8, local_118, &local_108, &local_f8, ((uint64_t)(&local_e8)), ((uint64_t)(&local_d8))) != 0) goto continue_b5;
            v20 = *(float_u *)local_118;
            if (!(0.0f > v20) && !(v20 > 1.0f)) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        continue_b5:
            v21 = (uint32_t)v9 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v21 >= v1);
            v9 = (uint32_t)v21;
        } while (v21 != v1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_142e4da80(struct s_142e4da80_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5;

    if (a2 == a3) {
        return;
    }
    v1 = (int32_t)a1->f0x190_32;
    v2 = (v1 << 4) + (uint64_t)a1;
    if (v2 != (uint64_t)a3) {
        v3 = a3;
        v4 = a2;
        do {
            v5 = ((char *)(v3)) + 16;
            *(uint128_t *)v4 = *(uint128_t *)v3;
            v3 = v5;
            v4 = ((char *)(v4)) + 16;
        } while ((uint64_t)v3 != v2);
        v1 = a1->f0x190_32;
    }
    a1->f0x190_32 = (uint32_t)v1 - (uint32_t)(((uint64_t)a3 - (uint64_t)a2) >> 4);
    return;
}

int32_t sub_142e4dae0(struct s_142e4dae0_0 *a1, struct s_144eb41a0_0 *a2)
{
    uint64_t rbx;
    struct s_142e4dae0_32 *v1, *v2;
    uint8_t v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v24, v25, v26;
    uint32_t v5;
    float v18, v19, v21, v22, v23, v27, v28;
    struct s_142e4dae0_34 *v20;
    uint8_t local_e8[12];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_142e4dae0_32 *)a1->f0x2a2a0_64;
    VCALL(v1, 142)(v1, &local_d8, 0);
    v2 = (struct s_142e4dae0_32 *)a1->f0x2a2a0_64;
    v3 = v2->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v3, v2->f0x9c_32, local_e8) == 0) {
        v4 = 0;
    } else {
        v4 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_e8 << 4));
    }
    v5 = (rbx & 0xffffffffffffff00) | 1;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8), v_fmul32x4(v9, v4), local_d8);
    VCALL(v2, 138)(v2, &local_98, 1, v9);
    local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_c8, &local_a8);
    v11 = v_fsub32x4(local_a8, local_98);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = as_f32(rsqrtss((uint32_t)v17));
    v19 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v17), 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32)));
    if ((v_fcmp_uge32x4(v14, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && v19 > 2.5f) {
        return v5;
    }
    v20 = (struct s_142e4dae0_34 *)sub_144efd1d0(a2, 0);
    if (v20 != NULL && v20->f0x30_8 == 2) {
        return v5;
    }
    sub_140378370(a2, local_e8);
    v21 = as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2));
    v22 = *(float_u *)&local_e8[8];
    v5 = ((uint64_t)local_e8 & 0xffffffffffffff00) | 1;
    if (f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21) > a1->f0x2a2b0_f32 + 1.0f + v22) {
        return v5;
    }
    v23 = *(float_u *)&local_e8[4] * *(float_u *)local_e8 * v22;
    if (!(0.25f > v23) && !(v23 > 1.0f)) {
        if (!(15.0f > v19)) {
            sub_144fe3470(&local_b8, ((struct s_1400016d0_33 *)(a1->f0x2a2a0_64)), 1);
            v24 = local_b8;
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            v28 = as_f32(rsqrtss(as_u32(v27)));
            v5 = ((uint64_t)local_e8 & 0xffffffffffffff00) | (uint8_t)!(2.0f > v19 / f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27)) * as_f32((uint32_t)v14), 0.01f));
        } else {
            v5 = 0;
        }
    }
    return v5;
}

void sub_142e4ddd0(struct s_142e4ddd0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142e4ddd0_32 *v2;
    struct s_142e14d90_1 *v6;
    void *v7, *v8;

    a1->f0x2a49c_64 = 0x7f7fffff0001ffff;
    *(uint128_u *)(((char *)((void *)a1)) + 0x2a4a4) = 0;
    a1->f0x2a4b4_64 = 0;
    v1 = a1->f0x2a298_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147c748f0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v7 = (void *)v2->f0x0_64;
            v6 = (struct s_142e14d90_1 *)a1->f0x2a2c0_64;
            if (((v7 == NULL) | (v6 == NULL)) == 0) {
                v8 = ((char *)(v7)) + v3 * v2->f0x8_32;
                sub_142e14d90(((struct s_142e14d90_0 *)(v8)), v6); return;
            }
        }
    }
    return;
}

int32_t sub_142e4de60(struct s_142e4de60_0 *a1, struct s_142e4de60_1 *a2)
{
    uint32_t v1, v6, v8, v9;
    struct s_142e4de60_32 *v2;
    uint8_t v3, v5;
    struct s_142e4de60_33 *v4;
    struct s_142e4de60_34 *v7;
    uint128_t v10, v11, v12, v14, v15, v16, v18, v19, v20;
    struct s_142e4de60_35 *v13, *v17, *v21;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142e4de60_32 *)sub_144e24670(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x12_8 & 1;
    }
    v4 = (struct s_142e4de60_33 *)sub_144eb3750(v1);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (uint8_t)sub_144e238f0(v4->f0x9c_32);
    }
    if (__builtin_expect(!!((v3 | v5) != 1), 1)) {
        return 0;
    }
    v6 = a1->f0x2a298_32;
    if (v6 == 0x1ffff) {
        return 0;
    }
    v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_147c748f0));
    v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
    if ((v6 ^ v8) > 0x1ffff || (v9 = v7->f0x30_32, (v8 & v9) != v9)) {
        return 0;
    }
    if (v7->f0x0_64 == 0) {
        return 0;
    }
    sub_144fe3470(&local_d8, a2, 1);
    v10 = local_d8;
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if ((v5 & (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) == 0) {
        sub_144fe3470(&local_68, ((struct s_1400016d0_33 *)(a1->f0x2a2a0_64)), 1);
        v13 = (struct s_142e4de60_35 *)a1->f0x2a2a0_64;
        v14 = v_fsub32x4(local_68, local_d8);
        VCALL(v13, 142)(v13, &local_78, 0);
        v15 = v_shuffle32x4(v_fmul32x4(v14, local_78), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (!(10.0f >= as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            return 0;
        }
        local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_c8, &local_88);
        v17 = (struct s_142e4de60_35 *)a1->f0x2a2a0_64;
        VCALL(v17, 138)(v17, &local_98, 0);
        v18 = v_fsub32x4(local_88, local_98);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 1600.0f) {
            return 0;
        }
        v21 = (struct s_142e4de60_35 *)a1->f0x2a2a0_64;
        VCALL(v21, 142)(v21, local_a8, 0);
        VCALL(a2, 142)(a2, local_b8, 0);
        return 1;
    }
    return 0;
}

int32_t sub_142e4e090(struct s_142e4e090_0 *a1, struct s_142e4e090_1 *a2)
{
    uint64_t rbp;
    struct s_142e4e090_32 *v1, *v4, *v18;
    uint32_t v2;
    uint128_t v3, v7, v8, v10, v11, v12, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30;
    struct s_142e4e090_33 *v5;
    uint8_t v6;
    float v9, v13, v14, v15, v33;
    uint64_t v31;
    bool v32;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_d8, &local_108);
    v1 = (struct s_142e4e090_32 *)a1->f0x2a2a0_64;
    VCALL(v1, 138)(v1, &local_98, 0);
    v2 = (rbp & 0xffffffffffffff00) | 1;
    v3 = v_fsub32x4(local_108, local_98);
    sub_144fe3470(&local_108, ((struct s_1400016d0_33 *)(a1->f0x2a2a0_64)), 1);
    v4 = (struct s_142e4e090_32 *)a1->f0x2a2a0_64;
    VCALL(v4, 142)(v4, local_f8, 0);
    v5 = (struct s_142e4e090_33 *)sub_144eb3750(a2->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = (uint8_t)sub_144e238f0(v5->f0x9c_32);
    }
    sub_144fe3470(&local_e8, a2, 1);
    v7 = v_fmul32x4(v_fsub32x4(local_108, local_e8), (uint128_t)*(uint64_u *)local_f8);
    v8 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
    v9 = as_f32((uint32_t)v8) + 5.0f + as_f32((uint32_t)v7);
    v10 = insert128(v8, as_u32(v9), 0, 32);
    v11 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14);
    v16 = insert128(0xbf000000, as_u32(v15), 0, 32);
    v17 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(v15 * v13), 0, 32);
    if (as_f32((uint32_t)v17) > 25.0f) {
        if (__builtin_expect(!!(((uint8_t)(v_fcmp_uge32x4(0x3c23d70a, v10) | v_fcmp_olt32x4(0x40800000, insert128(v17, as_u32(as_f32((uint32_t)v17) / v9), 0, 32))) & 1) != 0), 0)) {
            return v2;
        }
    }
    v18 = (struct s_142e4e090_32 *)a1->f0x2a2a0_64;
    VCALL(v18, 142)(v18, &local_a8, 0, v16);
    v19 = local_108;
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19), local_a8);
    VCALL(a2, 142)(a2, &local_b8, 0, v23);
    v25 = local_e8;
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_fmul32x4(v24, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v28), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25), local_b8));
    v31 = ((uint64_t)(sub_140bc0170(a1->f0x2a49c_32)));
    v32 = (a1->f0x2a4ac_32 & 0xfffffffe) == 2;
    if (v31 == (uint64_t)a2) {
        v33 = *(float_u *)(g_1461687d0 + ((uint64_t)v32 << 2));
    } else {
        v33 = 0.5f;
    }
    if (v33 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) {
        return v2;
    }
    local_c8 = *(uint128_t *)local_f8;
    v2 = (uint32_t)sub_142e4fe80(a1, a2, &local_c8, v6, v9);
    return v2;
}

int32_t sub_142e4e3a0(struct s_142e4e3a0_0 *a1, struct s_142e4e3a0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v9, v13, v43;
    struct s_142e4e3a0_32 *v2;
    void *v6, *v7, *v17, *v24, *v25, *v39;
    uint64_t v8, v11, v33, v35;
    struct s_142e4e3a0_33 *v10;
    struct s_144eb41a0_0 *v12;
    uint8_t v14, v15;
    float v16, v18, v22, v28, v29, v30, v41, v48, v54;
    struct s_142e4f5d0_0 *v19;
    uint128_t v20, v21, v23, v26, v27, v37, v38, v40, v44, v45, v46, v47, v49, v50, v51, v52, v53, v55;
    struct s_142e4e3a0_34 *v31;
    struct s_144eb41a0_0 *v32;
    struct s_142e4e3a0_36 *v34;
    struct s_142e4e3a0_35 *v36;
    struct s_142e4e3a0_38 *v42;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_ec[4];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x2a298_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147c748f0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return 0;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)a1->f0x2a2c0_64;
    v7 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!(((v7 == NULL) | (v6 == NULL)) != 0), 0)) {
        return 0;
    }
    v8 = v3 * v2->f0x8_32;
    local_118 = (uint64_t)a1;
    v9 = a2->f0x9c_32;
    local_120 = (uint64_t)a2;
    if (sub_1450bb780(v9) == 0) {
        return 1;
    }
    v10 = (struct s_142e4e3a0_33 *)local_118;
    v11 = ((uint64_t)(sub_140bc0170(v10->f0x2a49c_32)));
    v12 = (struct s_144eb41a0_0 *)local_120;
    v13 = v10->f0x2a4ac_32;
    v14 = ((v13 & 0xfffffffe) == 2) & (v11 == (uint64_t)v12);
    if (((v13 != 1) | v14) != 0) {
        v15 = v14;
    } else {
        v16 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v10->f0x2a4b0_32) * 0.001f;
        if (v16 > *(float_u *)(((char *)(v6)) + 484)) {
            return 1;
        }
        v15 = v16 > *(float_u *)(((char *)(v6)) + 480);
    }
    v17 = ((char *)(v7)) + v8;
    sub_144fe3300(v12, local_e8, local_ec);
    v18 = f32_fma(v10->f0x2a2a8_f32, 2.0f, *(float_u *)local_e8);
    v19 = (struct s_142e4f5d0_0 *)v10->f0x2a2c0_64;
    v20 = sub_142e4fbc0(((struct s_1403454d0_1 *)(v19)));
    ((int8_t (*)(FD_ANYARGS))sub_142e4fbe0)(v19, v15,   &v21);
    v22 = v18 + (as_f32((uint32_t)v20) + as_f32((uint32_t)v21));
    sub_142e49a40(((struct s_14031c590_0 *)(*(uint64_u *)(((char *)(v17)) + 24))), *(uint32_u *)(((char *)(v17)) + 312), &local_f0, &local_f4);
    ((void (*)(FD_ANYARGS))sub_142e13520)(v17,   &v23);
    local_d8 = *(uint128_t *)(((char *)((void *)v12)) + 112);
    sub_144dc3790(&local_d8, local_108);
    v24 = (void *)v10->f0x2a2a0_64;
    VCALL(v24, 138)(v24, &local_a8, 0);
    v25 = (void *)v10->f0x2a2a0_64;
    v26 = v_fsub32x4(*(uint128_t *)local_108, local_a8);
    VCALL(v25, 143)(v25, &local_b8, 0);
    v27 = v_fmul32x4(v26, (uint128_t)local_b8);
    v28 = as_f32((uint32_t)v27) + as_f32((uint32_t)v23) + as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3));
    v29 = v28 + as_f32(local_f0);
    v30 = as_f32(local_f4) - v28;
    if (!(v29 >= v22) && !(v30 >= v22)) {
        return 0;
    }
    sub_142e49b30(((struct s_142e49b30_0 *)(v17)), local_108, &local_10c);
    if (v29 >= v22) {
        if (v28 + *(float_u *)local_108 >= v22) goto L_b16;
    }
    if (!(as_f32(local_10c) - v28 >= v22) || !(v30 >= v22)) {
        return 0;
    }
L_b16:
    v31 = (struct s_142e4e3a0_34 *)local_118;
    if ((uint8_t)sub_142e4f5d0(((struct s_141375cb0_32 *)(v31->f0x2a2c0_64))) != 0) {
        if (*(uint32_u *)&g_14abbef40 - v31->f0x2a4a8_32 < 1000) {
            return 0;
        }
        v32 = (struct s_144eb41a0_0 *)local_120;
        v33 = sub_142e4f7a0(v31, v32);
        if ((uint8_t)sub_142e4f5e0(((void *)(v31->f0x2a2a0_64)), v32, local_108) != 0 && *(uint8_t *)local_108 == (uint8_t)v33) {
            v34 = (struct s_142e4e3a0_36 *)local_118;
            if (v34->f0x2a4ac_32 == 1) {
                return 0;
            }
            v34->f0x2a4a8_32 = *(uint32_u *)&g_14abbef40;
            return 0;
        }
        v31 = (struct s_142e4e3a0_34 *)local_118;
    }
    sub_144fe3470(local_108, ((struct s_1400016d0_33 *)(v31->f0x2a2a0_64)), 1);
    v35 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_144fe3470(local_e8, ((struct s_1400016d0_33 *)(local_120)), 1);
    v36 = (struct s_142e4e3a0_35 *)v31->f0x2a2a0_64;
    v37 = v_fsub32x4(*(uint128_t *)local_108, *(uint128_u *)local_e8);
    VCALL(v36, 142)(v36, &local_c8, 0);
    v38 = v_shuffle32x4(v_fmul32x4(v37, local_c8), 0, 0, 1, 2, 7);
    v39 = ((char *)(v6)) + ((uint64_t)v15 << 2);
    v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
    if (*(float_u *)(((char *)(v39)) + 456) > v41) {
        return 0;
    }
    if (v41 >= *(float_u *)(((char *)(v39)) + 464)) {
        return 1;
    }
    v42 = (struct s_142e4e3a0_38 *)sub_144eb3750(*(uint32_u *)(local_120 + 156));
    if (v42 == NULL) {
        v43 = 0;
    } else {
        v43 = (uint32_t)sub_144e238f0(v42->f0x9c_32);
    }
    v44 = *(uint128_t *)local_108;
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = as_f32(rsqrtss((uint32_t)v47));
    v49 = sub_142e4fc20(((struct s_1400016d0_33 *)(*(uint64_u *)(local_118 + 0x2a2a0))), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v47)), 0, 32) & insert128(v47, as_u32(f32_fma(f32_fma(-0.5f, v48 * v48 * as_f32((uint32_t)v47), 0.5f), v48, v48) * as_f32((uint32_t)v47)), 0, 32), ((uint64_t)v43 & 0xffffffffffffff00) | ((uint8_t)v43 ^ 1), 0);
    v50 = *(uint128_t *)local_e8;
    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = as_f32(rsqrtss((uint32_t)v53));
    v55 = sub_142e4fc20(((struct s_1400016d0_33 *)(local_120)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v53)), 0, 32) & insert128(v53, as_u32(f32_fma(f32_fma(-0.5f, v54 * v54 * as_f32((uint32_t)v53), 0.5f), v54, v54) * as_f32((uint32_t)v53)), 0, 32), v35, (uint8_t)v43);
    return (uint32_t)(as_f32((uint32_t)v49) - as_f32((uint32_t)v55) >= *(float_u *)(((char *)(v39)) + 472));
}

void sub_142e4e8a0(struct s_142e4e8a0_0 *a1, struct s_142e4e8a0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v15;
    struct s_142e4e8a0_32 *v2;
    void *v6, *v12, *v30;
    uint64_t v7;
    struct s_142e4e8a0_33 *v9;
    int8_t v13;
    struct s_142e4e8a0_34 *v14;
    struct s_142e4e8a0_35 *v16, *v17, *v31, *v32, *v38, *v40;
    uint128_t v18, v19, v20, v21, v28, v33, v34, v35, v36, v37, v39, v41, v43, v45, v46, v47, v48, v50,
        v51, v52;
    float v22, v23, v24, v25, v27, v29, v42, v44, v49, v53, v54, v55, v56;
    bool v26;
    uint128_t local_118;
    uint8_t local_100[4];
    uint32_t local_fc;
    uint64_t local_f8;
    uint128_t local_e8;
    uint64_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;
    uint128_t local_88;

    v1 = a1->f0x2a298_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147c748f0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v3 * v2->f0x8_32;
    v8 = a1->f0x2a49c_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0) {
            if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                if (v10 * v9->f0x8_32 + v9->f0x0_64 == (uint64_t)a2 && *(uint32_u *)&g_14abbef40 - a1->f0x2a4a4_32 < 100) {
                    return;
                }
            }
        }
    }
    a1->f0x2a4a0_32 = 0x7f7fffff;
    v12 = ((char *)(v6)) + v7;
    a1->f0x2a4a4_32 = *(uint32_u *)&g_14abbef40;
    v13 = (uint8_t)sub_142e4f7a0(a1, a2);
    a1->f0x2a4ac_32 = (uint32_t)v13 ^ 3;
    v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v15 = (uint32_t)(((uint64_t)a2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
    a1->f0x2a49c_32 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_c8, &local_118);
    v16 = (struct s_142e4e8a0_35 *)a1->f0x2a2a0_64;
    VCALL(v16, 138)(v16, &local_88, 0);
    v17 = (struct s_142e4e8a0_35 *)a1->f0x2a2a0_64;
    v18 = v_fsub32x4(local_118, local_88);
    VCALL(v17, 143)(v17, &local_98, 0);
    v19 = v_fmul32x4((uint128_t)local_98, v18);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    ((void (*)(FD_ANYARGS))sub_142e13520)(v12,   &v21);
    v22 = as_f32((uint32_t)v20) + as_f32((uint32_t)v21);
    sub_144fe3300(a2, &local_fc, local_100);
    v23 = as_f32(local_fc);
    v24 = v23 + a1->f0x2a2a8_f32;
    v25 = v24 + as_f32((uint32_t)sub_142e4fbc0(((struct s_1403454d0_1 *)(a1->f0x2a2c0_64))));
    v26 = v13 != 0;
    if (!v26) {
        v25 = as_f32(as_u32(v25) ^ 0x80000000);
    }
    v27 = v22 + v25;
    v28 = insert128(v20, as_u32(v27), 0, 32);
    if ((uint8_t)(v26 ? (uint32_t)(as_f32((uint32_t)v21) > v27) : (uint32_t)(v27 > as_f32((uint32_t)v21))) != 0) {
        v28 = v21;
    }
    v29 = as_f32((uint32_t)v28) - as_f32((uint32_t)v21);
    *(uint8_t *)(((char *)(v12)) + 840) = 0;
    v30 = ((char *)(v12)) + 340;
    *(float_u *)v30 = f32_max_x86(as_f32((uint32_t)v28), *(float_u *)v30);
    *(uint32_u *)(((char *)(v12)) + 344) = 0;
    sub_142e134b0(((struct s_142e13270_0 *)(v12)), v28, f32_to_i64_trunc(f32_min_x86(1.0f, f32_max_x86(as_f32(as_u32(v29) ^ 0x80000000), v29) * 0.25f) * 1000.0f), 0);
    VCALL(a2, 138)(a2, &local_118, 1, 0);
    v31 = (struct s_142e4e8a0_35 *)a1->f0x2a2a0_64;
    VCALL(v31, 138)(v31, &local_a8, 0);
    v32 = (struct s_142e4e8a0_35 *)a1->f0x2a2a0_64;
    v33 = local_a8;
    v34 = local_118;
    VCALL(v32, 143)(v32, &local_d8, 0);
    if ((uint8_t)sub_142e4f5d0(((struct s_141375cb0_32 *)(a1->f0x2a2c0_64))) == 0) {
        return;
    }
    v35 = v_fsub32x4(v34, v33);
    v36 = v_fmul32x4(v35, (uint128_t)local_d8);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    if (!(v23 + -0.3f + a1->f0x2a2a8_f32 > f32_max_x86(as_f32((uint32_t)(v37 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v37)))) {
        return;
    }
    v38 = (struct s_142e4e8a0_35 *)a1->f0x2a2a0_64;
    VCALL(v38, 142)(v38, &local_b8, 0);
    v39 = v_fmul32x4(v35, (uint128_t)local_b8);
    sub_144fe3470(&local_118, a2, 1);
    sub_144fe3470(&local_e8, ((struct s_1400016d0_33 *)(a1->f0x2a2a0_64)), 1);
    v40 = (struct s_142e4e8a0_35 *)a1->f0x2a2a0_64;
    v41 = v_fsub32x4(local_e8, local_118);
    VCALL(v40, 142)(v40, &local_f8, 0);
    v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(v42 > -1.0f)), 1)) {
        return;
    }
    if (!(10.0f > v42)) {
        return;
    }
    v43 = v_fmul32x4(v41, (uint128_t)local_f8);
    v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
    if (v44 > 0.0f) {
        if (v42 > 0.1f) {
            if (!(1.5f >= v42 / v44)) {
                return;
            }
        }
        v45 = local_e8;
        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = as_f32(rsqrtss((uint32_t)v48));
        v50 = local_118;
        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
        v54 = as_f32(rsqrtss(as_u32(v53)));
        v55 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(-0.5f, v54 * v54 * v53, 0.5f), v54, v54) * v53));
        v56 = v42 * 0.25f;
        a1->f0x2a4a0_f32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v56 < 0.0f) & as_u32(f32_min_x86(1.0f, v56))), f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v48)), 0, 32) & insert128(v48, as_u32(f32_fma(f32_fma(-0.5f, v49 * v49 * as_f32((uint32_t)v48), 0.5f), v49, v49) * as_f32((uint32_t)v48)), 0, 32))) + 0.2f, v55 + 1.0f) - v55, v55);
    }
    return;
}

void sub_142e4edc0(struct s_142e4edc0_0 *a1, struct s_142e4edc0_1 *a2)
{
    struct s_142e4edc0_32 *v1;
    uint32_t v2, v3;
    void *v4, *v19, *v20, *v28, *v32;
    uint128_t v5, v6, v7, v8, v9, v10, v14, v15, v16, v21, v22, v23, v29, v30, v31, v33, v34, v45, v46,
        v47;
    float v11, v12, v13, v17, v18, v25, v35, v37, v38, v39, v40, v41, v42, v43, v44, v48, v49;
    struct s_142e4edc0_33 *v24;
    uint64_t v26, v27;
    uint8_t v36;
    uint8_t local_14c[4];
    uint8_t local_148[16];
    uint128_t local_138;
    uint64_t local_128;
    uint64_t local_118;
    uint8_t local_108[8];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x2a49c_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    a1->f0x2a4a4_32 = 0;
    v3 = a1->f0x2a4ac_32;
    a1->f0x2a4ac_32 = 1;
    local_138 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_138, &local_c8);
    v4 = (void *)a1->f0x2a2a0_64;
    VCALL(v4, 138)(v4, &local_d8, 0, v1);
    v5 = local_c8;
    v6 = v_fsub32x4(v5, local_d8);
    VCALL(a2, 138)(a2, &local_e8, 1);
    v7 = v_fsub32x4(v5, local_e8);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32(rsqrtss((uint32_t)v10));
    v12 = f32_fma(f32_fma(-0.5f, v11 * v11 * as_f32((uint32_t)v10), 0.5f), v11, v11);
    v13 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v10, as_u32(v12 * as_f32((uint32_t)v10)), 0, 32)));
    v14 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32(rsqrtss((uint32_t)v16));
    v18 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v16)), 0, 32) & insert128(v16, as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * as_f32((uint32_t)v16), 0.5f), v17, v17) * as_f32((uint32_t)v16)), 0, 32)));
    VCALL(a2, 138)(a2, local_148, 1, insert128(v10, as_u32(v12), 0, 32));
    v19 = (void *)a1->f0x2a2a0_64;
    VCALL(v19, 138)(v19, &local_f8, 0);
    v20 = (void *)a1->f0x2a2a0_64;
    v21 = v_fsub32x4(*(uint128_t *)local_148, local_f8);
    VCALL(v20, 143)(v20, local_108, 0);
    v22 = v_shuffle32x4(v21, v21, 1, 1, 3, 3);
    v23 = insert128(v22, as_u32(f32_fma(as_f32((uint32_t)v22), *(float_u *)&local_108[4], as_f32((uint32_t)v21) * *(float_u *)local_108)), 0, 32);
    v24 = (struct s_142e4edc0_33 *)sub_144eb3750(a2->f0x9c_32);
    if (v24 == NULL) {
        v25 = 0.0f;
    } else {
        v26 = sub_144e238f0(v24->f0x9c_32);
        v27 = sub_142e4f5d0(((struct s_141375cb0_32 *)(a1->f0x2a2c0_64)));
        if ((uint8_t)v26 == 0 || (uint8_t)v27 == 0) {
            v25 = 0.0f;
        } else {
            sub_144fe3300(a2, local_148, local_14c);
            v28 = (void *)a1->f0x2a2a0_64;
            VCALL(v28, 143)(v28, &local_118, 0);
            v29 = v_fmul32x4(v6, (uint128_t)local_118);
            v30 = v_shuffle32x4(v23, v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), 0, 4, -1, -1);
            v31 = v_fmax_x86_32x4(v30 ^ u128(0x8000000080000000, 0x8000000080000000), v30);
            if (!(*(float_u *)local_148 + 0.35f + a1->f0x2a2a8_f32 > f32_min_x86(as_f32((uint32_t)v31), as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 3, 3))))) {
                v25 = 0.0f;
            } else {
                v32 = (void *)a1->f0x2a2a0_64;
                VCALL(v32, 142)(v32, &local_128, 0);
                v33 = local_128;
                if ((uint8_t)sub_142e4f5e0(((void *)(a1->f0x2a2a0_64)), a2, 0) == 0) {
                    v25 = 0.0f;
                } else {
                    v34 = v_fmul32x4(v33, v21);
                    v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
                    if (!(0.5f > v35) || !(v35 > -0.5f - a1->f0x2a2ac_f32)) {
                        v25 = 0.0f;
                    } else {
                        v25 = 15.0f;
                    }
                }
            }
        }
    }
    v36 = (uint8_t)sub_142e4f5d0(((struct s_141375cb0_32 *)(a1->f0x2a2c0_64)));
    if (v36 == 0) {
        v37 = f32_min_x86(v18, v13 + 1.5f);
    } else {
        v37 = v25 + (v13 + 3.0f);
    }
    if (v3 != 1) {
        if (v36 != 0) {
            v38 = 1.5f;
        } else {
            v38 = 0.0f;
        }
        a1->f0x2a4b0_32 = *(uint32_u *)&g_14abbef40;
        v39 = f32_min_x86(v25 + v18 + v38, v37);
        a1->f0x2a4b4_f32 = v39;
        a1->f0x2a4b8_f32 = v39;
        v40 = v39;
    } else {
        v41 = a1->f0x2a4b4_f32;
        v42 = v41 - v37;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v42) ^ u128(0x8000000080000000, 0x8000000080000000))), v42)) {
            v40 = v41;
        } else {
            v43 = f32_min_x86(f32_fma((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x2a4b0_32), 0.0025000002f, a1->f0x2a4b8_f32), v37);
            a1->f0x2a4b4_f32 = v43;
            v40 = v43;
        }
    }
    v44 = v18 - v40;
    sub_144fe3470(local_148, a2, 1);
    v45 = *(uint128_t *)local_148;
    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
    v49 = as_f32(rsqrtss(as_u32(v48)));
    a1->f0x2a4a0_f32 = v44 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v48) & as_u32(f32_fma(f32_fma(v49 * v49 * v48, -0.5f, 0.5f), v49, v49) * v48));
    return;
}

int32_t sub_142e4f260(struct s_142e4f260_0 *a1, struct s_142e4f260_1 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v8, v9, v10, v11, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v38;
    float v6, v7, v12, v13, v15, v16, v17, v35, v37;
    struct s_142e4f260_32 *v14, *v23;
    bool v36;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    sub_144fe3470(&local_c8, ((struct s_1400016d0_33 *)(a1->f0x2a2a0_64)), 1);
    v2 = local_c8;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32(rsqrtss((uint32_t)v5));
    v7 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v5)), 0, 32) & insert128(v5, as_u32(f32_fma(f32_fma(-0.5f, v6 * v6 * as_f32((uint32_t)v5), 0.5f), v6, v6) * as_f32((uint32_t)v5)), 0, 32)));
    sub_144fe3470(&local_c8, a2, 1);
    v8 = local_c8;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32(rsqrtss((uint32_t)v11));
    if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * as_f32((uint32_t)v11), 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32))) > v7 + -4.0f)) {
        return v1;
    }
    sub_144fe3370(((struct s_1400016d0_33 *)(a1->f0x2a2a0_64)), &local_dc, &local_e0, 1);
    sub_144fe3370(a2, &local_e4, &local_e8, 1);
    v13 = as_f32(local_e4);
    v14 = (struct s_142e4f260_32 *)a1->f0x2a2a0_64;
    v15 = v13 + as_f32(local_dc);
    v16 = as_f32(local_e8) + as_f32(local_e0);
    v17 = v15 * v15;
    VCALL(v14, 138)(v14, &local_c8, 1);
    VCALL(a2, 138)(a2, &local_98, 0);
    v18 = v_fsub32x4(local_c8, local_98);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > f32_fma(v16, v16, v17)) {
        return 0;
    }
    local_b8 = *(uint128_t *)(a1->f0x2a2a0_64 + 112);
    sub_144dc3790(&local_b8, &local_a8);
    VCALL(a2, 138)(a2, local_d8, 0);
    v21 = local_a8;
    v22 = v_fsub32x4(*(uint128_t *)local_d8, v21);
    VCALL(a2, 138)(a2, local_d8, 1);
    v23 = (struct s_142e4f260_32 *)a1->f0x2a2a0_64;
    v24 = v_fsub32x4(*(uint128_t *)local_d8, v21);
    VCALL(v23, 142)(v23, local_d8, 0);
    v25 = *(uint64_u *)local_d8;
    v26 = v_shuffle32x4(v22, v24, 0, 5, 2, 3);
    v27 = v_shuffle32x4(v24, v22, 0, 5, 2, 3);
    v28 = *(uint128_t *)(a1->f0x2a2a0_64 + 64);
    v29 = v_fmul32x4(v28, v27);
    v30 = v_fmuladd32x4(v28, v26, v_shuffle32x4(v29, v29, 1, 0, 6, 7));
    v31 = v_fcmp_olt32x4(v30, 0);
    v32 = v_fcmp_olt32x4(0, v_fmuladd32x4(v27, v25, v_fmul32x4(v_shuffle32x4(v25, v25, 1, 0, 6, 7), v_shuffle32x4(v26, v26, 1, 0, 6, 7))));
    v33 = v_shuffle32x4(v32, v32, 1, 1, 5, 5);
    v34 = v_select32x4(v31, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v30, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = as_f32((uint32_t)v_shuffle32x4(v34, v34, 1, 1, 3, 3));
    v36 = f32_unordered(as_f32((uint32_t)v34), v35);
    if (f32_lessgreater(as_f32((uint32_t)v34), v35) || v36) {
        if (((uint8_t)(v33 | v32) & 1) != 0) {
            return 0;
        }
    } else {
        if (((uint8_t)((uint32_t)v33 & (uint32_t)v32) & 1) == 0) {
            return ((uint64_t)local_d8 & 0xffffffffffffff00) | 1;
        }
        v37 = f32_fma(v13, 0.5f, a1->f0x2a2a8_f32);
        if (v37 > f32_max_x86(as_f32((uint32_t)v30 ^ 0x80000000), as_f32((uint32_t)v30))) {
            return 0;
        }
        v38 = v_shuffle32x4(v30, v30, 1, 1, 3, 3);
        if (((uint8_t)(v31 >> 32) & 1) != 0) {
            v38 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if (v37 > as_f32((uint32_t)v38)) {
            return 0;
        }
    }
    return ((uint64_t)local_d8 & 0xffffffffffffff00) | 1;
}

int8_t sub_142e4f5d0(struct s_142e4f5d0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x1c5_8;
}

int8_t sub_142e4f5e0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7;
    uint8_t v5;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint64_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    VCALL(a1, 138)(a1, &local_78, 1);
    VCALL(a1, 138)(a1, &local_88, 0);
    VCALL(a2, 138)(a2, &local_98, 1);
    VCALL(a2, 138)(a2, &local_a8, 0);
    v1 = v_fsub32x4(local_a8, local_78);
    VCALL(a1, 142)(a1, &local_b8, 0);
    v2 = v_fsub32x4(local_98, local_88);
    v3 = v_fmul32x4((uint128_t)local_b8, v1);
    VCALL(a1, 142)(a1, &local_c8, 0);
    v4 = v_fmul32x4((uint128_t)local_c8, v2);
    v5 = v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)), 0x3e99999a) & v_fcmp_uge32x4(0xbe99999a, v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (a3 != NULL && (v5 & 1) != 0) {
        local_108 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_108, &local_d8);
        local_118 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_118, &local_e8);
        v6 = v_fsub32x4(local_d8, local_e8);
        VCALL(a1, 143)(a1, &local_f8, 0);
        v7 = v_fmul32x4((uint128_t)local_f8, v6);
        *(uint8_t *)a3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.0f;
    }
    return v5 & 1;
}

int32_t sub_142e4f7a0(struct s_142e4f7a0_0 *a1, struct s_144eb41a0_0 *a2)
{
    uint64_t rbx;
    uint32_t v1, v4, v5, v6, v19, v39, v45;
    uint64_t v2, v8, v18, v21;
    struct s_142e4f7a0_32 *v3;
    void *v7, *v13, *v27, *v28;
    struct s_142e4f7a0_33 *v9, *v23;
    uint8_t v10, v20, v22;
    float v11, v14, v15, v16, v17, v30, v32, v34, v35, v36, v37, v38, v42, v43, v44, v46, v47, v48, v51,
        v52;
    bool v12, v40, v41;
    uint128_t v24, v25, v26, v29, v31, v33, v49, v50;
    uint8_t local_131[5];
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint8_t local_120[4];
    uint32_t local_11c;
    uint8_t local_118[16];
    uint128_t local_108;
    uint64_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x2a298_32;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147c748f0));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if (__builtin_expect(!!((v1 ^ v5) > 0x1ffff), 1)) {
        return v2;
    }
    v6 = v3->f0x30_32;
    if (__builtin_expect(!!((v5 & v6) != v6), 1)) {
        return v2;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return v2;
    }
    v8 = v4 * v3->f0x8_32;
    v9 = (struct s_142e4f7a0_33 *)a1->f0x2a2c0_64;
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v11 = v9->f0xbc_f32;
        v10 = 1;
        v12 = f32_unordered(v11, 0.0f);
        if (!f32_lessgreater(v11, 0.0f) && !v12) {
            v10 = 0.0f != v9->f0xc0_f32;
        }
    }
    v13 = ((char *)(v7)) + v8;
    sub_144fe3300(a2, &local_11c, local_120);
    v14 = a1->f0x2a2a8_f32;
    v15 = v14 + as_f32(local_11c);
    v16 = v15 + as_f32((uint32_t)sub_142e4fbc0(((struct s_1403454d0_1 *)(a1->f0x2a2c0_64))));
    v17 = v16 + v14;
    v18 = sub_142e4f5e0(((void *)(a1->f0x2a2a0_64)), a2, local_131);
    v19 = a1->f0x2a4ac_32;
    v20 = *(uint8_t *)local_131;
    if (v19 == 2) {
        v21 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v22 = (uint8_t)v18 & (v20 ^ 1);
    } else {
        v21 = ((uint64_t)(uint32_t)v18 & 0xffffffffffffff00) | ((uint8_t)v18 & v20);
        if (v19 == 3) {
            v22 = 1;
        } else {
            v22 = (uint8_t)v18 & (v20 ^ 1);
        }
    }
    v23 = (struct s_142e4f7a0_33 *)a1->f0x2a2c0_64;
    ((int8_t (*)(FD_ANYARGS))sub_142e4fbe0)(v23, v21,   &v24);
    ((int8_t (*)(FD_ANYARGS))sub_142e4fbe0)(v23, v22,   &v25);
    sub_142e49a40(((struct s_14031c590_0 *)(*(uint64_u *)(((char *)(v13)) + 24))), *(uint32_u *)(((char *)(v13)) + 312), &local_124, &local_128);
    ((void (*)(FD_ANYARGS))sub_142e13520)(v13,   &v26);
    local_108 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_108, local_118);
    v27 = (void *)a1->f0x2a2a0_64;
    VCALL(v27, 138)(v27, &local_e8, 0);
    v28 = (void *)a1->f0x2a2a0_64;
    v29 = v_fsub32x4(*(uint128_t *)local_118, local_e8);
    VCALL(v28, 143)(v28, &local_f8, 0);
    v30 = as_f32(local_124);
    v2 = ((uint64_t)&local_124 & 0xffffffffffffff00) | 1;
    v31 = v_fmul32x4(v29, (uint128_t)local_f8);
    v32 = as_f32((uint32_t)v25) + v17;
    v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v34 = as_f32((uint32_t)v33) + as_f32((uint32_t)v26);
    v35 = v34 + v30;
    if (v32 > v35) {
        return v2;
    }
    v36 = as_f32(local_128);
    *(float_u *)&local_131[1] = v16;
    v37 = v17 + as_f32((uint32_t)v24);
    v38 = v36 - v34;
    if (v37 > v38) {
        return 0;
    }
    sub_142e49b30(((struct s_142e49b30_0 *)(v13)), local_118, &local_12c);
    if (v32 > v34 + *(float_u *)local_118) {
        return v2;
    }
    if (v37 > as_f32(local_12c) - v34) {
        return 0;
    }
    v39 = a1->f0x2a4ac_32;
    if (v39 == 2 && v38 > v17) {
        return v2;
    }
    if (v39 == 3 && v35 > v17) {
        return 0;
    }
    v40 = v10 == 0;
    v41 = v10 != 0;
    if (v41) {
        v42 = 0.8f;
    } else {
        v42 = 0.6f;
    }
    v43 = *(float_u *)(((char *)(v13)) + 340);
    v44 = as_f32((uint32_t)v26) / v43;
    v45 = -(int32_t)(0.0f < v43);
    if (v40) {
        v46 = 0.0f;
    } else {
        v46 = 1.0f;
    }
    v47 = as_f32(v45 & as_u32(v44));
    if (!(f32_max_x86(as_f32(as_u32(v47) ^ 0x80000000), v47) > v42)) {
        v48 = as_f32((uint32_t)v33 ^ 0x80000000);
        if (f32_max_x86(v48, as_f32((uint32_t)v33)) > 1.5f) {
            return (v2 & 0xffffffffffffff00) | (uint8_t)(v48 > as_f32((uint32_t)v33));
        }
        return (v2 & 0xffffffffffffff00) | (uint8_t)(v46 > v34);
    }
    v2 = ((uint64_t)&local_124 & 0xffffffffffffff00) | (uint8_t)(v46 > as_f32((uint32_t)v26));
    if (__builtin_expect(!!(!(v46 > as_f32((uint32_t)v26))), 0)) {
        v49 = insert128(v33, as_u32((v34 + *(float_u *)&local_131[1]) / v36), 0, 32);
        v50 = (uint32_t)-(int32_t)(0.0f < v36);
    } else {
        v49 = insert128(v33, as_u32((v34 - *(float_u *)&local_131[1]) / v30), 0, 32);
        v50 = (uint32_t)-(int32_t)(0.0f < v30);
    }
    if (v41) {
        v51 = 0.9f;
    } else {
        v51 = 0.8f;
    }
    v52 = as_f32((uint32_t)v_select32x4(v50, v49, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)));
    if (f32_max_x86(as_f32(as_u32(v52) ^ 0x80000000), v52) > v51) {
        return v2;
    }
    v48 = as_f32((uint32_t)v33 ^ 0x80000000);
    if (f32_max_x86(v48, as_f32((uint32_t)v33)) > 1.5f) {
        return (v2 & 0xffffffffffffff00) | (uint8_t)(v48 > as_f32((uint32_t)v33));
    }
    return (v2 & 0xffffffffffffff00) | (uint8_t)(v46 > v34);
}

float sub_142e4fbc0(struct s_142e4fbc0_0 *a1)
{
    if (a1 == NULL) {
        return 1.5f;
    }
    return as_f32(a1->f0x1e8_32);
}

int8_t sub_142e4fbe0(struct s_142e4f5d0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    bool v2;

    v1 = sub_142e4f5d0(a1);
    v2 = a2 != 0;
    return v1;
}

float sub_142e4fc20(struct s_142e4fc20_0 *a1, uint128_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v3;
    struct s_1451b12d0_0 *v2;
    float v4, v8, v9, v10, v11, v13, v15;
    struct s_14028e9d0_0 *v5;
    uint64_t v6;
    struct s_144ec2da0_0 *v7;
    uint128_t v12;
    struct s_142e4fc20_32 *v14;
    struct s_142e4fc20_33 *v16;
    v256_t v17, v18, v19;
    uint8_t local_f8[112];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1451b12d0_0 *)sub_144fe37f0(v1);
    if (v2 == NULL) {
        v3 = v1;
        v4 = 0.0f;
    } else {
        v5 = (struct s_14028e9d0_0 *)sub_1451b12d0(v2);
        if (v5 == NULL) {
            v3 = v1;
            v4 = 0.0f;
        } else {
            v6 = sub_14515d8c0(a1);
            v4 = as_f32((uint32_t)sub_14028e9d0(v5, a2, (uint8_t)v6));
            v3 = a1->f0x9c_32;
        }
    }
    v7 = (struct s_144ec2da0_0 *)sub_144ec2d10(v3);
    if (v7 == NULL) {
        v8 = 1.0f;
    } else {
        *(uint128_u *)&local_f8[13] = 0;
        *(uint128_t *)local_f8 = 0;
        sub_14515da50(((struct s_140647fe0_0 *)(((char *)((void *)v7)) + 120)), ((struct s_14515da80_0 *)(local_f8)));
        v9 = 1.0f + *(float_u *)local_f8;
        if ((uint8_t)sub_144fcf9d0(v7) != 0) {
            v10 = 1.0f;
        } else {
            v10 = 0.0f;
        }
        v4 = v9 * v4;
        v11 = f32_max_x86(as_f32((uint32_t)sub_144ec2f00(v7)), v10);
        v12 = sub_144ec2d60(v7);
        v13 = as_f32((uint32_t)v12) - v11;
        v3 = a1->f0x9c_32;
        v8 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32)));
    }
    v14 = (struct s_142e4fc20_32 *)sub_144db7a10(v3);
    if (v14 != NULL) {
        v4 = f32_fma(as_f32((uint32_t)sub_14515d890(v14->f0x460_32, v14->f0x464_32)), 0.01f, 1.0f) * v4;
    }
    if ((uint8_t)a3 == 0) {
        v15 = 3.4028235e38f;
        if (a4 != 0) {
            v4 = v8 * v4;
        }
        return f32_max_x86(f32_min_x86(f32_fma(v4, 2.0f, as_f32((uint32_t)a2)), v15), 0.0f);
    }
    v16 = (struct s_142e4fc20_33 *)sub_14522be80(v3);
    if (v16 == NULL || (int32_t)v16->f0x15f0_32 < 6) {
        v15 = 3.4028235e38f;
    } else {
        v17 = *(v256_u *)(((char *)((void *)v16)) + 5712);
        v18 = *(v256_u *)(((char *)((void *)v16)) + 5744);
        v19 = *(v256_u *)(((char *)((void *)v16)) + 5776);
        *(v256_u *)&local_f8[80] = *(v256_u *)(((char *)((void *)v16)) + 5792);
        *(v256_u *)&local_f8[32] = v18;
        *(v256_u *)&local_f8[64] = v19;
        *(v256_u *)local_f8 = v17;
        *(uint8_t *)&local_f8[32] = 1;
        *(uint32_u *)&local_f8[44] = a2;
        if ((uint8_t)sub_1451bb950(v16, ((struct s_14000bae0_2 *)(local_f8))) == 0) {
            v15 = 3.4028235e38f;
        } else {
            v15 = as_f32((uint32_t)sub_14028e5a0(v16, (float)*(int32_u *)&local_f8[52]));
        }
    }
    if (a4 != 0) {
        v4 = v8 * v4;
    }
    return f32_max_x86(f32_min_x86(f32_fma(v4, 2.0f, as_f32((uint32_t)a2)), v15), 0.0f);
}

int32_t sub_142e4fe80(struct s_142e4fe80_0 *a1, struct s_142e4fe80_1 *a2, void *a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v5;
    struct s_142e4fe80_32 *v2;
    uint64_t v6, v13;
    void *v7;
    uint8_t v8, v20;
    float v9, v14;
    struct s_142e4fe80_34 *v10;
    struct s_142e4fe80_35 *v11;
    struct s_142e4fe80_36 *v12, *v18;
    uint128_t v15, v17;
    struct s_142e4fe80_33 *v16;
    bool v19;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = a1->f0x2a298_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147c748f0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        return 0;
    }
    v6 = v2->f0x0_64;
    if (v6 == 0) {
        return 0;
    }
    v7 = (void *)(v6 + v3 * v2->f0x8_32);
    v8 = *(uint8_t *)(((char *)(v7)) + 848);
    if ((uint8_t)sub_140b85020(v8) == 0) {
        v9 = -1.0f;
    } else {
        v9 = as_f32((uint32_t)sub_142e2d090(*(uint32_u *)(((char *)(v7)) + 828), v8));
        if (!(0.0f > v9)) goto L_b14;
    }
    v10 = (struct s_142e4fe80_34 *)sub_144fe39f0(*(uint32_u *)(a1->f0x2a2a0_64 + 156));
    if (v10 != NULL) {
        v11 = (struct s_142e4fe80_35 *)sub_144eb7510(((struct class_146628a10 *)(v10->f0x78_64)), 479);
        if (v11 != NULL) {
            v9 = v11->f0xd8_f32;
        }
    }
L_b14:
    v12 = (struct s_142e4fe80_36 *)a1->f0x2a2c0_64;
    v13 = (v6 & 0xffffffffffffff00) | 1;
    if (v12->f0x1fc_f32 > v9) {
        return v13;
    }
    if (v12->f0x1f0_8 == 1) {
        if ((uint8_t)sub_142e4f5e0(((void *)(a1->f0x2a2a0_64)), a2, 0) == 0) {
            return v13;
        }
    }
    sub_140a16190(local_68, ((struct s_1400016d0_33 *)(a1->f0x2a2a0_64)));
    if (as_f32((uint32_t)sub_14137cff0(local_68, a2, a3)) >= 0.0f) {
        return ((uint64_t)local_68 & 0xffffffffffffff00) | 1;
    }
    v14 = as_f32(a5);
    if (v14 > 10.0f) {
        return 0;
    }
    sub_140a16190(local_78, a2);
    VCALL(a2, 142)(a2, local_98, 0);
    v15 = sub_14137cff0(local_78, ((struct s_1400016d0_33 *)(a1->f0x2a2a0_64)), local_98);
    VCALL(a2, 142)(a2, local_98, 0);
    v16 = (struct s_142e4fe80_33 *)a1->f0x2a2a0_64;
    VCALL(a2, 138)(a2, local_88, 0);
    v17 = sub_14137cff0(local_88, v16, local_98);
    v18 = (struct s_142e4fe80_36 *)a1->f0x2a2c0_64;
    if (as_f32((uint32_t)v15) >= 0.0f || v18->f0x1f0_8 != 0) {
        v13 = (uint64_t)local_98;
        return (v13 & 0xffffffffffffff00) | (uint8_t)(v18->f0x200_f32 > v14);
    }
    v19 = as_f32((uint32_t)v17) >= 0.0f;
    v20 = (uint8_t)sub_142e4f5d0(v18) & v19;
    if (a4 == 0) {
        v13 = ((uint64_t)local_98 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v20 == 0), 0)) {
            return v13;
        }
    } else {
        v13 = ((uint64_t)local_98 & 0xffffffffffffff00) | 1;
        if ((v20 | v18->f0x250_8) == 0) {
            return v13;
        }
    }
    return (v13 & 0xffffffffffffff00) | (uint8_t)(v18->f0x200_f32 > v14);
}

int32_t sub_142e50120(struct s_142e50120_0 *a1, void *a2)
{
    uint64_t rdi;
    uint64_t v1, v13, v16, v31, v32, v43, v44, v61;
    void *v2, *v14, *v15, *v18, *v23, *v24, *v33, *v45;
    struct s_142e50120_32 *v3;
    uint32_t v4, v8, v11, v12, v20, v22, v35, v36, v46, v48, v49, v50;
    struct s_142e50120_33 *v5;
    int32_t v6, v7, v9, v10, v17, v19, v21, v29, v30;
    uint128_t v25, v26, v27, v37, v38, v39, v40, v41, v42, v51, v52, v53, v54, v55, v56, v57;
    struct s_142e50120_34 *v28;
    int64_t v34, v47, v59, v62;
    struct s_14137ca80_0 *v58, *v60;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint8_t local_14c[20];
    uint8_t local_138[40];
    uint8_t local_10c[4];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];

    *(uint8_t *)a2 = 0;
    v1 = (rdi & 0xffffffffffffff00) | 1;
    v2 = (void *)a1->f0x2a2a0_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (struct s_142e50120_32 *)a1->f0x2a2c0_64;
    if (v3 == NULL || v3->f0x224_8 != 1) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = a1->f0x2a4f4_32;
    v6 = a1->f0x2a490_32 + ((a1->f0x2a281_8 >> 1) & 1);
    v5 = (struct s_142e50120_33 *)a1->f0x2a290_64;
    v7 = v5->f0x15f4_32;
    v8 = v7 > v6 ? v7 : v6;
    if (__builtin_expect(!!((((int32_t)v8 < 0) | (v4 <= v8)) != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v9 = *(uint32_u *)(((char *)((void *)a1)) + (uint64_t)v8 * 48 + 0x2a520);
    if (v9 < 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v10 = a1->f0x24_32;
    if (v9 >= v10) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((int32_t)v5->f0x15f0_32 < 1) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v11 = a1->f0x20_32;
    v12 = a1->f0x28_32 + v9;
    v13 = (uint64_t)(v12 - (v12 >= v11 ? v11 : 0)) * 3376;
    v14 = ((char *)((void *)a1)) + v13;
    if (*(uint8_t *)(((char *)(v14)) + 272) != 1) {
        v15 = ((char *)(v14)) + 48;
        local_158 = v13;
        local_160 = (uint64_t)a2;
        sub_1408885b0(((struct s_140804d40_0 *)(v15)), 0.0, *(float_u *)(((char *)(v14)) + 216) * *(float_u *)(((char *)(v14)) + 200), local_10c, ((uint64_t)(local_14c)));
        local_e8 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_e8, local_c8);
        *(ptr_u *)&local_14c[12] = v15;
        v16 = sub_141376f60(((struct s_140804d40_0 *)(v15)), local_c8);
        if ((int32_t)v16 >= *(int32_u *)local_14c) {
            v17 = v9 + 4;
            v18 = ((char *)((void *)a1)) + 0x2a500;
            v19 = v17 < v10 ? v17 : v10;
            v20 = v9;
            for (;;) {
                if ((uint8_t)sub_142e4d420(a1, v20) != 0) break;
                v21 = v20 + 1;
                if (v21 >= v19) {
                    v22 = (v7 > 1 ? v7 : 1) - 1;
                    if (v22 >= v4) break;
                    v23 = *(ptr_u *)v2;
                    *(uint64_u *)&local_14c[4] = *(int32_u *)(((char *)(v18)) + (uint64_t)v22 * 48 + 32);
                    VTCALL(v23, 142)(v2, &local_d8, 0, local_10c);
                    v24 = (void *)a1->f0x2a2a0_64;
                    VCALL(v24, 138)(v24, &local_108, 0);
                    v25 = local_d8;
                    v26 = v_fmuladd32x4(v25, u128(0xc0800000c0800000, 0xc0800000c0800000), local_108);
                    v27 = cosf(*(float_u *)(a1->f0x2a2c0_64 + 416) * 0.017453292f);
                    v28 = ((struct s_140804d40_0 *)(*(ptr_u *)&local_14c[12]));
                    v29 = v28->f0xc8_32;
                    v30 = v28->f0xc4_32;
                    local_160 = v29;
                    if (__builtin_expect(!!(v30 > v29), 1)) {
                        v1 = 0;
                        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                    }
                    v31 = *(uint64_u *)&local_14c[4];
                    if ((int32_t)v31 >= v9) {
                        v32 = local_158 + ((int64_t)v30 << 4);
                        v33 = ((char *)((void *)a1)) + v32 + 348;
                        v34 = v30;
                        v35 = 0xffffffff;
                        v1 = 1;
                        v36 = (uint32_t)local_160 - v30 + 1;
                        do {
                            if ((uint8_t)sub_144da4370((v32 & 0xffffffffffffff00) | *(uint8_t *)v33) != 0) {
                                v32 = 0xffffffff;
                                goto continue_b39;
                            }
                            if (__builtin_expect(!!((int32_t)((uint32_t)v34 - v35) < 3), 0)) {
                                v32 = v35;
                                goto continue_b39;
                            }
                            sub_140804d40(v28, local_138, (uint32_t)v34);
                            v37 = v_fsub32x4(*(uint128_t *)local_138, v26);
                            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                            v41 = rsqrtps(v40);
                            v42 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v40), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37), v25), v25);
                            if (!(as_f32((uint32_t)v27) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))))) {
                                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                            }
                            v32 = (uint32_t)v34;
                        continue_b39:
                            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v34 < (int64_t)local_160);
                            v33 = ((char *)(v33)) + 16;
                            v34 = v34 + 1;
                            v35 = v32;
                            v36 = v36 - 1;
                        } while (v36 != 0);
                        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                    }
                    v43 = local_160;
                    v44 = a1->f0x13874_32;
                    v45 = ((char *)((void *)v28)) + 296;
                    v46 = v43 + 1;
                    *(ptr_u *)&local_138[32] = v45;
                    local_158 = v44;
                    *(ptr_u *)&local_138[24] = ((char *)((void *)a1)) + v31 * 144 + 0x138a0;
                    local_150 = v46;
                    v47 = v30;
                    v48 = v30;
                    v49 = 0xffffffff;
                    v1 = 1;
                    v50 = v46;
                    do {
                        if (__builtin_expect(!!((uint8_t)sub_144da4370((v31 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v45)) + (v47 << 4) + 4)) != 0), 0)) {
                            v31 = 0xffffffff;
                            goto continue_b22;
                        }
                        if ((int32_t)(v48 - v49) < 3) {
                            v31 = v49;
                            goto continue_b22;
                        }
                        sub_140804d40(v28, local_138, (uint32_t)v47);
                        v51 = *(uint128_t *)local_138;
                        v52 = v_fsub32x4(v51, v26);
                        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                        v56 = rsqrtps(v55);
                        v57 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v55), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52), v25), v25);
                        if (!(as_f32((uint32_t)v27) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))))) {
                            if (local_158 == 0) {
                                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                            }
                            v58 = ((struct s_14096bda0_0 *)(*(ptr_u *)&local_138[24]));
                            v59 = *(uint64_u *)&local_14c[4];
                            for (;;) {
                                v60 = v58;
                                v61 = local_158;
                                do {
                                    if (*(uint8_t *)(((char *)((void *)v60)) - 16) == 1) {
                                        local_108 = v51;
                                        local_f8 = v26;
                                        if ((uint8_t)sub_14137ca80(v60, &local_f8, &local_108) != 0) goto break_b21;
                                    }
                                    v60 = ((struct s_14096bda0_0 *)(((char *)((void *)v60)) + 2896));
                                    v61 = v61 - 1;
                                } while (v61 != 0);
                                v59 = v59 + 1;
                                if (v59 >= v9) {
                                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                                }
                                v58 = ((struct s_14096bda0_0 *)(((char *)((void *)v58)) + 144));
                            }
                        }
                    break_b21:
                        v31 = (uint32_t)v47;
                        v50 = local_150;
                        v45 = *(ptr_u *)&local_138[32];
                        v28 = ((struct s_140804d40_0 *)(*(ptr_u *)&local_14c[12]));
                    continue_b22:
                        v62 = v47 + 1;
                        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v47 < (int64_t)local_160);
                        v47 = v62;
                        v48 = v48 + 1;
                        v49 = v31;
                    } while (v50 != (uint32_t)v47);
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                v20 = v21;
            }
            v1 = 0;
        } else {
            *(uint8_t *)local_160 = 1;
            v1 = ((uint64_t)local_c8 & 0xffffffffffffff00) | 1;
        }
    } else {
        *(uint8_t *)a2 = 1;
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
