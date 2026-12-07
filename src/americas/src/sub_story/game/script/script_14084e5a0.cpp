#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/audio/audio_140079d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140152120.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_1402664e0.h"
#include "americas/src/sub_story/game/animation/animation_140266630.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_14026fee0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/renderer/renderer_1403484f0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/scene/scene_14052f6a0.h"
#include "americas/src/sub_story/game/scene/scene_140554bc0.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb370.h"
#include "americas/src/sub_story/game/audio/audio_140634730.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/script/script_140fecc80.h"
#include "americas/src/sub_story/game/audio/audio_140fed010.h"
#include "americas/src/sub_story/game/script/script_140fed5b0.h"
#include "americas/src/sub_story/game/scene/scene_14159e9d0.h"
#include "americas/src/sub_story/game/scene/scene_14159ea30.h"
#include "americas/src/sub_story/game/renderer/renderer_1416512f0.h"
#include "americas/src/sub_story/game/text/text_141893410.h"
#include "americas/src/sub_story/game/scene/scene_141fe3210.h"
#include "americas/src/sub_story/game/scene/scene_141fe3300.h"
#include "americas/src/sub_story/game/scene/scene_141fe3550.h"
#include "americas/src/sub_story/game/scene/scene_141fe3670.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/camera/camera_1438ebab0.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/physics/physics_144896e60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144efce30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc9b60.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/scene/scene_145022ff0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"
#include "americas/src/sub_story/game/system/system_14511f2b0.h"
#include "americas/src/sub_story/game/network/network_145129830.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/peds/peds_145315a90.h"
#include "americas/src/sub_story/game/scene/scene_14534f110.h"
#include "americas/src/sub_story/game/physics/physics_1453f85e0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8750.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/vfx/vfx_1453f8780.h"
#include "americas/src/sub_story/game/physics/physics_1453f8b60.h"
#include "americas/src/sub_story/game/scene/scene_1453f8b90.h"
#include "americas/src/sub_story/game/network/network_14553f3b0.h"
#include "americas/src/sub_story/game/physics/physics_1455b8930.h"
#include "americas/src/sub_story/game/physics/physics_1455b8990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dc9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dca40.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9fb60.h"

int8_t sub_14084e5a0(struct s_14084e5a0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x30_8 == 2;
}

void sub_14084e5b0(struct s_14084e5b0_0 *a1, struct s_14084e5b0_1 *a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3;
    float v4, v5, v6, v7, v8;
    uint128_t local_58;
    uint8_t local_48[12];

    v1 = ((char *)((void *)a1)) + 48;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_14084e6c0(((struct s_14084e6c0_0 *)(v1)));
    sub_14084e6f0(a1, a2);
    v3 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((a1->f0x10_8 & 0x18) == 24);
    sub_14084e750(((struct s_1400016d0_33 *)(v2)), ((struct s_140554bc0_33 *)(v1)), v3);
    if (__builtin_expect(!!((uint8_t)a3 == 0), 0)) {
        sub_1453f85e0(((struct s_1453f85e0_0 *)(a1->f0xa0_64)), a2); return;
    }
    sub_14084ed40(((struct s_1400016d0_33 *)(v2)), ((struct s_140554bc0_33 *)(v1)), v3);
    local_58 = *(uint128_t *)(((char *)(v2)) + 112);
    sub_144dc3790(&local_58, local_48);
    v4 = *(float_u *)&local_48[8];
    if (a2->f0x14_32 == 0) {
        v5 = -100000000.0f;
    } else {
        v5 = a2->f0x18_f32;
    }
    v6 = v4 - v5;
    v7 = a1->f0xe0_f32;
    v8 = *(float_u *)&g_14abbef4c;
    if (__builtin_expect(!!(v6 > v7), 0)) {
        v7 = f32_fma(v8, 0.5f, v7);
        if (!(v7 > v6)) {
            a1->f0xe0_f32 = v7;
            sub_1453f85e0(((struct s_1453f85e0_0 *)(a1->f0xa0_64)), a2); return;
        }
    } else {
        if (!(v7 > v6)) {
            a1->f0xe0_f32 = v7;
            sub_1453f85e0(((struct s_1453f85e0_0 *)(a1->f0xa0_64)), a2); return;
        }
        v7 = f32_fma(v8, -0.5f, v7);
        if (!(v6 > v7)) {
            a1->f0xe0_f32 = v7;
            sub_1453f85e0(((struct s_1453f85e0_0 *)(a1->f0xa0_64)), a2); return;
        }
    }
    v7 = v6;
    a1->f0xe0_f32 = v7;
    sub_1453f85e0(((struct s_1453f85e0_0 *)(a1->f0xa0_64)), a2); return;
}

void *sub_14084e6c0(struct s_14084e6c0_0 *a1)
{
    void *v1;
    uint8_t v2;

    a1->f0x8_32 = 0;
    a1->f0x14_32 = 0;
    v1 = (void *)a1->f0x70_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(uint8_t *)v1;
        *(uint8_t *)v1 = (v2 & 0xfb) | ((uint8_t)((((uint64_t)a1 & 0xffffffffffffff00) | v2) << 1) & 4);
    }
    return v1;
}

void sub_14084e6f0(struct s_14084e6f0_0 *a1, struct s_14084e7c0_1 *a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)sub_14084e5a0(((struct s_1400016d0_33 *)(v1))) != 0), 0)) {
        if (a1->f0xa0_64 != 0) {
            v2 = sub_14084e7c0(((struct class_1462e6510 *)(v1)), a2, 1, 1.0f);
            v3 = (void *)a1->f0xa0_64;
            *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xfd) | ((uint8_t)v2 << 1);
        }
    }
    return;
}

void sub_14084e750(struct s_14084e750_0 *a1, struct s_14084e750_1 *a2, uint32_t a3)
{
    uint8_t local_19;

    if ((a2->f0x0_8 & 0x20) != 0) {
        if ((uint8_t)sub_144dd11b0(a1->f0x9c_32) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_14084efe0(a1->f0x30_8, a2) != 0), 0)) {
                local_19 = 1;
                sub_14084f600(a1, ((struct s_1403484f0_0 *)(a2->f0x70_64)), &local_19);
                sub_14084f6d0(a3, a1, a2); return;
            }
        }
    }
    return;
}

int8_t sub_14084e7c0(struct s_14084e7c0_0 *a1, struct s_14084e7c0_1 *a2, uint8_t a3, float a4)
{
    float v1, v3, v8, v14, v30, v50, v56, v58, v62, v67, v71, v75, v79;
    struct s_144e40a00_0 *v2;
    uint128_t v4, v5, v6, v7, v9, v10, v11, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29,
        v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v52,
        v53, v54, v55, v57, v59, v60, v61, v63, v64, v65, v66, v68, v69, v70, v72, v73, v74, v76, v77,
        v78, v80, v81;
    struct s_14084e7c0_32 *v12;
    struct s_14084e7c0_33 *v13;
    uint32_t v15;
    uint8_t v16, v23;
    struct s_14084e7c0_34 *v31;
    struct s_14084e7c0_36 *v33;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[32];
    uint8_t local_d8[12];

    if (__builtin_expect(!!(a2->f0x14_32 == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(!(a2->f0x18_f32 > -100000000.0f)), 1)) {
        return 0;
    }
    v1 = *(float_u *)&g_14abbef4c;
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = a2->f0x1c_f32;
        v4 = 0;
        v5 = 0;
    } else {
        sub_144e40a00(v2, local_f8);
        v6 = (uint128_t)as_u32(a4);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v4 = v_fmul32x4(v7, *(uint128_u *)local_f8);
        sub_144fe4920(v2, local_f8);
        if (a2->f0x14_32 == 0) {
            v3 = -100000000.0f;
        } else {
            v3 = a2->f0x1c_f32;
        }
        v5 = v_fmul32x4(v7, *(uint128_u *)local_f8);
    }
    v8 = v3 + a2->f0x2c_f32;
    v9 = VCALL(a1, 67)(a1, local_d8);
    if (f32_fma(v1, f32_min_x86(as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)), -0.0f), -5.0f) - as_f32((uint32_t)v9) + *(float_u *)&local_d8[8] > v8) {
        return 0;
    }
    if (a3 == 0) {
        v10 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v11 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v12 = (struct s_14084e7c0_32 *)sub_144e98ba0(a1->f0x9c_32);
        if (v12 == NULL) {
            v10 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v11 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        } else {
            v13 = (struct s_14084e7c0_33 *)v12->f0xa0_64;
            if (v13 == NULL) {
                v10 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v11 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            } else {
                v8 = f32_max_x86(v8, v3 + v13->f0xc_f32);
                v10 = *(uint128_t *)(((char *)((void *)v13)) + 160);
                v11 = *(uint128_t *)(((char *)((void *)v13)) + 176);
            }
        }
    }
    v14 = v8 + 0.2f;
    local_108 = v5;
    local_11c = as_u32(v1);
    v15 = movemask32x4(v_fcmp_ole32x4(v10, v11));
    v16 = ~(uint8_t)v15;
    if (__builtin_expect(!!((v16 & 7) != 0), 0)) {
        class_1462e6510__vf70((struct class_1462e6510 *)a1, local_f8);
        v11 = *(uint128_t *)&local_f8[16];
        v10 = *(uint128_t *)local_f8;
    }
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v18 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v19 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v20 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v21 = v_shuffle32x4(v11, v11, 1, 1, 5, 5);
    v22 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
    v23 = 1;
    local_118 = v19;
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = (uint32_t)v11;
    v26 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v17);
    v27 = v_fmuladd32x4(v18, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v26);
    v28 = v_fmuladd32x4(v21, v19, v27);
    v29 = v_fmuladd32x4(v22, v20, v28);
    v30 = as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2));
    if (__builtin_expect(!!(v14 >= v30), 0)) {
        return v23;
    }
    v31 = (struct s_14084e7c0_34 *)a1->f0x38_64;
    v32 = *(uint128_t *)(((char *)((void *)v31)) + 128);
    v33 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v31->f0x8_64 + 32)));
    v34 = v33->f0x58_32;
    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v36 = v33->f0x50_32;
    v37 = v33->f0x54_32;
    v38 = local_108;
    v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v40 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    v41 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v31)) + 112), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v31)) + 96), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v31)) + 80), v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v32))));
    v42 = v_fsub32x4(v29, v41);
    v43 = v_fneg32x4(v40);
    v44 = v_fadd32x4(v4, v_fmuladd32x4(v43, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v39)));
    if (__builtin_expect(!!(v14 >= f32_fma(as_f32((uint32_t)v_shuffle64x2(v44, v44, 1, 2)), as_f32(local_11c), v30)), 0)) {
        return v23;
    }
    v45 = (uint32_t)v10;
    v46 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v18, v26);
    v47 = local_118;
    v48 = v_fmuladd32x4(v47, v21, v46);
    v49 = v_fmuladd32x4(v22, v20, v48);
    v50 = as_f32((uint32_t)v_shuffle64x2(v49, v49, 1, 2));
    if (v14 >= v50 || (v51 = v_fsub32x4(v49, v41), v52 = v_fadd32x4(v4, v_fmuladd32x4(v43, v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v39))), v14 >= f32_fma(as_f32((uint32_t)v_shuffle64x2(v52, v52, 1, 2)), as_f32(local_11c), v50))) {
        return v23;
    }
    v53 = v_shuffle32x4(v10, v10, 1, 1, 5, 5);
    v54 = v_fmuladd32x4(v53, v47, v27);
    v55 = v_fmuladd32x4(v22, v20, v54);
    v56 = as_f32((uint32_t)v_shuffle64x2(v55, v55, 1, 2));
    if (v14 >= v56) {
        return v23;
    }
    v57 = v_fsub32x4(v55, v41);
    v58 = as_f32(local_11c);
    v59 = v_fadd32x4(v_fmuladd32x4(v43, v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7), v39)), v4);
    if (v14 >= f32_fma(v58, as_f32((uint32_t)v_shuffle64x2(v59, v59, 1, 2)), v56)) {
        return v23;
    }
    v60 = v_fmuladd32x4(v53, local_118, v46);
    v61 = v_fmuladd32x4(v20, v22, v60);
    v62 = as_f32((uint32_t)v_shuffle64x2(v61, v61, 1, 2));
    if (v14 >= v62 || (v63 = v_fsub32x4(v61, v41), v64 = v_fadd32x4(v4, v_fmuladd32x4(v43, v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7), v39))), v14 >= f32_fma(v58, as_f32((uint32_t)v_shuffle64x2(v64, v64, 1, 2)), v62))) {
        return v23;
    }
    v65 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
    v66 = v_fmuladd32x4(v65, v20, v28);
    v67 = as_f32((uint32_t)v_shuffle64x2(v66, v66, 1, 2));
    if (v14 >= v67 || (v68 = v_fsub32x4(v66, v41), v69 = v_fadd32x4(v4, v_fmuladd32x4(v43, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v39))), v14 >= f32_fma(v58, as_f32((uint32_t)v_shuffle64x2(v69, v69, 1, 2)), v67))) {
        return v23;
    }
    v70 = v_fmuladd32x4(v65, v20, v48);
    v71 = as_f32((uint32_t)v_shuffle64x2(v70, v70, 1, 2));
    if (v14 >= v71 || (v72 = v_fsub32x4(v70, v41), v73 = v_fadd32x4(v4, v_fmuladd32x4(v43, v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7), v39))), v14 >= f32_fma(v58, as_f32((uint32_t)v_shuffle64x2(v73, v73, 1, 2)), v71))) {
        return v23;
    }
    v74 = v_fmuladd32x4(v65, v20, v54);
    v75 = as_f32((uint32_t)v_shuffle64x2(v74, v74, 1, 2));
    if (v14 >= v75 || (v76 = v_fsub32x4(v74, v41), v77 = v_fadd32x4(v4, v_fmuladd32x4(v43, v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7), v39))), v14 >= f32_fma(v58, as_f32((uint32_t)v_shuffle64x2(v77, v77, 1, 2)), v75))) {
        return v23;
    }
    v78 = v_fmuladd32x4(v65, v20, v60);
    v79 = as_f32((uint32_t)v_shuffle64x2(v78, v78, 1, 2));
    if (v14 >= v79 || (v80 = v_fsub32x4(v78, v41), v81 = v_fadd32x4(v4, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v80, v80, 1, 2, 4, 7)), v40, v_fmul32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 7), v39))), v14 >= f32_fma(as_f32((uint32_t)v_shuffle64x2(v81, v81, 1, 2)), v58, v79))) {
        return v23;
    }
    return 0;
}

uint64_t sub_14084ed40(struct s_14084ed40_0 *a1, struct s_14084ed40_1 *a2, uint64_t a3)
{
    uint64_t r9;
    uint8_t v1, v7;
    uint64_t v2, v9;
    struct s_14084ed40_33 *v3;
    uint32_t v4, v11, v12, v15, v16;
    void *v5, *v6;
    struct s_14084ed40_37 *v8;
    struct s_14084ed40_32 *v10;
    struct s_14084ed40_36 *v13;
    struct s_14084ed40_38 *v14;
    uint8_t local_7a08[12];
    uint8_t local_79f8[12];
    uint128_t local_79e8;
    uint128_t local_79d8;
    uint8_t local_79c8[12];
    uint8_t local_79b8[12];
    uint8_t local_79a8[256];
    uint8_t local_78a8[8];
    uint8_t local_7898[12288];
    uint8_t local_4898[8];
    uint8_t local_4888[12288];
    uint8_t local_1888[6216];

    __chkstk();
    v1 = a2->f0x0_8;
    if (__builtin_expect(!!((v1 & 8) != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_142e71fe0)(a1, a2, a3, r9,   &v2);
        v3 = (struct s_14084ed40_33 *)((v2 & 0xffffffffffffff00) | a2->f0x0_8);
    } else {
        v3 = (struct s_14084ed40_33 *)(((uint64_t)0x79f8 & 0xffffffffffffff00) | v1);
    }
    if (((uint8_t)(uint64_t)v3 & 0x20) == 0) {
        return (uint64_t)v3;
    }
    v4 = a1->f0x9c_32;
    v3 = (struct s_14084ed40_33 *)sub_144dd11b0(v4);
    if ((uint8_t)(uint64_t)v3 != 0) {
        return (uint64_t)v3;
    }
    if (__builtin_expect(!!((uint8_t)sub_14084efe0(a1->f0x30_8, a2) != 0), 0)) {
        v5 = (void *)a2->f0x70_64;
        v6 = ((char *)(v5)) + 80;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(v5)) + 96))) & 7) == 0) {
            v7 = 0;
        } else {
            v8 = (struct s_14084ed40_37 *)sub_1450bb780(v4);
            v7 = 1;
            if (v8 != NULL) {
                local_79d8 = *(uint128_t *)v6;
                sub_14084f010(v8->f0x8_64, &local_79d8);
                v9 = v8->f0x8_64;
                local_79e8 = *(uint128_t *)(a2->f0x70_64 + 96);
                sub_14084f1f0(v9, &local_79e8);
            }
        }
    } else {
        v7 = 0;
    }
    sub_144f414d0(((struct s_144f414d0_0 *)(local_79a8)));
    v10 = (struct s_14084ed40_32 *)a1->f0x38_64;
    sub_14084f370(((struct s_14084f370_0 *)(local_1888)), ((struct s_14084f370_1 *)(v10)), sub_144dd1230(a1->f0x9c_32), a2, ((uint64_t)(local_79a8)));
    if (v10->f0x156_8 == 1) {
        sub_14084f900(((struct s_14084ed40_32 *)(a1->f0x38_64)), a2);
        *(uint64_u *)local_79b8 = a2->f0x40_64;
        v11 = a2->f0x3c_32;
        v12 = a2->f0x2c_32;
        *(uint32_u *)&local_79b8[8] = v11;
        *(uint32_u *)&local_79c8[8] = v12;
        *(uint64_u *)local_79c8 = a2->f0x30_64;
        sub_140850140((uint32_t)a3, v10, ((struct s_140850140_2 *)(local_79c8)), ((struct s_140850140_2 *)(local_79b8)), ((uint64_t)(a2)), ((uint64_t)(local_1888)));
    }
    if (v7 != 0) {
        v10->f0x1f_8 = v10->f0x1f_8 | 0x20;
    }
    v3 = (struct s_14084ed40_33 *)sub_144e258f0(a1);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return (uint64_t)v3;
    }
    if (v3->f0x170_64 == 0) {
        return (uint64_t)v3;
    }
    v3 = ((struct s_140079d80_33 *)(*(ptr_u *)(sub_144e258f0(a1) + 368)));
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v13 = ((struct s_14084ed40_36 *)(*(ptr_u *)(((char *)((void *)v3)) + 1104)));
    if (v13 == NULL) {
        return (uint64_t)v3;
    }
    for (;;) {
        v14 = (struct s_14084ed40_38 *)v13->f0x100_64;
        if (v14 != NULL && v14->f0x156_8 == 1) {
            *(uint64_u *)local_4898 = 256;
            *(uint64_u *)local_78a8 = 256;
            sub_1456dca40(v14, ((struct s_140300b20_1 *)(local_4898)), ((struct s_140300b20_1 *)(local_78a8)));
            v15 = *(uint32_u *)&local_4898[4];
            v16 = *(uint32_u *)&local_78a8[4];
            *(ptr_u *)local_79f8 = local_7898;
            *(ptr_u *)local_7a08 = local_4888;
            *(uint32_u *)&local_7a08[8] = v15;
            *(uint32_u *)&local_79f8[8] = v16;
            v3 = (struct s_14084ed40_33 *)sub_140850140((uint32_t)a3, v14, ((struct s_140850140_2 *)(local_7a08)), ((struct s_140850140_2 *)(local_79f8)), 0, ((uint64_t)(local_1888)));
        }
        v13 = (struct s_14084ed40_36 *)v13->f0x438_64;
        if (v13 == NULL) break;
    }
    return (uint64_t)v3;
}

int8_t sub_14084efe0(uint8_t a1, struct s_14084efe0_1 *a2)
{
    struct s_14084efe0_32 *v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 == 2), 0)) {
        if (__builtin_expect(!!(a2 == NULL), 0)) {
            v1 = NULL;
        } else {
            v1 = (struct s_14084efe0_32 *)a2->f0x70_64;
        }
        if ((v1->f0x0_8 & 2) != 0) {
            v2 = 1;
        } else {
            v2 = v1->f0x18_f32 > 0.0f;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_14084f010(uint64_t a1, void *a2)
{
    struct s_14084f050_0 *v1;
    uint64_t v2;
    uint128_t local_28;

    v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)((a1 & 0xfffffffffffffff0) + 56)));
    v2 = sub_140299090(v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        local_28 = *(uint128_t *)a2;
        v2 = sub_14084f050(v1, &local_28);
    }
    return v2;
}

uint64_t sub_14084f050(struct s_14084f050_0 *a1, void *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10;
    struct s_14084f050_33 *v3;
    uint64_t v11;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((a1->f0x1a_8 & 0x20) != 0), 0)) {
        local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_a8 = *(uint128_t *)a2;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v1);
        sub_1450f6d40(((struct s_1402feac0_46 *)(local_88)), a1, (uint32_t)(uint16_t)v1 | 0x10000);
        if (__builtin_expect(!!((int8_t)a1->f0x1a_8 < 0), 0)) {
            v2 = *(uint128_t *)&local_88[48];
            v3 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a1->f0x8_64 + 32)));
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v5 = v3->f0x50_32;
            v6 = v3->f0x54_32;
            v7 = v3->f0x58_32;
            v8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_88[16], v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)local_88, v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2))));
        } else {
            v9 = *(uint128_t *)&local_88[48];
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v8 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        }
        local_28 = v8;
        sub_144e43930(a1, ((struct s_14016a100_0 *)(&local_40)));
        v11 = sub_140850d80(a1, local_40, &local_28, &local_a8, ((uint64_t)(&local_98)));
    } else {
        sub_144e43930(a1, ((struct s_14016a100_0 *)(&local_88[8])));
        *(uint64_u *)local_88 = 0;
        *(uint16_u *)&local_88[16] = 11;
        v11 = ((uint64_t)(sub_1453f8750(a1, ((uint64_t)(local_88)))));
        if (__builtin_expect(!!(v11 != 0), 1)) {
            local_38 = *(uint128_t *)a2;
            v11 = VCALL(v11, 27)(v11, &local_38);
        }
    }
    return v11;
}

uint128_t class_146622660::vf27(void *a2)
{
    void *v1;
    uint128_t v2;

    v1 = ((char *)((void *)this)) + 624;
    v2 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)a2);
    *(uint128_t *)v1 = v2;
    return v2;
}

uint64_t sub_14084f1f0(uint64_t a1, void *a2)
{
    uint128_t v1;
    struct s_144e43940_1 *v2;
    uint64_t v3;
    uint64_t local_40;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)((a1 & 0xfffffffffffffff0) + 56)));
    v3 = sub_140299090(v2);
    if ((uint8_t)v3 != 0) {
        local_38 = v1;
        sub_144e43930(v2, ((struct s_14016a100_0 *)(&local_40)));
        v3 = sub_14084f250(v2, local_40, &local_38);
    }
    return v3;
}

uint64_t sub_14084f250(struct s_1453f8750_0 *a1, uint64_t a2, void *a3)
{
    void *v1;
    uint128_t local_38;
    uint8_t local_28[18];

    *(uint64_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = a2;
    *(uint16_u *)&local_28[16] = 11;
    v1 = (void *)sub_1453f8750(a1, ((uint64_t)(local_28)));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        local_38 = *(uint128_t *)a3;
        v1 = (void *)VCALL(v1, 28)(v1, &local_38, a2);
    }
    return (uint64_t)v1;
}

uint128_t class_146622660::vf28(void *a2)
{
    void *v1;
    uint128_t v2;

    v1 = ((char *)((void *)this)) + 640;
    v2 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)a2);
    *(uint128_t *)v1 = v2;
    return v2;
}

void class_14667ad00::vf28(void *a2, uint64_t a3)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_145022fb0(this, a3);
    if ((uint8_t)v1 != 255) {
        local_28 = *(uint128_t *)a2;
        sub_140fed5b0(this, &local_28, (uint8_t)v1);
    }
    return;
}

void class_14667ad00::vf27(void *a2)
{
    void *v1, *v3, *v5;
    uint128_t v2, v4;

    if (__builtin_expect(!!(this->f0x518_8 == 0), 1)) {
        v1 = (void *)this->f0x310_64;
        v2 = *(uint128_t *)a2;
        v3 = ((char *)(v1)) + 416;
        *(uint128_t *)v3 = v_fadd32x4(v2, *(uint128_u *)v3);
        v4 = *(uint128_t *)(((char *)(v1)) + 48);
        v5 = ((char *)(v1)) + 432;
        *(uint128_t *)v5 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7)))), *(uint128_u *)v5);
    }
    return;
}

struct s_14084f370_0 *sub_14084f370(struct s_14084f370_0 *a1, struct s_14084f370_1 *a2, uint64_t a3, struct s_14084f370_3 *a4, uint64_t a5)
{
    uint64_t v1;
    struct s_14084f370_35 *v2;
    uint128_t v3, v4, v7, v8, v9, v12;
    void *v5;
    uint32_t v6;
    float v10, v11, v13, v14;
    uint128_t local_58;
    uint128_t local_48;

    a1->f0x1810_64 = 0x3f80000000000000;
    a1->f0x1818_16 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a5;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x181c_64 = 0;
    }
    a1->f0x1828_64 = a3;
    a1->f0x1830_64 = 0;
    a1->f0x1838_64 = v1;
    if (a4 != NULL) {
        v2 = (struct s_14084f370_35 *)a4->f0x70_64;
        if (v2 != NULL) {
            if (v2->f0x160_32 != 0 && v2->f0x164_32 != 0 && v2->f0x1c4_32 == *(uint32_u *)&g_14abbef44) {
                a1->f0x1830_64 = (uint64_t)v2 + 288;
                return a1;
            }
        }
    }
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    a1->f0x1818_16 = 8;
    *(v256_u *)(((char *)((void *)a1)) + 4112) = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)(((char *)((void *)a1)) + 4144) = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)(((char *)((void *)a1)) + 4176) = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)(((char *)((void *)a1)) + 4208) = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)(((char *)((void *)a1)) + 4240) = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)(((char *)((void *)a1)) + 4272) = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)(((char *)((void *)a1)) + 4304) = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)(((char *)((void *)a1)) + 4336) = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)(((char *)((void *)a1)) + 4368) = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)(((char *)((void *)a1)) + 4400) = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)(((char *)((void *)a1)) + 4432) = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)(((char *)((void *)a1)) + 4464) = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)(((char *)((void *)a1)) + 4496) = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)(((char *)((void *)a1)) + 4528) = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)(((char *)((void *)a1)) + 4560) = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)(((char *)((void *)a1)) + 4592) = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v5 = *(ptr_u *)&g_14ab56e38;
    if (v5 == NULL) {
        v6 = 0x3d4ccccd;
    } else {
        local_58 = *(uint128_t *)(((char *)(v5)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v7 = v_fsub32x4(local_48, *(uint128_u *)a1);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
        v13 = as_f32((uint32_t)v12) - *(float_u *)(*(uint64_u *)(a2->f0x8_64 + 32) + 20);
        if (!(v13 * 0.02f > 0.0f)) {
            v6 = 0x3d4ccccd;
        } else {
            v14 = f32_fma(v13, 0.009f, 0.05f);
            v6 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v14 < 0.05f), 0, 32), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v14)), 0, 32));
        }
    }
    a1->f0x1810_32 = v6;
    return a1;
}

void sub_14084f600(struct s_14084f600_0 *a1, struct s_14084f600_1 *a2, void *a3)
{
    uint8_t v1;
    struct s_14084f600_32 *v2;
    uint16_t v3;
    void *v4, *v7;
    uint64_t v5, v6;

    v1 = a2->f0x0_8;
    if (__builtin_expect(!!((v1 & 1) != 0), 1)) {
        return;
    }
    a2->f0x0_8 = v1 | 1;
    if (__builtin_expect(!!(a1->f0x30_8 == 2), 0)) {
        if ((uint8_t)sub_140856c60(a1, a2, *(uint8_t *)a3) != 0) goto L_b4;
    }
    sub_1438ef9a0(*(uint64_u *)(a1->f0x20_64 + 96));
    sub_142e6bee0(a1, a2, *(uint8_t *)a3);
L_b4:
    if (a1->f0x30_8 != 2) {
        return;
    }
    v2 = (struct s_14084f600_32 *)sub_144db7a10(a1->f0x9c_32);
    if (v2 == NULL || (v2->f0x4d1_8 & 1) == 0) {
        return;
    }
    v3 = a2->f0xd8_16;
    if (v3 != 0) {
        v4 = (void *)a2->f0xd0_64;
        v5 = (uint64_t)((uint32_t)v3 << 3) * 3;
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            *(uint32_u *)(((char *)(v7)) + 8) = *(uint32_u *)(*(uint64_u *)v7 + 12);
            v6 = v6 + 24;
        } while (v5 != v6);
    }
    return;
}

void sub_14084f6d0(uint32_t a1, struct s_14084f6d0_1 *a2, struct s_14084f6d0_2 *a3)
{
    struct s_14084f6d0_32 *v1;
    uint64_t v2, v3, v5, v6;
    void *v4;
    uint8_t local_138[250];

    v1 = (struct s_14084f6d0_32 *)a3->f0x70_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc8_16 != 0) {
        v2 = 0;
        do {
            v3 = v1->f0xc0_64 + (v2 << 6);
            v4 = (void *)(v3 + 12);
            if (*(uint32_u *)v4 == 0) goto continue_b7;
            v5 = 0;
            do {
                v6 = sub_14084f860(a2, *(uint32_u *)(*(uint64_u *)(v3 + 16) + (v5 << 2)));
                *(uint8_t *)(*(uint64_u *)(v3 + 32) + v5) = v6;
                v5 = v5 + 1;
            } while (v5 < *(uint32_u *)v4);
            v1 = (struct s_14084f6d0_32 *)a3->f0x70_64;
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < v1->f0xc8_16);
    }
    v1->f0x1b8_64 = sub_144dd1230(a2->f0x9c_32);
    *(uint64_u *)&local_138[8] = 0;
    *(uint64_u *)local_138 = 0x3f800000;
    *(uint64_u *)&local_138[24] = 0;
    *(uint64_u *)&local_138[16] = 0x3f80000000000000;
    *(uint64_u *)&local_138[32] = 0;
    *(uint64_u *)&local_138[40] = 0x3f800000;
    *(uint128_t *)&local_138[128] = 0;
    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[92] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_138[144] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[160] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[168] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[176] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[184] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[192] = 0;
    *(uint64_u *)&local_138[208] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_138[216] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_138[224] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_138[232] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_138[240] = 0;
    *(uint16_u *)&local_138[248] = 0;
    sub_140852610(a2, a3, ((struct s_140852610_2 *)(local_138)));
    sub_140852bc0(a1, ((struct s_1405cb370_0 *)(local_138)), a3, *(uint32_u *)&g_14abbef4c);
    sub_14084f8b0(((struct s_1403484f0_0 *)(a3->f0x70_64)));
    return;
}

int32_t sub_14084f860(struct s_144e258f0_0 *a1, uint32_t a2)
{
    struct s_144e25cf0_0 *v1;
    uint64_t v2;

    if (a2 != -1) {
        v1 = (struct s_144e25cf0_0 *)sub_144e258f0(a1);
        v2 = sub_144e25cf0(v1, a2);
        if ((uint16_t)v2 != 0xffff) {
            return sub_144e3f970(((struct s_140007c20_0 *)(*(uint64_u *)(sub_144e258f0(a1) + 368))), (uint16_t)v2);
        }
    }
    return 0;
}

void sub_14084f8b0(struct s_1453f8780_0 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_28;
    local_28 = (uint64_t)a1;
    *(ptr_u *)&local_20[8] = (void *)sub_142e6b470;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1453f8780(a1, 1, ((uint64_t)(local_20)));
    return;
}

void sub_14084f900(struct s_14084f900_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_14084f900_32 *v2;
    uint32_t v3, v6, v10, v14, v15, v16, v17, v18, v19, v22, v23, v26, v27, v28, v29, v32, v59, v62, v63,
        v66, v68, v78, v79, v82, v84;
    struct s_14084f900_33 *v4;
    int32_t v5, v8;
    int64_t v7;
    struct s_14084f900_42 *v9;
    uint64_t v11, v31, v42, v49, v52, v55, v58, v61, v64, v67, v69, v71, v72, v73, v74, v76, v77, v80,
        v83, v85, v87, v88, v89, v90, v92;
    struct s_14084f900_34 *v12;
    struct s_14084f900_35 *v13;
    void *v20, *v24, *v35, *v36, *v37, *v45, *v46, *v65, *v81;
    uint128_t v21, v25, v41, v43, v44, v48, v50, v51, v54, v56, v57;
    struct s_14084f900_37 *v30;
    int16_t v33;
    struct s_14084f900_41 *v34, *v47, *v53;
    int16_t v38, v39, v40;
    struct s_14084f900_38 *v60;
    struct s_14084f900_39 *v70;
    v256_t v75, v91;
    struct s_14084f900_40 *v86;
    uint8_t local_90e8[56];
    uint8_t local_90ac[20];
    uint8_t local_9098[8];
    uint8_t local_7888[8];
    uint8_t local_6078[8];
    uint8_t local_6068[12288];
    uint8_t local_3068[8];
    uint8_t local_3058[12288];

    __chkstk();
    v1 = *(uint8_t *)a2;
    if (__builtin_expect(!!((v1 & 1) != 0), 1)) {
        return;
    }
    *(ptr_u *)&local_90e8[48] = a2;
    *(uint8_t *)a2 = v1 | 1;
    *(uint64_u *)local_7888 = 64;
    *(uint64_u *)local_9098 = 64;
    if ((a1->f0x154_8 & 1) == 0) {
        sub_140858750(a1, ((struct s_140005030_32 *)(local_7888)), ((struct s_140005030_32 *)(local_9098)));
    } else {
        v2 = (struct s_14084f900_32 *)a1->f0x48_64;
        if (v2 == NULL) {
            sub_140858750(a1, ((struct s_140005030_32 *)(local_7888)), ((struct s_140005030_32 *)(local_9098)));
        } else if (v2->f0x30_8 != 2) {
            sub_140858750(a1, ((struct s_140005030_32 *)(local_7888)), ((struct s_140005030_32 *)(local_9098)));
        } else {
            *(uint64_u *)local_3068 = 22;
            v3 = v2->f0x9c_32;
            v4 = (struct s_14084f900_33 *)sub_14515d910(v3);
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                v5 = v4->f0x94_32;
                if (v5 < 1) {
                    v6 = v3;
                } else {
                    v7 = 0;
                    v8 = v5;
                    do {
                        v9 = ((struct s_14084f900_42 *)(*(ptr_u *)(v4->f0x98_64 + (v7 << 3))));
                        if (v9 != NULL) {
                            sub_14553f3b0(*(uint32_u *)(v9->f0x1160_64 + 156), v9->f0x11ae_16, ((struct s_1402c5990_0 *)(local_6078)));
                            v10 = *(uint32_u *)&local_3068[4];
                            v11 = *(uint64_u *)local_6078;
                            *(uint32_u *)&local_3068[4] = v10 + 1;
                            *(uint64_u *)(local_90e8 + ((uint64_t)v10 << 3) + 0x6088) = v11;
                            v8 = v4->f0x94_32;
                        }
                        v7 = v7 + 1;
                    } while (v7 < v8);
                    v6 = v2->f0x9c_32;
                }
            } else {
                v6 = v3;
            }
            v12 = (struct s_14084f900_34 *)sub_144e258f0(v2);
            v13 = (struct s_14084f900_35 *)sub_144fe37f0(v6);
            if (__builtin_expect(!!(v13 != NULL), 1)) {
                v14 = v13->f0x30_32;
                if (__builtin_expect(!!(v14 != 0), 1)) {
                    v15 = v14 - 1;
                    v16 = *(uint32_u *)(*(uint64_u *)&g_146c45718 + 104);
                    v17 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
                    v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
                    v19 = (v18 >> 16) ^ v18;
                    v20 = (void *)v13->f0x38_64;
                    v21 = (uint8_t)v19 & 0x7f;
                    v22 = v19 >> 7;
                    for (;;) {
                        v23 = v22 & v15;
                        v24 = ((char *)(v20)) + (uint64_t)v23 * 144;
                        v25 = *(uint128_t *)v24;
                        v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v26 != 0) {
                            v27 = (uint16_t)v26;
                            do {
                                v28 = ctz32(v27);
                                if (*(uint32_u *)(((char *)(v24)) + ((uint64_t)v28 << 3) + 16) != v16) goto continue_14084fa50;
                                v29 = (v23 << 4) | v28;
                                if (v29 == -1) goto break_b18;
                                v30 = ((struct s_14084f900_37 *)(*(ptr_u *)(v13->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v20)) + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v28 & 0xf) << 3) + 20) << 3))));
                                if (v30 == NULL) goto break_b18;
                                if (v30->f0x170_16 == 0) goto break_b18;
                                *(uint8_t *)&local_90e8[47] = v30->f0x160_8;
                                v31 = 0;
                                for (;;) {
                                    v32 = *(uint32_u *)(v30->f0x168_64 + (v31 << 2));
                                    *(uint32_u *)local_90ac = 0xffffffff;
                                    if (v32 != 0) {
                                        if (__builtin_expect(!!((uint8_t)sub_1400746e0(((struct class_146699e40 *)(VCALL(v2, 21)(v2))), v32, local_90ac) != 0), 1)) {
                                            v33 = (uint16_t)sub_144e25cf0(v12, *(uint32_u *)local_90ac);
                                            if (__builtin_expect(!!(v33 != -1), 1)) {
                                                v34 = (struct s_14084f900_41 *)v12->f0x1a8_64;
                                                *(uint64_u *)&local_90ac[12] = v31;
                                                v35 = (void *)v34->f0x20_64;
                                                v36 = ((char *)(v35)) + (int64_t)v33 * 112;
                                                v37 = ((char *)(v36)) + 28;
                                                v38 = *(uint16_u *)v37;
                                                v39 = *(uint16_u *)(((char *)(v36)) + 26);
                                                if (v38 == v39) {
                                                    v40 = v38;
                                                } else {
                                                    *(ptr_u *)&local_90ac[4] = v37;
                                                    sub_14032bdc0(v12->f0x10_32, ((struct s_1402c5990_0 *)(local_6078)), v39);
                                                    v41 = v12->f0x7c_32;
                                                    v42 = v34->f0x28_64 + (uint64_t)v39 * 80;
                                                    v43 = v_fadd32x4(v_shuffle32x4(*(uint128_t *)(((char *)((void *)v12)) + 96), v_shuffle32x4(v41, v41, 0, 0, 0, 0), 3, 3, 4, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                                    v44 = v_shuffle32x4(v43, v43, 1, 1, 3, 3);
                                                    v45 = ((char *)(v35)) + (int64_t)*(int16_u *)(v42 + 72) * 112;
                                                    sub_14085a0f0(((struct s_140001550_33 *)(local_3068)), ((struct s_140005030_32 *)(*(uint16_u *)(((char *)(v45)) + 28) > v39 ? (uint64_t)local_7888 : (*(uint16_u *)(((char *)(v45)) + 30) > v39 ? (uint64_t)local_9098 : (uint64_t)local_7888))), *(uint64_u *)local_6078, insert128(v44, as_u32(as_f32((uint32_t)v44) * as_f32((uint32_t)v43) * as_f32((uint32_t)v_shuffle64x2(v43, v43, 1, 2)) * *(float_u *)(v42 + 44)), 0, 32), *(uint8_t *)&local_90e8[47]);
                                                    v40 = *(uint16_u *)*(uint64_u *)&local_90ac[4];
                                                }
                                                v46 = ((char *)(v36)) + 30;
                                                if (__builtin_expect(!!(*(uint16_u *)v46 != v40), 0)) {
                                                    *(ptr_u *)&local_90ac[4] = v46;
                                                    sub_14032bdc0(v12->f0x10_32, ((struct s_1402c5990_0 *)(local_6078)), v40);
                                                    v47 = (struct s_14084f900_41 *)v12->f0x1a8_64;
                                                    v48 = v12->f0x7c_32;
                                                    v49 = v47->f0x28_64 + ((uint32_t)((uint64_t)v40 * 5) << 4);
                                                    v50 = v_fadd32x4(v_shuffle32x4(*(uint128_t *)(((char *)((void *)v12)) + 96), v_shuffle32x4(v48, v48, 0, 0, 0, 0), 3, 3, 4, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                                    v51 = v_shuffle32x4(v50, v50, 1, 1, 3, 3);
                                                    v52 = v47->f0x20_64 + (int64_t)*(int16_u *)(v49 + 72) * 112;
                                                    sub_14085a0f0(((struct s_140001550_33 *)(local_3068)), ((struct s_140005030_32 *)(*(uint16_u *)(v52 + 28) > v40 ? (uint64_t)local_7888 : (*(uint16_u *)(v52 + 30) > v40 ? (uint64_t)local_9098 : (uint64_t)local_7888))), *(uint64_u *)local_6078, insert128(v51, as_u32(as_f32((uint32_t)v51) * as_f32((uint32_t)v50) * as_f32((uint32_t)v_shuffle64x2(v50, v50, 1, 2)) * *(float_u *)(v49 + 44)), 0, 32), *(uint8_t *)&local_90e8[47]);
                                                    v40 = *(uint16_u *)*(uint64_u *)&local_90ac[4];
                                                }
                                                v31 = *(uint64_u *)&local_90ac[12];
                                                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v36)) + 32) != v40), 0)) {
                                                    sub_14032bdc0(v12->f0x10_32, ((struct s_1402c5990_0 *)(local_6078)), v40);
                                                    v53 = (struct s_14084f900_41 *)v12->f0x1a8_64;
                                                    v54 = v12->f0x7c_32;
                                                    v55 = v53->f0x28_64 + ((uint32_t)((uint64_t)v40 * 5) << 4);
                                                    v56 = v_fadd32x4(v_shuffle32x4(*(uint128_t *)(((char *)((void *)v12)) + 96), v_shuffle32x4(v54, v54, 0, 0, 0, 0), 3, 3, 4, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                                    v57 = v_shuffle32x4(v56, v56, 1, 1, 3, 3);
                                                    v58 = v53->f0x20_64 + (int64_t)*(int16_u *)(v55 + 72) * 112;
                                                    sub_14085a0f0(((struct s_140001550_33 *)(local_3068)), ((struct s_140005030_32 *)(*(uint16_u *)(v58 + 28) > v40 ? (uint64_t)local_7888 : (*(uint16_u *)(v58 + 30) > v40 ? (uint64_t)local_9098 : (uint64_t)local_7888))), *(uint64_u *)local_6078, insert128(v57, as_u32(as_f32((uint32_t)v57) * as_f32((uint32_t)v56) * as_f32((uint32_t)v_shuffle64x2(v56, v56, 1, 2)) * *(float_u *)(v55 + 44)), 0, 32), *(uint8_t *)&local_90e8[47]);
                                                }
                                            }
                                        }
                                    }
                                    v31 = v31 + 1;
                                    if (v31 >= v30->f0x170_16) goto break_b18;
                                }
                            continue_14084fa50:
                                v59 = (v27 - 1) & v27;
                                v27 = v59;
                            } while (v27 != 0);
                        }
                        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                        v22 = v23 + 1;
                    }
                }
            }
        }
    }
break_b18:
    sub_140852a70(((struct s_140001550_33 *)(local_7888)));
    sub_140852a70(((struct s_140001550_33 *)(local_9098)));
    if (__builtin_expect(!!((*(uint32_u *)&local_9098[4] | *(uint32_u *)&local_7888[4]) == 0), 1)) {
        return;
    }
    sub_140856850(((struct s_140001550_33 *)(local_7888)));
    sub_140856850(((struct s_140001550_33 *)(local_9098)));
    *(uint64_u *)local_3068 = 256;
    *(uint64_u *)local_6078 = 256;
    sub_140856370(((struct s_140300b20_1 *)(local_3068)), ((struct s_140300b20_1 *)(local_6078)), ((struct s_140001550_33 *)(local_7888)), ((struct s_140001550_33 *)(local_9098)), ((uint64_t)(a1)));
    v60 = ((struct s_14084f900_38 *)(*(ptr_u *)&local_90e8[48]));
    v60->f0x2c_32 = 0;
    v61 = v60->f0x30_64;
    if (__builtin_expect(!!(v61 != 0), 0)) {
        sub_144d9c130(v61);
        v60 = ((struct s_14084f900_38 *)(*(ptr_u *)&local_90e8[48]));
        v62 = v60->f0x2c_32;
    } else {
        v62 = 0;
    }
    v60->f0x30_64 = 0;
    v60->f0x28_32 = 0;
    v63 = *(uint32_u *)&local_3068[4];
    if (v62 < v63) {
        v64 = ((uint64_t)v63 << 4) + ((uint64_t)v63 << 5);
        v65 = (void *)sub_144d9c140(16, v64);
        v60 = ((struct s_14084f900_38 *)(*(ptr_u *)&local_90e8[48]));
        v66 = v60->f0x2c_32;
        if (__builtin_expect(!!(v66 != 0), 0)) {
            memcpy(v65, ((void *)(v60->f0x30_64)), ((uint64_t)v66 << 4) + ((uint64_t)v66 << 5));
            v60 = ((struct s_14084f900_38 *)(*(ptr_u *)&local_90e8[48]));
        }
        v67 = v60->f0x30_64;
        if (__builtin_expect(!!(v67 != 0), 0)) {
            sub_144d9c130(v67);
            v60 = ((struct s_14084f900_38 *)(*(ptr_u *)&local_90e8[48]));
        }
        v60->f0x30_64 = (uint64_t)v65;
        v60->f0x28_32 = v63;
        v68 = v60->f0x2c_32;
        if (v68 == v63) goto L_b29;
        v69 = ((uint64_t)v68 << 4) + ((uint64_t)v68 << 5);
        v70 = ((struct s_14084f900_39 *)(((char *)(v65)) + v69));
        v71 = v64 - v69;
        do {
            if (v70 != NULL) {
                v70->f0x0_64 = 0xffffffff00000000;
                v70->f0x8_16 = 0;
                v70->f0xa_8 = v70->f0xa_8 & 0xfe;
                *(v256_u *)(((char *)((void *)v70)) + 16) = v256(0, 0, 0, 0);
            }
            v70 = ((struct s_14084f900_39 *)(((char *)((void *)v70)) + 48));
            v71 = v71 - 48;
        } while (v71 != 0);
    }
    v60->f0x2c_32 = v63;
    if (v63 != 0) {
    L_b29:
        v72 = 0;
        v73 = 0;
        do {
            v74 = (uint64_t)local_3058 + v72;
            v75 = *(v256_u *)v74;
            v73 = v73 + 1;
            v76 = v60->f0x30_64 + v72;
            *(v256_u *)(v76 + 16) = *(v256_u *)(v74 + 16);
            *(v256_u *)v76 = v75;
            v72 = v72 + 48;
        } while (v73 < v60->f0x2c_32);
    }
    v60->f0x3c_32 = 0;
    v77 = v60->f0x40_64;
    if (__builtin_expect(!!(v77 != 0), 0)) {
        sub_144d9c130(v77);
        v60 = ((struct s_14084f900_38 *)(*(ptr_u *)&local_90e8[48]));
        v78 = v60->f0x3c_32;
    } else {
        v78 = 0;
    }
    v60->f0x40_64 = 0;
    v60->f0x38_32 = 0;
    v79 = *(uint32_u *)&local_6078[4];
    if (v78 < v79) {
        v80 = ((uint64_t)v79 << 4) + ((uint64_t)v79 << 5);
        v81 = (void *)sub_144d9c140(16, v80);
        v60 = ((struct s_14084f900_38 *)(*(ptr_u *)&local_90e8[48]));
        v82 = v60->f0x3c_32;
        if (__builtin_expect(!!(v82 != 0), 0)) {
            memcpy(v81, ((void *)(v60->f0x40_64)), ((uint64_t)v82 << 4) + ((uint64_t)v82 << 5));
            v60 = ((struct s_14084f900_38 *)(*(ptr_u *)&local_90e8[48]));
        }
        v83 = v60->f0x40_64;
        if (__builtin_expect(!!(v83 != 0), 0)) {
            sub_144d9c130(v83);
            v60 = ((struct s_14084f900_38 *)(*(ptr_u *)&local_90e8[48]));
        }
        v60->f0x40_64 = (uint64_t)v81;
        v60->f0x38_32 = v79;
        v84 = v60->f0x3c_32;
        if (v84 == v79) goto L_b41;
        v85 = ((uint64_t)v84 << 4) + ((uint64_t)v84 << 5);
        v86 = ((struct s_14084f900_39 *)(((char *)(v81)) + v85));
        v87 = v80 - v85;
        do {
            if (v86 != NULL) {
                v86->f0x0_64 = 0xffffffff00000000;
                v86->f0x8_16 = 0;
                v86->f0xa_8 = v86->f0xa_8 & 0xfe;
                *(v256_u *)(((char *)((void *)v86)) + 16) = v256(0, 0, 0, 0);
            }
            v86 = ((struct s_14084f900_39 *)(((char *)((void *)v86)) + 48));
            v87 = v87 - 48;
        } while (v87 != 0);
    }
    v60->f0x3c_32 = v79;
    if (v79 == 0) {
        return;
    }
L_b41:
    v88 = 0;
    v89 = 0;
    for (;;) {
        v90 = (uint64_t)local_6068 + v88;
        v91 = *(v256_u *)v90;
        v89 = v89 + 1;
        v92 = v60->f0x40_64 + v88;
        *(v256_u *)(v92 + 16) = *(v256_u *)(v90 + 16);
        *(v256_u *)v92 = v91;
        v88 = v88 + 48;
        if (v89 >= v60->f0x3c_32) break;
    }
    return;
}

uint64_t sub_140850140(uint32_t a1, struct s_140850140_1 *a2, struct s_140850140_2 *a3, struct s_140850140_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_140850140_32 *v1;
    bool v2;
    uint64_t v3, v31, v39, v41, v44, v47, v48, v49, v56, v57, v58, v112, v113, v128, v140, v141, v142,
        v143, v146, v148;
    struct s_140850140_33 *v4;
    uint32_t v5, v6, v12, v13, v14, v15, v16, v17, v20, v21, v24, v25, v26, v27, v30, v40, v43, v46, v54,
        v139;
    uint128_t v7, v8, v19, v23, v34, v35, v36, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v127, v129,
        v130, v131, v132, v133, v134, v137, v138, v144, v145, v147;
    struct s_140850140_34 *v9;
    uint8_t v10, v29, v33, v38, v45;
    struct s_140850140_38 *v11;
    void *v18, *v22, *v37, *v42, *v51;
    struct s_140850140_40 *v28;
    struct s_140850140_36 *v32;
    float v50, v52, v59, v71, v125, v126, v135, v136;
    struct s_140850140_1 *v53;
    struct s_140850140_37 *v55;
    uint8_t local_3478[42];
    uint8_t local_344e[2];
    uint8_t local_344c[36];
    uint8_t local_3428[32];
    uint128_t local_3408;
    uint128_t local_33f8;
    uint128_t local_33e8;
    uint128_t local_33d8;
    uint128_t local_33c8;
    uint128_t local_33b8;
    uint64_t local_33a0;
    uint128_t local_3398;
    uint128_t local_3388;
    uint128_t local_3378;
    uint8_t local_3360[80];
    uint8_t local_330c[20];
    uint8_t local_32f8[8];
    uint8_t local_32f0[8];
    uint16_t local_32e8;

    __chkstk();
    v1 = (struct s_140850140_32 *)a5;
    a2->f0x1f_8 = a2->f0x1f_8 & 0xdf;
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0x3438;
    } else {
        v1->f0x4_32 = 0;
        v1->f0xc_64 = 0;
        v1->f0x18_32 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 80) = v256(0, 0, 0, 0);
        v3 = 0;
    }
    if (a3->f0x8_32 == 0 && a4->f0x8_32 == 0) {
        return v3;
    }
    v4 = (struct s_140850140_33 *)a2->f0x8_64;
    *(uint8_t *)&local_344e[1] = 1;
    v5 = v4->f0x6c_32;
    *(uint8_t *)local_344e = 0;
    v6 = v5 & 0x7fffffff;
    *(uint32_u *)local_344c = v6;
    if (__builtin_expect(!!((a2->f0x154_8 & 1) == 0), 1)) {
        v7 = 0;
        v8 = 0x400000003f800000;
    } else {
        v9 = (struct s_140850140_34 *)a2->f0x48_64;
        if (v9 == NULL) {
            v7 = 0;
            v8 = 0x400000003f800000;
        } else {
            v10 = v9->f0x30_8;
            if (!(v10 != 4)) {
                v31 = sub_140850ec0(v9, 156);
                v32 = (struct s_140850140_36 *)sub_140233a50(*(uint64_u *)(v9->f0x20_64 + 96));
                if (v32 != NULL) {
                    *(uint8_t *)local_344e = v32->f0xd1_8;
                }
                if ((uint8_t)v31 != 0) {
                    v7 = 0;
                    v8 = 0x40c000003f000000;
                } else {
                    v7 = 0;
                    v8 = 0x400000003f800000;
                }
            } else {
                if (__builtin_expect(!!(v10 != 2), 0)) {
                    v7 = 0;
                    v8 = 0x400000003f800000;
                } else {
                    v11 = (struct s_140850140_38 *)sub_144fe37f0(v9->f0x9c_32);
                    if (v11 == NULL) {
                        v7 = 0;
                        v8 = 0x400000003f800000;
                    } else {
                        v12 = v11->f0x30_32;
                        if (v12 == 0) {
                            v7 = 0;
                            v8 = 0x400000003f800000;
                        } else {
                            v13 = v12 - 1;
                            v14 = *(uint32_u *)(*(uint64_u *)&g_146c45718 + 104);
                            v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                            v17 = (v16 >> 16) ^ v16;
                            v18 = (void *)v11->f0x38_64;
                            v19 = (uint8_t)v17 & 0x7f;
                            v20 = v17 >> 7;
                            for (;;) {
                                v21 = v20 & v13;
                                v22 = ((char *)(v18)) + (uint64_t)v21 * 144;
                                v23 = *(uint128_t *)v22;
                                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v24 != 0), 0)) {
                                    v25 = (uint16_t)v24;
                                    do {
                                        v26 = ctz32(v25);
                                        if (*(uint32_u *)(((char *)(v22)) + ((uint64_t)v26 << 3) + 16) != v14) goto continue_140850afc;
                                        v27 = (v21 << 4) | v26;
                                        if (v27 == -1) {
                                            v7 = 0;
                                            v8 = 0x400000003f800000;
                                            goto break_b11;
                                        }
                                        v28 = ((struct s_140850140_40 *)(*(ptr_u *)(v11->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v18)) + (uint64_t)(v27 >> 4) * 144 + ((uint64_t)(v26 & 0xf) << 3) + 20) << 3))));
                                        if (v28 == NULL) {
                                            v7 = 0;
                                            v8 = 0x400000003f800000;
                                            goto break_b11;
                                        }
                                        v6 = v28->f0x138_32;
                                        v29 = v28->f0x161_8;
                                        *(uint32_u *)local_344c = v6;
                                        v8 = v28->f0x13c_64;
                                        *(uint8_t *)local_344e = v28->f0x162_8;
                                        *(uint8_t *)&local_344e[1] = v29;
                                        v7 = *(uint128_t *)(((char *)((void *)v28)) + 336);
                                        goto break_b11;
                                    continue_140850afc:
                                        v30 = (v25 - 1) & v25;
                                        v25 = v30;
                                    } while (v25 != 0);
                                }
                if (__builtin_expect(!!(v32 != NULL), 0)) {
                                    v7 = 0;
                                    v8 = 0x400000003f800000;
                                    break;
                                }
                                v20 = v21 + 1;
                            }
                        }
                    }
                }
            }
        }
    }
break_b11:
    if (!v2) {
        v33 = v1->f0x1_8;
        if (__builtin_expect(!!(v33 != 0), 0)) {
            *(uint8_t *)local_344e = 1;
            v1->f0x1_8 = v33 - 1;
        }
    }
    v34 = *(uint32_u *)&g_14abbef4c;
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = *(uint32_u *)&g_14abbef54;
    *(uint128_t *)local_3428 = v35;
    local_33b8 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    a2->f0x1c_8 = a2->f0x1c_8 | 2;
    sub_144e43930(((struct s_14002cd70_0 *)(a2)), ((struct s_14016a100_0 *)(local_32f0)));
    *(uint64_u *)local_32f8 = 0;
    local_32e8 = 11;
    sub_1453f8770(((struct s_14002cd70_0 *)(a2)), ((struct s_140003c30_33 *)(local_32f8)));
    *(uint64_u *)local_32f8 = 32;
    v37 = (void *)a2->f0x20_64;
    if (v37 != NULL && (*(uint8_t *)(((char *)(v37)) + 622) & 2) != 0) {
        v38 = *(uint8_t *)(((char *)(v37)) + 780);
        if (v38 != 0) {
            *(uint32_u *)&local_344c[4] = v38;
            v39 = 0;
            do {
                sub_145022ff0(v37, ((struct s_14016a100_0 *)(local_3360)), (uint8_t)v39);
                v40 = *(uint32_u *)local_3360;
                v41 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v40 << 4);
                if (*(uint16_u *)(v41 + 8) != (uint16_t)(v40 >> 16)) {
                    v42 = NULL;
                } else {
                    v42 = *(ptr_u *)v41;
                }
                v43 = *(uint32_u *)&local_32f8[4];
                *(uint32_u *)&local_32f8[4] = v43 + 1;
                if (v42 != a2) {
                    v44 = 0xffffffff00000000;
                } else {
                    v44 = *(uint64_u *)local_3360;
                }
                sub_140851250(((struct s_140851250_0 *)(local_3478 + (uint64_t)v43 * 400 + 400)), v44);
                v45 = v39 + 1;
                v46 = v38 > v45 ? *(uint32_u *)&local_344c[4] : (uint32_t)v45;
                v47 = (uint64_t)(uint8_t)v39 + 1;
                for (;;) {
                    if (v38 <= (uint8_t)v47) {
                        v39 = v46;
                        break;
                    }
                    v39 = (v39 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v39 + 1);
                    if ((uint8_t)v47 == 0) break;
                    if (*(uint16_u *)(*(uint64_u *)(((char *)(v37)) + ((uint64_t)(uint8_t)v47 << 3) + 784) + 474) != 0xffff) break;
                    v47 = v47 + 1;
                }
            } while ((uint8_t)v39 != v38);
            if (*(uint32_u *)&local_32f8[4] != 0) goto L_140850349;
        }
    }
    sub_144e43930(((struct s_14002cd70_0 *)(a2)), ((struct s_14016a100_0 *)(local_3360)));
    v48 = *(uint64_u *)local_3360;
    *(uint32_u *)&local_32f8[4] = 1;
    sub_140851250(((struct s_140851250_0 *)(&local_32e8)), v48);
L_140850349:
    v49 = a6;
    local_3378 = v7;
    sub_140852280(((struct s_140852280_0 *)(&local_32e8)), &local_3378);
    if (v2) {
        v50 = 0.0f;
    } else {
        v51 = (void *)v1->f0x70_64;
        if (__builtin_expect(!!(v51 != NULL), 0)) {
            local_3388 = v_fmul32x4(v35, *(uint128_u *)(((char *)(v51)) + 80));
            sub_140634730(((struct s_140634730_0 *)(&local_32e8)), &local_3388);
            local_3398 = v_fmul32x4(v35, *(uint128_u *)(((char *)(v51)) + 96));
            sub_140850d40(&local_32e8, ((struct s_140005a50_0 *)(&local_3398)));
        }
        v49 = a6;
        if ((v1->f0x0_8 & 8) != 0) {
            v52 = v1->f0x24_f32;
            if (!(v52 > 0.0f)) {
                v50 = 0.0f;
            } else {
                v50 = f32_min_x86(v52 * 0.25f, 1.0f);
            }
        } else {
            v50 = 0.0f;
        }
    }
    v53 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2)   != 0 ? a2 : NULL;
    *(uint8_t *)local_330c = a1;
    *(uint32_u *)&local_330c[4] = v6;
    *(uint64_u *)&local_330c[8] = v8;
    *(float_u *)&local_330c[16] = v50;
    *(ptr_u *)local_3360 = local_330c;
    *(uint8_t *)&local_330c[1] = 1;
    *(ptr_u *)&local_3360[8] = local_344e;
    *(ptr_u *)&local_3360[16] = local_344c;
    *(ptr_u *)&local_3360[24] = &local_33a0;
    local_33a0 = (uint64_t)v53;
    *(ptr_u *)&local_3360[32] = &a5;
    *(ptr_u *)&local_3360[40] = local_32f8;
    *(ptr_u *)&local_3360[48] = a2;
    *(uint64_u *)&local_3360[56] = v49;
    *(ptr_u *)&local_3360[64] = &local_33b8;
    *(ptr_u *)&local_3360[72] = local_3428;
    sub_140851c50(((struct s_140851c50_0 *)(local_3360)), ((struct s_140851c50_1 *)(a3->f0x0_64)), a3->f0x8_32, 0);
    sub_140851c50(((struct s_140851c50_0 *)(local_3360)), ((struct s_140851c50_1 *)(a4->f0x0_64)), a4->f0x8_32, 1);
    v54 = *(uint32_u *)&local_32f8[4];
    v55 = (struct s_140850140_37 *)a5;
    if (v54 == 0) {
        *(uint128_t *)&local_344c[20] = 0;
        *(uint128_t *)&local_344c[4] = 0;
    } else {
        *(uint128_t *)&local_344c[4] = 0;
        *(uint128_t *)&local_344c[20] = 0;
        v56 = (uint64_t)&local_32e8;
        v57 = (uint64_t)v54 * 400;
        do {
            if (*(uint32_u *)(v56 + 72) == 0) goto continue_b31;
            v58 = v56 + 320;
            v59 = *(float_u *)v58;
            if (0.0f >= v59) goto continue_b31;
            v60 = *(uint128_t *)local_3428;
            if (*(uint8_t *)&local_344e[1] != 0) {
                v61 = *(uint128_t *)(v56 + 96);
                *(uint128_t *)&local_3428[16] = v8;
                v62 = *(uint128_t *)(v56 + 128);
                v63 = *(uint128_t *)(v56 + 144);
                v64 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = rsqrtps(v66);
                v68 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v66);
                v69 = rcpps(v68);
                v70 = v_select32x4(v_fcmp_olt32x4(u128(0x451c4000451c4000, 0x451c4000451c4000), v68), v_fmul32x4(v_fmul32x4(u128(0x451c4000451c4000, 0x451c4000451c4000), v61), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69)), v61);
                v71 = as_f32((uint32_t)v8) * *(float_u *)(v56 + 68) / *(float_u *)(v56 + 64);
                v72 = (uint128_t)as_u32(v71 + v71);
                v73 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = rsqrtps(v75);
                v77 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76);
                v78 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v75) & v_fmul32x4(v77, v70);
                v79 = v_shuffle32x4(v_fmul32x4(v78, v70), 0, 0, 1, 2, 7);
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = (uint128_t)as_u32(v71 * 5.0f);
                v82 = *(uint128_t *)(v56 + 160);
                v83 = (uint128_t)as_u32(v71 * 0.0f);
                v84 = v_fmuladd32x4(v78, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v70))));
                v85 = v_fmul32x4(v60, v84 ^ u128(0x8000000080000000, 0x8000000080000000));
                v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                v89 = rsqrtps(v88);
                v90 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75) & v_fmul32x4(v77, v75);
                v91 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
                v92 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v88) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v88);
                v93 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
                v94 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
                v95 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
                v96 = (uint32_t)v_fcmp_olt32x4(v90, v92);
                v97 = (uint128_t)as_u32(as_f32((uint32_t)v90) / as_f32((uint32_t)v92));
                v98 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
                v99 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
                v100 = v_fmuladd32x4(v_fneg32x4(v95), v99, v_fmul32x4(v98, v94));
                v101 = v_fmuladd32x4(v_fneg32x4(v98), v93, v_fmul32x4(v91, v99));
                v102 = v_fmuladd32x4(v_fneg32x4(v91), v94, v_fmul32x4(v93, v95));
                v103 = v_shuffle32x4(v_fmul32x4(v100, v82), 0, 0, 1, 2, 7);
                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                v106 = rcpps(v105);
                v107 = v_shuffle32x4(v101, 0, 0, 4, 1, 5);
                v108 = v_fmul32x4(v_select32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v84), v84), v_fmuladd32x4(v_fmuladd32x4(v106, v105, u128(0xbf800000bf800000, 0xbf800000bf800000)), v106, v_fneg32x4(v106)));
                v109 = v_shuffle32x4(v102, v100, 0, 4, 1, 5);
                v110 = (uint32_t)v108;
                v111 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v102, v100, 2, 6, 3, 7), v_shuffle32x4(v101, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v109, v107, 2, 6, 3, 7), v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_shuffle32x4(v109, v107, 0, 4, 1, 5))));
                v112 = v56 + 48;
                v8 = *(uint128_t *)&local_3428[16];
                *(uint128_t *)v112 = v_fadd32x4(v111, *(uint128_u *)v112);
                local_3408 = v_fmul32x4(v60, v111);
                sub_140850d40(((void *)(v56)), ((struct s_140005a50_0 *)(&local_3408)));
                v59 = *(float_u *)v58;
            }
            v113 = v56 + 16;
            v114 = *(uint128_t *)v113;
            v115 = *(uint32_u *)(v56 + 116);
            if (!(v59 > 0.0f)) {
                v116 = 0;
            } else {
                v117 = v_shuffle32x4((uint128_t)as_u32(v59), (uint128_t)as_u32(v59), 0, 0, 0, 0);
                v118 = rcpps(v117);
                v116 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v118, v117, u128(0xbf800000bf800000, 0xbf800000bf800000))), v118, v118), *(uint128_u *)(v56 + 304));
            }
            v119 = v_fmul32x4(v_fmul32x4(v60, v114), v_shuffle32x4(v115, v115, 0, 0, 0, 0));
            v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
            v122 = v_fsub32x4(*(uint128_t *)(v56 + 80), v116);
            v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            v125 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)));
            v126 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7)));
            if (v125 > v126) {
                v127 = (uint128_t)as_u32(f32_sqrt(v126 / v125));
                v114 = v_fmul32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v114);
                *(uint128_t *)v113 = v114;
            }
            v128 = v56 + 48;
            v129 = *(uint128_t *)v128;
            v130 = v_fmul32x4(v60, v129);
            v131 = (uint32_t)v130;
            v132 = v_fmuladd32x4(v_shuffle32x4(v130, v130, 2, 2, 6, 6), *(uint128_u *)(v56 + 160), v_fmuladd32x4(v_shuffle32x4(v130, v130, 1, 1, 5, 5), *(uint128_u *)(v56 + 144), v_fmul32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), *(uint128_u *)(v56 + 128))));
            v133 = v_shuffle32x4(v_fmul32x4(v132, v132), 0, 0, 1, 2, 7);
            v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
            v135 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7)));
            if (__builtin_expect(!!(v135 > 3947.842f), 1)) {
                v136 = as_f32(rsqrtss(as_u32(v135)));
                v137 = (uint128_t)as_u32(v136 * -0.5f * f32_fma(v136, v135 * v136, -3.0f) * 62.831856f);
                *(uint128_t *)v128 = v_fmul32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v129);
            }
            if (__builtin_expect(!!((!(v135 > 64.0f) | (v55 == NULL)) == 0), 0)) {
                v55->f0x1_8 = 5;
                v114 = *(uint128_t *)v113;
            }
            *(uint128_t *)&local_344c[4] = v_fadd32x4(*(uint128_t *)&local_344c[4], *(uint128_u *)v56);
            *(uint128_t *)&local_344c[20] = v_fadd32x4(v114, *(uint128_t *)&local_344c[20]);
        continue_b31:
            v56 = v56 + 400;
            v57 = v57 - 400;
        } while (v57 != 0);
        v55 = (struct s_140850140_37 *)a5;
    }
    if (v55 != NULL) {
        v138 = *(uint128_t *)&local_344c[20];
        *(uint128_t *)(((char *)((void *)v55)) + 80) = *(uint128_t *)&local_344c[4];
        *(uint128_t *)(((char *)((void *)v55)) + 96) = v138;
    }
    v139 = *(uint32_u *)&local_32f8[4];
    if (v139 == 0) {
        return v139;
    }
    v140 = (uint64_t)v139 * 400;
    v141 = 0;
    v3 = v139;
    do {
        v142 = (uint64_t)local_3478 + v141;
        v143 = v142 + 472;
        if (*(uint32_u *)v143 != 0) {
            v144 = *(uint128_t *)(v142 + 416);
            v145 = *(uint128_t *)(((char *)((void *)&local_32e8)) + v141 + 272);
            v146 = *(uint64_u *)v143;
            local_33c8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v147 = v_fadd32x4(v144, *(uint128_u *)(v142 + 400));
            local_33e8 = v145;
            local_33d8 = v147;
            sub_140850d80(((struct s_14002cd70_0 *)(a2)), v146, &local_33e8, &local_33d8, ((uint64_t)(&local_33c8)));
            v148 = *(uint64_u *)v143;
            local_33f8 = v_fadd32x4(*(uint128_t *)(v142 + 448), *(uint128_u *)(v142 + 432));
            v3 = sub_14084f250(((struct s_14002cd70_0 *)(a2)), v148, &local_33f8);
            a2->f0x1f_8 = a2->f0x1f_8 | 0x20;
        }
        v141 = v141 + 400;
    } while (v140 != v141);
    return v3;
}

void sub_140850d40(void *a1, struct s_140850d40_1 *a2)
{
    uint128_t v1, v2, v3;
    void *v4;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    v4 = ((char *)(a1)) + 96;
    *(uint128_t *)v4 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 160), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 144), v_fmuladd32x4(*(uint128_t *)(((char *)(a1)) + 128), v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)v4)));
    return;
}

uint64_t sub_140850d80(struct s_1453f8750_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_30[18];

    *(uint64_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = a2;
    *(uint16_u *)&local_30[16] = 11;
    v1 = (void *)sub_1453f8750(a1, ((uint64_t)(local_30)));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        local_48 = *(uint128_t *)a5;
        local_58 = *(uint128_t *)a3;
        local_68 = *(uint128_t *)a4;
        v1 = (void *)VCALL(v1, 26)(v1, &local_68, &local_58, a2, &local_48);
    }
    return (uint64_t)v1;
}

void *class_146622660::vf26(void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v9, *v11;
    uint128_t v2, v3, v5, v6, v7, v8, v10;
    float v4;

    v1 = (void *)a5;
    v2 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = this->f0x2e0_f32 + 10.0f;
    v5 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), *(uint128_u *)a3), *(uint128_u *)v1);
    v6 = (uint128_t)as_u32(v4 * v4);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        v9 = ((char *)((void *)this)) + 624;
        *(uint128_t *)v9 = v_fadd32x4(*(uint128_t *)v9, *(uint128_u *)a2);
        v10 = *(uint128_t *)a2;
        v11 = ((char *)((void *)this)) + 640;
        *(uint128_t *)v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v10, v10, 2, 0, 5, 7), *(uint128_u *)v11));
    }
    return v1;
}

uint64_t sub_140850ec0(struct s_140850ec0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    struct s_1453f8b90_0 *v2;
    v256_t v12, v13;
    uint32_t v14;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1453f8b90_0 *)sub_144dd11e0(a1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            return sub_140851000(v2, a2);
        }
        v3 = sub_14159e9d0(a1);
        if (__builtin_expect(!!(((uint8_t)a2 & 1) == 0), 0)) {
            if ((uint8_t)v3 != 0) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
        }
        v4 = sub_143af32c0(a1);
        v5 = sub_143af3270(a1);
        v6 = sub_143af3220(a1);
        v7 = sub_145d9fb60(((struct s_1400016d0_33 *)(a1)));
        v8 = sub_143af31d0(a1);
        v9 = sub_140266630(a1);
        v10 = sub_143af3180(a1);
        v11 = sub_14159ea30(a1);
        v12 = zext256_32(a2);
        v13 = v_eq32x8(and256(v_shuffle32x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_146177760), v256(0, 0, 0, 0));
        v14 = movemask8x16(v_shl16x8((((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13))) & insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)(uint32_t)v11, (uint8_t)v9, 16, 8), (uint8_t)v10, 32, 8), (uint8_t)v8, 48, 8), (uint8_t)v7, 64, 8), (uint8_t)v6, 80, 8), (uint8_t)v5, 96, 8), (uint8_t)v4, 112, 8), 15));
        v1 = ((uint64_t)v14 & 0xffffffffffffff00) | (uint8_t)((v14 & 0xaaaa) != 0);
    }
    return v1;
}

uint64_t sub_140851000(struct s_1453f8b90_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    v256_t v11, v12;
    uint32_t v13;

    v1 = sub_140851100(a1);
    if (((((uint8_t)a2 & 1) == 0) & (uint8_t)v1) != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = sub_140851160(a1);
        v4 = sub_140851190(a1);
        v5 = sub_1408511c0(a1);
        v6 = sub_1453f8b60(a1);
        v7 = sub_1408511f0(a1);
        v8 = sub_145129830(a1);
        v9 = sub_140851220(a1);
        v10 = sub_140851130(a1);
        v11 = zext256_32(a2);
        v12 = v_eq32x8(and256(v_shuffle32x8(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_146177760), v256(0, 0, 0, 0));
        v13 = movemask8x16(v_shl16x8((((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12))) & insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)(uint32_t)v10, (uint8_t)v8, 16, 8), (uint8_t)v9, 32, 8), (uint8_t)v7, 48, 8), (uint8_t)v6, 64, 8), (uint8_t)v5, 80, 8), (uint8_t)v4, 96, 8), (uint8_t)v3, 112, 8), 15));
        v2 = ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)((v13 & 0xaaaa) != 0);
    }
    return v2;
}

int8_t sub_140851100(struct s_1453f8b90_0 *a1)
{
    struct s_140851100_32 *v1;
    uint8_t v2;

    v1 = (struct s_140851100_32 *)sub_1453f8b90(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x1ac_32 == 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_140851130(struct s_1453f8b90_0 *a1)
{
    struct s_140851130_32 *v1;
    uint8_t v2;

    v1 = (struct s_140851130_32 *)sub_1453f8b90(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x1ac_32 == 8;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_140851160(struct s_1453f8b90_0 *a1)
{
    struct s_140851160_32 *v1;
    uint8_t v2;

    v1 = (struct s_140851160_32 *)sub_1453f8b90(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x1ac_32 == 10;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_140851190(struct s_1453f8b90_0 *a1)
{
    struct s_140851190_32 *v1;
    uint8_t v2;

    v1 = (struct s_140851190_32 *)sub_1453f8b90(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x1ac_32 == 9;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_1408511c0(struct s_1453f8b90_0 *a1)
{
    struct s_1408511c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1408511c0_32 *)sub_1453f8b90(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x1ac_32 == 6;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_1408511f0(struct s_1453f8b90_0 *a1)
{
    struct s_1408511f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1408511f0_32 *)sub_1453f8b90(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x1ac_32 == 3;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_140851220(struct s_1453f8b90_0 *a1)
{
    struct s_140851220_32 *v1;
    uint8_t v2;

    v1 = (struct s_140851220_32 *)sub_1453f8b90(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x1ac_32 == 5;
    } else {
        v2 = 0;
    }
    return v2;
}

struct s_140851250_0 *sub_140851250(struct s_140851250_0 *a1, uint64_t a2)
{
    void *v1, *v4, *v6, *v7, *v15;
    uint64_t v2, v14;
    struct s_140851250_33 *v3;
    float v5;
    v256_t v8, v12, v16, v19;
    uint128_t v9, v10, v11, v13, v17, v18, v20;
    uint8_t local_c8[64];
    uint8_t local_88[48];
    uint128_t local_58;
    uint128_t local_48;

    a1->f0x40_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x48_64 = a2;
    v1 = ((char *)((void *)a1)) + 80;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 192) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 200) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 208) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 216) = 0x3f800000;
    a1->f0x148_64 = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)a1)) + 288) = v256(0, 0, 0, 0);
    a1->f0x140_32 = 0;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)) {
        return a1;
    }
    v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return a1;
    }
    v4 = ((char *)((void *)a1)) + 96;
    v5 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 8))(v3, 1.0f, 0, 0));
    a1->f0x74_f32 = v5;
    a1->f0x70_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v5), insert128(0x3f800000, as_u32(1.0f / v5), 0, 32), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20));
    v6 = (void *)v3->f0x20_64;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = (void *)v3->f0x8_64;
        VCALL(v7, 10)(v7, &local_48, u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20));
        v8 = *(v256_u *)(((char *)((void *)v3)) + 80);
        *(v256_u *)&local_c8[16] = *(v256_u *)(((char *)((void *)v3)) + 96);
        *(v256_u *)local_c8 = v8;
        v9 = *(uint128_t *)(((char *)((void *)v3)) + 128);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = local_48;
        *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        local_58 = v11;
        sub_145315a90(((struct s_140103c40_33 *)(local_c8)), ((struct s_140005a50_0 *)(&local_58)), local_88);
    } else {
        VCALL(v6, 3)(v6, local_88, a2, 0);
    }
    v12 = *(v256_u *)local_88;
    *(v256_u *)(((char *)((void *)a1)) + 144) = *(v256_u *)&local_88[16];
    *(v256_u *)(((char *)((void *)a1)) + 128) = v12;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v13);
    v14 = (uint32_t)(uint16_t)v13 | 0x10000;
    sub_140851520(local_c8, v3, a2, v14);
    *(uint128_t *)v1 = *(uint128_t *)local_c8;
    sub_14026fee0(local_c8, v3, a2, v14);
    *(uint128_t *)v4 = *(uint128_t *)local_c8;
    v15 = (void *)v3->f0x20_64;
    if (__builtin_expect(!!(v15 == NULL), 0)) {
        v16 = *(v256_u *)(((char *)((void *)v3)) + 80);
        *(v256_u *)&local_c8[16] = *(v256_u *)(((char *)((void *)v3)) + 96);
        *(v256_u *)local_c8 = v16;
        v17 = *(uint128_t *)(((char *)((void *)v3)) + 128);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
    } else {
        VCALL(v15, 39)(v15, local_c8, a2);
    }
    v19 = *(v256_u *)local_c8;
    *(uint128_u *)(((char *)((void *)a1)) + 256) = *(uint128_u *)&local_c8[32];
    v20 = *(uint128_u *)&local_c8[48];
    *(v256_u *)(((char *)((void *)a1)) + 224) = v19;
    *(uint128_u *)(((char *)((void *)a1)) + 272) = v20;
    return a1;
}

uint128_t class_146622660::vf3(void *a2)
{
    return sub_1451987d0(this, a2);
}

void sub_140851520(void *a1, struct s_140851520_1 *a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v7, *v19, *v39, *v41, *v43, *v49, *v56;
    uint64_t v2, v4, v6, v8, v20, v23, v24, v47, v48, v52, v54, v55, v57, v61, v63, v65;
    uint16_t v3, v14, v16, v18, v25, v50, v60;
    struct s_140851520_40 *v5;
    struct s_140851520_34 *v9, *v53, *v64;
    struct s_140851520_41 *v10;
    uint8_t v11, v59;
    struct s_140851520_42 *v12;
    struct s_140851520_43 *v13;
    struct s_140851520_44 *v15;
    struct s_140851520_51 *v17;
    struct s_140851520_37 *v21;
    uint128_t v22, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v44, v45,
        v46;
    struct s_140851520_47 *v51;
    uint32_t v58, v62;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    v3 = *(uint16_u *)v2;
    local_100 = a3;
    if (v3 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v4 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
        v5 = (struct s_140851520_40 *)a2->f0x38_64;
        if (v5 == NULL) {
            v6 = 0xffffffff;
        } else {
            local_110 = (uint64_t)a1;
            local_108 = v2;
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = v5->f0xa8_64;
            v9 = ((struct s_140064630_40 *)(*(ptr_u *)v7));
            v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v11 = v10->f0x8_8;
            v6 = 0;
            v12 = ((struct s_140038110_0 *)(((char *)((void *)v9)) + 4848));
            for (;;) {
                if (v11 == 0) {
                    sub_1455db994();
                    v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v11 = v13->f0x8_8;
                }
                v14 = v9->f0x12ea_16;
                if (v6 >= v14) break;
                if (v11 == 0) {
                    sub_1455db994();
                    v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v11 = v15->f0x8_8;
                }
                if (v12->f0x0_64 == v8) {
                    v12->f0x8_16 = v12->f0x8_16 + 1;
                    a1 = (void *)local_110;
                    v2 = local_108;
                    goto L_b6;
                }
                v6 = v6 + 1;
                v12 = ((struct s_140038110_0 *)(((char *)((void *)v12)) + 16));
            }
            if (v11 == 0) {
                sub_1455db994();
                v16 = v9->f0x12ea_16;
                v2 = local_108;
                v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v9->f0x12ea_16 = (uint32_t)v16 + 1;
                if (v17->f0x8_8 != 0) {
                    v18 = v16;
                } else {
                    sub_1455db994();
                    v18 = v16;
                }
            } else {
                v2 = local_108;
                v9->f0x12ea_16 = v14 + 1;
                v18 = v14;
            }
            v19 = (void *)v5->f0xa8_64;
            a1 = (void *)local_110;
            v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v18 << 4);
            *(ptr_u *)(v20 + 4848) = v19;
            *(uint16_u *)(v20 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v19)) + 8)));
            v6 = v18;
        }
    } else {
        v6 = 0xffffffff;
    }
L_b6:
    sub_1450f6d40(((struct s_1402feac0_46 *)(local_e8)), a2, a4);
    v21 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
    if (v21 == NULL) {
        v22 = 0;
        v23 = local_100;
    } else {
        v23 = local_100;
        v24 = v23 >> 32;
        if ((((uint16_t)(v23 >> 32) == 0xfffe) | (v21->f0x10_8 != 6)) != 0) {
            v22 = 0;
        } else {
            v25 = (uint16_t)sub_1403dc2f0(a2, v24);
            if (v25 == 0xffff || v25 >= v21->f0x9a_16) {
                v22 = 0;
            } else {
                v22 = *(uint128_t *)(v21->f0x78_64 + ((uint32_t)v25 << 6) + 48);
            }
        }
    }
    v26 = *(uint128_t *)&local_e8[16];
    v27 = *(uint128_t *)&local_e8[32];
    v28 = *(uint128_t *)&local_e8[48];
    v29 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v26, v_shuffle32x4(v27, v26, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22);
    v30 = (uint32_t)v29;
    v31 = v_fmuladd32x4(v27, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)local_e8, v28)));
    v32 = v_shuffle32x4(v31, v28, 0, 1, 2, 7);
    v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v34 = v_fround_rtz32x4(v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33)));
    v35 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
    v36 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v28), 0, 1, 2, 7);
    v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v38 = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v36);
    if ((a2->f0x1a_8 & 0x20) != 0) {
        local_88 = v38;
        sub_14026e850(a1, a2, v23, ((uint64_t)(&local_88)), a4);
    } else {
        v39 = (void *)a2->f0x28_64;
        if (__builtin_expect(!!(v39 != NULL), 1)) {
            if ((uint8_t)sub_140038aa0(v23) == 0) {
                v40 = *(uint128_t *)(((char *)(v39)) + 128);
                goto L_b44;
            }
        }
        v41 = (void *)a2->f0x20_64;
        if (v41 == NULL) {
            if (a2->f0x156_8 != 2) {
                v40 = 0;
            } else {
                local_a8 = v38;
                sub_144e43a30(a2, local_e8, &local_a8);
                v40 = *(uint128_t *)local_e8;
            }
        } else {
            if (((uint8_t)(a4 >> 16) & 2) != 0) {
                VCALL(v41, 22)(v41, &local_f8, v23);
            } else if (((uint8_t)(a4 >> 16) & 8) != 0) {
                v42 = *(uint128_t *)(((char *)(v41)) + 208);
                v43 = *(ptr_u *)v41;
                __unknown("unlifted vcvtph2ps",   a4,   &v44);
                v45 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v44)));
                VTCALL(v43, 19)(v41, local_e8, v23);
                v46 = *(uint128_t *)local_e8;
                local_f8 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fsub32x4(v42, v46), v46);
            } else {
                VCALL(v41, 16)(v41, &local_f8, v23);
            }
            v40 = local_f8;
        }
    L_b44:
        v47 = local_100;
        local_98 = v38;
        sub_140038650(a2, local_e8, v47, &local_98, a4);
        *(uint128_t *)a1 = v_fadd32x4(v40, *(uint128_u *)local_e8);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v2 != 0) {
        return;
    }
    if ((int32_t)v6 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v6 << 4);
        v49 = (void *)(v48 + 4856);
        v50 = *(uint16_u *)v49;
        *(uint16_u *)v49 = v50 - 1;
        if (v50 == 1) {
            v51 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v48 + 4848)));
            v52 = v51->f0x20_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v53 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v53->f0x1440_8 = 1;
                v54 = sub_1400063f0();
                v53->f0x1438_64 = v54;
            } else {
                v54 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v54 != v52) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v51)) + 8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v55 = *(uint16_u *)v55 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v56 = (void *)*(uint64_t __seg_gs *)0x58;
        v57 = *(uint64_u *)v56 + 4976;
        v58 = (uint32_t)*(uint16_u *)v57 - 1;
        v59 = *(uint8_t *)(*(uint64_u *)(((char *)(v56)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v57 = v58;
        if (v59 != 0) {
            v60 = v58;
        } else {
            sub_1455db994();
            v60 = *(uint16_u *)v57;
        }
    } else {
        v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v62 = (uint32_t)*(uint16_u *)v61 - 1;
        *(uint16_u *)v61 = v62;
        v60 = v62;
    }
    if (v60 != 0) {
        return;
    }
    v63 = *(uint64_u *)&g_14a95ded0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v64 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v64->f0x1440_8 = 1;
        v65 = sub_1400063f0();
        v64->f0x1438_64 = v65;
    } else {
        v65 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v65 != v63) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
    }
    return;
}

void sub_140851c50(struct s_140851c50_0 *a1, struct s_140851c50_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v4, v22, v24, v25, v37, v38, v39, v62;
    uint32_t v2;
    uint8_t v3, v6;
    void *v5, *v14, *v20, *v21, *v23;
    float v7, v8, v16;
    struct s_140851c50_33 *v9;
    uint16_t v10, v18;
    uint16_t v11, v13;
    struct s_140851c50_35 *v12;
    struct s_140851c50_36 *v15, *v17;
    struct s_140851c50_37 *v19;
    bool v26;
    struct s_140851c50_38 *v27;
    uint128_t v28, v29, v30, v31, v33, v34, v35, v36, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v64, v65, v66, v67, v68, v69,
        v70;
    struct s_140851c50_40 *v32;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (a3 == 0) {
        return;
    }
    v1 = a3;
    local_118 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = a4;
    v3 = 48;
    v4 = (v1 << 4) + (v1 << 5);
    do {
        v5 = (void *)a1->f0x8_64;
        if (*(uint8_t *)v5 != 0) {
            v6 = 1;
        } else {
            v6 = a2->f0xa_8;
        }
        *(uint8_t *)(a1->f0x0_64 + 1) = v6 & 1;
        v7 = a2->f0x24_f32;
        v8 = v7 * a2->f0x2c_f32 * *(float_u *)a1->f0x10_64;
        v9 = ((struct class_146208640 *)(*(ptr_u *)a1->f0x18_64));
        if (v9 != NULL) {
            if (v9->f0x170_64 != 0) {
                v10 = (uint16_t)sub_140193d70(v9, a2->f0x0_64, 1);
                if (v10 == 0xffff) goto continue_b36;
                v11 = *(uint16_u *)(*(uint64_u *)(v9->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v10 * 5) << 4) + 72);
                if (v11 == -1) goto continue_b36;
                v12 = ((struct s_140007c20_0 *)(*(ptr_u *)(*(uint64_u *)a1->f0x18_64 + 368)));
                v13 = *(uint16_u *)(v12->f0x180_64 + ((uint64_t)(uint32_t)v11 << 1));
                if (v13 == -1) {
                    if ((uint8_t)v2 != 0) goto continue_b36;
                    v14 = (void *)a1->f0x20_64;
                    v15 = ((struct s_140851c50_36 *)(*(ptr_u *)v14));
                    if (v15 == NULL) goto continue_b36;
                } else {
                    if ((uint8_t)(0.0f > *(float_u *)(v12->f0x158_64 + (uint64_t)(uint32_t)v13 * 24)) != (uint8_t)v2) goto continue_b36;
                    v14 = (void *)a1->f0x20_64;
                    v15 = ((struct s_140851c50_36 *)(*(ptr_u *)v14));
                    if (v15 == NULL) goto L_b14;
                }
                v16 = a2->f0x24_f32;
                v15->f0x4_f32 = v16 + v15->f0x4_f32;
                v15->f0x10_f32 = v8 + v15->f0x10_f32;
                if (v13 != -1) goto L_b14;
                v15->f0xc_f32 = v16 + v15->f0xc_f32;
                v15->f0x18_f32 = v8 + v15->f0x18_f32;
                goto continue_b36;
            }
        }
        v14 = (void *)a1->f0x20_64;
        v17 = ((struct s_140851c50_36 *)(*(ptr_u *)v14));
        if (__builtin_expect(!!(v17 != NULL), 0)) {
            v17->f0x4_f32 = v7 + v17->f0x4_f32;
            v17->f0x10_f32 = v8 + v17->f0x10_f32;
        }
    L_b14:
        v18 = a2->f0x8_16;
        v19 = (struct s_140851c50_37 *)a1->f0x28_64;
        if (v19->f0x4_32 <= v18) goto continue_b36;
        v20 = ((char *)((void *)v19)) + (uint64_t)v18 * 400;
        if (*(uint32_u *)(((char *)(v20)) + 88) == 0) goto continue_b36;
        v21 = ((char *)(v20)) + 16;
        v22 = a2->f0x0_64;
        v23 = ((char *)(v20)) + 344;
        v24 = *(uint64_u *)v23;
        v25 = shl64(1, v3) - 1;
        v26 = v3 > 63;
        if ((v26 ? v24 : v24 & v25) != (v26 ? v22 : v22 & v25)) {
            v27 = (struct s_140851c50_38 *)a1->f0x30_64;
            if (v27 == NULL) {
                if ((uint32_t)v22 != 0) goto continue_b36;
                v28 = 0;
                v29 = 0x3f800000;
                v30 = 0x3f80000000000000;
                v31 = u128(0x3f800000, 0x0);
            } else {
                v32 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v27->f0x8_64 + 32)));
                if (v32 == NULL) {
                    if ((uint32_t)v22 != 0) goto continue_b36;
                    v33 = 0x3f800000;
                    v34 = 0;
                    v35 = u128(0x3f800000, 0x0);
                    v36 = 0x3f80000000000000;
                } else if (v32->f0x10_8 != 6) {
                    v33 = 0x3f800000;
                    v34 = 0;
                    v35 = u128(0x3f800000, 0x0);
                    v36 = 0x3f80000000000000;
                } else {
                    v37 = v22 >> 32;
                    if ((uint16_t)(v22 >> 32) == 0xfffe) {
                        v33 = 0x3f800000;
                        v34 = 0;
                        v35 = u128(0x3f800000, 0x0);
                        v36 = 0x3f80000000000000;
                    } else {
                        v38 = ((uint64_t)(sub_1403dc2f0(v27, v37)));
                        v2 = v2;
                        v3 = 48;
                        if ((uint16_t)v38 == 0xffff || (uint16_t)v38 >= v32->f0x9a_16) goto continue_b36;
                        v39 = v32->f0x78_64 + ((uint32_t)(uint16_t)v38 << 6);
                        v33 = *(uint128_t *)v39;
                        v34 = *(uint128_t *)(v39 + 48);
                        v35 = *(uint128_t *)(v39 + 32);
                        v36 = *(uint128_t *)(v39 + 16);
                        v22 = a2->f0x0_64;
                    }
                }
                v40 = *(uint128_t *)(((char *)((void *)v27)) + 80);
                v41 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = rsqrtps(v43);
                v45 = *(uint128_t *)(((char *)((void *)v27)) + 128);
                v46 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43);
                v47 = rcpps(v46);
                v48 = v_select32x4(v_fcmp_oeq32x4(v46, 0), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47));
                v49 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v27)) + 96), 4, 5, 6, 3);
                v50 = v_fmul32x4(v48, v35);
                v51 = (uint32_t)v50;
                v52 = v_fmul32x4(v48, v36);
                v53 = v_fmul32x4(v48, v33);
                v54 = (uint32_t)v52;
                v55 = (uint32_t)v53;
                v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v57 = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v45);
                v58 = local_118;
                v59 = (uint32_t)v34;
                v60 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v58, v58);
                v61 = v_fround_rtz32x4(v_fmul32x4(v57, v60));
                v62 = v_truncsats32to16x4(v_ftosi_rtz32x4(v61));
                v63 = ((uint128_t)v62 << 64) | v62;
                v64 = v_shuffle32x4(v_shuffle32x4(v57, v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), v57), 4, 5, 2, 3), v63, 0, 1, 2, 4);
                v65 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v27)) + 112), 4, 5, 6, 3);
                v66 = v_fmuladd32x4(v65, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmuladd32x4(v40, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v64)));
                v67 = v_shuffle32x4(v66, v63, 0, 1, 2, 4);
                v68 = v_fround_rtz32x4(v_fmul32x4(v60, v67));
                v69 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v68));
                v28 = v_shuffle32x4(v_shuffle32x4(v66, v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), v67), 4, 5, 2, 3), v_add16x8(v64, v_shuffle32x4(v69, v69, 0, 0, 0, 0)), 0, 1, 2, 7);
                v29 = v_fmuladd32x4(v65, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v40, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
                v30 = v_shuffle32x4(v_fmuladd32x4(v65, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v40, v_shuffle32x4(v54, v54, 0, 0, 0, 0)))), 0, 0, 1, 2, 7);
                v31 = v_shuffle32x4(v_fmuladd32x4(v65, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v40, v_shuffle32x4(v51, v51, 0, 0, 0, 0)))), 0, 0, 1, 2, 7);
            }
            *(uint64_u *)v23 = v22;
            *(uint128_t *)(((char *)(v20)) + 352) = v29;
            *(uint128_t *)(((char *)(v20)) + 368) = v30;
            *(uint128_t *)(((char *)(v20)) + 384) = v31;
            v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(((char *)(v20)) + 400) = v_fmuladd32x4(v_shuffle64x2(v70, v70, 1, 3), 0x4200000042000000, v28);
            v14 = (void *)a1->f0x20_64;
        }
        local_f8 = *(uint128_t *)a1->f0x48_64;
        local_108 = *(uint128_t *)a1->f0x40_64;
        sub_14534f110(a2, ((struct s_140851c50_32 *)(a1->f0x0_64)), ((struct s_1406338e0_0 *)(a1->f0x38_64)), ((struct s_140634730_0 *)(v21)), *(uint64_u *)v14, ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)));
    continue_b36:
        a2 = ((struct s_140851c50_1 *)(((char *)((void *)a2)) + 48));
        v4 = v4 - 48;
    } while (v4 != 0);
    return;
}

void sub_140852280(struct s_140852280_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];
    uint8_t local_e8[48];

    v1 = *(uint128_t *)a2;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0), 0)) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 224);
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 240);
        v4 = (uint32_t)v1;
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 256);
        v6 = *(uint128_t *)&a1->f0xa0_32;
        v7 = *(uint128_t *)&a1->f0x80_32;
        v8 = *(uint128_t *)&a1->f0x90_32;
        v9 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        *(uint128_t *)(((char *)((void *)a1)) + 288) = v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v2)));
        v10 = *(uint128_t *)a2;
        v11 = a1->f0x70_32;
        v12 = a1->f0x94_32;
        v13 = a1->f0x90_32;
        v14 = v_fmul32x4(v10, v10);
        local_158 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v15 = a1->f0xa0_32;
        v16 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v17 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v18 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v19 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        local_148 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v20 = a1->f0xa4_32;
        v21 = v_fmuladd32x4(v_fneg32x4(v17), v19, v_fmul32x4(v18, v16));
        v22 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v23 = v_fmuladd32x4(v_fneg32x4(v22), v16, v_fmul32x4(v9, v17));
        v24 = v_fmuladd32x4(v_fneg32x4(v18), v9, v_fmul32x4(v19, v22));
        v25 = v_shuffle32x4(v_fmul32x4(v21, v6), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
        v28 = a1->f0x98_32;
        v29 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        local_138 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = a1->f0xa8_32;
        v31 = rcpps(v29);
        local_168 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = v_shuffle32x4(v23, v21, 0, 4, 1, 5);
        v33 = a1->f0x84_32;
        v34 = a1->f0x80_32;
        v35 = a1->f0x88_32;
        *(uint128_t *)local_118 = v2;
        *(uint128_t *)&local_118[16] = v3;
        *(uint128_t *)&local_118[32] = v5;
        local_128 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_shuffle32x4(v14, v14, 2, 0, 5, 7)));
        v36 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31);
        sub_144896e60(local_118, &local_128, local_e8);
        v37 = v_fmuladd32x4(v36, v_shuffle32x4(v32, v27, 0, 4, 1, 5), *(uint128_u *)local_e8);
        v38 = v_fmuladd32x4(v36, v_shuffle32x4(v32, v27, 2, 6, 3, 7), *(uint128_u *)&local_e8[16]);
        v39 = v_fmuladd32x4(v36, v_shuffle32x4(v_shuffle32x4(v23, v21, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5), *(uint128_u *)&local_e8[32]);
        v40 = v_fmuladd32x4(v39, local_168, v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v38, v_fmul32x4(v37, local_148)));
        v41 = v_fmuladd32x4(v39, local_138, v_fmuladd32x4(v38, local_158, v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v37)));
        v42 = v_fmuladd32x4(v39, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
        v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
        v44 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
        v45 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
        v46 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
        v47 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
        v48 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
        v49 = v_fmuladd32x4(v_fneg32x4(v48), v44, v_fmul32x4(v43, v47));
        v50 = v_fmuladd32x4(v_fneg32x4(v46), v47, v_fmul32x4(v48, v45));
        v51 = v_fmuladd32x4(v_fneg32x4(v43), v45, v_fmul32x4(v46, v44));
        v52 = v_shuffle32x4(v_fmul32x4(v49, v40), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = rcpps(v54);
        v56 = v_shuffle32x4(v51, 0, 0, 4, 1, 5);
        v57 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v55, v55);
        v58 = v_shuffle32x4(v50, v49, 0, 4, 1, 5);
        *(uint128_t *)(((char *)((void *)a1)) + 176) = v_fmul32x4(v_shuffle32x4(v58, v56, 0, 4, 1, 5), v57);
        v59 = v_fmul32x4(v_shuffle32x4(v58, v56, 2, 6, 3, 7), v57);
        v60 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v50, v49, 2, 6, 3, 7), v_shuffle32x4(v51, 0, 2, 6, 3, 7), 0, 4, 1, 5), v57);
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 288) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 176) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 184) = 0;
        v59 = 0x3f80000000000000;
        v60 = u128(0x3f800000, 0x0);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v59;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = v60;
    return;
}

void sub_140852610(struct s_140852610_0 *a1, struct s_140852610_1 *a2, struct s_140852610_2 *a3)
{
    void *v1, *v3, *v8, *v11, *v44, *v48, *v67;
    v256_t v2;
    uint32_t v4, v9, v13, v37, v39, v40, v41, v42, v43, v46, v47, v50, v51, v52, v53, v54, v61, v69;
    struct s_140852610_32 *v5;
    uint64_t v6, v38, v55;
    int32_t v7;
    float v10, v12;
    struct s_140852610_33 *v14;
    uint128_t v15, v16, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v45, v49;
    struct s_140852610_34 *v17;
    struct s_140852610_35 *v18;
    struct s_140852610_36 *v20;
    int8_t v33, v34, v35, v56, v57, v58, v59, v60, v64, v66;
    struct s_140852610_37 *v36;
    struct s_140852610_39 *v62;
    struct s_140852610_41 *v63;
    struct s_140852610_42 *v65;
    struct s_140852610_43 *v68;
    uint8_t local_58[16];

    v1 = ((char *)((void *)a1)) + 64;
    v2 = *(v256_u *)v1;
    v3 = ((char *)((void *)a1)) + 96;
    *(v256_u *)(((char *)((void *)a3)) + 32) = *(v256_u *)v3;
    *(v256_u *)a3 = v2;
    a3->f0xf9_8 = (uint8_t)sub_141fe3300(a1, a2);
    a3->f0x78_32 = 0;
    v4 = a1->f0x9c_32;
    v5 = (struct s_140852610_32 *)sub_14515d910(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v7 = v5->f0x64_32;
        if (v7 < 1) {
            v6 = v4;
        } else {
            v8 = (void *)v5->f0x68_64;
            v9 = 0;
            v10 = 0.0f;
            do {
                v11 = (void *)sub_1407abda0(v8, v9);
                if (v11 != NULL) {
                    sub_1424f4950(v11, local_58);
                    v12 = v10 + *(float_u *)&local_58[8];
                    a3->f0x78_f32 = v12;
                    v10 = v12;
                }
                v13 = v9 + 1;
                v9 = v13;
            } while ((uint32_t)v7 != v9);
            v6 = a1->f0x9c_32;
        }
    }
    v14 = (struct s_140852610_33 *)sub_1450bb780((uint32_t)v6);
    if (v14 != NULL) {
        sub_144e40a00(v14, local_58);
        *(uint128_t *)(((char *)((void *)a3)) + 64) = *(uint128_t *)local_58;
        sub_144fe4920(v14, local_58);
        *(uint128_t *)(((char *)((void *)a3)) + 80) = *(uint128_t *)local_58;
        sub_140577660(v14->f0x8_64);
        *(uint128_t *)(((char *)((void *)a3)) + 160) = *(uint128_t *)local_58;
        sub_1402c9110(v14->f0x8_64);
        *(uint128_t *)(((char *)((void *)a3)) + 176) = *(uint128_t *)local_58;
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v14->f0x8_64,   &v15);
        a3->f0x90_32 = v15;
        ((void (*)(FD_ANYARGS))sub_14033c480)(v14->f0x8_64,   &v16);
        a3->f0x94_32 = v16;
    }
    v17 = (struct s_140852610_34 *)a1->f0x38_64;
    v18 = (struct s_140852610_35 *)v17->f0x8_64;
    a3->f0xf0_64 = (uint64_t)v18;
    v19 = *(uint128_t *)(((char *)((void *)v17)) + 128);
    v20 = (struct s_140852610_36 *)v18->f0x20_64;
    v21 = v20->f0x54_32;
    v22 = v20->f0x58_32;
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v20->f0x50_32;
    v25 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v27 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v17)) + 112), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v17)) + 96), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v17)) + 80), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v23, v23, 1, 3), v19)))), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v26, v26, 1, 3), v_fneg32x4(v25)));
    v28 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)v1), 0, 0, 1, 2, 7);
    v29 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)(((char *)((void *)a1)) + 80)), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)v3), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a3)) + 128) = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
    v33 = a3->f0xf8_8;
    v34 = v33 & 0xf7;
    a3->f0xf8_8 = v34;
    if (a1->f0x30_8 != 2) {
        v35 = v34;
    } else {
        v36 = (struct s_140852610_37 *)sub_144fe37f0(a1->f0x9c_32);
        v37 = v36->f0x30_32;
        if (v37 == 0) {
            v38 = 0;
        } else {
            v39 = v37 - 1;
            v40 = *(uint32_u *)(*(uint64_u *)&g_146c45718 + 104);
            v41 = ((v40 >> 16) ^ v40) * 0x85ebca6b;
            v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
            v43 = (v42 >> 16) ^ v42;
            v44 = (void *)v36->f0x38_64;
            v45 = (uint8_t)v43 & 0x7f;
            v46 = v43 >> 7;
            for (;;) {
                v47 = v46 & v39;
                v48 = ((char *)(v44)) + (uint64_t)v47 * 144;
                v49 = *(uint128_t *)v48;
                v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v50 != 0) {
                    v51 = (uint16_t)v50;
                    do {
                        v52 = ctz32(v51);
                        if (*(uint32_u *)(((char *)(v48)) + ((uint64_t)v52 << 3) + 16) != v40) goto continue_1408528c5;
                        v53 = (v47 << 4) | v52;
                        if (v53 == -1) {
                            v38 = 0;
                            goto break_b21;
                        }
                        v38 = *(uint64_u *)(v36->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v44)) + (uint64_t)(v53 >> 4) * 144 + ((uint64_t)(v52 & 0xf) << 3) + 20) << 3));
                        goto break_b21;
                    continue_1408528c5:
                        v54 = (v51 - 1) & v51;
                        v51 = v54;
                    } while (v51 != 0);
                }
                if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) {
                    v38 = 0;
                    break;
                }
                v46 = v47 + 1;
            }
        }
    break_b21:
        a3->f0xc0_64 = v38;
        v55 = sub_144efce30(a1->f0x9c_32);
        v56 = (v33 & 0xf5) | ((uint8_t)v55 << 1);
        a3->f0xf8_8 = v56;
        v57 = a1->f0xfa_8;
        if ((uint8_t)(((v55 & 0xffffffffffffff00) | v57) - 9) < 3) {
            v58 = 4;
        } else if (((v57 == 1) | (v57 > 6)) == 0) {
            v58 = ((uint8_t)(v57 - 5) > 1) << 2;
        } else {
            v58 = 0;
        }
        v59 = v56 & 0xf3;
        v60 = v59 | v58;
        v35 = v60;
        a3->f0xf8_8 = v60;
        v61 = a1->f0x9c_32;
        v62 = (struct s_140852610_39 *)sub_1450572a0(v61);
        if (v62 != NULL && *(uint8_t *)(v62->f0xf0_64 + 236) == 1) {
            v63 = (struct s_140852610_41 *)sub_144eb3750(v61);
            if (v63 != NULL) {
                if ((uint8_t)sub_144e238f0(v63->f0x9c_32) != 0) {
                    v64 = v60 | 8;
                    a3->f0xf8_8 = v64;
                    v35 = v64;
                }
            }
        }
    }
    v65 = (struct s_140852610_42 *)a2->f0x70_64;
    if (v65 != NULL) {
        *(uint128_t *)(((char *)((void *)a3)) + 208) = *(uint128_t *)(((char *)((void *)v65)) + 160);
        *(uint128_t *)(((char *)((void *)a3)) + 224) = *(uint128_t *)(((char *)((void *)v65)) + 176);
        a3->f0x74_f32 = f32_max_x86(a3->f0x74_f32, v65->f0xc_f32);
    }
    v66 = v35 & 0xfe;
    a3->f0xf8_8 = v66;
    v67 = ((char *)((void *)a3)) + 96;
    *(uint128_t *)v67 = 0;
    v68 = (struct s_140852610_43 *)sub_144dd1230(a1->f0x9c_32);
    if (v68 == NULL) {
        return;
    }
    a3->f0xf8_8 = v66 | ((v68->f0x14_32 == 2) & v68->f0x10_8);
    *(uint128_t *)v67 = *(uint128_t *)(((char *)((void *)v68)) + 176);
    if (v68->f0x14_32 == 0) {
        v69 = 0xccbebc20;
    } else {
        v69 = v68->f0x1c_32;
    }
    a3->f0x70_32 = v69;
    a3->f0x74_f32 = f32_max_x86(a3->f0x74_f32, v68->f0x2c_f32);
    return;
}

void sub_140852a70(struct s_140852a70_0 *a1)
{
    uint32_t v1, v7, v12, v15;
    struct s_140852a70_32 *v2, *v6;
    uint64_t v3, v4, v5, v14, v16, v17;
    void *v8, *v9, *v13;
    v256_t v10, v11;

    v1 = a1->f0x4_32;
    v2 = ((struct s_140852a70_32 *)(((char *)((void *)a1)) + 16));
    v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v4 = v3 - 96;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_140852a70_32 *)(((char *)((void *)v2)) + v5));
            if (v6->f0x0_64 == 0) {
                if (v4 == v5) {
                    v7 = v1;
                    break;
                }
                v8 = ((char *)((void *)a1)) + 112;
                do {
                    v9 = ((char *)(v8)) + v5;
                    if (__builtin_expect(!!(*(uint64_u *)v9 != 0), 0)) {
                        v10 = *(v256_u *)v9;
                        v11 = *(v256_u *)(((char *)(v9)) + 32);
                        *(v256_u *)(((char *)((void *)v6)) + 64) = *(v256_u *)(((char *)(v9)) + 64);
                        *(v256_u *)&v6->f0x20_32 = v11;
                        *(v256_u *)v6 = v10;
                        v6 = ((struct s_140852a70_32 *)(((char *)((void *)v6)) + 96));
                    }
                    v5 = v5 + 96;
                } while (v4 != v5);
                v7 = a1->f0x4_32;
                break;
            }
            v5 = v5 + 96;
            if (__builtin_expect(!!(v3 == v5), 1)) {
                v12 = v1;
                goto L_b3;
            }
        }
    } else {
        v6 = v2;
        v7 = 0;
    }
    v13 = ((char *)((void *)a1)) + v3 + 16;
    if (__builtin_expect(!!(v6 != v13), 0)) {
        v14 = v7 - (uint64_t)v1;
        memmove(v6, v13, (v14 << 5) + (v14 << 6));
        v15 = (uint32_t)(((uint64_t)v13 - (uint64_t)v6) >> 5) * 0x55555555 + a1->f0x4_32;
        a1->f0x4_32 = v15;
        v12 = v15;
    } else {
        v12 = v7;
    }
L_b3:
    if (v12 == 0) {
        return;
    }
    v16 = v12;
    v17 = (v16 << 5) + (v16 << 6);
    do {
        if (*(uint8_t *)(v2->f0x0_64 + 16) == 0 || v2->f0x1c_32 * v2->f0x18_32 * v2->f0x20_32 == 1) {
            sub_1456dc9f0(v2);
        } else {
            sub_140856430(v2);
        }
        v2 = ((struct s_140852a70_32 *)(((char *)((void *)v2)) + 96));
        v17 = v17 - 96;
    } while (v17 != 0);
    return;
}

void sub_140852bc0(uint64_t a1, struct s_140852bc0_1 *a2, struct s_140852bc0_2 *a3, float a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_140852bc0_32 *v1;
    void *v2, *v40, *v70, *v72, *v73, *v76, *v77, *v79, *v84, *v174, *v201, *v380, *v395, *v504, *v537,
        *v547;
    struct s_140852bc0_33 *v3, *v383;
    struct s_140852bc0_34 *v4;
    uint128_t v5, v6, v8, v9, v11, v13, v14, v15, v16, v17, v35, v36, v37, v38, v39, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v51, v54, v56, v57, v61, v66, v100, v102, v105, v106, v107, v108, v112,
        v114, v115, v116, v117, v119, v122, v123, v124, v125, v126, v128, v131, v132, v134, v135, v136,
        v141, v155, v159, v161, v164, v171, v172, v176, v177, v178, v179, v180, v181, v182, v183, v192,
        v199, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v217, v219, v220,
        v228, v229, v230, v231, v232, v233, v251, v252, v256, v257, v260, v261, v262, v263, v268, v271,
        v272, v273, v275, v277, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290,
        v291, v292, v293, v294, v297, v300, v303, v304, v308, v310, v311, v312, v313, v314, v315, v316,
        v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333,
        v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v350,
        v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366,
        v367, v368, v369, v370, v374, v379, v387, v391, v392, v393, v394, v396, v397, v398, v399, v400,
        v401, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411, v412, v413, v415, v425, v427,
        v428, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440, v441, v442, v443, v444,
        v446, v447, v448, v451, v452, v455, v456, v457, v458, v459, v460, v461, v462, v463, v464, v465,
        v466, v467, v468, v469, v470, v471, v472, v473, v475, v476, v477, v478, v480, v481, v482, v483,
        v484, v485, v486, v487, v488, v489, v490, v491, v492, v495, v496, v497, v498, v499, v500, v505,
        v506, v509, v510, v511, v512, v513, v514, v515, v520, v521, v522, v523, v524, v525, v526, v527,
        v528, v529, v530, v531, v532, v533, v534, v535, v536, v541, v542, v543, v544, v545, v550;
    float v7, v12, v31, v58, v59, v60, v67, v104, v109, v110, v111, v113, v118, v120, v121, v127, v129,
        v144, v158, v160, v162, v165, v166, v167, v168, v169, v170, v173, v175, v187, v188, v190, v191,
        v194, v195, v196, v198, v200, v215, v216, v218, v223, v224, v225, v227, v234, v235, v236, v237,
        v238, v239, v240, v241, v242, v244, v245, v246, v247, v248, v249, v250, v254, v255, v258, v264,
        v265, v266, v267, v269, v270, v295, v296, v298, v299, v301, v302, v305, v306, v307, v371, v386,
        v389, v390, v414, v422, v423, v424, v426, v445, v449, v450, v453, v454, v493, v494, v539, v561;
    uint16_t v10, v19, v20, v68, v140, v349, v376;
    uint32_t v18, v22, v27, v32, v64, v65, v82, v87, v130, v148, v150, v151, v156, v163, v222, v226, v378,
        v384, v388, v419, v474, v501, v502, v507, v508, v516, v519, v546, v548, v549, v551, v552, v553,
        v554, v555, v556, v559;
    uint64_t v21, v23, v24, v25, v26, v28, v29, v30, v33, v52, v69, v71, v75, v78, v80, v81, v86, v88,
        v89, v90, v91, v93, v96, v138, v139, v143, v145, v146, v149, v157, v184, v185, v186, v214, v372,
        v375, v377, v381, v385, v416, v417, v418, v420, v421, v429, v503, v557, v558, v560, v562, v563;
    int64_t v34;
    v256_t v50, v53, v55, v92, v94, v95, v97, v98, v99, v101, v133, v137, v276, v540;
    int32_t v62, v63, v74, v83, v103, v517, v518;
    uint8_t v85, v142, v193, v221, v274, v309, v373, v479, v538;
    struct s_140852bc0_35 *v147;
    struct s_140852bc0_41 *v152;
    struct s_140852bc0_42 *v153;
    struct s_140852bc0_43 *v154;
    struct s_140852bc0_36 *v189;
    bool v197, v243, v253;
    struct s_140852bc0_39 *v259;
    struct s_140fed010_0 *v278;
    struct s_140852bc0_44 *v317;
    struct s_140852bc0_48 *v382;
    uint8_t local_e58[128];
    uint8_t local_dd8[128];
    uint8_t local_d58[304];
    uint8_t local_bc8[64];
    uint128_t local_b88;
    uint128_t local_b78;
    uint128_t local_b68;
    uint128_t local_b58;
    uint128_t local_b48;
    uint8_t local_b30[8];
    uint8_t local_b28[8];
    uint8_t local_b20[8];
    uint8_t local_b18[8];
    uint8_t local_b10[8];
    uint8_t local_b08[8];
    uint8_t local_b00[8];
    uint8_t local_af8[8];
    uint8_t local_af0[8];
    uint8_t local_ae8[8];
    uint8_t local_ae0[8];
    uint8_t local_ad8[8];
    uint8_t local_ad0[8];
    uint8_t local_ac8[8];
    uint8_t local_ac0[8];
    uint8_t local_ab8[8];
    uint8_t local_ab0[8];
    uint8_t local_aa8[8];
    uint8_t local_aa0[8];
    uint8_t local_a98[8];
    uint8_t local_a90[8];
    uint8_t local_a88[8];
    uint8_t local_a80[8];
    uint8_t local_a78[8];
    uint8_t local_a70[8];
    uint8_t local_a68[8];
    uint8_t local_a60[8];
    uint8_t local_a58[8];
    uint8_t local_a50[8];
    uint8_t local_a48[8];
    uint8_t local_a40[8];
    uint8_t local_a38[8];
    uint8_t local_a30[12];
    uint8_t local_a24[8];
    uint8_t local_a1c[8];
    uint8_t local_a14[8];
    uint8_t local_a0c[8];
    uint8_t local_a04[8];
    uint8_t local_9fc[8];
    uint8_t local_9f4[8];
    uint8_t local_9ec[8];
    uint8_t local_9e4[8];
    uint8_t local_9dc[8];
    uint8_t local_9d4[8];
    uint8_t local_9cc[8];
    uint8_t local_9c4[8];
    uint8_t local_9bc[8];
    uint8_t local_9b4[8];
    uint8_t local_9ac[8];
    uint8_t local_9a4[8];
    uint8_t local_99c[8];
    uint8_t local_994[8];
    uint8_t local_98c[8];
    uint8_t local_984[8];
    uint8_t local_97c[8];
    uint8_t local_974[8];
    uint8_t local_96c[8];
    uint8_t local_964[8];
    uint8_t local_95c[8];
    uint8_t local_954[8];
    uint8_t local_94c[8];
    uint8_t local_944[8];
    uint8_t local_93c[8];
    uint8_t local_934[8];
    uint8_t local_92c[8];
    uint8_t local_924[60];
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint128_t local_8b8;
    uint128_t local_8a8;
    uint128_t local_898;
    uint128_t local_888;
    uint128_t local_878;
    uint128_t local_868;
    uint128_t local_858;
    uint128_t local_848;
    uint128_t local_838;
    uint128_t local_828;
    uint128_t local_818;
    uint128_t local_808;
    uint128_t local_7f8;
    uint128_t local_7e8;
    uint128_t local_7d8;
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint128_t local_788;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint128_t local_728;
    uint128_t local_718;
    uint128_t local_708;
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint8_t local_6a8[448];
    uint8_t local_4e8[64];
    uint8_t local_4a8[64];
    uint8_t local_460[24];
    uint8_t local_448[208];
    uint128_t local_378;
    uint8_t local_368[80];
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[32];
    uint8_t local_2d8[48];
    uint32_t local_2a4;
    uint8_t local_2a0[56];
    uint128_t local_268;
    uint8_t local_258[224];
    uint8_t local_178[16];
    uint8_t local_168[48];
    uint8_t local_138[79];
    uint8_t local_e9;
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
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_140852bc0_32 *)a3->f0x70_64;
    *(float_u *)&local_138[52] = a4;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = ((char *)((void *)v1)) + 80;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_258[160] = (uint32_t)a1;
    v3 = (struct s_140852bc0_33 *)a2->f0xc0_64;
    if (v3 == NULL) {
        *(uint32_u *)&local_138[68] = 0;
        *(uint32_u *)&local_168[4] = 0;
        *(uint64_u *)&local_6a8[432] = 0x3f000000;
        *(uint64_u *)&local_6a8[440] = 0;
        *(uint64_u *)&local_448[64] = 0x3f800000;
        *(uint64_u *)&local_448[72] = 0;
        *(uint64_u *)&local_448[80] = 0x3f800000;
        *(uint64_u *)&local_448[88] = 0;
        *(uint64_u *)&local_6a8[288] = 0x3f800000;
        *(uint64_u *)&local_6a8[296] = 0;
        *(uint64_u *)&local_6a8[272] = 0x3f800000;
        *(uint64_u *)&local_6a8[280] = 0;
        *(uint64_u *)&local_448[48] = 0x3f800000;
        *(uint64_u *)&local_448[56] = 0;
        *(uint64_u *)&local_448[176] = 0x3f800000;
        *(uint64_u *)&local_448[184] = 0;
        *(uint64_u *)&local_6a8[384] = 0x3f8000003f800000;
        *(uint64_u *)&local_6a8[392] = 0x3f8000003f800000;
        *(uint64_u *)&local_368[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_368[24] = 0x3f8000003f800000;
        *(uint32_u *)&local_168[16] = 0x42c80000;
        *(uint128_t *)&local_448[112] = 0;
        *(uint32_u *)&local_168[8] = 0;
        *(uint128_t *)&local_448[128] = 0;
        *(uint128_t *)&local_258[80] = 0;
        *(uint128_t *)&local_6a8[416] = 0;
        *(uint32_u *)&local_168[20] = 0;
        v4 = (struct s_140852bc0_34 *)&g_147ec83c8;
        v5 = 0x3dcccccd;
        v6 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v7 = v3->f0xc4_f32;
        v8 = v3->f0xc0_32;
        v9 = v3->f0xcc_32;
        v10 = v3->f0x20_16;
        *(uint128_t *)&local_6a8[272] = v9;
        *(uint32_u *)&local_168[4] = (a1 & 0xffffffffffffff00) | v3->f0xd4_8;
        v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v7), v8, (uint128_t)as_u32(v7));
        v12 = v3->f0xd0_f32;
        *(uint128_t *)&local_6a8[288] = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v12), v9, (uint128_t)as_u32(v12));
        if (v10 == 0) {
            v4 = (struct s_140852bc0_34 *)&g_147ec83c8;
        } else {
            v4 = (struct s_140852bc0_34 *)(v3->f0x10_16 != 0 ? (uint64_t)v3 + 8 : (uint64_t)&g_147ec83c8);
        }
        v13 = v3->f0xb0_32;
        v5 = v3->f0xd8_32;
        v6 = *(uint128_t *)(((char *)((void *)v3)) + 240);
        *(uint128_t *)&local_368[16] = v_shuffle32x4(v8, v11, 0, 4, 2, 3);
        v14 = *(uint128_t *)(((char *)((void *)v3)) + 96);
        *(uint128_t *)&local_6a8[432] = v13;
        v15 = v3->f0xb4_32;
        *(uint128_t *)&local_258[80] = v14;
        *(uint128_t *)&local_448[176] = v15;
        *(uint32_u *)&local_168[20] = v3->f0xb8_32;
        *(uint32_u *)&local_168[16] = v3->f0xbc_32;
        *(uint32_u *)&local_168[8] = v3->f0xc8_32;
        *(uint128_t *)&local_6a8[384] = *(uint128_t *)(((char *)((void *)v3)) + 224);
        *(uint128_t *)&local_448[80] = v3->f0x70_32;
        *(uint128_t *)&local_448[64] = v3->f0x74_32;
        *(uint128_t *)&local_448[48] = v3->f0x78_32;
        v16 = v_fmul32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)(((char *)((void *)v3)) + 144));
        *(uint128_t *)&local_448[112] = v_fmul32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)(((char *)((void *)v3)) + 128));
        v17 = *(uint128_t *)(((char *)((void *)v3)) + 160);
        *(uint128_t *)&local_448[128] = v16;
        v18 = ((uint64_t)v3 & 0xffffffffffffff00) | v3->f0x100_8;
        *(uint32_u *)&local_138[68] = v18;
        *(uint128_t *)&local_6a8[416] = v17;
    }
    *(uint8_t *)&local_138[78] = v1->f0x0_8;
    sub_14525fbb0(local_b30);
    sub_14525fbb0(local_b28);
    sub_14525fbb0(local_b20);
    sub_14525fbb0(local_b18);
    sub_14525fbb0(local_b10);
    sub_14525fbb0(local_b08);
    sub_14525fbb0(local_b00);
    sub_14525fbb0(local_af8);
    sub_14525fbb0(local_af0);
    sub_14525fbb0(local_ae8);
    sub_14525fbb0(local_ae0);
    sub_14525fbb0(local_ad8);
    sub_14525fbb0(local_ad0);
    sub_14525fbb0(local_ac8);
    sub_14525fbb0(local_ac0);
    sub_14525fbb0(local_ab8);
    sub_14525fbb0(local_ab0);
    sub_14525fbb0(local_aa8);
    sub_14525fbb0(local_aa0);
    sub_14525fbb0(local_a98);
    sub_14525fbb0(local_a90);
    sub_14525fbb0(local_a88);
    sub_14525fbb0(local_a80);
    sub_14525fbb0(local_a78);
    sub_14525fbb0(local_a70);
    sub_14525fbb0(local_a68);
    sub_14525fbb0(local_a60);
    sub_14525fbb0(local_a58);
    sub_14525fbb0(local_a50);
    sub_14525fbb0(local_a48);
    sub_14525fbb0(local_a40);
    sub_14525fbb0(local_a38);
    sub_14525fbb0(local_a30);
    sub_14525fbb0(local_a24);
    sub_14525fbb0(local_a1c);
    sub_14525fbb0(local_a14);
    sub_14525fbb0(local_a0c);
    sub_14525fbb0(local_a04);
    sub_14525fbb0(local_9fc);
    sub_14525fbb0(local_9f4);
    sub_14525fbb0(local_9ec);
    sub_14525fbb0(local_9e4);
    sub_14525fbb0(local_9dc);
    sub_14525fbb0(local_9d4);
    sub_14525fbb0(local_9cc);
    sub_14525fbb0(local_9c4);
    sub_14525fbb0(local_9bc);
    sub_14525fbb0(local_9b4);
    sub_14525fbb0(local_9ac);
    sub_14525fbb0(local_9a4);
    sub_14525fbb0(local_99c);
    sub_14525fbb0(local_994);
    sub_14525fbb0(local_98c);
    sub_14525fbb0(local_984);
    sub_14525fbb0(local_97c);
    sub_14525fbb0(local_974);
    sub_14525fbb0(local_96c);
    sub_14525fbb0(local_964);
    sub_14525fbb0(local_95c);
    sub_14525fbb0(local_954);
    sub_14525fbb0(local_94c);
    sub_14525fbb0(local_944);
    sub_14525fbb0(local_93c);
    sub_14525fbb0(local_934);
    sub_14525fbb0(local_92c);
    sub_14525fbb0(local_924);
    v19 = v4->f0x8_16;
    v20 = v4->f0x18_16;
    *(uint32_u *)&local_a30[8] = v19;
    *(uint32_u *)&local_924[8] = v20;
    if (v19 != 0) {
        v21 = (uint64_t)v19 << 3;
        v22 = (uint32_t)v19 - 1;
        v23 = 0;
        do {
            v24 = *(uint64_u *)(v4->f0x0_64 + v23);
            v23 = v23 + 8;
            v25 = (uint64_t)local_dd8 + ((uint64_t)v22 << 3) + 680;
            *(uint64_u *)v25 = v24;
            *(float_u *)v25 = f32_fma(-0.017453292f, as_f32((uint32_t)v24), 1.5707964f);
            v22 = v22 - 1;
        } while (v21 != v23);
    }
    if (v20 != 0) {
        v26 = (uint64_t)v20 << 3;
        v27 = (uint32_t)v20 - 1;
        v28 = 0;
        do {
            v29 = *(uint64_u *)(v4->f0x10_64 + v28);
            v28 = v28 + 8;
            v30 = (uint64_t)local_dd8 + ((uint64_t)v27 << 3) + 948;
            *(uint64_u *)v30 = v29;
            *(float_u *)v30 = f32_fma(-0.017453292f, as_f32((uint32_t)v29), 1.5707964f);
            v27 = v27 - 1;
        } while (v26 != v28);
    }
    v31 = a3->f0x1c_f32;
    v32 = a3->f0x20_32;
    v33 = *(uint64_u *)&local_258[160];
    if ((v1->f0x0_8 & 2) == 0) {
        v34 = 1;
    } else {
        v34 = sub_142e6b490(a2->f0xf9_8, *(uint32_u *)&local_138[52]);
    }
    v35 = *(uint128_t *)&a2->f0x80_32;
    v36 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v37 = a2->f0x84_32;
    v38 = a2->f0x88_32;
    *(uint32_u *)&local_168[12] = v34;
    *(uint128_t *)&local_448[16] = v35;
    v39 = a2->f0x80_32;
    v40 = ((char *)((void *)a2)) + 16;
    v41 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)v40, v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)a2, v36)));
    v42 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v43 = v_shuffle32x4(v41, v36, 0, 1, 2, 7);
    v44 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v42, v42);
    *(uint128_t *)&local_448[160] = v44;
    v45 = v_fround_rtz32x4(v_fmul32x4(v44, v43));
    v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
    v47 = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v36), 0, 1, 2, 7);
    v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v49 = v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v47);
    v50 = *(v256_u *)a2;
    *(v256_u *)&local_924[28] = *(v256_u *)v40;
    *(v256_u *)&local_924[12] = v50;
    v51 = v_fround_rtz32x4(v_fmul32x4(v44, v49));
    v52 = v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
    v53 = *(v256_u *)v40;
    v54 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), ((uint128_t)v52 << 64) | v52, 0, 1, 2, 4);
    v55 = *(v256_u *)a2;
    *(uint128_t *)&local_6a8[256] = v54;
    *(v256_u *)&local_4a8[16] = v53;
    *(v256_u *)local_4a8 = v55;
    *(uint128_t *)&local_4a8[48] = v54;
    local_318 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    local_378 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    if ((a2->f0xf8_8 & 8) == 0) {
        v56 = local_318;
        v57 = v_fmul32x4(v56, v56);
        v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
        v59 = as_f32(rsqrtss(as_u32(v58)));
        v60 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v58) & as_u32(f32_fma(f32_fma(-0.5f, v59 * v59 * v58, 0.5f), v59, v59) * v58)), 0.55928415f, -0.5f);
        v61 = (uint32_t)~(int32_t)-(int32_t)(v60 < 0.0f) & as_u32(f32_min_x86(1.0f, v60));
        *(uint128_t *)&local_258[80] = v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_t *)&local_258[80]);
    }
    v62 = *(uint32_u *)(a2->f0xc0_64 + 260);
    v63 = v62 < 3 ? v62 : 3;
    local_e9 = ~(v63 >> 31) & v63;
    sub_1416512f0(v1, a2, *(uint32_u *)&local_138[52]);
    v1->f0x1c1_8 = ((local_e9 == 0) << 2) | ((v1->f0x1c1_8 & 0xf9) | (uint8_t)(v33 << 1));
    v64 = v1->f0x160_32;
    v65 = v1->f0x164_32;
    v1->f0x1c0_8 = (uint8_t)sub_142e6b500(v64, v65, a2->f0xf8_8);
    if (__builtin_expect(!!(((v65 == 0) | (v64 == 0)) != 0), 1)) {
        return;
    }
    if (v1->f0x1c4_32 != *(uint32_u *)&g_14abbef44) {
        return;
    }
    *(uint128_t *)&local_6a8[400] = v5;
    v66 = local_318;
    v67 = v1->f0x8_f32;
    v1->f0x0_8 = v1->f0x0_8 & 0xf7;
    v68 = v1->f0xc8_16;
    *(uint128_t *)&local_258[176] = v66;
    if (v68 == 0) {
        v69 = v64;
    } else {
        v70 = (void *)v1->f0xc0_64;
        v71 = 0;
        do {
            v72 = ((char *)(v70)) + (v71 << 6);
            v73 = ((char *)(v72)) + 28;
            if (*(uint32_u *)v73 == 0) {
                v74 = 0;
                v75 = 0;
                goto continue_b30;
            }
            if (!(v67 >= 0.0f)) {
                v76 = ((char *)(v72)) + 32;
                v77 = *(ptr_u *)v76;
                v78 = 0;
                v74 = 0;
                do {
                    v1->f0x0_8 = v1->f0x0_8 | (*(uint8_t *)(((char *)(v77)) + v78) << 3);
                    v77 = *(ptr_u *)v76;
                    v79 = *(ptr_u *)(((char *)(v72)) + 48);
                    if (*(uint8_t *)(((char *)(v77)) + v78) == 1) {
                        v74 = v74 + (uint32_t)*(uint8_t *)(((char *)(v79)) + v78);
                    }
                    *(uint8_t *)(((char *)(v79)) + v78) = 0;
                    v78 = v78 + 1;
                    v75 = *(uint32_u *)v73;
                } while (v78 < v75);
            } else {
                v80 = 0;
                v74 = 0;
                do {
                    v1->f0x0_8 = v1->f0x0_8 | (*(uint8_t *)(*(uint64_u *)(((char *)(v72)) + 32) + v80) << 3);
                    v81 = *(uint64_u *)(((char *)(v72)) + 48) + v80;
                    v82 = *(uint8_t *)v81;
                    *(uint8_t *)v81 = 0;
                    v80 = v80 + 1;
                    v74 = v74 + v82;
                    v75 = *(uint32_u *)v73;
                } while (v80 < v75);
            }
        continue_b30:
            v83 = (int32_t)v75 < 2 ? 1 : (uint32_t)v75;
            v71 = v71 + 1;
            *(float_u *)(((char *)(v72)) + 56) = (float)v74 / (float)v83;
        } while (v71 != v68);
        v69 = (uint32_t)v83;
    }
    v84 = ((char *)((void *)v1)) + 288;
    *(uint64_u *)&local_2a0[48] = ((uint64_u)(sub_1403484f0(((struct s_1403484f0_0 *)(a3->f0x70_64)))));
    sub_144f414d0(((struct s_144f414d0_0 *)(local_e58)));
    *(uint64_u *)&local_2d8[32] = 0;
    *(uint128_t *)local_2d8 = 0;
    *(uint128_u *)&local_2d8[12] = 0;
    *(uint8_t *)&local_2d8[40] = 1;
    *(uint32_u *)&local_2d8[44] = 1;
    *(ptr_u *)&local_448[200] = v84;
    local_2a4 = 0;
    *(uint32_u *)local_2a0 = 0;
    v85 = local_e9;
    if (v85 == 0) {
        v86 = (uint64_t)local_e58;
    } else {
        *(ptr_u *)&local_2d8[32] = v84;
        *(uint8_t *)&local_2d8[40] = v33;
        *(uint32_u *)&local_2d8[44] = v85;
        v87 = v1->f0x160_32 * v1->f0x164_32;
        v88 = (uint64_t)v87 << 4;
        __chkstk();
        v89 = (uint64_t)local_e58 - v88;
        __chkstk();
        v90 = v89 - v88;
        v91 = (((uint64_t)v87 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v86 = v90 - v91;
        *(uint32_u *)&local_2d8[24] = v87;
        *(uint64_u *)local_2d8 = v86;
        if (__builtin_expect(!!(v87 != 0), 0)) {
            v92 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v93 = ((uint64_t)v87 + 7) & 0xfffffffffffffff8;
            v94 = zext256_64((uint64_t)v87 - 1);
            v95 = xor256(v_shuffle64x4(v94, v94, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v96 = 0;
            do {
                v97 = v_shuffle64x4(zext256_64(v96), zext256_64(v96), 0, 0, 0, 0);
                v98 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v97, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v95)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v97, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v95)));
                v99 = xor256(v_shuffle64x4(v98, v98, 0, 2, 1, 3), v_eq32x8(v92, v92));
                v100 = ((uint128_t)v_truncsats32to16x4(extract128_256(v99, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v99));
                v101 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v100, v100, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v86,   v96,   u128(0xff7fffffff7fffff, 0xff7fffffff7fffff),   trunc128_256(v101),   u128(0xff7fffffff7fffff, 0xff7fffffff7fffff),   extract128_256(v101, 128));
                v96 = v96 + 8;
            } while (v93 != v96);
        }
        *(uint64_u *)&local_2d8[8] = v90;
        *(uint64_u *)&local_2d8[16] = v89;
        memset(((void *)(v90)), 0, v88);
        memset(((void *)(v89)), 0, v88);
        v84 = *(ptr_u *)&local_448[200];
    }
    v102 = *(uint128_t *)&local_258[176];
    *(uint64_u *)&local_168[24] = 0;
    *(ptr_u *)local_460 = &local_e9;
    *(ptr_u *)&local_460[8] = local_2d8;
    v103 = *(uint32_u *)&local_168[12];
    *(ptr_u *)&local_460[16] = v84;
    if (v103 < 1) {
        *(uint64_u *)&local_258[104] = 0;
        *(uint64_u *)&local_448[96] = 0;
        *(uint64_u *)&local_448[104] = 0x3f800000;
        *(uint128_t *)&local_168[32] = 0;
        *(uint32_u *)&local_138[4] = 0;
        *(uint32_u *)&local_138[40] = 0;
        *(uint32_u *)&local_138[20] = 0;
        *(uint32_u *)&local_138[36] = 0;
        *(uint32_u *)&local_138[8] = 0;
        *(uint32_u *)&local_138[28] = 0;
        *(uint32_u *)&local_138[16] = 0;
        *(uint32_u *)&local_138[48] = 0;
        *(uint32_u *)&local_138[24] = 0;
        *(uint32_u *)&local_138[44] = 0;
        *(uint32_u *)&local_138[12] = 0;
        *(uint32_u *)&local_138[32] = 0;
        v104 = 1.0f;
    } else {
        *(ptr_u *)&local_258[96] = a2;
        *(uint128_t *)&local_6a8[160] = v_shuffle32x4((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0);
        v105 = *(uint128_t *)&local_4a8[16];
        v106 = *(uint128_t *)&local_4a8[32];
        v107 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
        v109 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7)));
        v110 = as_f32(rsqrtss(as_u32(v109)));
        v111 = *(float_u *)&local_138[52];
        v112 = *(uint128_t *)local_4a8;
        *(ptr_u *)&local_448[192] = ((char *)((void *)a2)) + 160;
        *(uint64_u *)&local_258[104] = 0;
        v113 = v111 / (float)v103;
        v114 = *(uint128_t *)&local_258[80];
        *(float_u *)&local_2a0[32] = v31 * 9800.0f;
        v115 = *(uint128_t *)&local_448[128];
        v116 = (uint32_t)v114;
        *(uint128_t *)&local_6a8[64] = v_shuffle32x4(v116, v116, 0, 0, 0, 0);
        *(float_u *)&local_2a0[36] = f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v109) & as_u32(f32_fma(f32_fma(-0.5f, v110 * v110 * v109, 0.5f), v110, v110) * v109)) * 0.04f), 75.0f, 1.0f) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v67), (uint128_t)as_u32(v67), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd)));
        *(uint128_t *)&local_6a8[96] = v_shuffle32x4(v114, v114, 2, 2, 6, 6);
        *(uint128_t *)&local_6a8[80] = v_shuffle32x4(v114, v114, 1, 1, 5, 5);
        *(uint128_t *)&local_368[32] = (uint128_t)as_u32(v113);
        *(uint128_t *)&local_6a8[304] = v_shuffle32x4((uint128_t)as_u32(v113), (uint128_t)as_u32(v113), 0, 0, 0, 0);
        v117 = (uint32_t)v6;
        *(uint128_t *)&local_6a8[336] = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
        *(uint128_t *)&local_6a8[352] = v_shuffle32x4(v6, v6, 1, 1, 5, 5);
        *(uint128_t *)&local_6a8[368] = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
        v118 = *(float_u *)&local_168[8] * 1999.9998f;
        v119 = v_shuffle32x4(v115, v115, 1, 1, 3, 3);
        *(uint128_t *)&local_6a8[176] = v119;
        *(float_u *)&local_2a0[4] = v113 * 30.0f;
        v120 = *(float_u *)&local_168[16] - *(float_u *)&local_168[20];
        v121 = as_f32((uint32_t)*(uint128_t *)&local_448[176]) + -1.0f;
        *(float_u *)&local_2a0[8] = v118;
        v122 = *(uint128_t *)&local_448[112];
        *(float_u *)&local_2a0[12] = v120;
        *(float_u *)&local_2a0[16] = v121;
        v123 = v_fsub32x4(v115, v122);
        v124 = v_shuffle32x4(v122, v122, 1, 1, 3, 3);
        v125 = v_shuffle64x2(v115, v115, 1, 2);
        v126 = v_shuffle64x2(v122, v122, 1, 2);
        *(uint128_t *)&local_6a8[208] = v125;
        v127 = as_f32((uint32_t)v125) - as_f32((uint32_t)v126);
        *(uint128_t *)&local_6a8[224] = v126;
        v128 = *(uint128_u *)&local_368[16];
        v129 = as_f32((uint32_t)v119) - as_f32((uint32_t)v124);
        *(uint128_t *)&local_6a8[192] = v124;
        *(uint128_t *)&local_6a8[144] = v123;
        *(float_u *)&local_2a0[24] = v129;
        *(float_u *)&local_2a0[28] = v127;
        *(uint128_t *)&local_6a8[112] = v_shuffle32x4(v128, v128, 1, 1, 3, 3);
        *(float_u *)&local_2a0[20] = 1.0f / v120;
        *(uint128_t *)&local_6a8[240] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v123);
        *(float_u *)&local_2a0[40] = 1.0f / v129;
        *(float_u *)&local_2a0[44] = 1.0f / v127;
        *(uint64_u *)&local_448[96] = 0;
        *(uint64_u *)&local_448[104] = 0x3f800000;
        *(uint32_u *)&local_138[32] = 0;
        *(uint32_u *)&local_138[12] = 0;
        *(uint32_u *)&local_138[44] = 0;
        *(uint32_u *)&local_138[24] = 0;
        *(uint32_u *)&local_138[48] = 0;
        *(uint32_u *)&local_138[16] = 0;
        *(uint32_u *)&local_138[28] = 0;
        *(uint32_u *)&local_138[8] = 0;
        *(uint32_u *)&local_138[36] = 0;
        *(uint32_u *)&local_138[20] = 0;
        *(uint32_u *)&local_138[40] = 0;
        *(uint32_u *)&local_138[4] = 0;
        *(uint128_t *)&local_168[32] = 0;
        v130 = 0;
        do {
            v131 = *(uint128_t *)&local_4a8[48];
            v132 = local_318;
            v133 = *(v256_u *)local_4a8;
            *(uint32_u *)&local_138[72] = v130;
            *(uint128_t *)&local_448[144] = v131;
            local_8d8 = v132;
            *(v256_u *)local_bc8 = v133;
            v134 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v131, v131, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v135 = v_fmuladd32x4(v_shuffle64x2(v134, v134, 1, 3), 0x4200000042000000, v131);
            v136 = local_378;
            local_308 = 0;
            *(uint128_t *)local_448 = 0;
            local_8e8 = v136;
            v137 = *(v256_u *)&local_4a8[16];
            *(uint128_t *)&local_258[32] = v135;
            *(v256_u *)&local_bc8[16] = v137;
            *(uint128_t *)&local_bc8[48] = v135;
            v138 = v86 - 48;
            v139 = v86 - 16;
            *(ptr_u *)v139 = &local_8e8;
            sub_141fe3210(((struct s_141fe3210_0 *)(local_d58)), a2, local_bc8, &local_8d8, __unset(stack_28));
            if (*(uint8_t *)&local_138[68] != 0) {
                local_8c8 = *(uint128_t *)&local_258[80];
                sub_140852280(((struct s_140852280_0 *)(local_d58)), &local_8c8);
            }
            v140 = v1->f0xd8_16;
            *(uint128_t *)&local_258[128] = v112;
            *(uint128_t *)&local_258[16] = v105;
            *(uint128_t *)&local_258[160] = v106;
            *(uint128_t *)&local_258[112] = v_shuffle64x2(v106, v106, 1, 2);
            if (v140 == 0) {
                v141 = *(uint128_t *)&local_168[32];
                *(uint64_u *)&local_138[56] = 0;
                *(uint128_t *)&local_368[64] = 0;
                *(uint128_t *)&local_368[48] = 0;
            } else {
                v142 = *(uint8_t *)&local_138[78] & 0x10;
                v141 = *(uint128_t *)&local_168[32];
                *(uint32_u *)&local_258[144] = 0xffffffff;
                *(uint32_u *)&local_258[208] = 0x3f800000;
                *(uint64_u *)&local_138[56] = 0;
                *(uint128_t *)&local_368[48] = 0;
                *(uint32_u *)&local_258[192] = 0;
                *(uint32_u *)&local_258[64] = 0;
                *(uint128_t *)&local_368[64] = 0;
                *(uint8_t *)&local_258[48] = (*(uint32_u *)&local_168[24] == 0) & (v142 == 0);
                v143 = 20;
                v144 = 0.0f;
                v145 = 0;
                do {
                    v146 = v1->f0xd0_64 + v143;
                    *(uint8_t *)v146 = *(uint8_t *)v146 & 0xfe;
                    v147 = ((struct s_140852bc0_35 *)(*(ptr_u *)(v146 - 20)));
                    v148 = v147->f0x10_32;
                    if (__builtin_expect(!!(v148 != *(uint32_u *)&local_258[144]), 0)) {
                        v149 = v1->f0xc0_64 + ((uint64_t)v148 << 6);
                        *(uint64_u *)&local_138[56] = v149;
                        v150 = v147->f0x14_32;
                        if (v150 >= *(uint32_u *)(v149 + 28)) {
                            v151 = 0x3f800000;
                        } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_138[56] + 32) + v150) != 0) {
                            v151 = 0;
                        } else {
                            v151 = 0x3f800000;
                        }
                        v152 = ((struct s_140852bc0_41 *)(*(ptr_u *)&local_258[96]));
                        v153 = ((struct s_140852bc0_42 *)(*(ptr_u *)v149));
                        *(uint32_u *)&local_258[208] = v151;
                        *(uint32_u *)&local_258[64] = 0;
                        v154 = (struct s_140852bc0_43 *)v152->f0xc0_64;
                        if (v154 == NULL) {
                            v155 = 0xbf800000;
                        } else {
                            v156 = v153->f0x1c_32;
                            if ((int32_t)v156 < 0) {
                                v155 = 0xbf800000;
                            } else if (v156 >= v154->f0x1c0_16) {
                                v155 = 0xbf800000;
                            } else {
                                v157 = v154->f0x1b8_64 + ((int64_t)(int32_t)v156 << 8);
                                v155 = *(uint32_u *)(v157 + 16);
                                *(float_u *)&local_258[64] = 4.0f * *(float_u *)(v157 + 192);
                            }
                        }
                        v158 = v153->f0x0_f32;
                        v159 = *(uint128_t *)&local_6a8[432];
                        *(uint32_u *)&local_258[144] = v148;
                        v160 = v158 * v158;
                        *(float_u *)&local_258[192] = v160 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v155)), v155, v159));
                        v144 = v160;
                    }
                    v161 = *(uint128_u *)v147;
                    v162 = v147->f0xc_f32;
                    v163 = *(uint32_u *)&local_168[24];
                    *(uint128_t *)&local_168[32] = v141;
                    v164 = v_fsub32x4(v161, *(uint128_u *)&local_448[16]);
                    if (v163 == 0) {
                        v165 = 1.0f - *(float_u *)&local_258[208];
                        v166 = v162 * v144;
                        v167 = *(float_u *)&local_138[8];
                        v168 = f32_fma(v165, v166, *(float_u *)&local_138[12]);
                        v169 = v162 * *(float_u *)&local_258[192];
                        *(float_u *)&local_138[16] = v166 + *(float_u *)&local_138[16];
                        *(float_u *)&local_138[12] = v168;
                        v170 = v169 + *(float_u *)&local_138[4];
                        *(float_u *)&local_138[8] = f32_fma(v169, v165, v167);
                        *(float_u *)&local_138[4] = v170;
                    }
                    v171 = *(uint128_t *)&local_448[144];
                    v172 = (uint32_t)v164;
                    v173 = v162 * *(float_u *)&local_258[112];
                    v174 = (void *)(v146 - 12);
                    v175 = *(float_u *)v174;
                    v176 = v_fmuladd32x4(v106, v_shuffle32x4(v164, v164, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v164, v164, 1, 1, 5, 5), v_fmuladd32x4(v112, v_shuffle32x4(v172, v172, 0, 0, 0, 0), v171)));
                    v177 = v_shuffle32x4(v176, v171, 0, 1, 2, 7);
                    v178 = v_fround_rtz32x4(v_fmul32x4(v177, *(uint128_u *)&local_448[160]));
                    v179 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v178));
                    v180 = v_shuffle32x4(v_shuffle32x4(v176, v_fmuladd32x4(v178, u128(0xc2000000c2000000, 0xc2000000c2000000), v177), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v179, v179, 0, 0, 0, 0), v171), 0, 1, 2, 7);
                    v181 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v180, v180, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v182 = v_fmuladd32x4(v_shuffle64x2(v181, v181, 1, 3), 0x4200000042000000, v180);
                    v183 = (uint128_t)as_u32(f32_min_x86(v173, 0.0f));
                    local_8b8 = v_shuffle32x4(v_shuffle32x4(v183, (uint128_t)as_u32(f32_max_x86(v173, 0.0f)), 0, 4, 2, 3), v183, 0, 1, 4, 4);
                    local_8a8 = v182;
                    *(ptr_u *)v139 = local_178;
                    v184 = v86 - 24;
                    *(ptr_u *)v184 = local_4e8;
                    v185 = v86 - 32;
                    *(ptr_u *)v185 = local_2f8;
                    v186 = sub_142e6b540(((struct s_142e6b540_0 *)(local_460)), ((uint64_t)(local_e58)), &local_8a8, &local_8b8, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                    v187 = *(float_u *)&g_146dd5298;
                    if (!(f32_max_x86(as_f32(as_u32(v187) ^ 0x80000000), v187) > 1e-6f)) {
                        v188 = 1.0f;
                    } else {
                        v189 = ((struct s_140852bc0_36 *)(*(ptr_u *)&local_258[96]));
                        v190 = 1.0f + v189->f0x78_f32 / (v187 * 0.5f * v189->f0x90_f32);
                        v188 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v190 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v190)), 0, 32)));
                    }
                    v191 = v188 * 0.2f;
                    if (__builtin_expect(!!(!(v191 > 0.0f)), 0)) {
                        v192 = 0xbf800000;
                        v69 = (v69 & 0xffffffffffffff00) | 1;
                    } else {
                        v192 = powf(v191, *(uint32_u *)&local_2a0[4]);
                        v193 = !(as_f32((uint32_t)v192) > 0.0f);
                        if (((v193 | *(uint8_t *)&local_258[48]) & 1) != 0) {
                            v69 = (v69 & 0xffffffffffffff00) | v193;
                        } else {
                            v194 = *(float_u *)(v146 - 8);
                            if (v194 > -100000000.0f) {
                                v195 = *(float_u *)local_2f8;
                                *(float_u *)local_2f8 = f32_fma(v194 - v195, as_f32((uint32_t)v192), v195);
                            }
                            v69 = 0;
                        }
                    }
                    v196 = *(float_u *)local_2f8;
                    v197 = v175 > 0.0f;
                    v198 = as_f32((uint32_t)*(uint128_t *)&local_258[112]);
                    v199 = (uint32_t)-(int32_t)(0.0f < v198);
                    v200 = as_f32((uint32_t)(v199 & (uint128_t)as_u32(v175 * v198)));
                    v201 = (void *)(v146 - 8);
                    *(float_u *)v201 = v196 + v200;
                    if (__builtin_expect(!!((v197 | (uint8_t)v186) == 0), 1)) {
                        *(uint32_u *)v201 = 0xccbebc20;
                    } else {
                        v202 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v162), (uint128_t)as_u32(v162), 0, 0, 0, 0), u128(0x3f800000, 0x0), v164);
                        v203 = *(uint128_t *)&local_448[144];
                        *(uint128_t *)&local_2f8[16] = v199;
                        v204 = (uint32_t)v202;
                        v205 = v_fmuladd32x4(v_shuffle32x4(v202, v202, 2, 2, 6, 6), *(uint128_u *)&local_258[160], v_fmuladd32x4(v_shuffle32x4(v202, v202, 1, 1, 5, 5), *(uint128_u *)&local_258[16], v_fmuladd32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), *(uint128_u *)&local_258[128], v203)));
                        v206 = v_shuffle32x4(v205, v203, 0, 1, 2, 7);
                        v207 = v_fround_rtz32x4(v_fmul32x4(v206, *(uint128_u *)&local_448[160]));
                        v208 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v207));
                        v209 = v_shuffle32x4(v_shuffle32x4(v205, v_fmuladd32x4(v207, u128(0xc2000000c2000000, 0xc2000000c2000000), v206), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v208, v208, 0, 0, 0, 0), v203), 0, 1, 2, 7);
                        v210 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v209, v209, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v211 = v_fmuladd32x4(v_shuffle64x2(v210, v210, 1, 3), 0x4200000042000000, v209);
                        v212 = (uint128_t)as_u32(v173) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v213 = insert128(v212, as_u32(f32_min_x86(as_f32((uint32_t)v212), 0.0f)), 0, 32);
                        local_898 = v_shuffle32x4(v_shuffle32x4(v213, insert128(v212, as_u32(f32_max_x86(as_f32((uint32_t)v212), 0.0f)), 0, 32), 0, 4, 2, 3), v213, 0, 1, 4, 4);
                        local_888 = v211;
                        *(ptr_u *)v139 = local_368;
                        *(ptr_u *)v184 = &local_268;
                        *(ptr_u *)v185 = local_258;
                        v214 = sub_142e6b540(((struct s_142e6b540_0 *)(local_460)), ((uint64_t)(local_e58)), &local_888, &local_898, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                        if ((uint8_t)v214 != 0 || v197) {
                            v106 = *(uint128_t *)&local_258[160];
                            if (__builtin_expect(!!(((uint8_t)v69 | ((*(uint8_t *)&local_138[78] & 0x10) == 0)) != 1), 0)) {
                                v215 = *(float_u *)(v146 - 4);
                                v216 = *(float_u *)local_258;
                                if (!(v215 > -100000000.0f)) {
                                    v217 = (uint128_t)as_u32(v216);
                                } else {
                                    v217 = (uint128_t)as_u32(f32_fma(v215 - v216, as_f32((uint32_t)v192), v216));
                                }
                            } else {
                                v217 = *(uint32_u *)local_258;
                            }
                            v218 = v162 * 0.12f;
                            *(uint32_u *)(v146 - 4) = v217;
                            v69 = (v69 & 0xffffffffffffff00) | 1;
                            v219 = v_shuffle64x2(v182, v182, 1, 2);
                            v220 = v_shuffle64x2(v211, v211, 1, 2);
                            if (((uint8_t)v186 & (uint8_t)v214 & ((v1->f0x0_8 & 2) >> 1)) != 1) {
                                v221 = 1;
                                *(float_u *)v174 = f32_max_x86(0.0f, f32_fma(-v218, *(float_u *)&local_368[32], *(float_u *)v174));
                            } else {
                                v222 = (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v196 - as_f32((uint32_t)v219)), 0x3727c5ac) & (uint32_t)v_fcmp_olt32x4(insert128(v217, as_u32(as_f32((uint32_t)v217) - as_f32((uint32_t)v220)), 0, 32), 0x3727c5ac);
                                if (((uint8_t)v222 & 1) != 0) {
                                    v221 = v222;
                                    *(float_u *)v174 = f32_max_x86(0.0f, f32_fma(-v218, *(float_u *)&local_368[32], *(float_u *)v174));
                                } else if (v200 + as_f32((uint32_t)v219) > v196) {
                                    v221 = v222;
                                    *(float_u *)v174 = f32_max_x86(0.0f, f32_fma(-v218, *(float_u *)&local_368[32], *(float_u *)v174));
                                } else {
                                    v221 = 0;
                                    v69 = 0;
                                }
                            }
                            if (*(uint32_u *)&local_168[24] == 0) {
                                v223 = *(float_u *)&local_258[208];
                                v224 = *(float_u *)v174;
                                v225 = v223 * *(float_u *)&local_258[192];
                                *(float_u *)&local_138[24] = f32_fma(v224, v144 * v223, *(float_u *)&local_138[24]);
                                *(float_u *)&local_138[20] = f32_fma(v224, v225, *(float_u *)&local_138[20]);
                            }
                            if (__builtin_expect(!!((v221 & 1) != 0), 1)) {
                                v141 = *(uint128_t *)&local_168[32];
                                v112 = *(uint128_t *)&local_258[128];
                                v105 = *(uint128_t *)&local_258[16];
                                goto continue_b58;
                            }
                            v226 = v147->f0x14_32;
                            if (v226 < *(uint32_u *)(*(uint64_u *)&local_138[56] + 44)) {
                                *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_138[56] + 48) + v226) = 1;
                            }
                            *(ptr_u *)(v86 - 8) = local_138;
                            *(ptr_u *)v139 = local_168;
                            sub_1455b8930(v219, v220, v196, v217, __unset(stack_28), __unset(stack_30));
                            if (!(1.0f > *(float_u *)&local_448[176])) {
                                v227 = 1.0f;
                            } else {
                                local_7b8 = v211;
                                sub_14534fa70(local_d58, &local_878, &local_7b8);
                                v228 = local_878;
                                v229 = *(uint128_t *)local_368;
                                local_7a8 = v182;
                                sub_14534fa70(local_d58, &local_868, &local_7a8);
                                v230 = v_fmul32x4(v_fadd32x4(v_fsub32x4(v229, v_fadd32x4(v228, local_868)), *(uint128_u *)local_178), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v231 = v_shuffle32x4(v_fmul32x4(v230, v230), 0, 0, 1, 2, 7);
                                v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                                v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
                                v234 = as_f32(rsqrtss((uint32_t)v233));
                                v235 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v233)), 0, 32) & insert128(v233, as_u32(f32_fma(f32_fma(v234 * v234 * as_f32((uint32_t)v233), -0.5f, 0.5f), v234, v234) * as_f32((uint32_t)v233)), 0, 32)));
                                if (__builtin_expect(!!(*(float_u *)&local_2a0[12] >= 1e-6f), 0)) {
                                    v236 = (v235 - *(float_u *)&local_168[20]) * *(float_u *)&local_2a0[20];
                                    v227 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v236 < 0.0f) & as_u32(f32_min_x86(1.0f, v236))), *(float_u *)&local_2a0[16], 1.0f);
                                } else {
                                    v227 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(*(float_u *)&local_168[16] <= v235), *(uint128_u *)&local_448[176], u128(0x3f8000003f800000, 0x3f8000003f800000)));
                                }
                            }
                            v237 = *(float_u *)local_138;
                            v238 = *(float_u *)local_168;
                            v239 = v162 * (v237 - v238);
                            if (*(uint32_u *)&local_168[24] == 0) {
                                v240 = *(float_u *)&local_258[208];
                                v241 = v239 * (1.0f - v240);
                                v242 = *(float_u *)&local_258[192];
                                *(float_u *)&local_138[32] = f32_fma(v241, v144, *(float_u *)&local_138[32]);
                                *(float_u *)&local_138[28] = f32_fma(v242, v241, *(float_u *)&local_138[28]);
                                v243 = f32_unordered(v240, 0.0f);
                                if (f32_lessgreater(v240, 0.0f) || v243) {
                                    v244 = v242 * v239;
                                    v245 = v144 * v240;
                                    v246 = v245 * v239;
                                    v247 = f32_min_x86(*(float_u *)v174, v239);
                                    *(float_u *)&local_138[48] = *(float_u *)&local_138[48] + v246;
                                    v248 = *(float_u *)&local_138[40];
                                    *(float_u *)&local_138[44] = f32_fma(v247, v245, *(float_u *)&local_138[44]);
                                    v249 = *(float_u *)&local_138[36];
                                    *(float_u *)&local_138[40] = v244 + v248;
                                    *(float_u *)&local_138[36] = f32_fma(v247, v242 * v240, v249);
                                    goto L_b87;
                                }
                            } else {
                                v250 = *(float_u *)&local_258[208];
                                if (v250 != 0.0f) {
                                    v244 = v239 * *(float_u *)&local_258[192];
                                    v246 = v144 * v250 * v239;
                                    goto L_b87;
                                }
                            }
                            v141 = *(uint128_t *)&local_168[32];
                            v112 = *(uint128_t *)&local_258[128];
                            v105 = *(uint128_t *)&local_258[16];
                            goto continue_b58;
                        L_b87:
                            v251 = *(uint128_t *)local_178;
                            v252 = (uint128_t)as_u32((v238 + v237) * 0.5f);
                            v141 = v_fmuladd32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)local_368, v251), v_shuffle32x4(v252, v252, 0, 0, 0, 0), v251), v_shuffle32x4((uint128_t)as_u32(v244), (uint128_t)as_u32(v244), 0, 0, 0, 0), *(uint128_u *)&local_168[32]);
                            *(float_u *)&local_138[72] = *(float_u *)&local_138[72] + v246;
                            if ((uint8_t)v69 != 0) {
                                v106 = *(uint128_t *)&local_258[160];
                                v112 = *(uint128_t *)&local_258[128];
                                v105 = *(uint128_t *)&local_258[16];
                                goto continue_b58;
                            }
                            v106 = *(uint128_t *)&local_258[160];
                            v253 = v239 > 0.0f;
                            v254 = *(float_u *)v174;
                            v255 = v254 / v162;
                            v256 = (uint128_t)as_u32(v255 + v238);
                            if (!(as_f32((uint32_t)*(uint128_t *)&local_258[112]) > 0.0f)) {
                                v237 = v237 - v255;
                            }
                            v257 = *(uint128_t *)&local_2f8[16];
                            v258 = v227 * *(float_u *)&local_2a0[32];
                            *(uint8_t *)v146 = *(uint8_t *)v146 | v253;
                            v259 = ((struct s_140218480_32 *)(*(ptr_u *)&local_138[56]));
                            v260 = (uint128_t)as_u32((v237 + as_f32((uint32_t)v_select32x4(v257, v256, (uint128_t)as_u32(v238)))) * 0.5f);
                            v261 = v_fmuladd32x4(v_fsub32x4(v211, v182), v_shuffle32x4(v260, v260, 0, 0, 0, 0), v_fsub32x4(v182, *(uint128_u *)&local_258[32]));
                            v262 = (uint128_t)as_u32(f32_max_x86(v258 * v244 * (1.0f - v255), 0.0f));
                            v263 = v_fmul32x4(v_shuffle32x4(v262, v262, 0, 0, 0, 0), u128(0x3f800000, 0x0));
                            v264 = *(float_u *)&local_258[64];
                            v265 = as_f32((uint32_t)*(uint128_t *)&local_368[32]);
                            v266 = f32_fma(v259->f0x38_f32, *(float_u *)&local_2a0[36], v264);
                            *(uint64_u *)&local_258[104] = ((uint64_t)v259 & 0xffffffffffffff00) | 1;
                            v267 = f32_max_x86(v239 - v254, 0.0f) * (v265 * v266);
                            v268 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v261, v261, 2, 0, 5, 7)), v_shuffle32x4(v263, v263, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v261, v261, 1, 2, 4, 7), v_shuffle32x4(v263, v263, 2, 0, 5, 7))), *(uint128_u *)&local_6a8[160], *(uint128_t *)&local_368[64]);
                            *(uint128_t *)&local_368[48] = v_fadd32x4(v263, *(uint128_t *)&local_368[48]);
                            *(uint128_t *)&local_368[64] = v268;
                            v269 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == v264), (uint128_t)as_u32(f32_fma(-v265, v218, v267)), (uint128_t)as_u32(v267))) + v254;
                            *(uint32_u *)v174 = (uint32_t)~(int32_t)-(int32_t)(v269 < 0.0f) & as_u32(f32_min_x86(v162, v269));
                            v112 = *(uint128_t *)&local_258[128];
                            v105 = *(uint128_t *)&local_258[16];
                            goto continue_b58;
                        }
                        *(uint32_u *)(v146 - 4) = 0xccbebc20;
                    }
                    v141 = *(uint128_t *)&local_168[32];
                    v112 = *(uint128_t *)&local_258[128];
                    v105 = *(uint128_t *)&local_258[16];
                    v106 = *(uint128_t *)&local_258[160];
                continue_b58:
                    v145 = v145 + 1;
                    v143 = v143 + 24;
                } while (v145 < v1->f0xd8_16);
            }
            if (__builtin_expect(!!((v1->f0x0_8 & 2) == 0), 1)) {
                a2 = ((struct s_1405cb370_0 *)(*(ptr_u *)&local_258[96]));
                *(uint128_t *)&local_168[32] = v141;
                v104 = 1.0f;
                goto L_b173;
            }
            v270 = *(float_u *)&local_138[72];
            a2 = ((struct s_1405cb370_0 *)(*(ptr_u *)&local_258[96]));
            if (v270 > 0.0f) {
                v271 = (uint128_t)as_u32(f32_max_x86(v270, 1e-6f));
                v272 = v_shuffle32x4(v271, v271, 0, 0, 0, 0);
                v273 = rcpps(v272);
                v141 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v273, v272, u128(0xbf800000bf800000, 0xbf800000bf800000))), v273, v273), v141);
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v141 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x41a0000041a00000, 0x41a0000041a00000))) & 7) != 0) {
                v141 = 0;
            }
            v274 = a2->f0xf8_8 & 2;
            *(uint128_t *)&local_168[32] = v141;
            if (v274 == 0) {
                v275 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            } else {
                v276 = *(v256_u *)local_4a8;
                *(v256_u *)&local_4e8[16] = *(v256_u *)&local_4a8[16];
                *(v256_u *)local_4e8 = v276;
                *(uint128_t *)&local_4e8[48] = *(uint128_t *)&local_258[32];
                v277 = *(uint128_t *)(((char *)((void *)v1)) + 176);
                local_798 = *(uint128_t *)(((char *)((void *)v1)) + 160);
                local_788 = v277;
                v278 = ((struct s_14052f6a0_0 *)(*(ptr_u *)&local_448[200]));
                *(ptr_u *)(v86 - 8) = &local_788;
                *(ptr_u *)v139 = &local_798;
                sub_140fecc80(((uint64_t)(local_178)), ((uint64_t)(local_e58)), v278, local_4e8, __unset(stack_28), __unset(stack_30));
                v279 = *(uint32_u *)local_178;
                v280 = v_shuffle32x4(v112, v106, 0, 4, 1, 5);
                v281 = *(uint32_u *)&local_178[4];
                v282 = v_shuffle32x4(v105, 0, 0, 4, 1, 5);
                v283 = v_shuffle32x4(v_shuffle32x4(v112, v106, 2, 6, 3, 7), v_shuffle32x4(v105, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v284 = v_shuffle32x4(v280, v282, 0, 4, 1, 5);
                v285 = v_shuffle32x4(v280, v282, 2, 6, 3, 7);
                v286 = *(uint32_u *)&local_178[8];
                v287 = v_fsub32x4(*(uint128_t *)&local_258[176], *(uint128_u *)&local_168[32]);
                v288 = (uint32_t)v287;
                v289 = v_fmuladd32x4(v283, v_shuffle32x4(v287, v287, 2, 2, 6, 6), v_fmuladd32x4(v285, v_shuffle32x4(v287, v287, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v288, v288, 0, 0, 0, 0), v284)));
                v290 = v_shuffle32x4(v_fmul32x4(v289, v289), 0, 0, 1, 2, 7);
                v291 = v_fadd32x4(v_shuffle32x4(v290, v290, 0, 2, 4, 6), v_shuffle32x4(v290, v290, 1, 3, 5, 7));
                v292 = v_fadd32x4(v_shuffle32x4(v291, v291, 0, 2, 4, 6), v_shuffle32x4(v291, v291, 1, 3, 5, 7));
                v293 = rsqrtps(v292);
                v294 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v292) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v293, v293), v292), u128(0x3f0000003f000000, 0x3f0000003f000000)), v293, v293), v289), v_fmuladd32x4(v_fneg32x4(v283), v_shuffle32x4(v286, v286, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v285, v_shuffle32x4(v281, v281, 0, 0, 0, 0), v_fmul32x4(v284, v_shuffle32x4(v279, v279, 0, 0, 0, 0))))));
                if (as_f32((uint32_t)*(uint128_t *)&local_6a8[144]) >= 1e-6f) {
                    v295 = (as_f32((uint32_t)v294) - *(float_u *)&local_448[112]) * *(float_u *)&local_6a8[240];
                    v296 = as_f32((uint32_t)~(int32_t)-(int32_t)(v295 < 0.0f) & as_u32(f32_min_x86(1.0f, v295))) * *(float_u *)&local_448[80];
                } else {
                    v296 = as_f32(-(int32_t)(as_f32((uint32_t)*(uint128_t *)&local_448[128]) <= as_f32((uint32_t)v294)) & (uint32_t)*(uint128_u *)&local_448[80]);
                }
                *(uint128_t *)&local_448[96] = *(uint128_t *)local_178;
                v297 = v_shuffle32x4(v294, v294, 1, 1, 3, 3);
                if (*(float_u *)&local_2a0[24] >= 1e-6f) {
                    v298 = (as_f32((uint32_t)v297) - *(float_u *)&local_6a8[192]) * *(float_u *)&local_2a0[40];
                    v299 = as_f32((uint32_t)~(int32_t)-(int32_t)(v298 < 0.0f) & as_u32(f32_min_x86(1.0f, v298))) * *(float_u *)&local_448[64];
                } else {
                    v299 = as_f32(-(int32_t)(as_f32((uint32_t)*(uint128_t *)&local_6a8[176]) <= as_f32((uint32_t)v297)) & (uint32_t)*(uint128_u *)&local_448[64]);
                }
                v300 = v_shuffle64x2(v294, v294, 1, 2);
                if (*(float_u *)&local_2a0[28] >= 1e-6f) {
                    v301 = (as_f32((uint32_t)v300) - *(float_u *)&local_6a8[224]) * *(float_u *)&local_2a0[44];
                    v302 = as_f32((uint32_t)~(int32_t)-(int32_t)(v301 < 0.0f) & as_u32(f32_min_x86(1.0f, v301))) * *(float_u *)&local_448[48];
                } else {
                    v302 = as_f32(-(int32_t)(as_f32((uint32_t)*(uint128_t *)&local_6a8[208]) <= as_f32((uint32_t)v300)) & (uint32_t)*(uint128_u *)&local_448[48]);
                }
                v303 = v_shuffle32x4(v_fmul32x4(v287, v287), 0, 0, 1, 2, 7);
                v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
                v305 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7)));
                v306 = as_f32(rsqrtss(as_u32(v305)));
                v307 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v305) & as_u32(f32_fma(f32_fma(v306 * v306 * v305, -0.5f, 0.5f), v306, v306) * v305));
                v308 = (uint128_t)as_u32(as_f32((uint32_t)~(int32_t)-(int32_t)(v307 < 0.0f) & as_u32(f32_min_x86(1.0f, v307))) * (v302 + (v299 + v296)));
                v275 = v_fmuladd32x4(v_shuffle32x4(v308, v308, 0, 0, 0, 0), *(uint128_u *)&local_6a8[416], u128(0x3f8000003f800000, 0x3f8000003f800000));
            }
            v309 = *(uint8_t *)&local_138[68];
            *(uint128_t *)&local_258[144] = v275;
            *(uint64_u *)&local_6a8[320] = 0x7fffffff7fffffff;
            *(uint64_u *)&local_6a8[328] = 0x7fffffff7fffffff;
            if (v309 != 0) {
                v310 = *(uint128_t *)&local_6a8[304];
                local_778 = v_fmul32x4(v310, *(uint128_u *)&local_368[48]);
                sub_140634730(((struct s_140634730_0 *)(local_d58)), &local_778);
                local_768 = v_fmul32x4(v310, *(uint128_u *)&local_368[64]);
                sub_140850d40(local_d58, ((struct s_140005a50_0 *)(&local_768)));
            }
            v311 = v_shuffle32x4(v112, v112, 1, 2, 4, 7);
            v312 = v_shuffle32x4(v105, v105, 2, 0, 5, 7);
            v313 = v_shuffle32x4(v112, v112, 2, 0, 5, 7);
            v314 = v_shuffle32x4(v105, v105, 1, 2, 4, 7);
            v315 = v_shuffle32x4(v106, v106, 2, 0, 5, 7);
            v316 = v_shuffle32x4(v106, v106, 1, 2, 4, 7);
            v317 = ((struct s_140032130_34 *)(*(ptr_u *)&local_2a0[48]));
            v318 = v_fmul32x4(v112, 0);
            v319 = v_fmuladd32x4(v_fneg32x4(v314), v313, v_fmul32x4(v312, v311));
            *(uint128_t *)&local_448[32] = v318;
            v320 = v_fmuladd32x4(v_fneg32x4(v316), v312, v_fmul32x4(v315, v314));
            v321 = v_fmuladd32x4(v_fneg32x4(v311), v315, v_fmul32x4(v316, v313));
            v322 = v_shuffle32x4(v_fmul32x4(v106, v319), 0, 0, 1, 2, 7);
            v323 = v_fadd32x4(v_shuffle32x4(v322, v322, 0, 2, 4, 6), v_shuffle32x4(v322, v322, 1, 3, 5, 7));
            v324 = v_fadd32x4(v_shuffle32x4(v323, v323, 0, 2, 4, 6), v_shuffle32x4(v323, v323, 1, 3, 5, 7));
            v325 = rcpps(v324);
            v326 = v_shuffle32x4(v321, 0, 0, 4, 1, 5);
            v327 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v325, v324, u128(0xbf800000bf800000, 0xbf800000bf800000))), v325, v325);
            v328 = v_shuffle32x4(v320, v319, 0, 4, 1, 5);
            v329 = v_fmuladd32x4(v105, 0, v318);
            v330 = v_fmul32x4(v_shuffle32x4(v328, v326, 0, 4, 1, 5), v327);
            v331 = v_fmul32x4(v_shuffle32x4(v328, v326, 2, 6, 3, 7), v327);
            v332 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v320, v319, 2, 6, 3, 7), v_shuffle32x4(v321, 0, 2, 6, 3, 7), 0, 4, 1, 5), v327);
            v333 = (uint32_t)v330;
            v334 = v_shuffle32x4(v333, v333, 0, 0, 0, 0);
            v335 = v_shuffle32x4(v330, v330, 1, 1, 5, 5);
            v336 = v_shuffle32x4(v330, v330, 2, 2, 6, 6);
            v337 = v_shuffle32x4(v331, v331, 2, 2, 6, 6);
            v338 = (uint32_t)v331;
            v339 = v_shuffle32x4(v338, v338, 0, 0, 0, 0);
            v340 = v_shuffle32x4(v331, v331, 1, 1, 5, 5);
            v341 = (uint32_t)v332;
            v342 = v_shuffle32x4(v341, v341, 0, 0, 0, 0);
            v343 = v_shuffle32x4(v332, v332, 1, 1, 5, 5);
            v344 = v_shuffle32x4(v332, v332, 2, 2, 6, 6);
            v345 = v_fmul32x4(v112, *(uint128_u *)&local_6a8[336]);
            *(uint128_t *)&local_258[64] = v334;
            *(uint128_t *)&local_258[32] = v339;
            *(uint128_t *)&local_258[48] = v342;
            *(uint128_t *)&local_2f8[16] = v335;
            *(uint128_t *)&local_258[192] = v340;
            *(uint128_t *)&local_258[208] = v343;
            v346 = v_fmuladd32x4(v106, 0, v_fmuladd32x4(v105, 0, v345));
            v347 = v_fmuladd32x4(v106, *(uint128_u *)&local_6a8[368], v329);
            v348 = v_fmuladd32x4(v106, 0, v_fmuladd32x4(v105, *(uint128_u *)&local_6a8[352], v318));
            *(uint128_t *)local_4e8 = v_fmuladd32x4(v336, v347, v_fmuladd32x4(v335, v348, v_fmul32x4(v334, v346)));
            *(uint128_t *)&local_4e8[16] = v_fmuladd32x4(v337, v347, v_fmuladd32x4(v340, v348, v_fmul32x4(v346, v339)));
            *(uint128_t *)&local_4e8[32] = v_fmuladd32x4(v344, v347, v_fmuladd32x4(v343, v348, v_fmul32x4(v346, v342)));
            v349 = v317->f0x8_16;
            if (v349 == 0) {
                v350 = *(uint128_t *)&local_258[176];
                *(uint128_t *)&local_258[208] = 0;
                v351 = 0;
                v352 = 0;
                v353 = 0;
            } else {
                v354 = *(uint128_t *)&local_448[144];
                v355 = v_fmuladd32x4(v106, *(uint128_u *)&local_6a8[96], v_fmuladd32x4(v105, *(uint128_u *)&local_6a8[80], v_fmuladd32x4(v112, *(uint128_u *)&local_6a8[64], v354)));
                v356 = v_shuffle32x4(v355, v354, 0, 1, 2, 7);
                v357 = v_fround_rtz32x4(v_fmul32x4(v356, *(uint128_u *)&local_448[160]));
                v358 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v357));
                v359 = v_shuffle32x4(v_shuffle32x4(v355, v_fmuladd32x4(u128(0xc2000000c2000000, 0xc2000000c2000000), v357, v356), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v358, v358, 0, 0, 0, 0), v354), 0, 1, 2, 7);
                v360 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v359, v359, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_6a8[32] = v_fmuladd32x4(v_shuffle64x2(v360, v360, 1, 3), 0x4200000042000000, v359);
                v361 = v_fmul32x4(*(uint128_t *)&local_258[144], *(uint128_u *)&local_6a8[384]);
                v362 = (uint32_t)v361;
                v363 = v_fmuladd32x4(v106, v_shuffle32x4(v361, v361, 2, 2, 6, 6), v329);
                v364 = v_fmuladd32x4(v106, 0, v_fmuladd32x4(v105, 0, v_fmul32x4(v_shuffle32x4(v362, v362, 0, 0, 0, 0), v112)));
                v365 = v_fmul32x4(v364, *(uint128_u *)&local_258[32]);
                v366 = v_fmuladd32x4(v106, 0, v_fmuladd32x4(v105, v_shuffle32x4(v361, v361, 1, 1, 5, 5), *(uint128_u *)&local_448[32]));
                v367 = *(uint128_t *)&local_258[192];
                *(uint128_t *)&local_448[32] = v_fmuladd32x4(v363, v336, v_fmuladd32x4(v366, *(uint128_t *)&local_2f8[16], v_fmul32x4(v364, *(uint128_u *)&local_258[64])));
                v368 = *(uint128_t *)&local_368[16];
                v369 = v_fmuladd32x4(v366, *(uint128_u *)&local_258[208], v_fmul32x4(v364, *(uint128_u *)&local_258[48]));
                *(uint128_t *)&local_6a8[16] = v_fmuladd32x4(v363, v337, v_fmuladd32x4(v366, v367, v365));
                *(uint128_t *)&local_6a8[48] = v_fmuladd32x4(v344, v363, v369);
                v370 = *(uint128_t *)&local_258[112];
                v371 = as_f32((uint32_t)v370) * 5.0f;
                v350 = *(uint128_t *)&local_258[176];
                *(uint128_t *)&local_6a8[128] = ~insert128(v370, (uint32_t)-(int32_t)(v371 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v371)), 0, 32);
                *(uint128_t *)&local_258[192] = 0;
                *(uint128_t *)&local_2f8[16] = 0;
                *(uint128_t *)&local_258[208] = 0;
                *(uint32_u *)&local_258[64] = *(uint128_t *)&local_6a8[112];
                *(uint128_t *)&local_258[32] = *(uint128_t *)&local_6a8[400];
                *(uint128_t *)&local_258[48] = 0;
                v372 = 36;
                v69 = 0xffffffff;
                v373 = 0;
                v374 = v368;
                v352 = 0;
                v375 = 0;
                v376 = v349;
                do {
                    v377 = *(uint64_u *)*(uint64_u *)&local_2a0[48] + v372;
                    v378 = *(uint32_u *)(v377 - 4);
                    if (__builtin_expect(!!(v378 != (uint32_t)v69), 0)) {
                        v379 = *(uint128_t *)&local_6a8[400];
                        v380 = (void *)v1->f0xc0_64;
                        v381 = (uint64_t)v378 << 6;
                        *(ptr_u *)&local_138[56] = v380;
                        v382 = ((struct s_140852bc0_48 *)(*(ptr_u *)(((char *)(v380)) + v381)));
                        v383 = (struct s_140852bc0_33 *)a2->f0xc0_64;
                        if (v383 == NULL) {
                            v374 = v368;
                        } else {
                            v384 = v382->f0x1c_32;
                            if ((int32_t)v384 < 0 || v384 >= v383->f0x1c0_16) {
                                v374 = v368;
                            } else {
                                v385 = v383->f0x1b8_64 + ((int64_t)(int32_t)v384 << 8);
                                v386 = *(float_u *)v385;
                                v387 = *(uint64_u *)(v385 + 8);
                                v379 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v386), v379, (uint128_t)as_u32(v386));
                                v374 = v_select32x4(v_fcmp_ugt32x4(0, v387), v368, v387);
                                v350 = *(uint128_t *)&local_258[176];
                            }
                        }
                        *(uint128_t *)&local_258[32] = v379;
                        *(uint64_u *)&local_138[56] = *(uint64_u *)&local_138[56] + v381;
                        v373 = v382->f0x24_8;
                        *(float_u *)&local_258[64] = f32_fma(as_f32((uint32_t)v_shuffle32x4(v374, v374, 1, 1, 3, 3)) - as_f32((uint32_t)v368), *(float_u *)&local_6a8[128], as_f32((uint32_t)v368));
                        v69 = v378;
                    }
                    v388 = *(uint32_u *)v377;
                    if (v388 >= *(uint32_u *)(*(uint64_u *)&local_138[56] + 28)) {
                        v389 = 1.0f;
                        v390 = 1.0f;
                    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_138[56] + 32) + v388) != 1) {
                        v389 = 1.0f;
                        v390 = 1.0f;
                    } else {
                        if ((v373 & 1) == 0) goto continue_b152;
                        v389 = 2.0f;
                        v390 = 0.0f;
                    }
                    v391 = *(uint128_t *)(v377 - 36);
                    *(uint128_t *)&local_258[112] = v374;
                    v392 = *(uint128_t *)&local_448[144];
                    v393 = *(uint128_t *)&local_258[16];
                    *(uint128_t *)&local_258[144] = v352;
                    v394 = *(uint128_t *)&local_258[160];
                    v395 = (void *)(v377 - 20);
                    v396 = *(uint128_t *)v395;
                    v397 = v_fsub32x4(v391, *(uint128_u *)&local_448[16]);
                    v398 = (uint32_t)v397;
                    v399 = v_fmuladd32x4(v394, v_shuffle32x4(v397, v397, 2, 2, 6, 6), v_fmuladd32x4(v393, v_shuffle32x4(v397, v397, 1, 1, 5, 5), v_fmuladd32x4(v112, v_shuffle32x4(v398, v398, 0, 0, 0, 0), v392)));
                    v400 = v_shuffle32x4(v399, v392, 0, 1, 2, 7);
                    v401 = v_fround_rtz32x4(v_fmul32x4(v400, *(uint128_u *)&local_448[160]));
                    v402 = *(uint32_u *)(v377 - 12);
                    v403 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v401));
                    v404 = v_shuffle32x4(v_shuffle32x4(v399, v_fmuladd32x4(v401, u128(0xc2000000c2000000, 0xc2000000c2000000), v400), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v403, v403, 0, 0, 0, 0), v392), 0, 1, 2, 7);
                    v405 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v404, v404, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v406 = v_fmuladd32x4(v_shuffle64x2(v405, v405, 1, 3), 0x4200000042000000, v404);
                    v407 = *(uint32_u *)v395;
                    v408 = *(uint32_u *)(v377 - 16);
                    v409 = v_shuffle32x4(v391, v396, 3, 3, 7, 7);
                    v410 = v_shuffle32x4(v409, v409, 0, 2, 5, 7);
                    v411 = v_fmul32x4(v410, v410);
                    local_848 = v406;
                    v412 = v_fmuladd32x4(v394, v_shuffle32x4(v402, v402, 0, 0, 0, 0), v_fmuladd32x4(v393, v_shuffle32x4(v408, v408, 0, 0, 0, 0), v_fmul32x4(v112, v_shuffle32x4(v407, v407, 0, 0, 0, 0))));
                    v413 = v_fmul32x4(v412, v412);
                    v414 = f32_sqrt(f32_max_x86(1.0f - as_f32((uint32_t)v_shuffle64x2(v413, v413, 1, 2)), 0.0f) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v411, v411, 0, 2, 4, 6), v_shuffle32x4(v411, v411, 1, 3, 5, 7))));
                    v415 = insert128(0x3f800000, as_u32(f32_fma(-0.5f, v414, -0.0f)), 0, 32);
                    local_858 = v_shuffle32x4(v_shuffle32x4(v415, insert128(0x3f800000, as_u32(v414 * 0.5f), 0, 32), 0, 4, 2, 3), v415, 0, 1, 4, 4);
                    local_268 = 0;
                    v416 = v86 - 64;
                    *(ptr_u *)v139 = &local_268;
                    v417 = v86 - 24;
                    *(ptr_u *)v417 = local_178;
                    v418 = v86 - 32;
                    *(ptr_u *)v418 = local_168;
                    if ((uint8_t)sub_142e6b540(((struct s_142e6b540_0 *)(local_460)), ((uint64_t)(local_e58)), &local_848, &local_858, __unset(stack_28), __unset(stack_30), __unset(stack_38)) == 0) {
                        v368 = *(uint128_t *)&local_368[16];
                        v374 = *(uint128_t *)&local_258[112];
                        v352 = *(uint128_t *)&local_258[144];
                        v350 = *(uint128_t *)&local_258[176];
                    } else {
                        v419 = *(uint32_u *)local_168;
                        *(uint128_t *)local_368 = v406;
                        *(uint32_u *)local_138 = 0;
                        local_838 = v406;
                        v420 = v86 - 80;
                        local_748 = v394;
                        local_758 = v393;
                        local_738 = v412;
                        *(uint32_u *)v418 = v419;
                        v421 = v86 - 40;
                        *(uint32_u *)v421 = (uint32_t)(v396 >> 96);
                        *(uint32_u *)v138 = (uint32_t)(v391 >> 96);
                        *(ptr_u *)v139 = local_138;
                        *(ptr_u *)v417 = local_368;
                        if ((uint8_t)sub_1455b8990(&local_758, &local_748, ((struct s_1400044d0_16 *)(&local_838)), &local_738, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48)) == 0) {
                            v352 = *(uint128_t *)&local_258[144];
                        } else {
                            v422 = v390 * *(float_u *)&local_258[32];
                            v423 = v389 * *(float_u *)&local_258[112];
                            v424 = v389 * *(float_u *)&local_258[64];
                            v425 = *(uint128_t *)local_368;
                            v426 = *(float_u *)local_138;
                            local_728 = v425;
                            sub_14534fa70(local_d58, &local_828, &local_728);
                            v427 = local_268;
                            local_818 = v412;
                            v428 = v_fsub32x4(v427, local_828);
                            *(uint128_t *)local_2f8 = 0;
                            *(uint128_t *)local_258 = 0;
                            local_718 = v428;
                            *(float_u *)v138 = v422;
                            *(float_u *)(v86 - 56) = v424;
                            *(float_u *)v416 = v423;
                            *(float_u *)(v86 - 72) = v426;
                            *(ptr_u *)v417 = &local_2a4;
                            *(ptr_u *)v418 = local_a24;
                            *(ptr_u *)v139 = local_2a0;
                            *(ptr_u *)v421 = local_b30;
                            *(ptr_u *)v420 = &local_818;
                            v429 = sub_14511f2b0(local_2f8, local_258, &local_718, local_4e8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68));
                            v430 = v428 ^ u128(0x8000000080000000, 0x8000000080000000);
                            if (*(uint8_t *)&local_168[4] == 0) {
                                v430 = v_shuffle32x4(v430, 0, 0, 1, 6, 3);
                            }
                            v431 = *(uint128_t *)local_178;
                            v432 = v_shuffle32x4(v_fmul32x4(v431, v430), 0, 0, 1, 2, 7);
                            v433 = v_fadd32x4(v_shuffle32x4(v432, v432, 0, 2, 4, 6), v_shuffle32x4(v432, v432, 1, 3, 5, 7));
                            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v433, v433, 0, 2, 4, 6), v_shuffle32x4(v433, v433, 1, 3, 5, 7))))) {
                                v431 = u128(0x3f800000, 0x0);
                            }
                            v434 = *(uint32_u *)local_258;
                            v435 = *(uint32_u *)&local_258[4];
                            v436 = *(uint32_u *)&local_258[8];
                            v437 = v_shuffle32x4(v_fmul32x4(v428, v428), 0, 0, 1, 2, 7);
                            v438 = v_fadd32x4(v_shuffle32x4(v437, v437, 0, 2, 4, 6), v_shuffle32x4(v437, v437, 1, 3, 5, 7));
                            v439 = v_fmuladd32x4(v_shuffle32x4(v436, v436, 0, 0, 0, 0), *(uint128_u *)&local_6a8[48], v_fmuladd32x4(v_shuffle32x4(v435, v435, 0, 0, 0, 0), *(uint128_u *)&local_6a8[16], v_fmul32x4(v_shuffle32x4(v434, v434, 0, 0, 0, 0), *(uint128_u *)&local_448[32])));
                            v440 = v_fadd32x4(v_shuffle32x4(v438, v438, 0, 2, 4, 6), v_shuffle32x4(v438, v438, 1, 3, 5, 7));
                            v441 = rsqrtps(v440);
                            v442 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v440) & v_fmul32x4(v428, v441);
                            v443 = v_shuffle32x4(v_fmul32x4(v428, v431), 0, 0, 1, 2, 7);
                            v444 = v_fadd32x4(v_shuffle32x4(v443, v443, 0, 2, 4, 6), v_shuffle32x4(v443, v443, 1, 3, 5, 7));
                            v445 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v444, v444, 0, 2, 4, 6), v_shuffle32x4(v444, v444, 1, 3, 5, 7)));
                            v446 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v445), *(uint128_u *)&local_6a8[288], *(uint128_t *)&local_6a8[272]);
                            if (*(uint8_t *)&local_168[4] == 0) {
                                v447 = v_shuffle32x4(v_fmul32x4(v431, v439), 0, 0, 1, 2, 7);
                                v448 = v_fadd32x4(v_shuffle32x4(v447, v447, 0, 2, 4, 6), v_shuffle32x4(v447, v447, 1, 3, 5, 7));
                                v449 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v448, v448, 0, 2, 4, 6), v_shuffle32x4(v448, v448, 1, 3, 5, 7)));
                                v450 = as_f32((uint32_t)v446) + -1.0f;
                            } else {
                                v451 = v_shuffle32x4(v_fmul32x4(v442, v412), 0, 0, 1, 2, 7);
                                v452 = v_fadd32x4(v_shuffle32x4(v451, v451, 0, 2, 4, 6), v_shuffle32x4(v451, v451, 1, 3, 5, 7));
                                v453 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v452, v452, 0, 2, 4, 6), v_shuffle32x4(v452, v452, 1, 3, 5, 7)));
                                v449 = as_f32((uint32_t)v446) * (v445 * (v426 * 1000.0f));
                                v450 = f32_max_x86(as_f32(as_u32(v453) ^ 0x80000000), v453);
                            }
                            v454 = *(float_u *)&local_168[8];
                            v112 = *(uint128_t *)&local_258[128];
                            v455 = (uint128_t)as_u32(v449 * v450);
                            v456 = v_fmuladd32x4(v_shuffle32x4(v455, v455, 0, 0, 0, 0), v431, v439);
                            if (v454 != 0.0f) {
                                v457 = (uint128_t)as_u32(v426 * *(float_u *)&local_2a0[8] * f32_min_x86(as_f32((uint32_t)v440), 0.010000001f));
                                v456 = v_fmuladd32x4(v_shuffle32x4(v457, v457, 0, 0, 0, 0), v442, v456);
                            }
                            v458 = v_fsub32x4(v425, *(uint128_u *)&local_6a8[32]);
                            v459 = *(uint128_t *)local_2f8;
                            v460 = v_shuffle32x4(v456, v456, 2, 0, 5, 7);
                            v461 = v_shuffle32x4(v456, v456, 1, 2, 4, 7);
                            v462 = v_shuffle32x4(v458, v458, 1, 2, 4, 7);
                            v463 = v_shuffle32x4(v458, v458, 2, 0, 5, 7);
                            if (*(uint8_t *)&local_138[68] == 0) {
                                v464 = *(uint128_t *)&local_258[48];
                                v465 = v_fmuladd32x4(v_fneg32x4(v463), v461, v_fmul32x4(v460, v462));
                                v466 = *(uint128_t *)&local_258[144];
                            } else {
                                v467 = *(uint128_t *)&local_d58[288];
                                v468 = *(uint128_t *)&local_d58[272];
                                v469 = *(uint128_t *)&local_d58[128];
                                v470 = *(uint128_t *)&local_d58[144];
                                v471 = *(uint128_t *)&local_d58[160];
                                v472 = v_fsub32x4(v425, v_fadd32x4(v467, v468));
                                v473 = v_fmuladd32x4(v_fneg32x4(v461), v_shuffle32x4(v472, v472, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v472, v472, 1, 2, 4, 7), v460));
                                v474 = movemask32x4(v_fcmp_oeq32x4(v467, 0));
                                v475 = (uint32_t)v473;
                                v476 = v_shuffle32x4(v475, v475, 0, 0, 0, 0);
                                v477 = v_shuffle32x4(v473, v473, 1, 1, 5, 5);
                                v478 = v_shuffle32x4(v473, v473, 2, 2, 6, 6);
                                v479 = ~(uint8_t)v474;
                                v429 = ((uint64_t)v474 & 0xffffffffffffff00) | v479;
                                if ((v479 & 7) != 0) {
                                    v473 = v_fmuladd32x4(v478, *(uint128_u *)&local_d58[208], v_fmuladd32x4(v477, *(uint128_u *)&local_d58[192], v_fmul32x4(v476, *(uint128_u *)&local_d58[176])));
                                    v480 = (uint32_t)v473;
                                    v481 = v_fmuladd32x4(v_shuffle32x4(v473, v473, 2, 2, 6, 6), v471, v_fmuladd32x4(v_shuffle32x4(v473, v473, 1, 1, 5, 5), v470, v_fmul32x4(v_shuffle32x4(v480, v480, 0, 0, 0, 0), v469)));
                                    v482 = *(uint32_u *)&local_d58[112];
                                    v456 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v481, v481, 2, 0, 5, 7), v_shuffle32x4(v467, v467, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v481, v481, 1, 2, 4, 7), v_shuffle32x4(v467, v467, 2, 0, 5, 7)))), v_shuffle32x4(v482, v482, 0, 0, 0, 0), v456);
                                } else {
                                    v481 = v_fmuladd32x4(v478, v471, v_fmuladd32x4(v477, v470, v_fmul32x4(v469, v476)));
                                }
                                v483 = *(uint128_t *)&local_6a8[304];
                                v484 = v_fsub32x4(v425, v468);
                                v485 = v_fmul32x4(v481, v483);
                                v486 = (uint128_t)as_u32(as_f32((uint32_t)v483) * *(float_u *)&local_d58[116]);
                                v487 = v_fmul32x4(v_shuffle32x4(v486, v486, 0, 0, 0, 0), v456);
                                v488 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v485, v485, 2, 0, 5, 7)), v_shuffle32x4(v484, v484, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v485, v485, 1, 2, 4, 7), v_shuffle32x4(v484, v484, 2, 0, 5, 7), v487));
                                v489 = v_shuffle32x4(v_fmul32x4(v488, v488), 0, 0, 1, 2, 7);
                                v490 = v_fadd32x4(v_shuffle32x4(v489, v489, 0, 2, 4, 6), v_shuffle32x4(v489, v489, 1, 3, 5, 7));
                                v491 = v_fadd32x4(v_shuffle32x4(v490, v490, 0, 2, 4, 6), v_shuffle32x4(v490, v490, 1, 3, 5, 7));
                                v492 = rsqrtps(v491);
                                v493 = as_f32((uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v492, v492), v491), u128(0x3f0000003f000000, 0x3f0000003f000000)), v492, v492), v491) & (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v491));
                                v494 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v440) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v441, v441), v440), u128(0x3f0000003f000000, 0x3f0000003f000000)), v441, v441), v440));
                                if (v493 > v494) {
                                    v495 = (uint128_t)as_u32(v494 / v493);
                                    v496 = v_shuffle32x4(v495, v495, 0, 0, 0, 0);
                                    v456 = v_fmul32x4(v496, v456);
                                    v473 = v_fmul32x4(v496, v473);
                                    v487 = v_fmul32x4(v487, v496);
                                    v485 = v_fmul32x4(v485, v496);
                                }
                                v497 = v_fadd32x4(v456, *(uint128_u *)&local_d58[16]);
                                v466 = *(uint128_t *)&local_258[144];
                                v112 = *(uint128_t *)&local_258[128];
                                *(uint128_t *)&local_d58[16] = v497;
                                v498 = v_fadd32x4(v473, *(uint128_u *)&local_d58[48]);
                                v464 = *(uint128_t *)&local_258[48];
                                *(uint128_t *)&local_d58[48] = v498;
                                *(uint128_t *)&local_d58[80] = v_fadd32x4(v487, *(uint128_u *)&local_d58[80]);
                                *(uint128_t *)&local_d58[96] = v_fadd32x4(v485, *(uint128_u *)&local_d58[96]);
                                v456 = v_fsub32x4(v497, v464);
                                v465 = v_fsub32x4(v498, v466);
                            }
                            *(uint64_u *)&local_258[104] = (v429 & 0xffffffffffffff00) | 1;
                            *(uint128_t *)&local_258[48] = v_fadd32x4(v456, v464);
                            v499 = v_fadd32x4(v459, *(uint128_u *)&local_258[208]);
                            v500 = v_fadd32x4(*(uint128_t *)&local_258[192], v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v459, v459, 1, 2, 4, 7)), v463, v_fmul32x4(v_shuffle32x4(v459, v459, 2, 0, 5, 7), v462)));
                            *(uint128_t *)&local_2f8[16] = v499;
                            *(uint128_t *)&local_258[208] = v499;
                            *(uint128_t *)&local_258[192] = v500;
                            v352 = v_fadd32x4(v465, v466);
                        }
                        v368 = *(uint128_t *)&local_368[16];
                        v374 = *(uint128_t *)&local_258[112];
                        v350 = *(uint128_t *)&local_258[176];
                    }
                    v376 = *(uint16_u *)(*(uint64_u *)&local_2a0[48] + 8);
                continue_b152:
                    v375 = v375 + 1;
                    v372 = v372 + 48;
                } while (v375 < v376);
                v351 = *(uint128_t *)&local_258[48];
                local_308 = *(uint128_t *)&local_2f8[16];
                v353 = *(uint128_t *)&local_258[192];
                *(uint128_t *)local_448 = v353;
            }
            v105 = *(uint128_t *)&local_258[16];
            v106 = *(uint128_t *)&local_258[160];
            if (*(uint8_t *)&local_138[68] == 0) {
                v501 = a2->f0x90_32;
                local_6f8 = v350;
                local_708 = v351;
                local_6e8 = *(uint128_t *)&local_168[32];
                *(uint32_u *)v139 = v501;
                v502 = *(uint128_t *)&local_368[32];
                v503 = v86 - 8;
                *(uint32_u *)v503 = v502;
                sub_142e6bb30(local_178, &local_708, &local_6f8, &local_6e8, __unset(stack_28), __unset(stack_30));
                v504 = *(ptr_u *)&local_448[192];
                *(uint128_t *)local_178 = v_fadd32x4(*(uint128_t *)&local_258[208], *(uint128_u *)local_178);
                local_268 = v_fadd32x4(v353, v352);
                local_7f8 = *(uint128_t *)v504;
                local_6d8 = *(uint128_t *)&local_258[80];
                *(ptr_u *)v503 = &local_268;
                *(ptr_u *)v139 = local_178;
                sub_142e6bd00(local_4a8, &local_7f8, v501, &local_6d8, __unset(stack_28), __unset(stack_30));
                v505 = *(uint128_t *)local_178;
                v506 = local_268;
            } else {
                v507 = a2->f0x90_32;
                local_808 = *(uint128_t *)*(uint64_u *)&local_448[192];
                local_6c8 = *(uint128_t *)&local_258[80];
                *(ptr_u *)v139 = &local_308;
                *(ptr_u *)(v86 - 8) = local_448;
                sub_142e6bd00(local_4a8, &local_808, v507, &local_6c8, __unset(stack_28), __unset(stack_30));
                v506 = v_fadd32x4(v352, *(uint128_u *)local_448);
                v505 = v_fadd32x4(v351, local_308);
                v508 = *(uint128_t *)&local_368[32];
                *(uint128_t *)local_178 = v505;
                local_268 = v506;
                v502 = v508;
            }
            v509 = v_fadd32x4(v505, *(uint128_u *)&local_368[48]);
            v510 = v_fadd32x4(v506, *(uint128_u *)&local_368[64]);
            v511 = *(uint128_t *)&local_6a8[320];
            v512 = v_shuffle64x2(v509, v509, 1, 2);
            v513 = insert128(v512, as_u32(as_f32((uint32_t)v512) + a2->f0x78_f32), 0, 32);
            local_7e8 = *(uint128_t *)&g_146dd5290;
            local_7d8 = v510;
            local_7c8 = v_shuffle32x4(v509, v513, 0, 1, 4, 3);
            *(uint32_u *)(v86 - 8) = v502;
            *(ptr_u *)(v86 - 24) = &local_7d8;
            *(ptr_u *)(v86 - 32) = &local_7c8;
            *(ptr_u *)v139 = &local_7e8;
            sub_1405cb370(a2, local_4a8, ((struct s_140005a50_0 *)(&local_318)), ((struct s_140005a50_0 *)(&local_378)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
            v514 = local_318;
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v514 & v511, u128(0x43fa000043fa0000, 0x43fa000043fa0000))) & 7) != 0), 0)) {
                v514 = 0;
            }
            v515 = local_378;
            v130 = *(uint32_u *)&local_138[72];
            *(uint128_t *)&local_258[176] = v514;
            local_318 = v514;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v515 & v511, u128(0x43fa000043fa0000, 0x43fa000043fa0000))) & 7) != 0) {
                v515 = 0;
            }
            v516 = *(uint64_u *)&local_168[24];
            v517 = *(uint32_u *)&local_168[12];
            local_378 = v515;
            v518 = v516 + 1;
            *(uint64_u *)&local_168[24] = (uint32_t)v518;
            if (v518 >= v517) {
                v519 = v517;
            } else {
                *(uint128_t *)local_6a8 = v515;
                local_6b8 = *(uint128_t *)&local_258[176];
                sub_141652030(local_4a8, &local_6b8, local_6a8, *(uint128_t *)&local_368[32]);
                v519 = *(uint32_u *)&local_168[12];
                v112 = *(uint128_t *)local_4a8;
                v105 = *(uint128_t *)&local_4a8[16];
                v106 = *(uint128_t *)&local_4a8[32];
                v520 = v_shuffle32x4(v112, v112, 1, 2, 4, 7);
                v521 = v_shuffle32x4(v105, v105, 2, 0, 5, 7);
                v522 = v_shuffle32x4(v112, v112, 2, 0, 5, 7);
                v523 = v_shuffle32x4(v105, v105, 1, 2, 4, 7);
                v524 = v_shuffle32x4(v106, v106, 2, 0, 5, 7);
                v525 = v_shuffle32x4(v106, v106, 1, 2, 4, 7);
                v526 = v_fmuladd32x4(v_fneg32x4(v523), v522, v_fmul32x4(v521, v520));
                v527 = v_fmul32x4(v112, 0);
                v528 = v_shuffle32x4(v_fmul32x4(v106, v526), 0, 0, 1, 2, 7);
                v529 = v_fadd32x4(v_shuffle32x4(v528, v528, 0, 2, 4, 6), v_shuffle32x4(v528, v528, 1, 3, 5, 7));
                v530 = v_fadd32x4(v_shuffle32x4(v529, v529, 0, 2, 4, 6), v_shuffle32x4(v529, v529, 1, 3, 5, 7));
                v531 = rcpps(v530);
                v130 = *(uint32_u *)&local_138[72];
                v532 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v525), v521, v_fmul32x4(v524, v523)), v526, 0, 4, 1, 5), v_shuffle32x4(0, v_fmuladd32x4(v_fneg32x4(v520), v524, v_fmul32x4(v525, v522)), 4, 1, 2, 3), 0, 4, 1, 5), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v531, v530, u128(0xbf800000bf800000, 0xbf800000bf800000))), v531, v531));
                v533 = (uint32_t)v532;
                v534 = v_fmul32x4(v_shuffle32x4(v533, v533, 0, 0, 0, 0), v_fmuladd32x4(v106, 0, v_fmuladd32x4(v105, 0, v_fmul32x4(v112, *(uint128_u *)&local_6a8[336]))));
                v535 = v_fmuladd32x4(v106, *(uint128_u *)&local_6a8[368], v_fmuladd32x4(v105, 0, v527));
                v536 = v_fmuladd32x4(v106, 0, v_fmuladd32x4(v105, *(uint128_u *)&local_6a8[352], v527));
                *(uint128_t *)&local_4e8[32] = v535;
                *(uint128_t *)local_4e8 = v_fmuladd32x4(v_shuffle32x4(v532, v532, 2, 2, 6, 6), v535, v_fmuladd32x4(v_shuffle32x4(v532, v532, 1, 1, 5, 5), v536, v534));
            }
        } while (*(uint32_u *)&local_168[24] != v519);
        v104 = 1.0f;
    }
L_b173:
    v537 = ((char *)((void *)v1)) + 96;
    *(uint128_t *)local_4e8 = 0;
    local_308 = 0;
    v538 = v1->f0x0_8;
    if ((v538 & 2) != 0 && (*(uint8_t *)&local_258[104] & 1) != 0) {
        v539 = v104 / *(float_u *)&local_138[52];
        v540 = *(v256_u *)&local_924[12];
        v541 = local_378;
        *(v256_u *)&local_d58[16] = *(v256_u *)&local_924[28];
        v542 = *(uint128_t *)&local_6a8[256];
        *(v256_u *)local_d58 = v540;
        v543 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v542, v542, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_d58[48] = v_fmuladd32x4(v_shuffle64x2(v543, v543, 1, 3), 0x4200000042000000, v542);
        v544 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v545 = *(uint128_t *)(((char *)((void *)a2)) + 160);
        v546 = a2->f0x90_32;
        v547 = (void *)a2->f0xf0_64;
        local_b78 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        local_b88 = v545;
        local_b68 = v544;
        *(ptr_u *)(v86 - 56) = &local_b68;
        local_b58 = *(uint128_t *)&local_258[176];
        *(ptr_u *)(v86 - 48) = &local_b58;
        local_b48 = v541;
        *(ptr_u *)(v86 - 40) = &local_b48;
        *(ptr_u *)(v86 - 32) = local_4e8;
        *(ptr_u *)(v86 - 24) = &local_308;
        *(float_u *)(v86 - 16) = v539;
        *(ptr_u *)(v86 - 64) = &local_b78;
        sub_1402cb490(v547, v546, &local_b88, local_d58, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
        *(float_u *)&local_4e8[8] = *(float_u *)&local_4e8[8] - a2->f0x78_f32;
    }
    v548 = *(uint32_u *)&local_138[16];
    v549 = *(uint32_u *)&local_138[48];
    *(uint128_t *)v2 = *(uint128_t *)local_4e8;
    *(uint128_t *)v537 = local_308;
    v550 = *(uint128_t *)&local_448[96];
    v1->f0x0_8 = v538 | 0x10;
    *(uint128_t *)(((char *)((void *)v1)) + 112) = v550;
    *(uint128_t *)(((char *)((void *)v1)) + 128) = *(uint128_t *)&local_168[32];
    *(uint128_t *)(((char *)((void *)v1)) + 144) = v_fadd32x4(*(uint128_t *)&local_448[16], *(uint128_u *)&local_258[80]);
    v1->f0x10_32 = v548;
    v1->f0x14_32 = v549;
    v551 = *(uint32_u *)&local_138[44];
    v1->f0x18_32 = *(uint32_u *)&local_138[24];
    v1->f0x1c_32 = v551;
    v552 = *(uint32_u *)&local_138[32];
    v1->f0x20_32 = *(uint32_u *)&local_138[12];
    v1->f0x24_32 = v552;
    v553 = *(uint32_u *)&local_138[40];
    v1->f0x28_32 = *(uint32_u *)&local_138[4];
    v1->f0x2c_32 = v553;
    v554 = *(uint32_u *)&local_138[36];
    v1->f0x30_32 = *(uint32_u *)&local_138[20];
    v1->f0x34_32 = v554;
    v555 = *(uint32_u *)&local_138[28];
    v1->f0x38_32 = *(uint32_u *)&local_138[8];
    v1->f0x3c_32 = v555;
    v1->f0x1d0_32 = *(uint32_u *)&g_14abbef44;
    v556 = *(uint32_u *)&local_2d8[24];
    if (v556 == 0) {
        return;
    }
    v557 = 0;
    v558 = 0;
    v559 = v556;
    do {
        v560 = v557 << 2;
        v561 = *(float_u *)(*(uint64_u *)local_2d8 + v560);
        if (v561 != -3.4028235e38f) {
            v562 = *(uint64_u *)(*(uint64_u *)&local_2d8[32] + 96) + v558;
            *(uint128_t *)v562 = v_shuffle32x4(*(uint128_t *)(*(uint64_u *)&local_2d8[8] + v558), *(uint128_u *)v562, 0, 1, 2, 7);
            *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_2d8[32] + 96) + v558 + 12) = *(uint32_u *)(*(uint64_u *)local_2d8 + v560);
            v563 = *(uint64_u *)(*(uint64_u *)&local_2d8[32] + 112) + v558;
            *(uint128_t *)v563 = v_shuffle32x4(*(uint128_t *)(*(uint64_u *)&local_2d8[16] + v558), *(uint128_u *)v563, 0, 1, 2, 7);
            v559 = *(uint32_u *)&local_2d8[24];
        }
        v557 = v557 + 1;
        v558 = v558 + 16;
    } while (v557 < v559);
    return;
}

void sub_140856370(struct s_140856370_0 *a1, struct s_140856370_1 *a2, struct s_140856370_2 *a3, struct s_140856370_3 *a4, uint64_t a5)
{
    struct s_140857280_2 *v1;
    uint64_t v2, v3, v4, v5;

    v1 = (struct s_140857280_2 *)a5;
    v2 = a3->f0x4_32;
    sub_140859340(((struct s_140859340_0 *)(((char *)((void *)a3)) + 16)), ((struct s_140859340_0 *)(((char *)((void *)a3)) + v2 * 96 + 16)), v2);
    sub_140857280(a1, a3, v1);
    sub_140858a50(a1);
    v3 = a1->f0x4_32;
    sub_140858170(((struct s_140858170_0 *)(((char *)((void *)a1)) + 16)), ((char *)((void *)a1)) + v3 * 48 + 16, v3);
    v4 = a4->f0x4_32;
    sub_140859340(((struct s_140859340_0 *)(((char *)((void *)a4)) + 16)), ((struct s_140859340_0 *)(((char *)((void *)a4)) + v4 * 96 + 16)), v4);
    sub_140857280(a2, a4, v1);
    sub_140858a50(a2);
    v5 = a2->f0x4_32;
    sub_140858170(((struct s_140858170_0 *)(((char *)((void *)a2)) + 16)), ((char *)((void *)a2)) + v5 * 48 + 16, v5); return;
}

void sub_140856430(struct s_140856430_0 *a1)
{
    struct s_140856430_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v14, v18, v23, v36, v43, v44, v56;
    uint8_t v3;
    uint64_t v8;
    float v9, v15, v16, v17, v19, v20, v21, v22, v27, v28, v29, v31, v34, v35, v39, v42, v45, v48, v49,
        v50, v51, v52, v53, v54, v55;
    bool v24;
    uint32_t v25, v26, v30, v32, v33, v37, v38, v40, v41, v46, v47;

    v1 = (struct s_140856430_32 *)a1->f0x0_64;
    v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 32), *(uint128_u *)(((char *)((void *)v1)) + 48));
    a1->f0x18_64 = 0x100000001;
    a1->f0x20_32 = 1;
    v3 = v1->f0x10_8;
    v4 = v_shuffle64x2(v2, v2, 1, 2);
    if (__builtin_expect(!!(v3 == 14), 1)) {
        v5 = v1->f0x2c_32;
        v6 = v_fmuladd32x4((uint128_t)v1->f0x7c_64, v_shuffle32x4(v5, v5, 0, 0, 0, 0), (uint128_t)v1->f0x70_64);
        v7 = v2;
    } else if (v3 == 2) {
        v8 = v1->f0x70_64;
        v9 = v1->f0x78_f32;
        v10 = v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 1, 1, 3, 3);
        a1->f0x34_f32 = f32_max_x86(as_f32((uint32_t)v8) - as_f32((uint32_t)v10), 0.0f);
        v11 = (uint128_t)as_u32((as_f32((uint32_t)v10) - as_f32((uint32_t)v8)) / v9);
        v12 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), (uint128_t)v8);
        v6 = v_shuffle32x4(v_fsub32x4((uint128_t)v8, v12), v_fadd32x4((uint128_t)v8, v12), 0, 5, 2, 7);
        v7 = v_shuffle32x4(v2, insert128(v10, as_u32(as_f32((uint32_t)v10) + (as_f32((uint32_t)v8) + v9)), 0, 32), 0, 4, 2, 3);
    } else {
        v13 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v4)) * 0.5f);
        v6 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v7 = v2;
    }
    v14 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
    v15 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
    v16 = as_f32((uint32_t)v6) + v15;
    v17 = v16 * 0.5f;
    v18 = insert128(v6, as_u32(v17), 0, 32);
    if (!(as_f32((uint32_t)v14) > v16)) {
        v19 = v17 / f32_max_x86(as_f32((uint32_t)v6), v15);
    } else {
        v20 = as_f32((uint32_t)v2) - as_f32((uint32_t)v4);
        v19 = v17 / f32_max_x86(as_f32((uint32_t)v6), v15);
        if (0.1f > f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20) / as_f32((uint32_t)v14)) {
            a1->f0x18_32 = 1;
            v21 = as_f32((uint32_t)v14) * 0.5f;
            v22 = f32_min_x86(as_f32((uint32_t)v7) * 0.5f * v19, v17);
            v23 = insert128(v7, as_u32(v22), 0, 32);
            v24 = as_f32((uint32_t)v14) > 1.5f;
            if (v24 || as_f32((uint32_t)v14) > 0.22f || as_f32((uint32_t)v14) > 6.0f) {
                v25 = f32_to_i32_trunc(v21);
                v26 = as_f32((uint32_t)v14) > 6.0f ? (uint32_t)(v25 < 5 ? v25 : 5) : (uint32_t)v24 | 2;
                a1->f0x1c_32 = v26;
                v27 = (float)v26;
            } else {
                v27 = 1.0f;
            }
            v28 = as_f32((uint32_t)v14) * 0.46f;
            a1->f0x20_32 = 1;
            v29 = f32_max_x86(f32_min_x86(as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2)) * v19 * 0.5f, as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v21 < v22 * v27), 0, 32), insert128(v14, as_u32(v21 / v27), 0, 32), v23))), 0.05f);
            if (!(v28 > v29 * v27)) goto L_b19;
            v30 = f32_to_i32_trunc(v28 / v29);
            a1->f0x1c_32 = v30 < 5 ? v30 : 5;
            goto L_b19;
        }
    }
    v31 = as_f32((uint32_t)v7) * v19;
    if (__builtin_expect(!!(v31 > 6.0f), 0)) {
        v32 = f32_to_i32_trunc(v31 * 0.5f);
        v33 = v32 < 5 ? v32 : 5;
        a1->f0x18_32 = v33;
        v34 = (float)v33;
    } else if (v31 > 1.5f) {
        a1->f0x18_32 = 3;
        v34 = 3.0f;
    } else if (!(v31 > 0.22f)) {
        v34 = 1.0f;
    } else {
        a1->f0x18_32 = 2;
        v34 = 2.0f;
    }
    v35 = v31 * 0.5f;
    v36 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v35 < v17 * v34), 0, 32), insert128(v7, as_u32(v35 / v34), 0, 32), v18);
    if (as_f32((uint32_t)v14) > 6.0f) {
        v37 = f32_to_i32_trunc(as_f32((uint32_t)v14) * 0.5f);
        v38 = v37 < 5 ? v37 : 5;
        a1->f0x1c_32 = v38;
        v39 = (float)v38;
    } else if (as_f32((uint32_t)v14) > 1.5f) {
        v40 = 3;
        a1->f0x1c_32 = v40;
        v39 = (float)v40;
    } else if (!(as_f32((uint32_t)v14) > 0.22f)) {
        v39 = 1.0f;
    } else {
        v41 = 2;
        a1->f0x1c_32 = v41;
        v39 = (float)v41;
    }
    v42 = as_f32((uint32_t)v14) * 0.5f;
    v43 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v42 < as_f32((uint32_t)v36) * v39), 0, 32), insert128(v14, as_u32(v42 / v39), 0, 32), v36);
    v44 = v_shuffle64x2(v7, v7, 1, 2);
    v45 = as_f32((uint32_t)v44) * v19;
    if (v45 > 6.0f) {
        v46 = f32_to_i32_trunc(v45 * 0.5f);
        v47 = v46 < 5 ? v46 : 5;
        a1->f0x20_32 = v47;
        v48 = (float)v47;
        v49 = v45 * 0.5f;
        v29 = f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v49 < as_f32((uint32_t)v43) * v48), 0, 32), insert128(v44, as_u32(v49 / v48), 0, 32), v43)), 0.05f);
    } else if (v45 > 1.5f) {
        a1->f0x20_32 = 3;
        v50 = 3.0f;
        v51 = v45 * 0.5f;
        v29 = f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v51 < as_f32((uint32_t)v43) * v50), 0, 32), insert128(v44, as_u32(v51 / v50), 0, 32), v43)), 0.05f);
    } else if (!(v45 > 0.22f)) {
        v52 = 1.0f;
        v53 = v45 * 0.5f;
        v29 = f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v53 < as_f32((uint32_t)v43) * v52), 0, 32), insert128(v44, as_u32(v53 / v52), 0, 32), v43)), 0.05f);
    } else {
        a1->f0x20_32 = 2;
        v54 = 2.0f;
        v55 = v45 * 0.5f;
        v29 = f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v55 < as_f32((uint32_t)v43) * v54), 0, 32), insert128(v44, as_u32(v55 / v54), 0, 32), v43)), 0.05f);
    }
L_b19:
    v56 = (uint128_t)as_u32(v29 / v17);
    a1->f0x24_64 = v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v6);
    a1->f0x2c_f32 = v29;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v7;
    return;
}

void sub_140856850(struct s_140856850_0 *a1)
{
    void *v1, *v4, *v16, *v20, *v38, *v40, *v42, *v53;
    int32_t v2, v10, v11, v17, v23, v26, v27, v28, v32, v33, v34, v35, v43, v47, v48, v49, v50, v51;
    uint64_t v3, v7, v13, v14, v22, v25, v39, v41, v55;
    uint128_t v5, v9, v18, v37, v44, v46, v52, v54;
    float v6, v8, v29, v31, v36, v45;
    uint32_t v12, v15, v21, v30;
    struct s_140856850_32 *v19, *v24;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = a1->f0x4_32;
    v3 = ((uint64_t)(uint32_t)v2 << 5) + ((uint64_t)(uint32_t)v2 << 6);
    v4 = ((char *)((void *)a1)) + v3 + 16;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v5 = 0xbd579436;
    } else {
        v6 = 0.0f;
        v7 = 0;
        do {
            v8 = v6 + *(float_u *)(((char *)((void *)a1)) + v7 + 36);
            v7 = v7 + 96;
            v6 = v8;
        } while (v3 != v7);
        v5 = insert128(0x3bac7692, as_u32(f32_fma(v8, 0.005263158f, -0.05263158f)), 0, 32);
    }
    v9 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32), u128(0x4234000042340000, 0x4234000042340000), insert128(0x43530000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v5)), 211.0f, 45.0f)), 0, 32));
    v10 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + as_f32((uint32_t)v9));
    v11 = v10 <= v2 ? v2 : v10;
    sub_140857bb0(((struct s_140857bb0_0 *)(v1)), v4, (uint32_t)v2);
    v12 = a1->f0x4_32;
    if (__builtin_expect(!!(v12 == 0), 1)) {
        return;
    }
    v13 = ((uint64_t)v12 << 5) + ((uint64_t)v12 << 6);
    v14 = 0;
    v15 = 0;
    do {
        v16 = ((char *)((void *)a1)) + v14;
        v14 = v14 + 96;
        v17 = v15 + *(uint32_u *)(((char *)(v16)) + 44) * *(uint32_u *)(((char *)(v16)) + 40) * *(uint32_u *)(((char *)(v16)) + 48);
        v15 = v17;
    } while (v13 != v14);
    v18 = powf((float)v11 / (float)v17, 0.33333334f);
    if (v17 <= v11) {
        return;
    }
    v19 = ((struct s_140856850_32 *)(((char *)((void *)a1)) + 40));
    v20 = ((char *)((void *)a1)) + 60;
    v21 = 1;
    v22 = 0;
    v23 = v17;
    for (;;) {
        if (v21 != 0) {
            if (__builtin_expect(!!((uint32_t)v22 != 0), 0)) {
                v24 = v19;
                v25 = 1;
                for (;;) {
                    v26 = v24->f0x0_32;
                    v27 = v24->f0x4_32;
                    if (__builtin_expect(!!(v27 > v26), 0)) {
                        v28 = v27;
                        v29 = v24->f0x2c_f32;
                        v30 = 1;
                    } else {
                        v29 = v24->f0x28_f32;
                        if (v27 != v26) {
                            v28 = v26;
                            v30 = 0;
                        } else {
                            v31 = v24->f0x2c_f32;
                            if (!(v29 > v31)) {
                                v28 = v26;
                                v30 = 0;
                            } else {
                                v28 = v26;
                                v29 = v31;
                                v30 = 1;
                            }
                        }
                    }
                    v32 = v24->f0x8_32;
                    if (__builtin_expect(!!(v32 > v28), 0)) {
                        v28 = v32;
                        v30 = 2;
                    } else if (v32 == v28) {
                        if (!(v29 > v24->f0x30_f32)) {
                            v28 = v32;
                        } else {
                            v28 = v32;
                            v30 = 2;
                        }
                    }
                    v33 = v27 * v26 * v32;
                    *(uint32_u *)(((char *)((void *)v24)) + ((uint64_t)v30 << 2)) = (v28 < 3 ? 2 : v28) - 1;
                    v34 = v24->f0x4_32 * v24->f0x0_32 * v24->f0x8_32;
                    v35 = v23 + (v34 - v33);
                    v36 = as_f32((uint32_t)as_u128(powf((float)v33 / (float)v34, 0.33333334f)));
                    v24->f0xc_64 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), (uint128_t)v24->f0xc_64);
                    v24->f0x14_f32 = v36 * v24->f0x14_f32;
                    if (v35 <= v11) {
                        v23 = v35;
                        v21 = v12;
                        goto L_b29;
                    }
                    if (v25 < v12) {
                        v24 = ((struct s_140856850_32 *)(((char *)((void *)v24)) + 96));
                        v23 = v35;
                        v25 = v25 + 1;
                    } else {
                        break;
                    }
                }
                v23 = v35;
            } else {
                v37 = (uint32_t)v18;
                v38 = v20;
                v39 = 1;
                for (;;) {
                    v40 = ((char *)(v38)) - 20;
                    v41 = *(uint64_u *)v40;
                    v42 = ((char *)(v38)) - 12;
                    v43 = *(uint32_u *)v42;
                    v44 = v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_sitof32x4((uint128_t)v41));
                    v45 = as_f32((uint32_t)v18) * (float)v43;
                    v46 = v_smax32x4(v_ftosi_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v44, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44)), u128(0x100000001, 0x100000001));
                    *(uint64_u *)v40 = v46;
                    v47 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v45 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v45);
                    v48 = v47 < 2 ? 1 : v47;
                    *(uint32_u *)v42 = v48;
                    v49 = (uint32_t)(v46 >> 32) * (uint32_t)v46 * v48;
                    v50 = v43 * (uint32_t)v41 * (uint32_t)(v41 >> 32);
                    v51 = v49 - v50 + v23;
                    v52 = powf((float)v50 / (float)v49, 0.33333334f);
                    v53 = ((char *)(v38)) - 8;
                    v54 = (uint32_t)v52;
                    *(uint64_u *)v53 = v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), (uint128_t)*(uint64_u *)v53);
                    *(float_u *)v38 = as_f32((uint32_t)v52) * *(float_u *)v38;
                    if (v51 <= v11) {
                        v23 = v51;
                        v21 = v12;
                        goto L_b29;
                    }
                    if (v39 < v12) {
                        v38 = ((char *)(v38)) + 96;
                        v23 = v51;
                        v39 = v39 + 1;
                    } else {
                        v23 = v51;
                        break;
                    }
                }
            }
            v21 = v12;
        }
    L_b29:
        v55 = (uint32_t)(v22 + 1);
        if (((v23 > v11) & ((uint32_t)v22 < 2)) == 0) break;
        v22 = v55;
    }
    return;
}

int32_t sub_140856c60(struct s_142e71f70_0 *a1, struct s_140856c60_1 *a2, uint8_t a3)
{
    struct s_140856c60_32 *v1;
    uint64_t v2, v3, v7, v8, v14, v15, v18, v23, v25, v27, v29, v32, v35, v36, v37, v41, v48, v51, v52,
        v55, v57, v59, v62, v66, v72, v73, v74, v81, v87, v90;
    uint32_t v4, v9, v16, v17, v69, v71, v75, v79, v85;
    void *v5, *v6, *v12, *v13, *v22, *v24, *v30, *v50, *v53, *v54, *v56, *v58, *v65, *v68, *v76, *v77,
        *v78, *v80, *v82, *v83, *v84, *v86, *v88, *v89;
    struct s_140856c60_33 *v10;
    uint32_t v11;
    struct s_140856c60_34 *v19;
    uint16_t v20, v21, v28, v49, v61, v64;
    struct s_140856c60_35 *v26;
    uint128_t v31, v38, v40, v42, v43, v46;
    v256_t v33, v34, v39, v44, v45, v47;
    struct s_140856c60_36 *v60;
    struct s_140856c60_37 *v63;
    struct s_141fe3670_0 *v67;
    struct s_140856c60_38 *v70;
    struct s_142e6df20_1 *v91;
    uint8_t local_99;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    local_80 = 0;
    sub_142e71f70(a1, &local_80);
    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568268));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = local_80;
    if (v3 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (__builtin_expect(!!(v1->f0x20_8 != 1 || v1->f0x21_8 == 1), 1)) {
        v4 = v1->f0x14_32;
        if (v4 == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v5 = (void *)v1->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(((char *)(v5)) + v8);
            v10 = ((struct s_140077e60_33 *)(((char *)(v6)) + v9));
            if (*(uint64_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v3) break;
            v8 = v8 + 4;
            if (v7 == v8) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    } else {
        v11 = v1->f0x14_32 - 1;
        if (v11 < 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v12 = (void *)v1->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
            v10 = ((struct s_140077e60_33 *)(((char *)(v13)) + v17));
            v18 = *(uint64_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == v3) break;
            if (__builtin_expect(!!(v18 > v3), 0)) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    if (v10 == NULL || v10->f0x19_8 != 1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    a2->f0x40_64 = v3;
    local_99 = a3;
    local_88 = (uint64_t)a1;
    v19 = (struct s_140856c60_34 *)sub_1403744e0(((void *)(v10->f0x10_64)));
    v20 = v19->f0x8_16;
    local_90 = (uint64_t)a2;
    if (__builtin_expect(!!(a2->f0xda_16 < v20), 1)) {
        v21 = a2->f0xd8_16;
        v22 = (void *)a2->f0xd0_64;
        v23 = ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4);
        v24 = (void *)sub_144d9c140(8, v23);
        memcpy(v24, v22, ((uint64_t)v21 << 3) + ((uint64_t)v21 << 4));
        if (v21 != v20) {
            v25 = (uint64_t)((uint32_t)v21 << 3) * 3;
            v26 = ((struct s_140856c60_35 *)(((char *)(v24)) + v25));
            v27 = v23 - v25;
            do {
                if (v26 != NULL) {
                    v26->f0x0_64 = 0;
                    v26->f0x8_64 = 0xccbebc2000000000;
                    v26->f0x10_32 = 0xccbebc20;
                    v26->f0x14_8 = v26->f0x14_8 & 0xfc;
                }
                v26 = ((struct s_140856c60_35 *)(((char *)((void *)v26)) + 24));
                v27 = v27 - 24;
            } while (v27 != 0);
        }
        if (__builtin_expect(!!(v22 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v22)));
        }
        a2 = (struct s_140856c60_1 *)local_90;
        a2->f0xda_16 = v20;
        a2->f0xd0_64 = (uint64_t)v24;
    }
    a2->f0xd8_16 = v20;
    v28 = v19->f0x8_16;
    if (v28 != 0) {
        v29 = v19->f0x0_64;
        v30 = (void *)a2->f0xd0_64;
        v31 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v32 = (uint64_t)((uint32_t)((uint64_t)v28 + 3) >> 2 << 5) * 3;
        v33 = zext256_64((uint64_t)v28 - 1);
        v34 = v_shuffle64x4(v33, v33, 0, 0, 0, 0);
        v35 = v29 + 72;
        v36 = v29 + 48;
        v37 = v29 + 24;
        v38 = trunc128_256(v34) ^ u128(0x8000000000000000, 0x8000000000000000);
        v39 = xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v40 = u128(0x1, 0x0);
        v41 = 0;
        v42 = u128(0x3, 0x2);
        do {
            v43 = v_sgt64x2(v40 ^ u128(0x8000000000000000, 0x8000000000000000), v38);
            if (((uint8_t)~(uint32_t)v43 & 1) != 0) {
                *(uint64_u *)(((char *)(v30)) + v41) = v29 + v41;
            }
            if (((uint8_t)((v_shuffle32x4(v43, v43, 2, 2, 2, 2) ^ v31) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v30)) + v41 + 24) = v37 + v41;
            }
            v44 = concat256_128(v42, v40);
            v45 = v_sgt64x4(xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39);
            v46 = extract64_256(v45, 128);
            if (((uint8_t)((v_shuffle64x2(v46, v46, 0, 0) ^ v31) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v30)) + v41 + 48) = v36 + v41;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v45, 128), extract128_256(v45, 128), 2, 2, 2, 2) ^ v31) >> 96) & 1) != 0) {
                *(uint64_u *)(((char *)(v30)) + v41 + 72) = v35 + v41;
            }
            v47 = v_add64x4(v44, v256(0x4, 0x4, 0x4, 0x4));
            v41 = v41 + 96;
            v40 = trunc128_256(v47);
            v42 = extract128_256(v47, 128);
        } while (v32 != v41);
    }
    v48 = ((uint64_t)(sub_14073b020(((void *)(v10->f0x10_64)))));
    v49 = a2->f0xca_16;
    v50 = (void *)a2->f0xc0_64;
    local_98 = v48;
    if (v49 != 0) {
        v51 = (uint32_t)v49 << 6;
        v52 = 0;
        do {
            v53 = ((char *)(v50)) + v52;
            *(uint32_u *)(((char *)(v53)) + 44) = 0;
            v54 = ((char *)(v53)) + 48;
            v55 = *(uint64_u *)v54;
            if (v55 != 0) {
                sub_144d9c130(v55);
            }
            *(uint32_u *)(((char *)(v53)) + 40) = 0;
            *(uint64_u *)v54 = 0;
            *(uint32_u *)(((char *)(v53)) + 28) = 0;
            v56 = ((char *)(v53)) + 32;
            v57 = *(uint64_u *)v56;
            if (v57 != 0) {
                sub_144d9c130(v57);
            }
            *(uint32_u *)(((char *)(v53)) + 24) = 0;
            *(uint64_u *)v56 = 0;
            *(uint32_u *)(((char *)(v53)) + 12) = 0;
            v58 = ((char *)(v53)) + 16;
            v59 = *(uint64_u *)v58;
            if (v59 != 0) {
                sub_144d9c130(v59);
            }
            *(uint32_u *)(((char *)(v53)) + 8) = 0;
            *(uint64_u *)v58 = 0;
            v52 = v52 + 64;
        } while (v51 != v52);
    }
    if (v50 != NULL) {
        sub_144d9c130(((uint64_t)(v50)));
    }
    v60 = (struct s_140856c60_36 *)local_98;
    a2->f0xc0_64 = 0;
    a2->f0xc8_32 = 0;
    v61 = v60->f0x8_16;
    if (__builtin_expect(!!(v61 == 0), 0)) {
        v2 = 0;
    } else {
        sub_141fe3550(((struct s_140145b90_0 *)(((char *)((void *)a2)) + 192)), v61);
        if (__builtin_expect(!!(v60->f0x8_16 == 0), 0)) {
            v2 = 0;
        } else {
            v62 = 0;
            v2 = 0;
            do {
                v63 = (struct s_140856c60_37 *)local_90;
                v64 = v63->f0xc8_16;
                v65 = (void *)v63->f0xc0_64;
                v66 = v60->f0x0_64 + v62 * 40;
                v67 = (struct s_141fe3670_0 *)local_88;
                v63->f0xc8_16 = v64 + 1;
                v68 = ((char *)(v65)) + ((uint32_t)v64 << 6);
                *(uint64_u *)v68 = v66;
                v69 = *(uint32_u *)(v66 + 28);
                v70 = (struct s_140856c60_38 *)sub_141fe3670(v67, v69);
                if (v70 == NULL) goto continue_b71;
                v71 = *(uint32_u *)(v66 + 32);
                if ((int32_t)v71 < 0 || v71 >= v70->f0xd0_16) goto continue_b71;
                if (v62 == 0 || *(uint32_u *)(v66 - 12) != v69) {
                    v72 = (int64_t)(int32_t)v71 * 48 + v70->f0xc8_64;
                    v73 = 16;
                } else {
                    v72 = (int64_t)(int32_t)v71 * 48 + v70->f0xc8_64;
                    v73 = (uint64_t)((uint32_t)(*(uint32_u *)(v66 - 8) == v71) << 4) + 16;
                }
                v74 = sub_142e6ef00(((struct s_1400016d0_33 *)(local_88)), ((struct s_140040120_33 *)(v72 + v73)), ((struct s_140003fc0_0 *)(((char *)(v68)) + 8)));
                v75 = *(uint32_u *)(((char *)(v68)) + 12);
                v76 = ((char *)(v68)) + 28;
                if (__builtin_expect(!!(*(uint32_u *)v76 < v75), 1)) {
                    v77 = ((char *)(v68)) + 24;
                    if (*(uint32_u *)v77 < v75) {
                        v78 = (void *)sub_144d9c140(1, v75);
                        v79 = *(uint32_u *)v76;
                        if (__builtin_expect(!!(v79 != 0), 0)) {
                            memcpy(v78, ((void *)(*(uint64_u *)(((char *)(v68)) + 32))), v79);
                        }
                        v80 = ((char *)(v68)) + 32;
                        v81 = *(uint64_u *)v80;
                        if (__builtin_expect(!!(v81 != 0), 0)) {
                            sub_144d9c130(v81);
                        }
                        *(ptr_u *)v80 = v78;
                        *(uint32_u *)v77 = v75;
                    }
                }
                *(uint32_u *)v76 = v75;
                v82 = ((char *)(v68)) + 44;
                if (*(uint32_u *)v82 < v75) {
                    v83 = ((char *)(v68)) + 40;
                    if (*(uint32_u *)v83 < v75) {
                        v84 = (void *)sub_144d9c140(1, v75);
                        v85 = *(uint32_u *)v82;
                        if (__builtin_expect(!!(v85 != 0), 0)) {
                            memcpy(v84, ((void *)(*(uint64_u *)(((char *)(v68)) + 48))), v85);
                        }
                        v86 = ((char *)(v68)) + 48;
                        v87 = *(uint64_u *)v86;
                        if (v87 != 0) {
                            sub_144d9c130(v87);
                        }
                        *(ptr_u *)v86 = v84;
                        *(uint32_u *)v83 = v75;
                    }
                }
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)v74);
                *(uint32_u *)v82 = v75;
                if ((int32_t)v75 < 1) goto continue_b71;
                v88 = *(ptr_u *)(((char *)(v68)) + 32);
                v89 = *(ptr_u *)(((char *)(v68)) + 48);
                v90 = 0;
                do {
                    *(uint8_t *)(((char *)(v88)) + v90) = 0;
                    *(uint8_t *)(((char *)(v89)) + v90) = 0;
                    v90 = v90 + 1;
                } while (v75 != v90);
            continue_b71:
                v60 = (struct s_140856c60_36 *)local_98;
                v62 = v62 + 1;
            } while (v62 < v60->f0x8_16);
        }
    }
    v91 = (struct s_142e6df20_1 *)local_90;
    sub_141893410(v91, v10);
    if (local_99 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    sub_142e6df20(((struct s_1400016d0_33 *)(local_88)), v91);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_140857280(struct s_140857280_0 *a1, struct s_140857280_1 *a2, struct s_140857280_2 *a3)
{
    uint128_t v1, v2, v16, v24, v66, v67, v68, v72;
    uint64_t v3, v6, v17, v73, v74, v77;
    void *v4, *v5, *v8, *v9, *v11, *v13, *v19, *v20, *v21, *v60, *v61, *v62;
    uint32_t v7, v18, v37, v59;
    uint32_t v10, v12, v14, v15, v32, v33, v35, v36, v55, v56, v58, v63, v64, v65;
    float v22, v23, v25, v26, v27, v28, v29, v30, v31, v34, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v57, v71;
    struct s_140857280_33 *v69;
    struct s_140857280_32 *v70;
    struct s_140857280_34 *v75;
    struct s_140857280_35 *v76;
    uint16_t v78;

    ((uint64_t (*)(FD_ANYARGS))sub_140857880)(a3,   &v1);
    ((void (*)(FD_ANYARGS))sub_140857930)(a3->f0x48_64, a3->f0x154_8,   &v2);
    if (a2->f0x4_32 == 0) {
        return;
    }
    v3 = a1->f0x4_32;
    v4 = ((char *)((void *)a2)) + 16;
    v5 = ((char *)((void *)a1)) + 16;
    v6 = 0;
    v7 = v3;
    for (;;) {
        v8 = ((char *)(v4)) + v6 * 96;
        v9 = ((char *)(v8)) + 28;
        v10 = *(uint32_u *)v9;
        v11 = ((char *)(v8)) + 24;
        v12 = *(uint32_u *)v11;
        v13 = ((char *)(v8)) + 32;
        v14 = *(uint32_u *)v13;
        v15 = v10 * v12 * v14;
        if ((int32_t)((uint32_t)v15 + v3) <= 256) {
            v16 = *(uint32_u *)(((char *)(v8)) + 20);
            v17 = (uint32_t)v3;
            if (__builtin_expect(!!(v15 == 1), 0)) {
                v18 = v3 + 1;
                a1->f0x4_32 = v18;
                v19 = ((char *)(v5)) + v17 * 48;
                *(uint64_u *)v19 = 0xffffffff00000000;
                *(uint16_u *)(((char *)(v19)) + 8) = 0;
                v20 = ((char *)(v19)) + 10;
                *(uint8_t *)v20 = *(uint8_t *)v20 & 0xfe;
                v21 = ((char *)(v19)) + 16;
                *(v256_u *)v21 = v256(0, 0, 0, 0);
                *(uint128_t *)v21 = v_fadd32x4(*(uint128_t *)(((char *)(v8)) + 48), *(uint128_u *)(*(uint64_u *)v8 + 64));
                *(uint32_u *)(((char *)(v19)) + 32) = *(uint32_u *)(((char *)(v8)) + 44);
                v7 = v18;
            } else if (v10 >= 1) {
                v22 = *(float_u *)(((char *)(v8)) + 64);
                v23 = *(float_u *)(((char *)(v8)) + 72);
                v24 = v_fadd32x4(*(uint128_t *)(*(uint64_u *)v8 + 48), *(uint128_u *)(((char *)(v8)) + 48));
                v25 = (float)v10;
                v26 = *(float_u *)(((char *)(v8)) + 68);
                v28 = 1.0f / v26;
                v27 = v26 * 0.5f;
                v29 = 1.0f / (float)v14;
                v30 = v22 * (1.0f / (float)v12);
                v31 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3));
                v32 = 0;
                v33 = v10;
                v34 = v31;
                v35 = v12;
                v36 = v14;
                v37 = v17;
                do {
                    v38 = *(float_u *)(((char *)(v8)) + 40);
                    v39 = (float)v32 / (float)((v33 > 2 ? v33 : 2) - 1);
                    v40 = *(float_u *)(((char *)(v8)) + 36);
                    v41 = v40 - v38;
                    if (!(v39 > 0.0f)) {
                        v42 = v38;
                    } else {
                        v43 = f32_fma(v41, v39, v38);
                        if (v40 > v38) {
                            v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v43 < v38), (uint128_t)as_u32(v38), (uint128_t)as_u32(f32_min_x86(v40, v43))));
                        } else {
                            v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v43 < v40), (uint128_t)as_u32(v40), (uint128_t)as_u32(f32_min_x86(v38, v43))));
                        }
                    }
                    v44 = v42 * v27 / (v25 * *(float_u *)(((char *)(v8)) + 44));
                    v45 = v44 + v34;
                    v46 = v28 * (v45 - v31);
                    if (!(v46 > 0.0f)) {
                        v47 = v38;
                    } else {
                        v48 = f32_fma(v41, v46, v38);
                        if (v40 > v38) {
                            v47 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v48 < v38), 0, 32), (uint128_t)as_u32(v38), (uint128_t)as_u32(f32_min_x86(v40, v48))));
                        } else {
                            v47 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v48 < v40), 0, 32), (uint128_t)as_u32(v40), (uint128_t)as_u32(f32_min_x86(v38, v48))));
                        }
                    }
                    if (v35 < 1) goto continue_b21;
                    v49 = v47 / f32_max_x86(v40, v38);
                    v50 = 1.0f - v49;
                    v51 = v29 * (v23 * v49);
                    v52 = f32_fma(f32_fma(v50, v23, v51), 0.5f, as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2)));
                    if (v36 < 1) goto continue_b21;
                    v53 = v49 * v30;
                    v54 = f32_fma(f32_fma(v22, v50, v53), 0.5f, as_f32((uint32_t)v24));
                    v55 = 0;
                    do {
                        if (v36 < 1) goto continue_b19;
                        v56 = 0;
                        v57 = v52;
                        do {
                            v58 = v56 + 1;
                            v59 = v37 + 1;
                            a1->f0x4_32 = v59;
                            v60 = ((char *)(v5)) + (uint64_t)v37 * 48;
                            *(uint64_u *)v60 = 0xffffffff00000000;
                            *(uint16_u *)(((char *)(v60)) + 8) = 0;
                            v61 = ((char *)(v60)) + 10;
                            *(uint8_t *)v61 = *(uint8_t *)v61 & 0xfe;
                            v62 = ((char *)(v60)) + 32;
                            *(uint128_t *)v62 = 0;
                            *(float_u *)(((char *)(v60)) + 16) = v54;
                            *(float_u *)(((char *)(v60)) + 20) = v45;
                            *(float_u *)(((char *)(v60)) + 24) = v57;
                            *(uint32_u *)(((char *)(v60)) + 28) = 0;
                            *(float_u *)v62 = v47;
                            v63 = *(uint32_u *)v13;
                            v37 = v59;
                            v56 = v58;
                            v57 = v51 + v57;
                        } while (v56 < v63);
                        v35 = *(uint32_u *)v11;
                        v36 = v63;
                        v37 = v59;
                        v7 = v59;
                    continue_b19:
                        v64 = v55 + 1;
                        v54 = v54 + v53;
                        v55 = v64;
                    } while (v55 < v35);
                    v33 = *(uint32_u *)v9;
                continue_b21:
                    v65 = v32 + 1;
                    v32 = v65;
                    v34 = v45 + v44;
                } while (v32 < v33);
            }
            v66 = (uint128_t)as_u32(1.0f / (float)v15);
            v67 = v_fmul32x4(v_shuffle32x4(v16, (uint128_t)*(uint32_u *)(((char *)(v8)) + 16), 0, 4, 2, 3), v_shuffle32x4(v66, v66, 0, 0, 0, 0));
            v68 = sub_1408577f0(v_shuffle32x4(v67, v67, 1, 1, 3, 3), v67, (uint32_t)v2, (uint32_t)v1);
            if (__builtin_expect(!!((uint32_t)v3 >= v7), 0)) {
                v3 = v7;
            } else {
                v69 = ((struct s_140857280_33 *)(((char *)(v5)) + v17 * 48));
                v70 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                do {
                    v71 = v69->f0x20_f32 / *(float_u *)(((char *)(v8)) + 44);
                    v72 = (uint128_t)as_u32(v71 * v71 * v71);
                    v69->f0x24_64 = v_fmul32x4(v67, v_shuffle32x4(v72, v72, 0, 0, 0, 0));
                    v69->f0x2c_32 = v68;
                    v73 = *(uint64_u *)(((char *)(v8)) + 8);
                    v69->f0x0_64 = v73;
                    v74 = v70->f0x28_64 + ((uint32_t)(uint16_t)v73 << 4);
                    if (*(uint16_u *)(v74 + 8) != (uint16_t)(v73 >> 16)) goto continue_b28;
                    v75 = ((struct s_140857280_34 *)(*(ptr_u *)v74));
                    if (v75 == NULL) goto continue_b28;
                    v76 = (struct s_140857280_35 *)v75->f0x20_64;
                    if (v76 == NULL) goto continue_b28;
                    if ((v76->f0x26e_8 & 2) == 0) goto continue_b28;
                    v77 = sub_145022fb0(((struct class_14667ad00 *)(v76)), v73);
                    v70 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    if ((uint8_t)v77 != 255) {
                        if (__builtin_expect(!!((uint8_t)v77 != 0), 0)) {
                            v78 = (uint8_t)v77;
                        } else {
                            v78 = 0;
                        }
                        v69->f0x8_16 = v78;
                    }
                continue_b28:
                    v17 = v17 + 1;
                    v69->f0xa_8 = (v69->f0xa_8 & 0xfe) | (*(uint8_t *)(((char *)(v8)) + 80) & 1);
                    v3 = a1->f0x4_32;
                    v69 = ((struct s_140857280_33 *)(((char *)((void *)v69)) + 48));
                } while (v17 < v3);
                v7 = v3;
            }
        }
        v6 = v6 + 1;
        if (v6 >= a2->f0x4_32) break;
    }
    return;
}

float sub_1408577f0(uint128_t a1, float a2, float a3, float a4)
{
    float v1, v2, v3, v4;

    v1 = f32_max_x86(as_f32(as_u32(a4) & 0x7fffffff), 0.001f);
    v2 = as_f32((uint32_t)a1) / (v1 * f32_max_x86(a2, 1e-6f));
    if (a4 >= 0.0f) {
        v3 = v2 * v1;
        v4 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v3 < 300.0f), 0, 32), u128(0x4396000043960000, 0x4396000043960000), insert128(0x44fa0000, as_u32(f32_min_x86(2000.0f, v3)), 0, 32))) / v1, 300.0f), a3);
    } else {
        v4 = 1000.0f / v1;
    }
    return v2 / v4;
}

uint64_t sub_140857880(struct s_140857880_0 *a1)
{
    struct s_140857880_33 *v1;
    void *v2;
    uint64_t v3;

    if ((a1->f0x154_8 & 1) == 0) {
        return a1->f0x8_64;
    }
    v1 = (struct s_140857880_33 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    if (v1->f0x30_8 != 2) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140857880_33 *)sub_144fe37f0(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = *(ptr_u *)(((char *)((void *)v1)) + 56);
        v3 = sub_14519e820(*(uint32_u *)&v1->f0x30_8, v2, *(uint32_u *)(*(uint64_u *)&g_146c45718 + 104));
        if ((uint32_t)v3 != -1) {
            v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)v1)) + 40) + ((uint64_t)*(uint32_u *)(((char *)(v2)) + (uint64_t)((uint32_t)v3 >> 4) * 144 + ((uint64_t)((uint32_t)v3 & 0xf) << 3) + 20) << 3))));
            if (__builtin_expect(!!(v1 == NULL), 1)) {
                return (uint64_t)v1;
            }
            return (uint64_t)v1;
        }
        v1 = (struct s_140857880_33 *)v3;
    }
    return (uint64_t)v1;
}

void sub_140857930(struct s_140857930_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_140857930_33 *v2;
    struct s_140857930_34 *v3;
    void *v4;
    struct s_140857930_35 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v13, v15, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    uint64_t v12, v14, v16, v18;
    float v29;
    uint8_t local_88[32];

    if (((a1 == NULL) | ((a2 & 1) == 0)) != 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144fc9b60(v1) != 0) {
        return;
    }
    if (!(((uint32_t)0x801008 >> ((uint32_t)(a1->f0xb4_8 >> 1) & 0x1f)) & 1)) {
        return;
    }
    if (a1->f0x30_8 == 4) {
        v2 = (struct s_140857930_33 *)sub_140233a50(*(uint64_u *)(a1->f0x20_64 + 96));
        if (v2 != NULL && v2->f0xd0_8 != 1) {
            return;
        }
    }
    v3 = (struct s_140857930_34 *)sub_144dd1230(v1);
    if (v3 == NULL) {
        return;
    }
    VCALL(a1, 70)(a1, local_88);
    v4 = (void *)sub_144e3bfa0(a1);
    v5 = (struct s_140857930_35 *)sub_144e8f430(v4, *(uint32_u *)&g_14925497c);
    if (v5 == NULL) {
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v9 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
        v10 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v11 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    } else {
        v12 = v5->f0xc_64;
        v13 = v5->f0x8_32;
        v14 = v5->f0x18_64;
        v15 = v5->f0x14_32;
        v16 = v5->f0x24_64;
        v17 = v5->f0x20_32;
        v18 = v5->f0x30_64;
        v19 = v5->f0x2c_32;
        v8 = v_shuffle32x4(v_shuffle32x4(insert128(v13, v12, 64, 64), (uint128_t)v12, 0, 2, 5, 7), v13, 0, 1, 2, 4);
        v9 = v_shuffle32x4(v_shuffle32x4(insert128(v19, v18, 64, 64), (uint128_t)v18, 0, 2, 5, 7), v19, 0, 1, 2, 4);
        v10 = v_shuffle32x4(v_shuffle32x4(insert128(v15, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v15, 0, 1, 2, 4);
        v11 = v_shuffle32x4(v_shuffle32x4(insert128(v17, v16, 64, 64), (uint128_t)v16, 0, 2, 5, 7), v17, 0, 1, 2, 4);
    }
    v20 = *(uint128_t *)local_88;
    v21 = *(uint128_t *)&local_88[16];
    v22 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v21, v20));
    v23 = (uint32_t)v22;
    v24 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v21, v20));
    v25 = v_fmuladd32x4(v11, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v9)));
    v26 = (uint32_t)v24;
    v27 = v_fmuladd32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v28 = v_fadd32x4(v25, v27);
    *(uint128_t *)local_88 = v_fsub32x4(v25, v27);
    *(uint128_t *)&local_88[16] = v28;
    if (v3->f0x14_32 == 0) {
        v29 = -100000000.0f;
    } else {
        v29 = v3->f0x1c_f32;
    }
    if (!(v29 - as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2)) > 1.0f)) {
        return;
    }
    if (sub_144e258f0(a1) != 0) {
        return;
    }
    return;
}

void sub_140857bb0(struct s_140857bb0_0 *a1, void *a2, uint64_t a3)
{
    int64_t v1, v5, v6, v8, v9, v11, v16, v35, v40, v49;
    void *v2, *v3, *v12, *v17, *v20, *v24, *v27, *v28, *v30, *v41, *v44, *v45, *v48, *v51, *v54, *v55;
    struct s_140857bb0_0 *v4, *v57, *v58, *v60, *v61, *v63;
    int64_t v7, v10, v14, v15, v23, v34, v36, v37, v38, v39, v50;
    float v13, v31, v59;
    v256_t v18, v19, v21, v22, v25, v26, v29, v32, v33, v42, v43, v46, v47, v52, v53, v56, v62;
    uint128_t local_c8;
    uint32_t local_b8;
    uint8_t local_a8[72];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 3167), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142e73b20(((struct s_140095400_0 *)(local_a8)), a1, a2);
                v3 = *(ptr_u *)local_a8;
                v4 = ((struct s_140857bb0_0 *)(*(ptr_u *)&local_a8[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_140857bb0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_140857bb0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 3168) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 5) * 0xaaaaaaaaaaaaaaab;
        v6 = v5 - 1;
        v7 = v6 >> 1;
        v8 = v6 * 96 + (uint64_t)a1;
        v9 = ((v7 + (v6 & 0xfffffffffffffffe)) << 5) + (uint64_t)a1;
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = ((char *)((void *)a1)) + v11 * 96;
            local_c8 = *(uint128_t *)v12;
            local_b8 = *(uint32_u *)(((char *)(v12)) + 16);
            v13 = *(float_u *)(((char *)(v12)) + 20);
            *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)(v12)) + 56);
            *(uint64_u *)&local_a8[64] = *(uint64_u *)(((char *)(v12)) + 88);
            *(v256_u *)local_a8 = *(v256_u *)(((char *)(v12)) + 24);
            if (v10 > v7) {
                v14 = v11;
            } else {
                v15 = v11;
                do {
                    v16 = v15 << 1;
                    v14 = v16 + 1;
                    if (!(*(float_u *)(((char *)((void *)a1)) + v14 * 96 + 20) > *(float_u *)(((char *)((void *)a1)) + v15 * 192 + 212))) {
                        v14 = v16 + 2;
                    }
                    v17 = ((char *)((void *)a1)) + v14 * 96;
                    v18 = *(v256_u *)v17;
                    v19 = *(v256_u *)(((char *)(v17)) + 32);
                    v20 = ((char *)((void *)a1)) + v15 * 96;
                    *(v256_u *)(((char *)(v20)) + 64) = *(v256_u *)(((char *)(v17)) + 64);
                    *(v256_u *)(((char *)(v20)) + 32) = v19;
                    *(v256_u *)v20 = v18;
                    v15 = v14;
                } while (v15 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v14 == v7) {
                v21 = *(v256_u *)v8;
                v22 = *(v256_u *)(v8 + 32);
                *(v256_u *)(v9 + 64) = *(v256_u *)(v8 + 64);
                *(v256_u *)(v9 + 32) = v22;
                *(v256_u *)v9 = v21;
                v14 = v6;
            }
            if (v14 >= v10) {
                for (;;) {
                    v23 = (v14 - 1) >> 1;
                    v24 = ((char *)((void *)a1)) + v23 * 96;
                    if (!(v13 > *(float_u *)(((char *)(v24)) + 20))) break;
                    v25 = *(v256_u *)v24;
                    v26 = *(v256_u *)(((char *)(v24)) + 32);
                    v27 = ((char *)((void *)a1)) + v14 * 96;
                    *(v256_u *)(((char *)(v27)) + 64) = *(v256_u *)(((char *)(v24)) + 64);
                    *(v256_u *)(((char *)(v27)) + 32) = v26;
                    *(v256_u *)v27 = v25;
                    if (v23 < v10) {
                        v14 = v23;
                        break;
                    }
                    v14 = v23;
                }
            }
            v28 = ((char *)((void *)a1)) + v14 * 96;
            *(uint32_u *)(((char *)(v28)) + 16) = local_b8;
            *(uint128_t *)v28 = local_c8;
            *(float_u *)(((char *)(v28)) + 20) = v13;
            v29 = *(v256_u *)&local_a8[32];
            *(v256_u *)(((char *)(v28)) + 24) = *(v256_u *)local_a8;
            *(v256_u *)(((char *)(v28)) + 56) = v29;
            *(uint64_u *)(((char *)(v28)) + 88) = *(uint64_u *)&local_a8[64];
            if (__builtin_expect(!!(v10 > 1), 0)) {
                v10 = v11;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 97) {
            return;
        }
        for (;;) {
            v30 = ((char *)(a2)) - 96;
            local_c8 = *(uint128_t *)v30;
            local_b8 = *(uint32_u *)(((char *)(a2)) - 80);
            v31 = *(float_u *)(((char *)(a2)) - 76);
            *(uint64_u *)&local_a8[64] = *(uint64_u *)(((char *)(a2)) - 8);
            *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)(a2)) - 40);
            *(v256_u *)local_a8 = *(v256_u *)(((char *)(a2)) - 72);
            v32 = *(v256_u *)a1;
            v33 = *(v256_u *)(((char *)((void *)a1)) + 64);
            *(v256_u *)(((char *)(a2)) - 64) = *(v256_u *)(((char *)((void *)a1)) + 32);
            *(v256_u *)v30 = v32;
            *(v256_u *)(((char *)(a2)) - 32) = v33;
            v34 = (uint64_t)v30 - (uint64_t)a1;
            v35 = (v34 >> 5) * -6148914691236517205;
            v36 = v35 - 1;
            v37 = v36 >> 1;
            if (v37 < 1) {
                v38 = 0;
            } else {
                v39 = 0;
                do {
                    v40 = v39 << 1;
                    v38 = v40 + 1;
                    if (!(*(float_u *)(((char *)((void *)a1)) + v38 * 96 + 20) > *(float_u *)(((char *)((void *)a1)) + v39 * 192 + 212))) {
                        v38 = v40 + 2;
                    }
                    v41 = ((char *)((void *)a1)) + v38 * 96;
                    v42 = *(v256_u *)v41;
                    v43 = *(v256_u *)(((char *)(v41)) + 32);
                    v44 = ((char *)((void *)a1)) + v39 * 96;
                    *(v256_u *)(((char *)(v44)) + 64) = *(v256_u *)(((char *)(v41)) + 64);
                    *(v256_u *)(((char *)(v44)) + 32) = v43;
                    *(v256_u *)v44 = v42;
                    v39 = v38;
                } while (v39 < v37);
            }
            if (((uint8_t)v35 & 1) == 0 && v38 == v37) {
                v45 = ((char *)((void *)a1)) + v36 * 96;
                v46 = *(v256_u *)v45;
                v47 = *(v256_u *)(((char *)(v45)) + 32);
                v48 = ((char *)((void *)a1)) + v37 * 96;
                *(v256_u *)(((char *)(v48)) + 64) = *(v256_u *)(((char *)(v45)) + 64);
                *(v256_u *)(((char *)(v48)) + 32) = v47;
                *(v256_u *)v48 = v46;
                v38 = v36;
            }
            if (v38 < 1) goto continue_b47;
            for (;;) {
                v49 = v38 - 1;
                v50 = v49 >> 1;
                v51 = ((char *)((void *)a1)) + ((v50 + (v49 & 0xfffffffffffffffe)) << 5);
                if (!(v31 > *(float_u *)(((char *)(v51)) + 20))) break;
                v52 = *(v256_u *)v51;
                v53 = *(v256_u *)(((char *)(v51)) + 32);
                v54 = ((char *)((void *)a1)) + v38 * 96;
                *(v256_u *)(((char *)(v54)) + 64) = *(v256_u *)(((char *)(v51)) + 64);
                *(v256_u *)(((char *)(v54)) + 32) = v53;
                *(v256_u *)v54 = v52;
                if (v49 <= 1) {
                    v38 = 0;
                    break;
                }
                v38 = v50;
            }
        continue_b47:
            v55 = ((char *)((void *)a1)) + v38 * 96;
            *(uint32_u *)(((char *)(v55)) + 16) = local_b8;
            *(uint128_t *)v55 = local_c8;
            *(float_u *)(((char *)(v55)) + 20) = v31;
            v56 = *(v256_u *)&local_a8[32];
            *(v256_u *)(((char *)(v55)) + 24) = *(v256_u *)local_a8;
            *(v256_u *)(((char *)(v55)) + 56) = v56;
            *(uint64_u *)(((char *)(v55)) + 88) = *(uint64_u *)&local_a8[64];
            if (v34 <= 96) {
                return;
            }
            a2 = v30;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v57 = ((struct s_140857bb0_0 *)(((char *)((void *)a1)) + 96));
    if (v57 == a2) {
        return;
    }
    v58 = a1;
    do {
        local_c8 = *(uint128_t *)v57;
        local_b8 = v57->f0x10_32;
        v59 = v58->f0x74_f32;
        *(uint64_u *)&local_a8[64] = v58->f0xb8_64;
        *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)((void *)v58)) + 152);
        *(v256_u *)local_a8 = *(v256_u *)(((char *)((void *)v58)) + 120);
        if (!(a1->f0x14_f32 > v59)) {
            if (!(*(float_u *)(((char *)((void *)v57)) - 76) > v59)) {
                v60 = v57;
            } else {
                v61 = v57;
                for (;;) {
                    *(v256_u *)(((char *)((void *)v61)) + 64) = *(v256_u *)(((char *)((void *)v61)) - 32);
                    *(v256_u *)(((char *)((void *)v61)) + 32) = *(v256_u *)(((char *)((void *)v61)) - 64);
                    v60 = ((struct s_140857bb0_0 *)(((char *)((void *)v61)) - 96));
                    *(v256_u *)v61 = *(v256_u *)v60;
                    if (*(float_u *)(((char *)((void *)v61)) - 172) > v59) {
                        v61 = v60;
                    } else {
                        break;
                    }
                }
            }
            v60->f0x10_32 = local_b8;
            *(uint128_t *)v60 = local_c8;
        } else {
            sub_140301860(a1, v57, ((char *)((void *)v58)) + 192);
            a1->f0x10_32 = local_b8;
            *(uint128_t *)a1 = local_c8;
            v60 = a1;
        }
        v60->f0x14_f32 = v59;
        v62 = *(v256_u *)&local_a8[32];
        *(v256_u *)(((char *)((void *)v60)) + 24) = *(v256_u *)local_a8;
        *(v256_u *)(((char *)((void *)v60)) + 56) = v62;
        v60->f0x58_64 = *(uint64_u *)&local_a8[64];
        v63 = ((struct s_140857bb0_0 *)(((char *)((void *)v57)) + 96));
        v58 = v57;
        v57 = v63;
    } while (v57 != a2);
    return;
}

void sub_140858170(struct s_140858170_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v12, v16, v35, v40, v45, v66;
    void *v2, *v3, *v10, *v18, *v19, *v20, *v22, *v23, *v25, *v27, *v29, *v30, *v32, *v33, *v34, *v47,
        *v48, *v49, *v51, *v52, *v54, *v56, *v58, *v59, *v61, *v62;
    struct s_140858170_0 *v4, *v63, *v64, *v68, *v69, *v71;
    int64_t v7, v8, v9, v14, v15, v17, v26, v39, v41, v42, v43, v44, v46, v55;
    uint16_t v11, v36, v65;
    uint8_t v13, v37, v67;
    v256_t v21, v24, v28, v31, v38, v50, v53, v57, v60, v70, v72;
    uint8_t local_88[72];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1583), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142e72070(((struct s_142e72070_0 *)(local_88)), a1, a2);
                v3 = *(ptr_u *)local_88;
                v4 = ((struct s_140858170_0 *)(*(ptr_u *)&local_88[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4))) {
                    sub_140858170(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_140858170(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1584) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) * 0xaaaaaaaaaaaaaaab;
        v6 = v5 - 1;
        *(uint64_u *)&local_88[64] = v6;
        v7 = v6 >> 1;
        *(ptr_u *)&local_88[56] = ((char *)((void *)a1)) + v6 * 48;
        *(ptr_u *)&local_88[48] = ((char *)((void *)a1)) + ((v7 + (v6 & 0xfffffffffffffffe)) << 4);
        v8 = v5 >> 1;
        for (;;) {
            v9 = v8 - 1;
            v10 = ((char *)((void *)a1)) + v9 * 48;
            v11 = *(uint16_u *)(((char *)(v10)) + 8);
            v12 = *(uint64_u *)v10;
            v13 = *(uint8_t *)(((char *)(v10)) + 10);
            *(uint64_u *)&local_88[29] = *(uint64_u *)(((char *)(v10)) + 40);
            *(v256_u *)local_88 = *(v256_u *)(((char *)(v10)) + 11);
            if (v8 > v7) {
                v14 = v9;
            } else {
                v15 = v9;
                do {
                    v16 = v15 << 1;
                    v17 = v16 + 2;
                    v14 = v16 + 1;
                    v18 = ((char *)((void *)a1)) + v17 * 48;
                    v19 = ((char *)((void *)a1)) + v14 * 48;
                    if (*(uint16_u *)(((char *)(v18)) + 8) < *(uint16_u *)(((char *)(v19)) + 8)) goto continue_b31;
                    if ((*(uint8_t *)(((char *)(v18)) + 10) & 1) == 0 || (*(uint8_t *)(((char *)(v19)) + 10) & 1) != 0) {
                        v14 = v17;
                    }
                continue_b31:
                    v20 = ((char *)((void *)a1)) + v14 * 48;
                    v21 = *(v256_u *)v20;
                    v22 = ((char *)((void *)a1)) + v15 * 48;
                    *(v256_u *)(((char *)(v22)) + 16) = *(v256_u *)(((char *)(v20)) + 16);
                    *(v256_u *)v22 = v21;
                    v15 = v14;
                } while (v15 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v14 == v7) {
                v23 = *(ptr_u *)&local_88[56];
                v14 = *(uint64_u *)&local_88[64];
                v24 = *(v256_u *)v23;
                v25 = *(ptr_u *)&local_88[48];
                *(v256_u *)(((char *)(v25)) + 16) = *(v256_u *)(((char *)(v23)) + 16);
                *(v256_u *)v25 = v24;
            }
            if (v14 >= v8) {
                v26 = (v14 - 1) >> 1;
                if ((v13 & 1) == 0) {
                    for (;;) {
                        v27 = ((char *)((void *)a1)) + v26 * 48;
                        if (*(uint16_u *)(((char *)(v27)) + 8) >= v11 && (*(uint8_t *)(((char *)(v27)) + 10) & 1) == 0) goto continue_b37;
                        v28 = *(v256_u *)v27;
                        v29 = ((char *)((void *)a1)) + v14 * 48;
                        *(v256_u *)(((char *)(v29)) + 16) = *(v256_u *)(((char *)(v27)) + 16);
                        *(v256_u *)v29 = v28;
                        if (v26 >= v8) {
                            v14 = v26;
                            v26 = (v26 - 1) >> 1;
                        } else {
                            break;
                        }
                    }
                    v14 = v26;
                } else {
                    for (;;) {
                        v30 = ((char *)((void *)a1)) + v26 * 48;
                        if (*(uint16_u *)(((char *)(v30)) + 8) >= v11) break;
                        v31 = *(v256_u *)v30;
                        v32 = ((char *)((void *)a1)) + v14 * 48;
                        *(v256_u *)(((char *)(v32)) + 16) = *(v256_u *)(((char *)(v30)) + 16);
                        *(v256_u *)v32 = v31;
                        if (v26 < v8) {
                            v14 = v26;
                            goto continue_b37;
                        }
                        v14 = v26;
                        v26 = (v26 - 1) >> 1;
                    }
                }
            }
        continue_b37:
            v33 = ((char *)((void *)a1)) + v14 * 48;
            *(uint64_u *)v33 = v12;
            *(uint16_u *)(((char *)(v33)) + 8) = v11;
            *(uint8_t *)(((char *)(v33)) + 10) = v13;
            *(v256_u *)(((char *)(v33)) + 11) = *(v256_u *)local_88;
            *(uint64_u *)(((char *)(v33)) + 40) = *(uint64_u *)&local_88[29];
            if (v8 > 1) {
                v8 = v9;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 49) {
            return;
        }
        for (;;) {
            v34 = ((char *)(a2)) - 48;
            v35 = *(uint64_u *)v34;
            v36 = *(uint16_u *)(((char *)(a2)) - 40);
            v37 = *(uint8_t *)(((char *)(a2)) - 38);
            *(uint64_u *)&local_88[29] = *(uint64_u *)(((char *)(a2)) - 8);
            *(v256_u *)local_88 = *(v256_u *)(((char *)(a2)) - 37);
            v38 = *(v256_u *)(((char *)((void *)a1)) + 16);
            *(v256_u *)v34 = *(v256_u *)a1;
            *(v256_u *)(((char *)(a2)) - 32) = v38;
            v39 = (uint64_t)v34 - (uint64_t)a1;
            v40 = (v39 >> 4) * -6148914691236517205;
            v41 = v40 - 1;
            v42 = v41 >> 1;
            if (v42 < 1) {
                v43 = 0;
            } else {
                v44 = 0;
                do {
                    v45 = v44 << 1;
                    v46 = v45 + 2;
                    v43 = v45 + 1;
                    v47 = ((char *)((void *)a1)) + v46 * 48;
                    v48 = ((char *)((void *)a1)) + v43 * 48;
                    if (__builtin_expect(!!(*(uint16_u *)(((char *)(v47)) + 8) >= *(uint16_u *)(((char *)(v48)) + 8) && ((*(uint8_t *)(((char *)(v47)) + 10) & 1) == 0 || (*(uint8_t *)(((char *)(v48)) + 10) & 1) != 0)), 0)) {
                        v43 = v46;
                    }
                    v49 = ((char *)((void *)a1)) + v43 * 48;
                    v50 = *(v256_u *)v49;
                    v51 = ((char *)((void *)a1)) + v44 * 48;
                    *(v256_u *)(((char *)(v51)) + 16) = *(v256_u *)(((char *)(v49)) + 16);
                    *(v256_u *)v51 = v50;
                    v44 = v43;
                } while (v44 < v42);
            }
            if (((uint8_t)v40 & 1) == 0 && v43 == v42) {
                v52 = ((char *)((void *)a1)) + v41 * 48;
                v53 = *(v256_u *)v52;
                v54 = ((char *)((void *)a1)) + v42 * 48;
                *(v256_u *)(((char *)(v54)) + 16) = *(v256_u *)(((char *)(v52)) + 16);
                *(v256_u *)v54 = v53;
                v43 = v41;
            }
            if (v43 < 1) goto continue_b67;
            v55 = (uint64_t)(v43 - 1) >> 1;
            if (__builtin_expect(!!((v37 & 1) == 0), 0)) {
                for (;;) {
                    v56 = ((char *)((void *)a1)) + v55 * 48;
                    if (*(uint16_u *)(((char *)(v56)) + 8) >= v36 && (*(uint8_t *)(((char *)(v56)) + 10) & 1) == 0) break;
                    v57 = *(v256_u *)v56;
                    v58 = ((char *)((void *)a1)) + v43 * 48;
                    *(v256_u *)(((char *)(v58)) + 16) = *(v256_u *)(((char *)(v56)) + 16);
                    *(v256_u *)v58 = v57;
                    if (v55 == 0) {
                        v43 = 0;
                        break;
                    }
                    v43 = v55;
                    v55 = (uint64_t)(v55 - 1) >> 1;
                }
            } else {
                for (;;) {
                    v59 = ((char *)((void *)a1)) + v55 * 48;
                    if (*(uint16_u *)(((char *)(v59)) + 8) >= v36) break;
                    v60 = *(v256_u *)v59;
                    v61 = ((char *)((void *)a1)) + v43 * 48;
                    *(v256_u *)(((char *)(v61)) + 16) = *(v256_u *)(((char *)(v59)) + 16);
                    *(v256_u *)v61 = v60;
                    if (v55 == 0) {
                        v43 = 0;
                        break;
                    }
                    v43 = v55;
                    v55 = (uint64_t)(v55 - 1) >> 1;
                }
            }
        continue_b67:
            v62 = ((char *)((void *)a1)) + v43 * 48;
            *(uint64_u *)v62 = v35;
            *(uint16_u *)(((char *)(v62)) + 8) = v36;
            *(uint8_t *)(((char *)(v62)) + 10) = v37;
            *(v256_u *)(((char *)(v62)) + 11) = *(v256_u *)local_88;
            *(uint64_u *)(((char *)(v62)) + 40) = *(uint64_u *)&local_88[29];
            if (v39 <= 48) {
                return;
            }
            a2 = v34;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x30_64 == a2) {
        return;
    }
    v63 = a1;
    v64 = ((struct s_140858170_0 *)(((char *)((void *)a1)) + 48));
    for (;;) {
        v65 = v63->f0x38_16;
        v66 = v63->f0x30_64;
        v67 = v63->f0x3a_8;
        *(uint64_u *)&local_88[29] = v63->f0x58_64;
        *(v256_u *)local_88 = *(v256_u *)(((char *)((void *)v63)) + 59);
        if (v65 >= a1->f0x8_16) {
            if (__builtin_expect(!!((v67 & 1) == 0), 0)) {
                if (v65 >= *(uint16_u *)(((char *)((void *)v64)) - 40)) {
                    v68 = v64;
                } else {
                    v69 = v64;
                    for (;;) {
                        v68 = ((struct s_140858170_0 *)(((char *)((void *)v69)) - 48));
                        v70 = *(v256_u *)v68;
                        *(v256_u *)(((char *)((void *)v69)) + 16) = *(v256_u *)(((char *)((void *)v69)) - 32);
                        *(v256_u *)v69 = v70;
                        if (v65 < *(uint16_u *)(((char *)((void *)v69)) - 88)) {
                            v69 = v68;
                        } else {
                            break;
                        }
                    }
                }
            } else {
                if ((a1->f0xa_8 & 1) == 0) goto L_140858280;
                v68 = v64;
                while (v65 < *(uint16_u *)(((char *)((void *)v68)) - 40) || (*(uint8_t *)(((char *)((void *)v68)) - 38) & 1) == 0) {
                    v71 = ((struct s_140858170_0 *)(((char *)((void *)v68)) - 48));
                    v72 = *(v256_u *)v71;
                    *(v256_u *)(((char *)((void *)v68)) + 16) = *(v256_u *)(((char *)((void *)v68)) - 32);
                    *(v256_u *)v68 = v72;
                    v68 = v71;
                }
            }
            v68->f0x8_16 = v65;
            v68->f0x0_64 = v66;
            goto continue_b14;
        }
    L_140858280:
        sub_145744e50(a1, v64, ((char *)((void *)v63)) + 96);
        a1->f0x0_64 = v66;
        a1->f0x8_16 = v65;
        v68 = a1;
    continue_b14:
        v68->f0xa_8 = v67;
        *(v256_u *)(((char *)((void *)v68)) + 11) = *(v256_u *)local_88;
        v68->f0x28_64 = *(uint64_u *)&local_88[29];
        if ((void *)&v64->f0x30_64 != a2) {
            v63 = v64;
            v64 = ((struct s_140858170_0 *)(((char *)((void *)v64)) + 48));
        } else {
            break;
        }
    }
    return;
}

void sub_140858750(struct s_140858750_0 *a1, struct s_14085a0f0_1 *a2, struct s_14085a0f0_1 *a3)
{
    uint64_t rsi;
    uint64_t rbp;
    uint32_t v1, v15, v16, v18, v21, v23, v33, v34;
    struct s_140858750_32 *v2;
    uint64_t v3, v20, v27, v31;
    struct s_140858750_34 *v4;
    uint8_t v5, v6, v17;
    struct s_140858750_0 *v7;
    void *v8, *v19, *v22;
    uint128_t v9, v10, v11, v12, v25, v26, v28, v29, v30;
    struct s_140858750_35 *v13, *v24;
    uint16_t v14, v32;
    uint8_t local_159;
    uint8_t local_158[8];
    uint8_t local_150[8];
    uint32_t local_144;
    uint64_t local_140;
    uint8_t local_138[16];
    uint64_t local_128;
    uint64_t local_120;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (struct s_140858750_32 *)a1->f0x48_64;
    if (((v2 == NULL) | ((a1->f0x154_8 & 1) == 0)) != 0) {
        local_159 = 1;
        v3 = 0;
        v4 = NULL;
        v5 = 0;
    } else if (v2->f0x30_8 != 4) {
        local_159 = 1;
        v3 = 0;
        v4 = NULL;
        v5 = 0;
    } else {
        v4 = (struct s_140858750_34 *)sub_140233a50(*(uint64_u *)(v2->f0x20_64 + 96));
        if (v4 == NULL) {
            local_159 = 1;
            v3 = 0;
            v4 = NULL;
            v5 = 0;
        } else {
            v3 = (rbp & 0xffffffffffffff00) | v4->f0xd2_8;
            local_159 = v4->f0xd3_8 ^ 1;
            v1 = 0;
            v5 = v3;
        }
    }
    local_120 = 22;
    v6 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1);
    v7 = v6 != 0 ? a1 : NULL;
    if (v6 == 0) {
        sub_144e43930(((struct s_14002cd70_0 *)(a1)), ((struct s_14016a100_0 *)(local_138)));
        v8 = (void *)a1->f0x8_64;
        v9 = VCALL(v8, 6)(v8);
        v10 = a1->f0x7c_32;
        v11 = v_fadd32x4(v_shuffle32x4(*(uint128_t *)(((char *)((void *)a1)) + 96), v_shuffle32x4(v10, v10, 0, 0, 0, 0), 3, 3, 4, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = v_shuffle32x4(v11, v11, 1, 1, 3, 3);
        sub_14085a0f0(((struct s_140001550_33 *)(&local_120)), a2, *(uint64_u *)local_138, insert128(v12, as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v11) * as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2)) * as_f32((uint32_t)v9)), 0, 32), v5);
    } else {
        v13 = (struct s_140858750_35 *)a1->f0x1a8_64;
        v14 = v13->f0x36_16;
        local_140 = v3;
        *(ptr_u *)&local_138[8] = v13;
        if (v14 == 0) {
            v15 = 0;
        } else {
            v15 = 0;
            for (;;) {
                if (((uint16_t (*)(FD_ANYARGS))VCALL(v7, 129))(v7, v15)   != 0xffff) break;
                v16 = v15 + 1;
                if (__builtin_expect(!!(v14 == (uint16_t)v16), 1)) {
                    return;
                }
                v15 = v16;
            }
        }
        if ((uint16_t)v15 >= v14) {
            return;
        }
        local_144 = v1;
        for (;;) {
            if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
                v17 = local_140;
            } else {
                v18 = v4->f0xdc_32;
                *(ptr_u *)local_158 = a3;
                *(ptr_u *)local_150 = a2;
                if (__builtin_expect(!!(v18 != 0), 1)) {
                    v19 = (void *)v4->f0xe0_64;
                    v20 = 0;
                    v21 = v18;
                    do {
                        v22 = ((char *)(v19)) + (v20 << 3);
                        v23 = *(uint32_u *)v22;
                        if (v23 == 0) goto continue_b19;
                        v24 = (struct s_140858750_35 *)v7->f0x1a8_64;
                        sub_1402664e0(((void *)(v24->f0x20_64)), ((void *)(v24->f0x28_64)), local_138, (uint16_t)v15);
                        if (v23 == *(uint32_u *)local_138) {
                            v17 = *(uint8_t *)(((char *)(v22)) + 4);
                            a3 = ((struct s_140005030_32 *)(*(ptr_u *)local_158));
                            a2 = ((struct s_140005030_32 *)(*(ptr_u *)local_150));
                            goto L_b23;
                        }
                        v21 = v4->f0xdc_32;
                    continue_b19:
                        v20 = v20 + 1;
                    } while (v20 < v21);
                }
                a2 = ((struct s_140005030_32 *)(*(ptr_u *)local_150));
                a3 = ((struct s_140005030_32 *)(*(ptr_u *)local_158));
                if (local_159 == 0) goto L_b24;
                v17 = local_140;
            }
        L_b23:
            v25 = *(uint128_t *)(((char *)((void *)v7)) + 96);
            v26 = v7->f0x7c_32;
            *(uint8_t *)local_150 = v17;
            v27 = *(uint64_u *)(*(uint64_u *)&local_138[8] + 40) + ((uint32_t)((uint64_t)(uint16_t)v15 * 5) << 4);
            v28 = v_fadd32x4(v_shuffle32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0), 3, 3, 4, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v29 = v_shuffle32x4(v28, v28, 1, 1, 3, 3);
            v30 = insert128(v29, as_u32(as_f32((uint32_t)v29) * as_f32((uint32_t)v28) * as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2)) * *(float_u *)(v27 + 44)), 0, 32);
            v31 = *(uint64_u *)(a1->f0x1a8_64 + 32) + (int64_t)*(int16_u *)(v27 + 72) * 112;
            v32 = *(uint16_u *)(v31 + 30);
            v33 = v7->f0x10_32;
            *(uint16_u *)local_158 = *(uint16_u *)(v31 + 28);
            sub_14032bdc0(v33, ((struct s_1402c5990_0 *)(&local_128)), (uint16_t)v15);
            sub_14085a0f0(((struct s_140001550_33 *)(&local_120)), ((struct s_140005030_32 *)(*(uint16_u *)local_158 > (uint16_t)v15 ? (uint64_t)a2 : (v32 > (uint16_t)v15 ? (uint64_t)a3 : (uint64_t)a2))), local_128, v30, *(uint8_t *)local_150);
        L_b24:
            v1 = local_144;
            for (;;) {
                v34 = v15 + 1;
                if (__builtin_expect(!!((uint16_t)v34 >= v14), 1)) {
                    return;
                }
                if (((uint16_t (*)(FD_ANYARGS))VCALL(v7, 129))(v7, v34)   == 0xffff) {
                    v15 = v34;
                } else {
                    break;
                }
            }
            v15 = v34;
        }
    }
    return;
}

void sub_140858a50(struct s_140858a50_0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v13, v42, v43, v49, v83;
    struct s_140858a50_33 *v2;
    void *v3, *v7, *v14, *v18, *v19, *v20, *v31, *v41, *v58, *v86, *v107, *v108, *v110;
    uint64_t v4, v5, v6, v9, v12, v17, v30, v36, v40, v44, v50, v56, v69, v85, v87, v88, v102, v103, v104,
        v105, v106, v111;
    struct s_140858a50_34 *v8;
    int64_t v10, v16;
    int32_t v11;
    struct s_140858a50_37 *v15, *v39;
    int16_t v21, v28, v29, v47, v48, v53, v54, v57, v60, v67, v68;
    struct s_140858a50_38 *v22;
    struct s_140858a50_39 *v23;
    struct s_140858a50_40 *v24;
    uint128_t v25, v26, v27, v32, v33, v34, v37, v38, v63, v64, v65, v66, v70, v71, v72, v74, v76, v77,
        v78, v89, v90, v91, v92, v93, v94, v95, v97, v98, v99, v100, v101;
    struct s_140858a50_41 *v35;
    struct s_140858a50_46 *v45;
    struct s_140858a50_44 *v46;
    struct s_140858a50_50 *v51;
    struct s_140858a50_48 *v52;
    struct s_140858a50_51 *v55;
    float v59, v73, v75, v79, v80, v82, v96;
    struct s_140858a50_53 *v61;
    struct s_140858a50_55 *v62;
    uint8_t v81, v84;
    v256_t v109;
    uint8_t local_1b8[208];

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = a1->f0x10_32;
    v2 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v3 = (void *)v2->f0x28_64;
    v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    v5 = v1 >> 16;
    v6 = (uint32_t)(uint16_t)v1 << 4;
    *(uint32_u *)&local_1b8[60] = v4;
    v7 = ((char *)(v3)) + v6;
    if (*(uint16_u *)(((char *)(v7)) + 8) == (uint16_t)(v1 >> 16)) {
        v8 = ((struct s_1400535c0_34 *)(*(ptr_u *)v7));
        if (v8 != NULL) {
            v9 = VCALL(v8, 22)(v8, 1, v5);
            *(ptr_u *)&local_1b8[64] = v8;
            if ((uint8_t)v9 == 0) {
                v8 = NULL;
            } else {
                v10 = a1->f0x4_32;
                sub_142e72a30(((char *)((void *)a1)) + 16, ((char *)((void *)a1)) + 16 + v10 * 48, v10, ((struct class_146208640 *)(v8)));
                *(uint32_u *)&local_1b8[60] = 0;
            }
            v4 = __clobbered_rdx;
            *(uint64_u *)&local_1b8[80] = 0;
            goto L_b8;
        }
    }
    *(uint64_u *)&local_1b8[64] = 0;
    *(uint64_u *)&local_1b8[80] = (v6 & 0xffffffffffffff00) | 1;
    v8 = NULL;
L_b8:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = __clobbered_rdx;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_1b8[176] = v256(0, 0, 0, 0);
    }
    v11 = a1->f0x4_32;
    if (v11 < 2) {
        return;
    }
    *(uint64_u *)&local_1b8[88] = 0;
    *(ptr_u *)&local_1b8[168] = ((char *)((void *)a1)) + 16;
    *(ptr_u *)&local_1b8[48] = a1;
    *(ptr_u *)&local_1b8[128] = v8;
    *(ptr_u *)&local_1b8[160] = ((char *)((void *)a1)) + 64;
    v12 = (uint32_t)v11;
    v13 = (v4 & 0xffffffffffffff00) | 1;
    v14 = ((char *)((void *)a1)) + 16;
    while ((((int32_t)v12 < 2) | *(uint8_t *)&local_1b8[80]) == 0) {
        v15 = ((struct s_140858a50_37 *)(*(ptr_u *)&local_1b8[160]));
        *(uint32_u *)&local_1b8[96] = v13;
        *(uint64_u *)&local_1b8[112] = 0;
        v16 = 0;
        v17 = 1;
        do {
            v18 = ((char *)(v14)) + v16 * 48;
            v19 = ((char *)(v18)) + 32;
            if (0.0f >= *(float_u *)v19) goto continue_b81;
            v20 = ((char *)(v18)) + 4;
            v21 = *(uint16_u *)v20;
            v22 = ((struct s_140858a50_38 *)(*(ptr_u *)&local_1b8[64]));
            if (v21 != 0xfffe) {
                if ((uint16_t)sub_1403dc2f0(v22, v21) == 0xffff) {
                    a1 = ((struct s_140300b20_1 *)(*(ptr_u *)&local_1b8[48]));
                    goto continue_b81;
                }
            }
            v23 = (struct s_140858a50_39 *)v22->f0x8_64;
            *(uint128_t *)&local_1b8[144] = 0;
            v24 = (struct s_140858a50_40 *)v23->f0x20_64;
            if (v24 == NULL) {
                v25 = 0x3f800000;
                v26 = 0x3f80000000000000;
                v27 = u128(0x3f800000, 0x0);
            } else if (v24->f0x10_8 != 6) {
                v25 = 0x3f800000;
                v26 = 0x3f80000000000000;
                v27 = u128(0x3f800000, 0x0);
            } else {
                v28 = *(uint16_u *)v20;
                if (v28 == 0xfffe) {
                    v25 = 0x3f800000;
                    v26 = 0x3f80000000000000;
                    v27 = u128(0x3f800000, 0x0);
                } else {
                    v29 = (uint16_t)sub_1403dc2f0(((void *)(*(uint64_u *)&local_1b8[64])), v28);
                    if (v29 == 0xffff) {
                        v25 = 0x3f800000;
                        v26 = 0x3f80000000000000;
                        v27 = u128(0x3f800000, 0x0);
                    } else if (v29 >= v24->f0x9a_16) {
                        v25 = 0x3f800000;
                        v26 = 0x3f80000000000000;
                        v27 = u128(0x3f800000, 0x0);
                    } else {
                        v30 = v24->f0x78_64 + ((uint32_t)v29 << 6);
                        v25 = *(uint128_t *)v30;
                        v26 = *(uint128_t *)(v30 + 16);
                        v27 = *(uint128_t *)(v30 + 32);
                        *(uint128_t *)&local_1b8[144] = *(uint128_t *)(v30 + 48);
                    }
                }
            }
            v31 = ((char *)(v18)) + 16;
            v32 = *(uint32_u *)v31;
            v33 = *(uint32_u *)(((char *)(v18)) + 20);
            v34 = *(uint32_u *)(((char *)(v18)) + 24);
            if (*(uint8_t *)&local_1b8[60] == 0) {
                v35 = ((struct class_146208640 *)(*(ptr_u *)&local_1b8[128]));
                v36 = sub_140193d70(v35, *(uint64_u *)v18, 1);
                a1 = ((struct s_140300b20_1 *)(*(ptr_u *)&local_1b8[48]));
                if (__builtin_expect(!!((uint16_t)v36 == 0xffff), 0)) {
                    rbp = (rbp & 0xffffffffffff0000) | 0xffff;
                } else {
                    rbp = *(uint16_u *)(*(uint64_u *)(v35->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v36 * 5) << 4) + 72);
                }
            } else {
                a1 = ((struct s_140300b20_1 *)(*(ptr_u *)&local_1b8[48]));
                rbp = 0;
            }
            if (__builtin_expect(!!((uint64_t)(v16 + 1) < a1->f0x4_32), 0)) {
                v37 = v_fmuladd32x4(v25, v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)&local_1b8[144]);
                *(uint64_u *)&local_1b8[120] = v16;
                *(uint64_u *)&local_1b8[136] = (uint32_t)v16 >> 5;
                *(uint32_u *)&local_1b8[76] = (uint32_t)1 << ((uint8_t)v16 & 0x1f);
                v38 = v_fmuladd32x4(v27, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v37));
                v39 = v15;
                v40 = v17;
                for (;;) {
                    v41 = ((char *)(v18)) + 10;
                    if (((v39->f0xa_8 ^ *(uint8_t *)v41) & 1) != 0) goto continue_b77;
                    if (0.0f >= v39->f0x20_f32) goto continue_b77;
                    v42 = *(uint32_u *)(local_1b8 + (*(uint64_u *)&local_1b8[136] << 2) + 176);
                    *(uint32_u *)&local_1b8[100] = v42;
                    if (__builtin_expect(!!((*(uint32_u *)&local_1b8[76] & v42) == 0 && !((*(uint32_u *)(local_1b8 + ((uint64_t)((uint32_t)v40 >> 5) << 2) + 176) >> ((uint32_t)v40 & 0x1f)) & 1)), 1)) {
                        v43 = *(uint32_u *)v18;
                        v44 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v43 << 4);
                        if (*(uint16_u *)(v44 + 8) != (uint16_t)(v43 >> 16)) {
                            v45 = NULL;
                        } else {
                            v46 = ((struct s_140858a50_44 *)(*(ptr_u *)v44));
                            if (v46 == NULL) {
                                v45 = NULL;
                            } else {
                                v45 = ((struct s_140039400_35 *)(*(ptr_u *)(v46->f0x8_64 + 32)));
                                if (v45 != NULL) {
                                    if (__builtin_expect(!!(v45->f0x10_8 == 6), 0)) {
                                        v47 = *(uint16_u *)v20;
                                        if (v47 != 0xfffe) {
                                            v48 = (uint16_t)sub_1403dc2f0(v46, v47);
                                            if (v48 == 0xffff) {
                                                v45 = NULL;
                                            } else if (v48 >= v45->f0x9a_16) {
                                                v45 = NULL;
                                            } else {
                                                v45 = ((struct s_140039400_35 *)(*(ptr_u *)(v45->f0x70_64 + ((uint64_t)v48 << 3))));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        v49 = v39->f0x0_32;
                        v50 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v49 << 4);
                        if (*(uint16_u *)(v50 + 8) != (uint16_t)(v49 >> 16)) {
                            v51 = NULL;
                        } else {
                            v52 = ((struct s_140858a50_48 *)(*(ptr_u *)v50));
                            if (v52 == NULL) {
                                v51 = NULL;
                            } else {
                                v51 = ((struct s_140039400_35 *)(*(ptr_u *)(v52->f0x8_64 + 32)));
                                if (v51 != NULL) {
                                    if (v51->f0x10_8 == 6) {
                                        v53 = v39->f0x4_16;
                                        if (v53 != 0xfffe) {
                                            *(ptr_u *)&local_1b8[104] = v45;
                                            v54 = (uint16_t)sub_1403dc2f0(v52, v53);
                                            if (v54 == 0xffff) {
                                                v45 = ((struct s_140039400_35 *)(*(ptr_u *)&local_1b8[104]));
                                                v51 = NULL;
                                            } else {
                                                v45 = ((struct s_140039400_35 *)(*(ptr_u *)&local_1b8[104]));
                                                if (__builtin_expect(!!(v54 >= v51->f0x9a_16), 0)) {
                                                    v51 = NULL;
                                                } else {
                                                    v51 = ((struct s_140039400_35 *)(*(ptr_u *)(v51->f0x70_64 + ((uint64_t)v54 << 3))));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        a1 = ((struct s_140300b20_1 *)(*(ptr_u *)&local_1b8[48]));
                        if ((void *)v45 == v51) goto continue_b77;
                    }
                    if (*(uint8_t *)&local_1b8[60] == 0) {
                        v55 = ((struct class_146208640 *)(*(ptr_u *)&local_1b8[128]));
                        v56 = sub_140193d70(v55, v39->f0x0_64, 1);
                        if (__builtin_expect(!!((uint16_t)v56 == 0xffff), 0)) {
                            v57 = 0xffff;
                        } else {
                            v57 = *(uint16_u *)(*(uint64_u *)(v55->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v56 * 5) << 4) + 72);
                        }
                        rbp = (uint32_t)rbp;
                        v16 = *(uint64_u *)&local_1b8[120];
                    } else {
                        v57 = 0;
                    }
                    if ((uint16_t)rbp != v57) break;
                    v58 = ((char *)(v18)) + 44;
                    v59 = *(float_u *)v58 - v39->f0x2c_f32;
                    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v59) ^ u128(0x8000000080000000, 0x8000000080000000))), v59))) goto continue_b77;
                    v60 = v39->f0x4_16;
                    v61 = ((struct s_140858a50_53 *)(*(ptr_u *)&local_1b8[64]));
                    if (v60 != 0xfffe) {
                        if (__builtin_expect(!!((uint16_t)sub_1403dc2f0(v61, v60) == 0xffff), 0)) {
                            a1 = ((struct s_140300b20_1 *)(*(ptr_u *)&local_1b8[48]));
                            goto continue_b77;
                        }
                    }
                    v62 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v61->f0x8_64 + 32)));
                    if (__builtin_expect(!!(v62 == NULL), 0)) {
                        v63 = 0x3f800000;
                        v64 = 0;
                        v65 = 0x3f80000000000000;
                        v66 = u128(0x3f800000, 0x0);
                    } else if (v62->f0x10_8 != 6) {
                        v63 = 0x3f800000;
                        v64 = 0;
                        v65 = 0x3f80000000000000;
                        v66 = u128(0x3f800000, 0x0);
                    } else {
                        v67 = v39->f0x4_16;
                        if (v67 == 0xfffe) {
                            v63 = 0x3f800000;
                            v64 = 0;
                            v65 = 0x3f80000000000000;
                            v66 = u128(0x3f800000, 0x0);
                        } else {
                            v68 = (uint16_t)sub_1403dc2f0(((void *)(*(uint64_u *)&local_1b8[64])), v67);
                            if (v68 == 0xffff) {
                                v63 = 0x3f800000;
                                v64 = 0;
                                v65 = 0x3f80000000000000;
                                v66 = u128(0x3f800000, 0x0);
                            } else if (v68 >= v62->f0x9a_16) {
                                v63 = 0x3f800000;
                                v64 = 0;
                                v65 = 0x3f80000000000000;
                                v66 = u128(0x3f800000, 0x0);
                            } else {
                                v69 = v62->f0x78_64 + ((uint32_t)v68 << 6);
                                v63 = *(uint128_t *)v69;
                                v64 = *(uint128_t *)(v69 + 48);
                                v65 = *(uint128_t *)(v69 + 16);
                                v66 = *(uint128_t *)(v69 + 32);
                            }
                        }
                    }
                    v70 = v39->f0x10_32;
                    v71 = v39->f0x14_32;
                    v72 = v39->f0x18_32;
                    v73 = *(float_u *)v19;
                    v74 = v_fmuladd32x4(v66, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v65, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v64)));
                    v75 = v39->f0x20_f32;
                    v76 = v_fsub32x4(v38, v74);
                    v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                    v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
                    v80 = as_f32(rsqrtss(as_u32(v79)));
                    if (__builtin_expect(!!(0.5f * (v75 + v73) > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v79) & as_u32(f32_fma(f32_fma(v80 * v80 * v79, -0.5f, 0.5f), v80, v80) * v79))), 1)) {
                        v81 = *(uint8_t *)&local_1b8[47];
                        v82 = v39->f0x2c_f32;
                        *(uint16_u *)(((char *)(v18)) + 8) = 0;
                        v83 = *(uint32_u *)&local_1b8[100] | *(uint32_u *)&local_1b8[76];
                        v84 = v81 & 0xfe;
                        *(uint8_t *)v41 = v84;
                        *(float_u *)v19 = f32_max_x86(v73, v75);
                        *(uint8_t *)&local_1b8[47] = v84;
                        v85 = *(uint64_u *)&local_1b8[136];
                        v86 = ((char *)(v18)) + 36;
                        v87 = *(uint64_u *)v86;
                        v88 = v39->f0x24_64;
                        v89 = (uint32_t)v87;
                        v90 = v_fadd32x4((uint128_t)v88, (uint128_t)v87);
                        v91 = (uint32_t)v88;
                        v92 = (uint32_t)v90;
                        v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
                        v94 = rcpps(v93);
                        v95 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v74, v_fmul32x4(v38, v_shuffle32x4(v89, v89, 0, 0, 0, 0)))), v_fmuladd32x4(v_fmuladd32x4(v94, v93, u128(0xbf800000bf800000, 0xbf800000bf800000)), v94, v_fneg32x4(v94)), v_fneg32x4(*(uint128_u *)&local_1b8[144]));
                        v96 = f32_fma(as_f32((uint32_t)v88), v82, as_f32((uint32_t)v87) * *(float_u *)v58) / as_f32((uint32_t)v90);
                        v97 = v_shuffle32x4(v_fmul32x4(v25, v95), 0, 0, 1, 2, 7);
                        v98 = v_shuffle32x4(v_fmul32x4(v26, v95), 0, 0, 1, 2, 7);
                        v99 = v_shuffle32x4(v_fmul32x4(v95, v27), 0, 0, 1, 2, 7);
                        v100 = v_fadd32x4(v_shuffle32x4(v99, v98, 0, 2, 4, 6), v_shuffle32x4(v99, v98, 1, 3, 5, 7));
                        v101 = v_fadd32x4(v_shuffle32x4(v97, v98, 0, 2, 4, 6), v_shuffle32x4(v97, v98, 1, 3, 5, 7));
                        *(uint128_t *)v31 = v_fadd32x4(v_shuffle32x4(v101, v100, 0, 2, 4, 6), v_shuffle32x4(v101, v100, 1, 3, 5, 7));
                        *(uint64_u *)v86 = v90;
                        *(float_u *)v58 = v96;
                        v39->f0x20_32 = 0xbf800000;
                        *(uint32_u *)(local_1b8 + (v85 << 2) + 176) = v83;
                        v102 = (v85 & 0xffffffffffffff00) | 1;
                        *(uint64_u *)&local_1b8[112] = v102;
                        *(uint64_u *)&local_1b8[88] = v102;
                    }
                    a1 = ((struct s_140300b20_1 *)(*(ptr_u *)&local_1b8[48]));
                continue_b77:
                    v40 = v40 + 1;
                    if (v40 >= a1->f0x4_32) break;
                    v39 = ((struct s_140858a50_37 *)(((char *)((void *)v39)) + 48));
                }
            }
        continue_b81:
            v12 = (int32_t)a1->f0x4_32;
            v14 = *(ptr_u *)&local_1b8[168];
            v16 = v16 + 1;
            v15 = ((struct s_140858a50_37 *)(((char *)((void *)v15)) + 48));
            v17 = v17 + 1;
        } while (v16 < (int64_t)(v12 - 1));
        if (((uint8_t)*(uint64_u *)&local_1b8[112] & *(uint8_t *)&local_1b8[96] & 1) == 0) break;
        v13 = 0;
    }
    if ((*(uint8_t *)&local_1b8[88] & 1) == 0) {
        return;
    }
    v103 = (uint32_t)v12;
    v104 = (v103 << 4) + (v103 << 5);
    if ((uint32_t)v12 != 0) {
        v105 = v104 - 48;
        v106 = 0;
        for (;;) {
            if (0.0f >= *(float_u *)(((char *)((void *)a1)) + v106 + 48)) break;
            v106 = v106 + 48;
            if (v104 == v106) {
                return;
            }
        }
        v14 = ((char *)(v14)) + v106;
        v107 = ((char *)((void *)a1)) + 96;
        while (v105 != v106) {
            v108 = ((char *)(v107)) + v106;
            if (!(0.0f >= *(float_u *)v108)) {
                v109 = *(v256_u *)(((char *)(v108)) - 32);
                *(v256_u *)(((char *)(v14)) + 16) = *(v256_u *)(((char *)(v108)) - 16);
                *(v256_u *)v14 = v109;
                v14 = ((char *)(v14)) + 48;
            }
            v106 = v106 + 48;
        }
    }
    v110 = ((char *)((void *)a1)) + v104 + 16;
    if (v14 != v110) {
        v111 = a1->f0x4_32 - v103;
        memmove(v14, v110, (v111 << 4) + (v111 << 5));
        a1->f0x4_32 = a1->f0x4_32 + (uint32_t)(((uint64_t)v110 - (uint64_t)v14) >> 4) * 0x55555555;
    }
    return;
}

void sub_140859340(struct s_140859340_0 *a1, struct s_140859340_1 *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v8, v9, v12, v17, v20, v21, v45, v52, v56, v61, v77, v89, v92, v93, v94, v95,
        v96, v99, v188, v193;
    struct s_140859340_1 *v2, *v43, *v88, *v104, *v118, *v124, *v152;
    uint16_t v3;
    int64_t v4, v6, v18, v19, v34, v55, v57, v58, v59, v60, v62, v78;
    void *v10, *v22, *v24, *v26, *v29, *v35, *v37, *v40, *v41, *v46, *v49, *v63, *v65, *v67, *v70, *v72,
        *v75, *v79, *v81, *v84, *v85, *v111, *v115, *v121, *v126, *v128, *v132, *v136, *v140, *v145, *v149,
        *v154, *v155, *v158, *v160, *v164, *v166, *v170, *v172, *v177, *v180, *v182;
    uint128_t v11, v44, v187;
    v256_t v13, v27, v28, v30, v31, v38, v39, v42, v47, v53, v54, v68, v69, v73, v74, v82, v83, v86, v109,
        v110, v112, v113, v114, v116, v117, v125, v127, v129, v130, v131, v133, v134, v135, v137, v138,
        v139, v141, v142, v143, v144, v146, v147, v148, v150, v151, v153, v156, v157, v159, v161, v162,
        v163, v165, v167, v169, v171, v173, v174, v175, v176, v178, v179, v181, v183, v184, v200;
    uint32_t v14, v15, v32, v48, v50, v71, v189, v191, v192;
    float v16, v23, v25, v33, v36, v51, v64, v66, v76, v80, v97, v98, v101, v102, v105, v106, v107, v108,
        v119, v120, v122, v123, v190, v194, v195, v196, v199;
    struct s_142e73910_1 *v87, *v91;
    struct s_140859340_0 *v90, *v100, *v103, *v168, *v185, *v186, *v197, *v198, *v201;
    uint8_t local_108[8];
    uint64_t local_100;
    uint8_t local_d8[64];
    uint8_t local_98[32];
    uint64_t local_70;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 3168) {
        v2 = a2;
        do {
            v3 = mulhi_u64(v1, 0xaaaaaaaaaaaaaaab);
            v4 = v1 / 192;
            if ((int64_t)a3 < 1) {
                v5 = v1 / 96 - 1;
                v6 = v5 >> 1;
                v8 = ((v6 + (v5 & 0xfffffffffffffffe)) << 5) + (uint64_t)a1;
                v7 = v5 * 96 + (uint64_t)a1;
                for (;;) {
                    v9 = v4 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 96;
                    v11 = *(uint128_t *)v10;
                    v12 = *(uint64_u *)(((char *)(v10)) + 16);
                    v13 = *(v256_u *)(((char *)(v10)) + 64);
                    v14 = *(uint32_u *)(((char *)(v10)) + 24);
                    v15 = *(uint32_u *)(((char *)(v10)) + 32);
                    v16 = *(float_u *)(((char *)(v10)) + 44);
                    *(uint32_u *)local_108 = *(uint32_u *)(((char *)(v10)) + 28);
                    v17 = *(uint64_u *)(((char *)(v10)) + 36);
                    *(v256_u *)&local_d8[16] = v13;
                    *(v256_u *)local_d8 = *(v256_u *)(((char *)(v10)) + 48);
                    if (__builtin_expect(!!(v4 > v6), 1)) {
                        v18 = v9;
                    } else {
                        v19 = v9;
                        do {
                            v20 = v19 << 1;
                            v21 = v20 + 2;
                            v18 = v20 + 1;
                            v22 = ((char *)((void *)a1)) + v21 * 96;
                            v23 = *(float_u *)(((char *)(v22)) + 44);
                            v24 = ((char *)((void *)a1)) + v18 * 96;
                            v25 = *(float_u *)(((char *)(v24)) + 44);
                            if (!(v23 * v23 * v23 * (float)(int32_t)(*(uint32_u *)(((char *)(v22)) + 28) * *(uint32_u *)(((char *)(v22)) + 24) * *(uint32_u *)(((char *)(v22)) + 32)) > v25 * v25 * v25 * (float)(int32_t)(*(uint32_u *)(((char *)(v24)) + 28) * *(uint32_u *)(((char *)(v24)) + 24) * *(uint32_u *)(((char *)(v24)) + 32)))) {
                                v18 = v21;
                            }
                            v26 = ((char *)((void *)a1)) + v18 * 96;
                            v27 = *(v256_u *)v26;
                            v28 = *(v256_u *)(((char *)(v26)) + 32);
                            v29 = ((char *)((void *)a1)) + v19 * 96;
                            *(v256_u *)(((char *)(v29)) + 64) = *(v256_u *)(((char *)(v26)) + 64);
                            *(v256_u *)(((char *)(v29)) + 32) = v28;
                            *(v256_u *)v29 = v27;
                            v19 = v18;
                        } while (v19 < v6);
                    }
                    if (__builtin_expect(!!(((uint8_t)(v3 >> 6) & 1) == 0 && v18 == v6), 0)) {
                        v30 = *(v256_u *)v7;
                        v31 = *(v256_u *)(v7 + 32);
                        *(v256_u *)(v8 + 64) = *(v256_u *)(v7 + 64);
                        *(v256_u *)(v8 + 32) = v31;
                        *(v256_u *)v8 = v30;
                        v18 = v5;
                    }
                    v32 = *(uint32_u *)local_108;
                    if (__builtin_expect(!!(v18 >= v4), 0)) {
                        v33 = v16 * v16 * v16 * (float)(int32_t)(v32 * v15 * v14);
                        for (;;) {
                            v34 = (v18 - 1) >> 1;
                            v35 = ((char *)((void *)a1)) + v34 * 96;
                            v36 = *(float_u *)(((char *)(v35)) + 44);
                            v37 = ((char *)(v35)) + 32;
                            if (!(v36 * v36 * v36 * (float)(int32_t)(*(uint32_u *)(((char *)(v35)) + 28) * *(uint32_u *)(((char *)(v35)) + 24) * *(uint32_u *)v37) > v33)) break;
                            v38 = *(v256_u *)v35;
                            v39 = *(v256_u *)v37;
                            v40 = ((char *)((void *)a1)) + v18 * 96;
                            *(v256_u *)(((char *)(v40)) + 64) = *(v256_u *)(((char *)(v35)) + 64);
                            *(v256_u *)(((char *)(v40)) + 32) = v39;
                            *(v256_u *)v40 = v38;
                            if (v34 < v4) {
                                v18 = v34;
                                break;
                            }
                            v18 = v34;
                        }
                    }
                    v41 = ((char *)((void *)a1)) + v18 * 96;
                    *(uint64_u *)(((char *)(v41)) + 16) = v12;
                    *(uint128_t *)v41 = v11;
                    *(uint32_u *)(((char *)(v41)) + 24) = v14;
                    *(uint32_u *)(((char *)(v41)) + 28) = v32;
                    *(uint32_u *)(((char *)(v41)) + 32) = v15;
                    *(uint64_u *)(((char *)(v41)) + 36) = v17;
                    *(float_u *)(((char *)(v41)) + 44) = v16;
                    v42 = *(v256_u *)&local_d8[16];
                    *(v256_u *)(((char *)(v41)) + 48) = *(v256_u *)local_d8;
                    *(v256_u *)(((char *)(v41)) + 64) = v42;
                    if (__builtin_expect(!!(v4 > 1), 0)) {
                        v4 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 97) {
                    return;
                }
                for (;;) {
                    v43 = ((struct s_140859340_0 *)(((char *)((void *)a2)) - 96));
                    v44 = *(uint128_t *)v43;
                    v45 = *(uint64_u *)(((char *)((void *)a2)) - 80);
                    v46 = ((char *)((void *)a2)) - 32;
                    v47 = *(v256_u *)v46;
                    v48 = *(uint32_u *)(((char *)((void *)a2)) - 72);
                    v49 = ((char *)((void *)a2)) - 64;
                    v50 = *(uint32_u *)v49;
                    v51 = *(float_u *)(((char *)((void *)a2)) - 52);
                    *(uint32_u *)local_108 = *(uint32_u *)(((char *)((void *)a2)) - 68);
                    v52 = *(uint64_u *)(((char *)((void *)a2)) - 60);
                    *(v256_u *)&local_d8[16] = v47;
                    *(v256_u *)local_d8 = *(v256_u *)(((char *)((void *)a2)) - 48);
                    v53 = *(v256_u *)a1;
                    v54 = *(v256_u *)(((char *)((void *)a1)) + 64);
                    *(v256_u *)v49 = *(v256_u *)&a1->f0x20_32;
                    *(v256_u *)v43 = v53;
                    *(v256_u *)v46 = v54;
                    v55 = (uint64_t)v43 - (uint64_t)a1;
                    v56 = (v55 >> 5) * -6148914691236517205;
                    v57 = v56 - 1;
                    v58 = v57 >> 1;
                    if (v58 < 1) {
                        v59 = 0;
                    } else {
                        v60 = 0;
                        do {
                            v61 = v60 << 1;
                            v62 = v61 + 2;
                            v59 = v61 + 1;
                            v63 = ((char *)((void *)a1)) + v62 * 96;
                            v64 = *(float_u *)(((char *)(v63)) + 44);
                            v65 = ((char *)((void *)a1)) + v59 * 96;
                            v66 = *(float_u *)(((char *)(v65)) + 44);
                            if (!(v64 * v64 * v64 * (float)(int32_t)(*(uint32_u *)(((char *)(v63)) + 28) * *(uint32_u *)(((char *)(v63)) + 24) * *(uint32_u *)(((char *)(v63)) + 32)) > v66 * v66 * v66 * (float)(int32_t)(*(uint32_u *)(((char *)(v65)) + 28) * *(uint32_u *)(((char *)(v65)) + 24) * *(uint32_u *)(((char *)(v65)) + 32)))) {
                                v59 = v62;
                            }
                            v67 = ((char *)((void *)a1)) + v59 * 96;
                            v68 = *(v256_u *)v67;
                            v69 = *(v256_u *)(((char *)(v67)) + 32);
                            v70 = ((char *)((void *)a1)) + v60 * 96;
                            *(v256_u *)(((char *)(v70)) + 64) = *(v256_u *)(((char *)(v67)) + 64);
                            *(v256_u *)(((char *)(v70)) + 32) = v69;
                            *(v256_u *)v70 = v68;
                            v60 = v59;
                        } while (v60 < v58);
                    }
                    if (((uint8_t)v56 & 1) != 0) {
                        v71 = *(uint32_u *)local_108;
                    } else {
                        v71 = *(uint32_u *)local_108;
                        if (v59 == v58) {
                            v72 = ((char *)((void *)a1)) + v57 * 96;
                            v73 = *(v256_u *)v72;
                            v74 = *(v256_u *)(((char *)(v72)) + 32);
                            v75 = ((char *)((void *)a1)) + v58 * 96;
                            *(v256_u *)(((char *)(v75)) + 64) = *(v256_u *)(((char *)(v72)) + 64);
                            *(v256_u *)(((char *)(v75)) + 32) = v74;
                            *(v256_u *)v75 = v73;
                            v59 = v57;
                        }
                    }
                    if (v59 < 1) goto continue_b87;
                    v76 = v51 * v51 * v51 * (float)(int32_t)(v71 * v50 * v48);
                    for (;;) {
                        v77 = v59 - 1;
                        v78 = v77 >> 1;
                        v79 = ((char *)((void *)a1)) + ((v78 + (v77 & 0xfffffffffffffffe)) << 5);
                        v80 = *(float_u *)(((char *)(v79)) + 44);
                        v81 = ((char *)(v79)) + 32;
                        if (!(v80 * v80 * v80 * (float)(int32_t)(*(uint32_u *)(((char *)(v79)) + 28) * *(uint32_u *)(((char *)(v79)) + 24) * *(uint32_u *)v81) > v76)) break;
                        v82 = *(v256_u *)v79;
                        v83 = *(v256_u *)v81;
                        v84 = ((char *)((void *)a1)) + v59 * 96;
                        *(v256_u *)(((char *)(v84)) + 64) = *(v256_u *)(((char *)(v79)) + 64);
                        *(v256_u *)(((char *)(v84)) + 32) = v83;
                        *(v256_u *)v84 = v82;
                        if (v77 <= 1) {
                            v59 = 0;
                            break;
                        }
                        v59 = v78;
                    }
                continue_b87:
                    v85 = ((char *)((void *)a1)) + v59 * 96;
                    *(uint64_u *)(((char *)(v85)) + 16) = v45;
                    *(uint128_t *)v85 = v44;
                    *(uint32_u *)(((char *)(v85)) + 24) = v48;
                    *(uint32_u *)(((char *)(v85)) + 28) = v71;
                    *(uint32_u *)(((char *)(v85)) + 32) = v50;
                    *(uint64_u *)(((char *)(v85)) + 36) = v52;
                    *(float_u *)(((char *)(v85)) + 44) = v51;
                    v86 = *(v256_u *)&local_d8[16];
                    *(v256_u *)(((char *)(v85)) + 48) = *(v256_u *)local_d8;
                    *(v256_u *)(((char *)(v85)) + 64) = v86;
                    if (v55 <= 96) {
                        return;
                    }
                    a2 = v43;
                }
            }
            v87 = ((struct s_140859340_0 *)(((char *)((void *)a2)) - 96));
            *(ptr_u *)local_108 = v2;
            v88 = ((struct s_140859340_0 *)(((char *)((void *)a1)) + v4 * 96));
            v89 = (uint64_t)v87 - (uint64_t)a1;
            if ((int64_t)v89 < 3841) {
                v90 = a1;
                v91 = v87;
            } else {
                local_100 = a3;
                v92 = ((v89 >> 5) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v93 = v92 << 1;
                v94 = (v92 << 5) + (v92 << 6);
                v90 = ((struct s_140859340_0 *)(((char *)((void *)a1)) + v94));
                local_70 = (uint64_t)v90;
                sub_142e73910(a1, v90, ((struct s_140859340_0 *)(((char *)((void *)a1)) + v92 * 192)));
                v95 = -v92;
                v96 = (v95 << 5) + (v95 << 6);
                sub_142e73910(((struct s_140859340_0 *)(((char *)((void *)v88)) + v96)), v88, ((struct s_140859340_0 *)(((char *)((void *)v88)) + v94)));
                v91 = ((struct s_140859340_0 *)(((char *)((void *)v87)) + v96));
                sub_142e73910(((struct s_140859340_0 *)(((char *)((void *)v87)) + (((-v93 << 1) - v93) << 5))), v91, v87);
            }
            sub_142e73910(v90, v88, v91);
            v2 = v88;
            while ((uint64_t)v2 > (uint64_t)a1) {
                v97 = *(float_u *)(((char *)((void *)v2)) - 52);
                v98 = v2->f0x2c_f32;
                if (f32_lessgreater(v97 * v97 * v97 * (float)(int32_t)(*(uint32_u *)(((char *)((void *)v2)) - 68) * *(uint32_u *)(((char *)((void *)v2)) - 72) * *(uint32_u *)(((char *)((void *)v2)) - 64)), v98 * v98 * v98 * (float)(int32_t)(v2->f0x1c_32 * v2->f0x18_32 * v2->f0x20_32))) break;
                v2 = ((struct s_140859340_0 *)(((char *)((void *)v2)) - 96));
            }
            v99 = *(uint64_u *)local_108;
            v100 = ((struct s_140859340_0 *)(((char *)((void *)v88)) + 96));
            while ((uint64_t)v100 < (uint64_t)a2) {
                v101 = v100->f0x2c_f32;
                v102 = v2->f0x2c_f32;
                if (f32_lessgreater(v101 * v101 * v101 * (float)(int32_t)(v100->f0x1c_32 * v100->f0x18_32 * v100->f0x20_32), v102 * v102 * v102 * (float)(int32_t)(v2->f0x1c_32 * v2->f0x18_32 * v2->f0x20_32))) break;
                v100 = ((struct s_140859340_0 *)(((char *)((void *)v100)) + 96));
            }
            v103 = v100;
            v104 = v2;
            for (;;) {
                if ((uint64_t)v100 < (uint64_t)a2) {
                    v105 = v2->f0x2c_f32;
                    v106 = v100->f0x2c_f32;
                    v107 = v105 * v105 * v105 * (float)(int32_t)(v2->f0x1c_32 * v2->f0x18_32 * v2->f0x20_32);
                    v108 = v106 * v106 * v106 * (float)(int32_t)(v100->f0x1c_32 * v100->f0x18_32 * v100->f0x20_32);
                    if (!(v107 > v108)) {
                        if (v108 > v107) goto L_b20;
                        if (v100 != v103) {
                            v109 = *(v256_u *)v103;
                            v110 = *(v256_u *)&v103->f0x20_32;
                            v111 = ((char *)((void *)v103)) + 64;
                            v112 = *(v256_u *)v111;
                            *(v256_u *)local_98 = v112;
                            *(v256_u *)&local_d8[32] = v110;
                            *(v256_u *)local_d8 = v109;
                            v113 = *(v256_u *)v100;
                            v114 = *(v256_u *)&v100->f0x20_32;
                            v115 = ((char *)((void *)v100)) + 64;
                            *(v256_u *)v111 = *(v256_u *)v115;
                            *(v256_u *)&v103->f0x20_32 = v114;
                            v116 = *(v256_u *)local_d8;
                            *(v256_u *)v103 = v113;
                            v117 = *(v256_u *)&local_d8[32];
                            *(v256_u *)v115 = v112;
                            *(v256_u *)&v100->f0x20_32 = v117;
                            *(v256_u *)v100 = v116;
                        }
                        v103 = ((struct s_140859340_0 *)(((char *)((void *)v103)) + 96));
                    }
                    v100 = ((struct s_140859340_0 *)(((char *)((void *)v100)) + 96));
                    continue;
                }
            L_b20:
                if ((uint64_t)v104 <= (uint64_t)a1) {
                    v118 = v104;
                } else {
                    do {
                        v119 = v2->f0x2c_f32;
                        v118 = ((struct s_140859340_0 *)(((char *)((void *)v104)) - 96));
                        v120 = *(float_u *)(((char *)((void *)v104)) - 52);
                        v121 = ((char *)((void *)v104)) - 64;
                        v122 = v120 * v120 * v120 * (float)(int32_t)(*(uint32_u *)(((char *)((void *)v104)) - 68) * *(uint32_u *)(((char *)((void *)v104)) - 72) * *(uint32_u *)v121);
                        v123 = v119 * v119 * v119 * (float)(int32_t)(v2->f0x1c_32 * v2->f0x18_32 * v2->f0x20_32);
                        if (!(v122 > v123)) {
                            if (v123 > v122) {
                                v118 = v104;
                                goto L_b30;
                            }
                            v124 = ((struct s_140859340_0 *)(((char *)((void *)v2)) - 96));
                            if (v104 == v2) {
                                v2 = v124;
                            } else {
                                v125 = *(v256_u *)v124;
                                v126 = ((char *)((void *)v2)) - 64;
                                v127 = *(v256_u *)v126;
                                v128 = ((char *)((void *)v2)) - 32;
                                v129 = *(v256_u *)v128;
                                *(v256_u *)local_98 = v129;
                                *(v256_u *)&local_d8[32] = v127;
                                *(v256_u *)local_d8 = v125;
                                v130 = *(v256_u *)v118;
                                v131 = *(v256_u *)v121;
                                v132 = ((char *)((void *)v104)) - 32;
                                *(v256_u *)v128 = *(v256_u *)v132;
                                *(v256_u *)v126 = v131;
                                *(v256_u *)v124 = v130;
                                v133 = *(v256_u *)local_d8;
                                v134 = *(v256_u *)&local_d8[32];
                                *(v256_u *)v132 = v129;
                                *(v256_u *)v121 = v134;
                                *(v256_u *)v118 = v133;
                                v2 = v124;
                            }
                        }
                        v104 = v118;
                    } while ((uint64_t)v104 > (uint64_t)a1);
                }
            L_b30:
                if ((void *)v100 == a2 && (void *)v118 == a1) break;
                if (__builtin_expect(!!((void *)v118 == a1), 1)) {
                    if (v103 != v100) {
                        v135 = *(v256_u *)v2;
                        v136 = ((char *)((void *)v2)) + 64;
                        v137 = *(v256_u *)v136;
                        *(v256_u *)&local_d8[32] = *(v256_u *)&v2->f0x20_32;
                        *(v256_u *)local_d8 = v135;
                        v138 = *(v256_u *)v103;
                        v139 = *(v256_u *)&v103->f0x20_32;
                        v140 = ((char *)((void *)v103)) + 64;
                        *(v256_u *)v136 = *(v256_u *)v140;
                        *(v256_u *)&v2->f0x20_32 = v139;
                        *(v256_u *)v2 = v138;
                        v141 = *(v256_u *)local_d8;
                        v142 = *(v256_u *)&local_d8[32];
                        *(v256_u *)v140 = v137;
                        *(v256_u *)&v103->f0x20_32 = v142;
                        *(v256_u *)v103 = v141;
                    }
                    v143 = *(v256_u *)v2;
                    v144 = *(v256_u *)&v2->f0x20_32;
                    v145 = ((char *)((void *)v2)) + 64;
                    v146 = *(v256_u *)v145;
                    *(v256_u *)local_98 = v146;
                    *(v256_u *)&local_d8[32] = v144;
                    *(v256_u *)local_d8 = v143;
                    v147 = *(v256_u *)v100;
                    v148 = *(v256_u *)&v100->f0x20_32;
                    v149 = ((char *)((void *)v100)) + 64;
                    *(v256_u *)v145 = *(v256_u *)v149;
                    *(v256_u *)&v2->f0x20_32 = v148;
                    *(v256_u *)v2 = v147;
                    v150 = *(v256_u *)local_d8;
                    v151 = *(v256_u *)&local_d8[32];
                    *(v256_u *)v149 = v146;
                    *(v256_u *)&v100->f0x20_32 = v151;
                    *(v256_u *)v100 = v150;
                    v100 = ((struct s_140859340_0 *)(((char *)((void *)v100)) + 96));
                    v2 = ((struct s_140859340_0 *)(((char *)((void *)v2)) + 96));
                    v103 = ((struct s_140859340_0 *)(((char *)((void *)v103)) + 96));
                    v104 = v118;
                } else {
                    v104 = ((struct s_140859340_0 *)(((char *)((void *)v118)) - 96));
                    if ((void *)v100 == a2) {
                        v152 = ((struct s_140859340_0 *)(((char *)((void *)v2)) - 96));
                        if (v118 != v2) {
                            v153 = *(v256_u *)v104;
                            v154 = ((char *)((void *)v118)) - 64;
                            v155 = ((char *)((void *)v118)) - 32;
                            v156 = *(v256_u *)v155;
                            *(v256_u *)&local_d8[32] = *(v256_u *)v154;
                            *(v256_u *)local_d8 = v153;
                            v157 = *(v256_u *)v152;
                            v158 = ((char *)((void *)v2)) - 64;
                            v159 = *(v256_u *)v158;
                            v160 = ((char *)((void *)v2)) - 32;
                            *(v256_u *)v155 = *(v256_u *)v160;
                            *(v256_u *)v154 = v159;
                            *(v256_u *)v104 = v157;
                            v161 = *(v256_u *)local_d8;
                            v162 = *(v256_u *)&local_d8[32];
                            *(v256_u *)v160 = v156;
                            *(v256_u *)v158 = v162;
                            *(v256_u *)v152 = v161;
                        }
                        v163 = *(v256_u *)v152;
                        v164 = ((char *)((void *)v2)) - 64;
                        v165 = *(v256_u *)v164;
                        v166 = ((char *)((void *)v2)) - 32;
                        v167 = *(v256_u *)v166;
                        *(v256_u *)local_98 = v167;
                        *(v256_u *)&local_d8[32] = v165;
                        *(v256_u *)local_d8 = v163;
                        v168 = ((struct s_140859340_0 *)(((char *)((void *)v103)) - 96));
                        v169 = *(v256_u *)v168;
                        v170 = ((char *)((void *)v103)) - 64;
                        v171 = *(v256_u *)v170;
                        v172 = ((char *)((void *)v103)) - 32;
                        *(v256_u *)v166 = *(v256_u *)v172;
                        *(v256_u *)v164 = v171;
                        *(v256_u *)v152 = v169;
                        v173 = *(v256_u *)local_d8;
                        v174 = *(v256_u *)&local_d8[32];
                        *(v256_u *)v172 = v167;
                        *(v256_u *)v170 = v174;
                        *(v256_u *)v168 = v173;
                        v2 = v152;
                        v103 = v168;
                    } else {
                        v175 = *(v256_u *)v100;
                        v176 = *(v256_u *)&v100->f0x20_32;
                        v177 = ((char *)((void *)v100)) + 64;
                        v178 = *(v256_u *)v177;
                        *(v256_u *)local_98 = v178;
                        *(v256_u *)&local_d8[32] = v176;
                        *(v256_u *)local_d8 = v175;
                        v179 = *(v256_u *)v104;
                        v180 = ((char *)((void *)v118)) - 64;
                        v181 = *(v256_u *)v180;
                        v182 = ((char *)((void *)v118)) - 32;
                        *(v256_u *)v177 = *(v256_u *)v182;
                        *(v256_u *)&v100->f0x20_32 = v181;
                        *(v256_u *)v100 = v179;
                        v183 = *(v256_u *)local_d8;
                        v184 = *(v256_u *)&local_d8[32];
                        *(v256_u *)v182 = v178;
                        *(v256_u *)v180 = v184;
                        *(v256_u *)v104 = v183;
                        v100 = ((struct s_140859340_0 *)(((char *)((void *)v100)) + 96));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(v99 - (uint64_t)v103)), 1)) {
                sub_140859340(v103, a2, a3);
                a2 = v2;
                v103 = a1;
            } else {
                sub_140859340(a1, v2, a3);
                v2 = a2;
                a1 = v103;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 3167);
        a1 = v103;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v185 = ((struct s_140859340_0 *)(((char *)((void *)a1)) + 96));
    if ((void *)v185 == a2) {
        return;
    }
    v186 = a1;
    do {
        v187 = *(uint128_t *)v185;
        v188 = v185->f0x10_64;
        v189 = v186->f0x7c_32;
        v190 = v186->f0x8c_f32;
        v191 = v186->f0x78_32;
        v192 = v186->f0x80_32;
        v193 = v186->f0x84_64;
        *(v256_u *)&local_d8[16] = *(v256_u *)(((char *)((void *)v186)) + 160);
        *(v256_u *)local_d8 = *(v256_u *)(((char *)((void *)v186)) + 144);
        v194 = a1->f0x2c_f32;
        v195 = v190 * v190 * v190 * (float)(int32_t)(v189 * v191 * v192);
        if (!(v195 > v194 * v194 * v194 * (float)(int32_t)(a1->f0x1c_32 * a1->f0x18_32 * a1->f0x20_32))) {
            v196 = *(float_u *)(((char *)((void *)v185)) - 52);
            if (!(v195 > v196 * v196 * v196 * (float)(int32_t)(*(uint32_u *)(((char *)((void *)v185)) - 68) * *(uint32_u *)(((char *)((void *)v185)) - 72) * *(uint32_u *)(((char *)((void *)v185)) - 64)))) {
                v197 = v185;
            } else {
                v198 = v185;
                for (;;) {
                    *(v256_u *)(((char *)((void *)v198)) + 64) = *(v256_u *)(((char *)((void *)v198)) - 32);
                    *(v256_u *)&v198->f0x20_32 = *(v256_u *)(((char *)((void *)v198)) - 64);
                    v197 = ((struct s_140859340_0 *)(((char *)((void *)v198)) - 96));
                    *(v256_u *)v198 = *(v256_u *)v197;
                    v199 = *(float_u *)(((char *)((void *)v198)) - 148);
                    if (v195 > v199 * v199 * v199 * (float)(int32_t)(*(uint32_u *)(((char *)((void *)v198)) - 164) * *(uint32_u *)(((char *)((void *)v198)) - 168) * *(uint32_u *)(((char *)((void *)v198)) - 160))) {
                        v198 = v197;
                    } else {
                        break;
                    }
                }
            }
            v197->f0x10_64 = v188;
            *(uint128_t *)v197 = v187;
            v197->f0x18_32 = v191;
            v197->f0x1c_32 = v189;
            v197->f0x20_32 = v192;
            v197->f0x24_64 = v193;
        } else {
            sub_140301860(a1, v185, ((char *)((void *)v186)) + 192);
            a1->f0x10_64 = v188;
            *(uint128_t *)a1 = v187;
            a1->f0x18_32 = v191;
            a1->f0x1c_32 = v189;
            a1->f0x20_32 = v192;
            a1->f0x24_64 = v193;
            v197 = a1;
        }
        v197->f0x2c_f32 = v190;
        v200 = *(v256_u *)&local_d8[16];
        *(v256_u *)(((char *)((void *)v197)) + 48) = *(v256_u *)local_d8;
        *(v256_u *)(((char *)((void *)v197)) + 64) = v200;
        v201 = ((struct s_140859340_0 *)(((char *)((void *)v185)) + 96));
        v186 = v185;
        v185 = v201;
    } while ((void *)v185 != a2);
    return;
}

void sub_14085a0f0(struct s_14085a0f0_0 *a1, struct s_14085a0f0_1 *a2, uint64_t a3, uint128_t a4, uint8_t a5)
{
    uint64_t v1, v9, v10, v11, v14, v16, v19, v20, v21, v23, v24, v30;
    struct s_14085a0f0_33 *v2;
    struct s_14085a0f0_35 *v3;
    int16_t v4;
    float v5;
    uint32_t v6, v7, v13, v17, v31;
    void *v8, *v25, *v26, *v29, *v34;
    struct s_14085a0f0_36 *v12, *v15, *v18, *v22;
    v256_t v27, v28, v32, v33;
    uint8_t local_b8[96];

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a3 >> 16)) {
        return;
    }
    v2 = ((struct s_14085a0f0_33 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14085a0f0_35 *)(*(ptr_u *)(v2->f0x8_64 + 32)));
    if (v3 == NULL) {
        return;
    }
    if ((uint16_t)(a3 >> 32) != 0xfffe && v3->f0x10_8 == 6) {
        v4 = (uint16_t)sub_1403dc2f0(v2, (uint16_t)(uint32_t)(a3 >> 32));
        if (v4 == 0xffff || v4 >= v3->f0x9a_16) {
            return;
        }
        v3 = ((struct s_14085a0f0_35 *)(*(ptr_u *)(v3->f0x70_64 + ((uint64_t)v4 << 3))));
        if (v3 == NULL) {
            return;
        }
    }
    v5 = v3->f0x6c_f32;
    if (0.0f >= v5) {
        return;
    }
    v6 = a1->f0x4_32;
    *(uint64_u *)&local_b8[8] = a3;
    v7 = a5 != 0 ? (uint32_t)1 : 256;
    v8 = ((char *)((void *)a1)) + 8;
    v9 = (uint64_t)v6 << 3;
    v10 = (uint64_t)a1 + v9 + 8;
    if (v6 != 0) {
        v11 = a3 & 0xffffffffffff;
        while ((*(uint64_u *)v8 & 0xffffffffffff) != v11) {
            v8 = ((char *)(v8)) + 8;
            if (v9 == 8) break;
            v9 = v9 - 8;
        }
    }
    v12 = ((struct s_14085a0f0_36 *)(((char *)((void *)a2)) + 16));
    *(uint8_t *)&local_b8[80] = (uint64_t)v8 != v10;
    *(ptr_u *)local_b8 = v3;
    *(uint32_u *)&local_b8[16] = a4;
    *(float_u *)&local_b8[20] = v5;
    *(uint32_u *)&local_b8[24] = v7;
    *(uint32_u *)&local_b8[28] = v7;
    *(uint32_u *)&local_b8[32] = v7;
    v13 = a2->f0x4_32;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v15 = v12;
        v16 = ((uint64_t)v13 << 5) + ((uint64_t)v13 << 6);
        do {
            if ((uint8_t)sub_142e74640(v15, ((struct s_14085a0f0_36 *)(local_b8))) != 0) {
                v15->f0x10_64 = v_fadd32x4((uint128_t)v15->f0x10_64, v_shuffle32x4(a4, (uint128_t)as_u32(v5), 0, 4, 2, 3));
                return;
            }
            v15 = ((struct s_14085a0f0_36 *)(((char *)((void *)v15)) + 96));
            v16 = v16 - 96;
        } while (v16 != 0);
        v17 = a2->f0x4_32;
        if (v17 == 0) {
            v14 = 0;
        } else {
            v18 = v12;
            v19 = ((uint64_t)v17 << 5) + ((uint64_t)v17 << 6);
            do {
                if ((uint8_t)sub_142e74640(((struct s_14085a0f0_36 *)(local_b8)), v18) != 0) {
                    v18->f0x8_64 = 0xffffffff00000000;
                    v18->f0x0_64 = 0;
                }
                v18 = ((struct s_14085a0f0_36 *)(((char *)((void *)v18)) + 96));
                v19 = v19 - 96;
            } while (v19 != 0);
            v14 = a2->f0x4_32;
        }
    }
    if ((uint32_t)v14 == a2->f0x0_32) {
        v20 = (uint32_t)v14;
        v21 = (v20 << 5) + (v20 << 6);
        if ((uint32_t)v14 == 0) {
            v22 = v12;
            v14 = 0;
        } else {
            v23 = v21 - 96;
            v24 = 0;
            for (;;) {
                v22 = ((struct s_14085a0f0_36 *)(((char *)((void *)v12)) + v24));
                if (v22->f0x0_64 == 0) break;
                v24 = v24 + 96;
                if (v21 == v24) goto L_b39;
            }
            if (v23 != v24) {
                v25 = ((char *)((void *)a2)) + 112;
                do {
                    v26 = ((char *)(v25)) + v24;
                    if (*(uint64_u *)v26 != 0) {
                        v27 = *(v256_u *)v26;
                        v28 = *(v256_u *)(((char *)(v26)) + 32);
                        *(v256_u *)(((char *)((void *)v22)) + 64) = *(v256_u *)(((char *)(v26)) + 64);
                        *(v256_u *)(((char *)((void *)v22)) + 32) = v28;
                        *(v256_u *)v22 = v27;
                        v22 = ((struct s_14085a0f0_36 *)(((char *)((void *)v22)) + 96));
                    }
                    v24 = v24 + 96;
                } while (v23 != v24);
                v14 = a2->f0x4_32;
            }
        }
        v29 = ((char *)((void *)a2)) + v21 + 16;
        if (v22 != v29) {
            v30 = (uint32_t)v14 - v20;
            memmove(v22, v29, (v30 << 5) + (v30 << 6));
            v31 = (uint32_t)(((uint64_t)v29 - (uint64_t)v22) >> 5) * 0x55555555 + a2->f0x4_32;
            a2->f0x4_32 = v31;
            v14 = v31;
        }
    }
L_b39:
    if ((uint32_t)v14 < a2->f0x0_32) {
        a2->f0x4_32 = v14 + 1;
        v32 = *(v256_u *)local_b8;
        v33 = *(v256_u *)&local_b8[32];
        v34 = ((char *)((void *)v12)) + (uint64_t)(uint32_t)v14 * 96;
        *(v256_u *)(((char *)(v34)) + 64) = *(v256_u *)&local_b8[64];
        *(v256_u *)(((char *)(v34)) + 32) = v33;
        *(v256_u *)v34 = v32;
    }
    return;
}
