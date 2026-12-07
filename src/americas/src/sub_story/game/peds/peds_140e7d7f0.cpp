#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403068f0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/network/network_140372780.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/audio/audio_1404deda0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b740.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/task/ai_1406a79d0.h"
#include "americas/src/sub_story/game/task/ai_1406a7a30.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/physics/physics_14082e230.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac7c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/physics/physics_14139ca90.h"
#include "americas/src/sub_story/game/renderer/renderer_14139da60.h"
#include "americas/src/sub_story/game/physics/physics_1413be4e0.h"
#include "americas/src/sub_story/game/network/network_141630920.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c010.h"
#include "americas/src/sub_story/game/streaming/streaming_141b12a80.h"
#include "americas/src/sub_story/game/frontend/frontend_141f9fb60.h"
#include "americas/src/sub_story/game/scene/scene_141fe1af0.h"
#include "americas/src/sub_story/game/scene/scene_141fe1b30.h"
#include "americas/src/sub_story/game/scene/scene_141fe1bd0.h"
#include "americas/src/sub_story/game/camera/camera_1420398b0.h"
#include "americas/src/sub_story/game/scene/scene_142e50ec0.h"
#include "americas/src/sub_story/game/scene/scene_142e51280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1439c0ad0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5f60.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d8c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0330.h"
#include "americas/src/sub_story/game/frontend/frontend_14521f310.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/network/network_1452d4760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/animation/animation_145541130.h"
#include "americas/src/sub_story/game/audio/audio_1458f1a00.h"

int32_t sub_140e7d7f0(struct s_140e7d7f0_0 *a1)
{
    uint64_t v1, v2;
    void *v3, *v4;
    uint32_t v5, v7;
    struct s_140e7d7f0_32 *v6;
    uint8_t v8;
    uint128_t v9, v10;
    uint32_t local_24;

    v1 = a1->f0x8_64;
    v2 = sub_1406a79d0(v1, a1->f0xae8_32);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    v4 = ((char *)(v3)) + 156;
    v5 = *(uint32_u *)v4;
    v6 = (struct s_140e7d7f0_32 *)sub_144eb3750(v5);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        v7 = v5;
    } else if ((uint8_t)sub_1452cbad0(v6->f0x9c_32) != 0) {
        sub_1406a7a30(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2248))), a1);
        v7 = *(uint32_u *)v4;
    } else {
        v7 = v5;
    }
    v8 = *(uint8_t *)(((char *)(v3)) + 48);
    if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v8, v7, &local_24) == 0), 0)) {
        v9 = 0;
    } else {
        v9 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v8 << 3)) + 8) + ((uint64_t)local_24 << 4));
    }
    v10 = v_fmul32x4(v9, v9);
    if (!(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
        sub_140e7d8d0(((struct s_1400016d0_33 *)(v3)));
    }
    return v2;
}

void sub_140e7d8d0(struct s_140e7d8d0_0 *a1)
{
    uint64_t v1, v3, v6, v17, v20, v22, v25, v36, v42;
    void *v2, *v29, *v30, *v38;
    uint32_t v4, v7, v8, v16, v21, v24, v27, v28, v31, v43, v46;
    struct s_140e7d8d0_32 *v5;
    uint8_t v9, v13, v23;
    uint128_t v10, v11;
    struct s_140e7d8d0_33 *v12;
    float v14, v15, v39, v40, v41;
    int32_t v18;
    struct s_140e7d8d0_34 *v19;
    struct s_140e7d8d0_35 *v26;
    struct s_140e7d8d0_36 *v32;
    uint16_t v33;
    struct s_140e7d8d0_41 *v34;
    struct s_140e7d8d0_42 *v35;
    struct s_140e7d8d0_37 *v37;
    struct s_140e7d8d0_38 *v44;
    struct s_140e7d8d0_39 *v45;
    struct s_140e7d8d0_43 *v47;
    uint8_t local_3e1;
    uint8_t local_3e0[4];
    uint8_t local_3dc[4];
    uint64_t local_3d8;
    uint64_t local_3d0;
    uint64_t local_3c8;
    uint8_t local_3bc[4];
    uint8_t local_3b8[16];
    uint128_t local_3a8;
    uint128_t local_398;
    uint8_t local_388[28];
    uint8_t local_368[32];
    uint8_t local_348[16];
    uint8_t local_338[16];
    uint128_t local_328;
    uint128_t local_318;
    uint8_t local_308[64];
    uint8_t local_284[92];
    uint8_t local_228[200];
    uint8_t local_158[109];
    uint8_t local_e4[92];

    *(uint32_u *)&local_228[196] = 0x1ffff;
    sub_140e7df20(((struct s_140e7e080_0 *)(local_284)));
    *(v256_u *)&local_158[77] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    sub_140e7df20(((struct s_140e7e080_0 *)(local_e4)));
    *(uint64_u *)&local_308[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_308[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_308[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_308[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_308[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_308[56] = 0x3f8000003f800000;
    *(uint128_t *)local_308 = 0;
    v1 = sub_144fe3840(a1, 1);
    v2 = (void *)a1->f0x0_64;
    v3 = (uint32_t)v1;
    VTCALL(v2, 138)(a1, local_368, v3);
    VCALL(a1, 142)(a1, &local_328, v3);
    local_318 = v_fadd32x4(*(uint128_t *)local_368, local_328);
    VCALL(a1, 142)(a1, local_338, v3);
    VCALL(a1, 138)(a1, local_348, v3);
    sub_140372c30(a1, local_348, local_338, &local_318, ((uint64_t)(local_308)), ((uint64_t)(local_3bc)));
    v4 = a1->f0x9c_32;
    v5 = (struct s_140e7d8d0_32 *)sub_144eb3750(v4);
    local_3d0 = (uint64_t)v5;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = 0;
        v7 = 0;
    } else {
        v8 = v5->f0x9c_32;
        v7 = (uint32_t)sub_144e238f0(v8);
        v6 = sub_145226d60(v8);
    }
    v9 = (uint8_t)v6 | (uint8_t)v7;
    *(uint32_u *)local_3dc = (v6 & 0xffffffffffffff00) | v9;
    if (__builtin_expect(!!(v9 == 1), 0)) {
        sub_144dc7690(((struct s_1400b1370_33 *)(local_308)), local_368, local_388);
        v10 = *(uint32_u *)local_388;
        v11 = *(uint128_t *)&local_308[48];
        *(uint128_t *)local_308 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_t *)&local_308[16], *(uint128_u *)local_308);
        *(uint128_t *)&local_308[48] = v_fadd32x4(v11, v11);
        sub_144f1c300(((struct s_14096bda0_0 *)(local_308)));
    }
    v12 = (struct s_140e7d8d0_33 *)sub_144fe39f0(v4);
    *(uint32_u *)local_3e0 = v7;
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v13 = 0;
    } else {
        v13 = (v12->f0x590_8 & 2) >> 1;
    }
    local_3e1 = (uint8_t)sub_144e24590(v4);
    *(uint64_u *)local_368 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_368[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_368[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_368[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a1, local_368);
    v14 = *(float_u *)&local_368[8];
    v15 = *(float_u *)&local_368[24];
    v16 = a1->f0x9c_32;
    v17 = sub_144e24670(v16);
    v18 = *(uint32_u *)(v17 + 2792);
    local_3c8 = v18;
    if (v18 < 1) {
        return;
    }
    v19 = (struct s_140e7d8d0_34 *)sub_144e24670(v16);
    v20 = ((uint64_t)(sub_144f58300((uint16_t)v19->f0x130_32, v19->f0x1b8_64)));
    v21 = *(uint32_u *)local_3e0;
    local_3d8 = v20;
    *(uint32_u *)local_3e0 = ((uint64_t)v21 & 0xffffffffffffff00) | ((uint8_t)v21 | (v20 == 0));
    v22 = 0;
    v23 = 0;
    do {
        v24 = *(uint32_u *)(v17 + (v22 << 2) + 2696);
        v25 = (uint64_t)v24 & 0x1ffff;
        if (v25 == 0x1ffff) goto continue_b30;
        v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
        if (v26 == NULL) goto continue_b30;
        v27 = v26->f0x30_32;
        v28 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
        v29 = (void *)((((v24 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) != 0 ? 0 : v26->f0x8_32 * (uint32_t)v25 + v26->f0x0_64);
        if (v29 == NULL || local_3d0 == (uint64_t)v29) goto continue_b30;
        v30 = ((char *)(v29)) + 156;
        v31 = *(uint32_u *)v30;
        if ((uint8_t)sub_144e23920(v31) != 0) goto continue_b30;
        v32 = (struct s_140e7d8d0_36 *)sub_144dd7540(v31);
        if (__builtin_expect(!!(v32 != NULL), 0)) {
            v33 = v32->f0x10_32;
            if ((v33 >> 11) & 1 && v32->f0x8e8_64 != 0) goto continue_b30;
            v34 = (struct s_140e7d8d0_41 *)v32->f0x898_64;
            if (__builtin_expect(!!(((v34 != NULL) & ((uint8_t)v33 >> 5)) == 1), 1)) {
                v35 = (struct s_140e7d8d0_42 *)sub_144f855e0(v34->f0x9c_32);
                if (v35 != NULL && (v35->f0x11_8 & 8) == 0) goto continue_b30;
            }
        }
        v36 = sub_144fa1860(v31);
        v37 = (struct s_140e7d8d0_37 *)sub_144da10f0(v31);
        if (v36 == 0 || v37 == NULL) goto continue_b30;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            if ((uint8_t)sub_1400825f0(((struct s_1400016d0_33 *)(v29))) != 0) {
                v38 = ((char *)((void *)v37)) + 288;
                if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v38)), 361) != -1) goto continue_b30;
                if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v38)), 74) != -1) goto continue_b30;
                if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v38)), 362) != -1) goto continue_b30;
            }
        }
        local_398 = *(uint128_t *)(((char *)(v29)) + 112);
        sub_144dc3790(&local_398, local_3b8);
        class_1462e6510__vf70((struct class_1462e6510 *)v29, local_388);
        v39 = *(float_u *)&local_3b8[8];
        v40 = v39 + *(float_u *)&local_388[8];
        v41 = v39 + *(float_u *)&local_388[24];
        local_3a8 = *(uint128_t *)local_3b8;
        v42 = sub_144ed86f0(((struct s_14096bda0_0 *)(local_308)), &local_3a8);
        if (v40 > v15 || v14 > v41 || (uint8_t)v42 == 0) goto continue_b30;
        v43 = *(uint32_u *)v30;
        v44 = (struct s_140e7d8d0_38 *)sub_144e63d10(v43);
        if ((v44->f0xb79_8 & 8) != 0) {
            if (((uint64_t)(sub_1450021b0(v44->f0x688_64))) == (uint64_t)a1) goto continue_b30;
        }
        v45 = (struct s_140e7d8d0_39 *)sub_144fdf400(v43);
        if (v45 == NULL) {
            v46 = v43;
        } else {
            if ((uint8_t)sub_1451d0330(v45->f0x8_64, (uint8_t)v45->f0x10_32) != 0) goto continue_b30;
            if (*(int8_t *)(v37->f0x580_64 + 197) < 0) goto continue_b30;
            v46 = *(uint32_u *)v30;
        }
        if ((uint8_t)sub_140e7df60(v46) != 0) goto continue_b30;
        if ((uint8_t)sub_140e7dfc0(*(uint32_u *)v30, 1) != 0) goto continue_b30;
        if (*(uint8_t *)local_3e0 == 0) {
            v47 = (struct s_140e7d8d0_43 *)local_3d8;
            if ((uint8_t)sub_140e7e050(((void *)(v47->f0x30_64)), v47->f0x38_16, v29) != 0) goto continue_b30;
        }
        if ((v23 & 1) == 0) {
            sub_140e80030(a1, ((struct s_140e80030_1 *)(local_228)));
            if (*(uint8_t *)local_3dc != 0) {
                sub_140e7e180(a1, local_228, ((struct s_140e7e080_0 *)(local_284)));
                sub_140e7f9a0(a1, ((struct s_140e7f9a0_1 *)(local_284)), ((struct s_140e7f9a0_2 *)(local_158)));
                v23 = (uint8_t)(uint64_t)local_284;
            }
        }
        sub_140e7e220(a1, ((struct s_140e7e220_1 *)(local_228)), ((uint64_t)(local_158)), ((struct class_1462e6510 *)(v29)), local_3e1);
        v23 = 1;
    continue_b30:
        v22 = v22 + 1;
    } while (local_3c8 != v22);
    return;
}

struct s_140e7e080_0 *sub_140e7df20(struct s_140e7e080_0 *a1)
{
    sub_140e7e080(a1, ((struct s_140e7e080_1 *)(&g_14a951214)), 0, 0, 0, 0, 0);
    return a1;
}

int32_t sub_140e7df60(uint32_t a1)
{
    struct s_144feb630_0 *v1;
    uint64_t v2;
    struct s_140e7df60_32 *v3;
    struct s_140e7df60_33 *v4;

    v1 = (struct s_144feb630_0 *)sub_144e23bb0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144feb630(v1, 0)));
    if ((uint8_t)sub_144e66b80((uint16_t)v2, 0) == 0) {
        return 0;
    }
    v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v4 = (struct s_140e7df60_33 *)sub_144f1ba00(v3->f0xc_32, ((void *)(v3->f0x10_64)), (uint16_t)v2);
    if (v4 != NULL && (v4->f0x2e_8 & 0x40) != 0) {
        return 1;
    }
    return 0;
}

int32_t sub_140e7dfc0(uint32_t a1, uint32_t a2)
{
    struct s_140e7dfc0_32 *v1;
    struct s_1452feca0_0 *v2;
    uint64_t v3, v4, v6;
    uint32_t v5;

    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a1) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_140e7dfc0_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (a2 != 0) {
        return 0;
    }
    v2 = (struct s_1452feca0_0 *)v1->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(v1->f0xd0_32, v2, 0) != 0) {
        v3 = sub_140551f80(v2, ((void *)(v1->f0x3f0_64)));
        v4 = sub_140551fa0((uint32_t)v3);
        v5 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 != 0) {
            return v5;
        }
        v6 = sub_1458f1a00(v1);
        if ((uint8_t)sub_140551fa0((uint32_t)v6) != 0) {
            return v5;
        }
    }
    return 0;
}

int8_t sub_140e7e050(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v2, v3, v5;
    bool v4;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = a2;
        v2 = v1 * 56 - 56;
        v3 = 0;
        for (;;) {
            v4 = *(uint64_u *)(((char *)(a1)) + v3 + 8) == (uint64_t)a3;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v4;
            if (v4) {
                return v1;
            }
            v5 = v3 + 56;
            if (v2 == v3) {
                return v1;
            }
            v3 = v5;
        }
    }
    return 0;
}

void sub_140e7e080(struct s_140e7e080_0 *a1, struct s_140e7e080_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3;
    uint32_t v4, v6;
    uint64_t v5;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    a1->f0x58_8 = v3;
    a1->f0x59_8 = v2;
    a1->f0x5a_8 = v1;
    a1->f0x0_64 = a2->f0x0_64;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (__builtin_expect(!!((v3 & v2) != 0), 1)) {
            v4 = a2->f0x24_32;
            v5 = 40;
        } else if (v3 != 0) {
            v4 = a2->f0x1c_32;
            v5 = 32;
        } else {
            v4 = a2->f0x14_32;
            v5 = 24;
        }
        a1->f0x8_32 = v4;
        a1->f0xc_32 = *(uint32_u *)(((char *)((void *)a2)) + v5);
        v6 = *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v3 << 2) + 44);
    } else if (a4 != 0) {
        v6 = a2->f0x2c_32;
        a1->f0x8_64 = a2->f0x14_64;
    } else {
        v6 = a2->f0x10_32;
        a1->f0x8_64 = a2->f0x8_64;
    }
    a1->f0x10_32 = v6;
    *(uint128_u *)(((char *)((void *)a1)) + 20) = *(uint128_u *)(((char *)((void *)a2)) + 52);
    a1->f0x24_64 = a2->f0x44_64;
    a1->f0x2c_64 = a2->f0x4c_64;
    a1->f0x34_64 = a2->f0x54_64;
    a1->f0x3c_32 = a2->f0x5c_32;
    a1->f0x40_64 = a2->f0x60_64;
    a1->f0x48_64 = a2->f0x68_64;
    a1->f0x50_32 = a2->f0x70_32;
    a1->f0x54_32 = *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v3 << 2) + 116);
    return;
}

void sub_140e7e180(struct s_140e7e180_0 *a1, void *a2, struct s_140e7e080_0 *a3)
{
    uint64_t v1, v5, v6;
    uint8_t v2, v3, v4;

    if (a1->f0x30_8 == 2) {
        v1 = sub_140e808a0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0xfa_8);
        v2 = *(uint8_t *)(((char *)(a2)) + 164);
        v3 = *(uint8_t *)(((char *)(a2)) + 157);
        v4 = *(uint8_t *)(((char *)(a2)) + 163);
        v5 = sub_140e699e0(a1);
        v6 = sub_140e69a20(2, a1->f0x9c_32);
        sub_140e7e080(a3, ((struct s_140e7e080_1 *)((uint8_t)v1 != 0 ? (uint64_t)&g_14a951388 : (uint64_t)&g_14a95130c)), (uint8_t)v6, (uint8_t)v5, v4, v2, v3);
    }
    return;
}

void sub_140e7e220(struct s_140e7e220_0 *a1, struct s_140e7e220_1 *a2, uint64_t a3, struct s_140e7e220_3 *a4, uint8_t a5)
{
    uint64_t rdi;
    void *v1, *v4, *v49, *v103, *v115, *v138;
    uint128_t v2, v3, v5, v6, v9, v10, v11, v12, v20, v23, v25, v26, v27, v28, v32, v33, v34, v45, v50,
        v51, v52, v55, v56, v63, v89, v90, v94, v95, v96, v97, v99, v100, v101, v102, v105, v106, v107,
        v108, v110, v116, v117, v118, v121, v122, v123, v124, v128, v129, v130, v131, v133, v134, v139,
        v140, v141, v142, v144, v146;
    float v7, v13, v17, v21, v22, v24, v42, v47, v53, v57, v85, v86, v88, v91, v92, v98, v104, v109, v113,
        v114, v125, v126, v127, v132, v135, v136, v145;
    uint32_t v8, v19, v36, v38, v40, v71, v72, v75, v76, v77, v111;
    uint64_t v14, v30, v31, v39, v44, v48, v59, v67, v70, v73, v78, v119, v137, v143;
    uint8_t v15, v41, v46, v54, v81, v82, v83, v87, v93, v112, v120;
    struct s_140e7e220_32 *v16;
    struct s_140e7e220_41 *v18;
    bool v29, v43;
    struct s_140e7e220_33 *v35;
    uint32_t v37, v58, v84;
    struct s_140e7e220_46 *v60;
    struct s_140e7e220_42 *v61;
    struct s_140e7e220_43 *v62;
    struct s_140e7e220_44 *v64;
    struct class_146659830 *v65;
    struct class_146714550 *v66;
    struct s_140e7e220_35 *v68;
    struct s_140e7e220_37 *v69;
    struct s_140e7e220_40 *v74;
    struct s_140e7e220_38 *v79;
    struct s_140e7e220_39 *v80;
    uint8_t local_2e8[16];
    uint32_t local_2cc;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint8_t local_2b8[32];
    uint128_t local_298;
    uint8_t local_288[112];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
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

    if (__builtin_expect(!!(a2->f0xa5_8 == 1), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1404deda0(a4->f0x9c_32) != 0), 1)) {
            return;
        }
        rdi = a3;
    }
    v1 = ((char *)((void *)a4)) + 112;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v4 = ((char *)((void *)a2)) + 32;
    v5 = *(uint128_t *)v4;
    *(uint64_u *)&local_2b8[24] = a3;
    local_108 = v2;
    sub_144dc3790(&local_108, &local_f8);
    v6 = local_f8;
    v7 = *(float_u *)&g_147f0acc0;
    v8 = a4->f0x9c_32;
    v9 = v_fsub32x4(v6, *(uint128_u *)a2);
    local_2cc = a2->f0x80_32;
    v10 = v_shuffle32x4(v_fmul32x4(v9, v5), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (!(v7 >= 1.0f)) {
        v13 = a2->f0x88_f32;
        if ((uint8_t)sub_144e52850(v8) == 0 && (uint8_t)(a1->f0xfa_8 - 9) >= 3 && a2->f0x9d_8 == 0 && a2->f0xa2_8 == 0) {
            v14 = sub_144ef6280(v8);
            v15 = 1;
            if (a2->f0x9c_8 == 0 && a2->f0x9e_8 == 0) {
                if (!(v13 > f32_max_x86(as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v12)))) {
                    if (v14 == 0) {
                        v15 = a2->f0xa3_8 ^ 1;
                    } else if ((*(uint8_t *)(v14 + 21) & 8) == 0 && (*(uint8_t *)(v14 + 161) & 8) == 0) {
                        v15 = a2->f0xa3_8 ^ 1;
                    }
                }
            }
            v16 = (struct s_140e7e220_32 *)sub_144d9f7c0(v8);
            if (v16 != NULL) {
                if (v15 != 0) goto L_b15;
                v17 = v16->f0x1330_f32;
                v18 = (struct s_140e7e220_41 *)sub_144ecfea0(v16);
                local_118 = *(uint128_t *)v18;
                v19 = v18->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v19, 1,   &v20);
                v21 = v17 + as_f32((uint32_t)v20);
                v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v23 = fmodf(v22 + v21, 6.2831855f);
                v24 = as_f32((uint32_t)v23) - v22;
                v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
                *(uint128_t *)local_2e8 = as_u128(sinf(v25)) ^ u128(0x8000000080000000, 0x8000000080000000);
                v26 = cosf(v25);
                v27 = v_shuffle32x4(v_fmul32x4(v9, v_shuffle32x4(*(uint128_t *)local_2e8, v26, 0, 4, -1, -1)), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v15 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
            }
            v29 = v15 != 0;
            if (__builtin_expect(!!(!v29), 0)) {
                if (v7 > 0.0f) {
                    v30 = *(uint64_u *)&g_146df5b88;
                    v31 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
                    *(uint64_u *)&g_146df5b88 = v31;
                    if (v7 > (float)(int32_t)((uint32_t)v31 & 0x7fff) * 3.051851e-5f) goto L_b15;
                    return;
                }
            }
            if (!v29) {
                return;
            }
        }
    }
L_b15:
    *(ptr_u *)local_2e8 = a1;
    v32 = v_shuffle32x4(v_fmul32x4(v9, v3), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    local_2c0 = sub_144fa1860(v8);
    v35 = (struct s_140e7e220_33 *)sub_144da10f0(v8);
    v36 = v35->f0x190_64;
    if ((v36 >> 18) & 1) {
        v37 = v35->f0x188_32;
        if (__builtin_expect(!!(v37 < 1), 0)) {
            v38 = 0xffffffff;
        } else {
            v39 = 0;
            for (;;) {
                v40 = *(uint32_u *)(((char *)((void *)v35)) + (v39 << 2) + 288);
                if (__builtin_expect(!!((v40 & 0xffff0000) == 0x1920000), 1)) {
                    v38 = v40;
                    break;
                }
                v39 = v39 + 1;
                if ((uint64_t)v37 == v39) {
                    v38 = 0xffffffff;
                    break;
                }
            }
        }
    } else {
        v38 = 0xffffffff;
    }
    v41 = a4->f0x30_8;
    v42 = as_f32((uint32_t)(v34 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v43 = v38 == -1;
    v44 = (uint32_t)v43 << 4;
    if ((uint8_t)sub_144dd12a0(v41, v8, local_288) == 0) {
        v45 = 0;
    } else {
        v45 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v41 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_288 << 4));
    }
    v46 = a2->f0x9f_8;
    v47 = f32_max_x86(v42, as_f32((uint32_t)v34));
    v48 = v44 | 0x40;
    if (v46 == 1) {
        local_128 = v2;
        sub_144dc3790(&local_128, local_288);
        v49 = *(ptr_u *)local_2e8;
        local_138 = *(uint128_t *)(((char *)(v49)) + 112);
        sub_144dc3790(&local_138, &local_298);
        v50 = v_fsub32x4(*(uint128_t *)local_288, local_298);
        v51 = v_shuffle32x4(v_fmul32x4(v50, *(uint128_u *)(((char *)(v49)) + 64)), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
        if (!(v53 > as_f32((uint32_t)((uint128_t)a2->f0x60_32 ^ u128(0x8000000080000000, 0x8000000080000000))))) {
            v54 = 0;
        } else if (!(a2->f0x64_f32 > v53)) {
            v54 = 0;
        } else {
            v55 = v_shuffle32x4(v_fmul32x4(v50, *(uint128_u *)(*(uint64_u *)local_2e8 + 80)), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
            if (!(a2->f0x68_f32 > v57)) {
                v54 = 0;
            } else if (!(v57 > as_f32((uint32_t)((uint128_t)a2->f0x6c_32 ^ u128(0x8000000080000000, 0x8000000080000000))))) {
                v54 = 0;
            } else if (*(float_u *)(((char *)((void *)a2)) + v48) >= v47) {
                if ((v36 >> 14) & 1) {
                    v58 = v35->f0x188_32;
                    if (v58 < 1) {
                        v54 = 1;
                    } else {
                        v59 = 0;
                        for (;;) {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v35)) + (v59 << 2) + 290) << 16 == 0x8e0000) break;
                            v59 = v59 + 1;
                            if ((uint64_t)v58 == v59) {
                                v54 = 1;
                                goto L_b20;
                            }
                        }
                        v60 = (struct s_140e7e220_46 *)sub_1450f21c0(v8);
                        if (v60 == NULL) {
                            v54 = 1;
                        } else {
                            v54 = (v60->f0x4ac_32 & 0xd) != 4;
                        }
                    }
                } else {
                    v54 = 1;
                }
            } else {
                v54 = 0;
            }
        }
    } else {
        v54 = v46;
    }
L_b20:
    if (v54 != 0) {
        v61 = ((struct s_14018d460_32 *)(*(ptr_u *)local_2e8));
        if (*(uint8_t *)&g_149e393a0 != 1) {
            return;
        }
        v62 = (struct s_140e7e220_43 *)sub_1450f21c0(v8);
        sub_145541130();
        v63 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_2b8[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_2b8 = v63;
        sub_141b12a80(((struct s_1403315c0_1 *)(local_288)), 9, ((struct s_14002cd70_0 *)(v61->f0x38_64)), 0.0f, ((uint64_t)(local_2b8)));
        if (v62 == NULL) {
            return;
        }
        if ((v62->f0x4ac_32 & 0xf) != 2) {
            return;
        }
        if ((uint8_t)sub_140332520(a4, ((struct s_1403315c0_1 *)(local_288))) == 0) {
            return;
        }
        v64 = (struct s_140e7e220_44 *)sub_144fdf400(a4->f0x9c_32);
        if (v64 == NULL) {
            return;
        }
        v65 = (struct class_146659830 *)sub_144631af0(1000, 0);
        v66 = (struct class_146714550 *)sub_140871a00();
        if (v66 == NULL) {
            v67 = a4->f0x9c_32;
            v66 = NULL;
        } else {
            ((struct class_146209880 *)((struct class_146209880 *)v66))->ctor();
            v66->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
            v66->f0x10_32 = 344;
            v66->f0xa0_16 = 0;
            v66->f0xa8_64 = (uint64_t)v65;
            v67 = a4->f0x9c_32;
        }
        sub_140871790(v67, v66);
        sub_1439c0ad0(v64->f0x8_64, ((struct s_1400016d0_33 *)(*(uint64_u *)local_2e8)));
        return;
    }
    v68 = (struct s_140e7e220_35 *)sub_144f3aef0(v8);
    v69 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2e8));
    if (__builtin_expect(!!((*(uint8_t *)(local_2c0 + 3658) & 0x40) != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(v68 == NULL), 0)) {
        v70 = __clobbered_r8;
        v71 = v8;
    } else {
        v72 = v68->f0xaa4_32;
        v73 = (uint64_t)v72 & 0x1ffff;
        if (v73 != 0x1ffff) {
            v74 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v72 >> 17) & 0x1f) << 3))));
            if (v74 == NULL) {
                v70 = v72;
                v71 = v8;
            } else {
                v75 = v72 >> 22;
                v76 = *(uint32_u *)(v74->f0x28_64 + (v73 << 2));
                if (((v76 >> 17) & 0x3ff) != v75) {
                    v70 = v75;
                    v71 = v8;
                } else {
                    v77 = v74->f0x30_32;
                    if (!((v76 & v77) != v77 || (uint32_t)v73 * v74->f0x8_32 + v74->f0x0_64 != (uint64_t)v69)) {
                        v78 = sub_1450e52e0(((char *)((void *)v68)) + 16, 44);
                        if ((uint32_t)v78 + 3000 > *(uint32_u *)&g_14abbef40) {
                            return;
                        }
                        v70 = v77;
                        v71 = a4->f0x9c_32;
                    } else {
                        v70 = v77;
                        v71 = v8;
                    }
                }
            }
        } else {
            v70 = v72;
            v71 = v8;
        }
    }
    v79 = (struct s_140e7e220_38 *)sub_144e24670(v69->f0x9c_32);
    v80 = (struct s_140e7e220_39 *)v79->f0x700_64;
    v81 = v69->f0xfa_8;
    local_2c8 = (uint64_t)v79;
    v82 = a2->f0xa1_8;
    v83 = v82;
    v84 = v80->f0x15f0_32;
    if (__builtin_expect(!!((uint8_t)(v81 - 12) < 3), 1)) {
        if ((v82 & 1) == 0) {
            if (a2->f0xc4_32 != v71 && v84 >= 1 && (a2->f0xa0_8 & 1) == 0) goto L_140e7ed55;
            if (__builtin_expect(!!(as_f32((uint32_t)v12) >= 0.0f), 0)) {
                v85 = a2->f0x80_f32;
                v86 = *(float_u *)&g_147f0ad0c;
                if (!(v86 * v85 > as_f32((uint32_t)v12))) {
                    v87 = 0;
                    v69 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2e8));
                    goto L_b27;
                }
                v88 = *(float_u *)&g_147f0ad04 + a2->f0x8c_f32;
                if (!(v88 >= v47)) {
                    v87 = 0;
                    v69 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2e8));
                    goto L_b27;
                }
                v89 = v_shuffle32x4(v_fmul32x4(v5, v45), 0, 0, 1, 2, 7);
                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
                v92 = v91 - v85;
                if (a2->f0xc1_8 != 1) {
                    v93 = 0;
                } else {
                    v94 = (uint32_t)v12;
                    v95 = v_fmul32x4(v5, v_shuffle32x4(v94, v94, 0, 0, 0, 0));
                    v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
                    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                    v93 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7))) > a2->f0x94_f32;
                }
                if (__builtin_expect(!!(!(0.0f > v92)), 1)) {
                    v87 = 0;
                    v69 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2e8));
                    goto L_b27;
                }
                if (v93 != 0) {
                    v87 = 0;
                    v69 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2e8));
                    goto L_b27;
                }
                v98 = f32_max_x86(0.0f, as_f32((uint32_t)v12) - *(float_u *)&g_147f0ad08) / as_f32(as_u32(v92) & 0x7fffffff);
                if (v86 >= v98) {
                    v99 = v_shuffle32x4(v_fmul32x4(v3, v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v_shuffle32x4((uint128_t)as_u32(v91), (uint128_t)as_u32(v91), 0, 0, 0, 0), v_fneg32x4(v45))), v_shuffle32x4((uint128_t)as_u32(v98), (uint128_t)as_u32(v98), 0, 0, 0, 0), v6), *(uint128_u *)a2)), 0, 0, 1, 2, 7);
                    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                    v87 = v88 > as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    v69 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2e8));
                    goto L_b27;
                }
            }
        }
        v87 = 0;
        v69 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2e8));
        goto L_b27;
    }
    if ((v82 & 1) != 0) {
        v87 = 0;
        goto L_b27;
    }
L_140e7ed55:
    v101 = v_shuffle32x4(v_fmul32x4(v5, v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 112), v45)), 0, 0, 1, 2, 7);
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7))) > *(float_u *)&g_147f0acec) {
        if (0.0f > as_f32(local_2cc)) {
            v103 = *(ptr_u *)local_2e8;
            VCALL(v103, 142)(v103, local_2b8, 1);
            VCALL(v103, 138)(v103, local_288, 1);
            v104 = *(float_u *)(((char *)((void *)a2)) + v48 + 4);
            v105 = *(uint128_t *)local_2b8;
            v106 = (uint128_t)as_u32(f32_fma(v104, 0.5f, -a2->f0x90_f32));
            v107 = v_fmuladd32x4(v105, v_shuffle32x4(v106, v106, 0, 0, 0, 0), *(uint128_u *)local_288);
            v108 = (uint128_t)as_u32(v104);
        } else {
            *(uint128_t *)local_2b8 = *(uint128_t *)v4;
            v109 = *(float_u *)(((char *)((void *)a2)) + v48 + 4);
            v105 = *(uint128_t *)local_2b8;
            v110 = (uint128_t)as_u32(v109 * 0.5f);
            v107 = v_fmuladd32x4(v105, v_shuffle32x4(v110, v110, 0, 0, 0, 0), *(uint128_u *)a2);
            v108 = (uint128_t)as_u32(v109);
        }
        *(uint64_u *)&local_288[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_288[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_288[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_288[40] = 0x3f8000003f800000;
        *(uint64_u *)&local_288[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_288[56] = 0x3f8000003f800000;
        *(uint128_t *)local_288 = 0;
        v111 = *(uint32_u *)(((char *)((void *)a2)) + v48);
        local_158 = v105;
        local_148 = v107;
        sub_14521f310(((struct s_14096bda0_0 *)(local_288)), &local_148, &local_158, v108, v111, 1);
        local_168 = v6;
        v112 = (uint8_t)sub_144ed86f0(((struct s_14096bda0_0 *)(local_288)), &local_168);
        v70 = __clobbered_r8;
    } else {
        v112 = 0;
    }
    if (v43) {
        if ((*(uint8_t *)(local_2c0 + 3653) & 0x40) == 0) {
            v113 = a2->f0x30_f32;
            v114 = a2->f0x34_f32;
            if (0.0f > as_f32(local_2cc)) {
                v115 = *(ptr_u *)local_2e8;
                VCALL(v115, 142)(v115, local_2b8, 1);
                VCALL(v115, 138)(v115, local_288, 1);
                v116 = a2->f0x90_32;
                v117 = *(uint128_t *)local_2b8;
                v118 = v_fmuladd32x4(v_fneg32x4(v117), v_shuffle32x4(v116, v116, 0, 0, 0, 0), *(uint128_u *)local_288);
            } else {
                *(uint128_t *)local_2b8 = *(uint128_t *)v4;
                v117 = *(uint128_t *)local_2b8;
                v118 = *(uint128_t *)a2;
            }
            *(uint64_u *)&local_288[16] = 0x3f8000003f800000;
            *(uint64_u *)&local_288[24] = 0x3f8000003f800000;
            *(uint64_u *)&local_288[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_288[40] = 0x3f8000003f800000;
            *(uint64_u *)&local_288[48] = 0x3f8000003f800000;
            *(uint64_u *)&local_288[56] = 0x3f8000003f800000;
            *(uint128_t *)local_288 = 0;
            local_188 = v117;
            local_178 = v118;
            sub_14521f310(((struct s_14096bda0_0 *)(local_288)), &local_178, &local_188, v114 + v114, v113 + v113, 1);
            local_198 = v6;
            v119 = sub_144ed86f0(((struct s_14096bda0_0 *)(local_288)), &local_198);
            v70 = __clobbered_r8;
            v87 = v112 | (uint8_t)v119;
            v83 = a2->f0xa1_8;
            v69 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2e8));
            goto L_b27;
        }
        v120 = 0;
    } else {
        v120 = 0;
    }
    v87 = v112 | v120;
    v83 = a2->f0xa1_8;
    v69 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2e8));
L_b27:
    if (v84 >= 1 && v87 == 0) {
        if (__builtin_expect(!!((v83 & 1) == 0), 1)) {
            v121 = *(uint128_t *)a2;
            if (a2->f0xc0_8 == 0) {
                v122 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                *(uint16_u *)&local_288[48] = 0;
                *(uint64_u *)&local_288[52] = 0xffffffffffffffff;
                *(uint64_u *)&local_288[60] = 0;
                *(uint8_t *)&local_288[32] = 0;
                *(uint64_u *)&local_288[36] = 0x2300000000;
                *(uint128_t *)&local_288[16] = 0;
                v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
                v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                *(v256_u *)&local_288[80] = v256(0, 0, 0, 0);
                *(uint128_t *)local_288 = v121;
                v125 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7)));
                v126 = as_f32(rsqrtss(as_u32(v125)));
                v127 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v125) & as_u32(f32_fma(f32_fma(v126 * v126 * v125, -0.5f, 0.5f), v126, v126) * v125)), 0.03448276f, -0.03448276f);
                *(uint32_u *)&local_288[44] = v_select32x4(insert128(0x3d0d3dcb, (uint32_t)-(int32_t)(v127 < 0.0f), 0, 32), u128(0x4020000040200000, 0x4020000040200000), insert128(0x40f00000, as_u32(f32_fma(f32_min_x86(1.0f, v127), 7.5f, 2.5f)), 0, 32));
                *(uint16_u *)&local_288[33] = 0;
                sub_1451bb950(v80, ((struct s_14000bae0_2 *)(local_288)));
                v69 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2e8));
                *(uint128_t *)(((char *)((void *)a2)) + 176) = *(uint128_t *)&local_288[80];
                a2->f0xc0_8 = 1;
                v121 = *(uint128_t *)a2;
            }
            v128 = *(uint128_t *)(((char *)((void *)a2)) + 176);
            v129 = *(uint128_t *)v4;
            v130 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
            v131 = v_fsub32x4(v121, v128);
            v132 = a2->f0x98_f32;
            *(uint64_u *)&local_288[16] = 0x3f8000003f800000;
            *(uint64_u *)&local_288[24] = 0x3f8000003f800000;
            *(uint64_u *)&local_288[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_288[40] = 0x3f8000003f800000;
            *(uint64_u *)&local_288[48] = 0x3f8000003f800000;
            *(uint64_u *)&local_288[56] = 0x3f8000003f800000;
            v133 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
            *(uint128_t *)local_288 = 0;
            local_1b8 = v129;
            v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
            local_1a8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v130), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v130, v130), v_fadd32x4(v121, v128));
            v135 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7)));
            v136 = as_f32(rsqrtss(as_u32(v135)));
            sub_14521f310(((struct s_14096bda0_0 *)(local_288)), &local_1a8, &local_1b8, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v135), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v136 * v136 * v135, -0.5f, 0.5f), v136, v136) * v135), 0, 32), v132 * 3.0f, 1);
            if (__builtin_expect(!!(a2->f0xc1_8 != 1), 1)) {
                v70 = __clobbered_r8;
            } else {
                v137 = ((uint64_t)(sub_144eb3640(v69->f0x9c_32)));
                if (v137 == 0) {
                    v70 = __clobbered_r8;
                } else {
                    v138 = (void *)(v137 + 0x3c04);
                    v137 = sub_144dc4120(((struct s_140005030_32 *)(v138)), a4->f0x9c_32, 8);
                    if ((uint8_t)v137 != 0) {
                        v70 = 8;
                        goto L_b51;
                    }
                    v70 = 8;
                }
                v139 = (uint32_t)v12;
                v140 = v_fmul32x4(v5, v_shuffle32x4(v139, v139, 0, 0, 0, 0));
                v141 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
                v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7))) > a2->f0x94_f32) {
                    v87 = 0;
                    v83 = a2->f0xa1_8;
                    goto L_b31;
                }
            }
        L_b51:
            local_1c8 = v6;
            v143 = sub_144ed86f0(((struct s_14096bda0_0 *)(local_288)), &local_1c8);
            v87 = v143;
            v83 = a2->f0xa1_8;
        } else {
            v87 = 0;
        }
    }
L_b31:
    if ((v83 & 1) == 0 && a2->f0xa2_8 != 1) {
        if (v87 != 0) {
            sub_140e808d0(((struct s_140e808d0_0 *)(local_2c8 + 7856)), a4, (v70 & 0xffffffffffffff00) | a5);
            return;
        }
    } else {
        local_1d8 = *(uint128_t *)v1;
        if (((uint8_t)sub_140e7f1a0(v69, &local_1d8, ((struct s_140e7f1a0_2 *)(*(uint64_u *)&local_2b8[24])), 1, 0) | v87) != 0) {
            v70 = __clobbered_r8;
            sub_140e808d0(((struct s_140e808d0_0 *)(local_2c8 + 7856)), a4, (v70 & 0xffffffffffffff00) | a5);
            return;
        }
    }
    if ((uint8_t)sub_144e52850(a4->f0x9c_32) == 0) {
        return;
    }
    v144 = *(uint128_t *)v4;
    v145 = a2->f0x98_f32;
    v146 = v_fmuladd32x4(v144, u128(0x40a0000040a00000, 0x40a0000040a00000), *(uint128_u *)a2);
    *(uint64_u *)&local_288[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_288[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_288[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_288[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_288[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_288[56] = 0x3f8000003f800000;
    *(uint128_t *)local_288 = 0;
    local_1f8 = v144;
    local_1e8 = v146;
    sub_14521f310(((struct s_14096bda0_0 *)(local_288)), &local_1e8, &local_1f8, 10.0f, v145 + v145, 1);
    local_208 = v6;
    if ((uint8_t)sub_144ed86f0(((struct s_14096bda0_0 *)(local_288)), &local_208) == 0) {
        return;
    }
    sub_142e51280(((struct s_142e51280_0 *)(local_2c8 + 7856)), a4);
    return;
}

int8_t sub_140e7f1a0(struct s_140e7f1a0_0 *a1, void *a2, struct s_140e7f1a0_2 *a3, uint8_t a4, uint8_t a5)
{
    float v1, v8, v9, v28, v29, v30, v32, v33, v34, v36, v37, v51;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v31, v35, v38, v39, v40, v41, v42, v44, v45, v46, v47, v50, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v66, v68, v70, v72, v73, v74, v75, v76, v77, v78, v79,
        v80;
    uint64_t v11, v43, v48, v49, v69;
    uint8_t v17, v64, v67;
    struct s_140e7f1a0_32 *v65;
    struct s_140e7f1a0_33 *v71;
    void *v81;
    uint8_t local_208[64];
    uint8_t local_1c8[20];
    uint128_t local_1a8;
    uint128_t local_188;
    uint8_t local_178[20];
    uint8_t local_158[20];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;

    v1 = a3->f0x54_f32;
    if (*(float_u *)&g_14a95110c > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) {
        return 0;
    }
    v2 = *(uint128_t *)a2;
    local_108 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_140e7f930(local_208, &local_108);
    local_118 = v2;
    sub_144dc3790(&local_118, &local_e8);
    v3 = local_e8;
    v4 = *(uint128_t *)local_208;
    v5 = v_fsub32x4(v4, v3);
    v6 = v_fmul32x4(v5, v5);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (a4 != 0) {
        v8 = a3->f0x5c_f32;
        if (as_f32((uint32_t)v7) > v8 * v8) {
            return 0;
        }
    }
    v9 = a3->f0x58_f32;
    v10 = (uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000);
    if (!(*(float_u *)&g_14a951108 > f32_max_x86(as_f32((uint32_t)v10), v9))) {
        v11 = *(uint64_u *)atan2f;
        v12 = ((fn_t)v11)(&local_118, &local_e8, v10);
        v13 = ((fn_t)v11)((uint128_t)a3->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x14_32);
        v14 = v_fsub32x4(v3, v4);
        *(uint128_t *)&local_208[32] = v4;
        *(uint128_t *)&local_208[48] = v3;
        *(uint128_t *)&local_208[16] = v5;
        v15 = ((fn_t)v11)(v5, v_shuffle32x4(v14, v14, 1, 1, 3, 3));
        v16 = (uint32_t)v12;
        v17 = a3->f0x6c_8;
        v18 = v_fsub32x4(v_shuffle32x4(v15, v13, 0, 4, 2, 3), v_shuffle32x4(v16, v16, 0, 0, 0, 0));
        v19 = v_select32x4(v_fcmp_ole32x4(0, v18), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v20 = v_fadd32x4(v19, v18);
        v21 = fmodf(v20, 6.2831855f);
        v22 = v_fsub32x4(v_shuffle32x4(v21, as_u128(fmodf(v_shuffle32x4(v20, v20, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v19);
        v23 = v_select32x4(v_fcmp_ole32x4(v22, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v22);
        v24 = v_fcmp_ole32x4(0, v23);
        if (v17 == 1) {
            v25 = v_select32x4(v24, v_fadd32x4(v23, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)), v23);
        } else {
            v25 = v_select32x4(v24, v23, v_fadd32x4(v23, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
        }
        v26 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v27 = v_shuffle32x4(v26, v26, 1, 1, 7, 7);
        if (__builtin_expect(!!(as_f32((uint32_t)v27) > as_f32((uint32_t)v26)), 0)) {
            v28 = as_f32((uint32_t)sub_14061b740(v26, 0.0f, v27, a3->f0x60_32, a3->f0x5c_32, a3->f0x90_32, a3->f0x94_32, 1));
            if (((as_f32((uint32_t)v7) >= v28 * v28) & a4) == 0) {
                v3 = *(uint128_t *)&local_208[48];
                v4 = *(uint128_t *)&local_208[32];
                v5 = *(uint128_t *)&local_208[16];
                goto L_b24;
            }
            return 0;
        }
        v29 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3)), 0.5f, as_f32((uint32_t)v12));
        v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29), 0x40490fdb, 0xc0490fdb));
        v31 = fmodf(v30 + v29, 6.2831855f);
        v32 = as_f32((uint32_t)v31) - v30;
        v33 = as_f32((uint32_t)v15) - as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v31, as_u32(v32), 0, 32)));
        v34 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v33), 0x40490fdb, 0xc0490fdb));
        v35 = fmodf(v34 + v33, 6.2831855f);
        v36 = as_f32((uint32_t)v35) - v34;
        v37 = as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v36 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v35, as_u32(v36), 0, 32)));
        if (0.0f > v37) {
            v3 = *(uint128_t *)&local_208[48];
            v4 = *(uint128_t *)&local_208[32];
            if (v17 == 0) goto L_b13;
        } else {
            v3 = *(uint128_t *)&local_208[48];
            v4 = *(uint128_t *)&local_208[32];
            if ((!(v37 >= 0.0f) | v17) != 0) goto L_b13;
        }
        sub_140e7f960(((struct s_140003340_34 *)(local_1c8)), local_208, ((char *)((void *)a3)) + 16);
        v5 = *(uint128_t *)&local_208[16];
        v38 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)local_1c8), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) + *(float_u *)&local_1c8[16]) {
            return 0;
        }
        v40 = *(uint128_t *)(((char *)((void *)a3)) + 48);
        *(uint128_t *)local_178 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
        v41 = a3->f0x68_32;
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = (uint64_t)local_178;
        goto L_b19;
    L_b13:
        sub_140e7f960(((struct s_140003340_34 *)(local_1c8)), local_208, a3);
        v5 = *(uint128_t *)&local_208[16];
        v44 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)local_1c8), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) + *(float_u *)&local_1c8[16]) {
            return 0;
        }
        v40 = *(uint128_t *)(((char *)((void *)a3)) + 32);
        *(uint128_t *)local_178 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
        v46 = a3->f0x64_32;
        v42 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v43 = (uint64_t)local_178;
    L_b19:
        v47 = v_fmuladd32x4(v40, v42, v4);
        v48 = (uint64_t)&local_1a8;
        v49 = (uint64_t)local_158;
        v50 = 0;
        v51 = 0.0f;
    } else {
        sub_140e7f960(((struct s_140003340_34 *)(local_1c8)), local_208, a3);
        v52 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)local_1c8), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) + *(float_u *)&local_1c8[16]), 0)) {
            return 0;
        }
        sub_140e7f960(((struct s_140003340_34 *)(local_158)), local_208, ((char *)((void *)a3)) + 16);
        v54 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)local_158), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) + *(float_u *)&local_158[16]) {
            return 0;
        }
        v56 = *(uint128_t *)(((char *)((void *)a3)) + 32);
        local_1a8 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
        v57 = a3->f0x64_32;
        local_188 = v_fmuladd32x4(v56, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v4);
        sub_140e7f960(((struct s_140003340_34 *)(local_178)), &local_188, &local_1a8);
        v58 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)local_178), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) + *(float_u *)&local_178[16]) {
            return 0;
        }
        v60 = *(uint128_t *)(((char *)((void *)a3)) + 48);
        local_188 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
        v61 = a3->f0x68_32;
        v47 = v_fmuladd32x4(v60, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v4);
        v48 = (uint64_t)local_f8;
        v49 = (uint64_t)&local_1a8;
        v43 = (uint64_t)&local_188;
        v50 = 0;
        v51 = 0.0f;
    }
    *(uint128_t *)v48 = v47;
    sub_140e7f960(((struct s_140003340_34 *)(v49)), ((void *)(v48)), ((void *)(v43)));
    v62 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)v49), v50, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    if (v51 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))) + *(float_u *)(v49 + 16)) {
        return 0;
    }
L_b24:
    v64 = a1->f0x30_8;
    if (v64 != 2) {
        if (__builtin_expect(!!(v64 == 3), 1)) {
            v65 = (struct s_140e7f1a0_32 *)sub_144d9f7c0(a1->f0x9c_32);
            if (__builtin_expect(!!(v65 == NULL), 0)) {
                sub_144f7ac60(local_1c8);
                v66 = sub_140440d80(a1);
            } else {
                v67 = a5;
                sub_144fc5f60(((struct s_14002fb50_0 *)(((char *)((void *)v65)) + 7536)), ((struct s_1400044d0_16 *)(local_1c8)));
                if (v67 != 0) {
                    v68 = *(uint128_t *)(((char *)((void *)v65)) + 3808);
                    v69 = (uint64_t)local_138;
                    v70 = v65->f0xef0_32;
                } else {
                    v71 = (struct s_140e7f1a0_33 *)sub_144edcb10(v65);
                    v68 = *(uint128_t *)v71;
                    v69 = (uint64_t)local_128;
                    v70 = v71->f0x10_32;
                }
                *(uint128_t *)v69 = v68;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(v69, v70, 1,   &v66);
            }
            v72 = cosf(v66);
            v73 = as_u128(sinf(v66)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v74 = v_shuffle32x4(v_shuffle32x4(v73, v72, 0, 4, -1, -1), v73, 0, 1, -1, 4);
            v75 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v74, v74, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v74, v74, 1, 2, 4, 7), 0x3f800000));
            v76 = *(uint128_t *)local_1c8;
            v77 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7)), v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), v_shuffle32x4(v76, v76, 1, 2, 4, 7)));
            v78 = v_shuffle32x4(v_fmul32x4(v77, v_fsub32x4(v3, v4)), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = v_fsub32x4(v_fmuladd32x4(v77, v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)), v4), v3);
            if (!(as_f32((uint32_t)(v_shuffle64x2(v80, v80, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_14a951204)) {
                v81 = (void *)__clobbered_rax;
                return 1;
            }
            return 0;
        }
        v81 = (void *)&g_14a9511fc;
    } else {
        v81 = (void *)&g_14a951200;
    }
    if (!(as_f32((uint32_t)(v_shuffle64x2(v5, v5, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)v81)) {
        return 1;
    }
    return 0;
}

void *sub_140e7f930(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_144dc3790(&local_18, a1);
    return a1;
}

struct s_140e7f960_0 *sub_140e7f960(struct s_140e7f960_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    *(uint128_t *)a1 = *(uint128_t *)a3;
    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    a1->f0x10_32 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return a1;
}

void sub_140e7f9a0(struct s_140e7f9a0_0 *a1, struct s_140e7f9a0_1 *a2, struct s_140e7f9a0_2 *a3)
{
    v256_t v1, v2;
    uint128_t v3, v4, v5, v6, v9, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48,
        v49, v51, v54, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v70;
    float v7, v8, v10, v12, v16, v52, v53, v55, v56, v58;
    bool v11, v30;
    uint64_t v42;
    void *v50, *v68;
    uint32_t v71;
    uint32_t local_10c;
    uint8_t local_108[12];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)a3)) + 176) = *(v256_u *)(((char *)((void *)a2)) + 60);
    *(v256_u *)(((char *)((void *)a3)) + 148) = v2;
    *(v256_u *)(((char *)((void *)a3)) + 116) = v1;
    local_e8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_140e7f930(&local_f8, &local_e8);
    ((void (*)(FD_ANYARGS))sub_1420398b0)(a1->f0x30_8, a1->f0x9c_32,   &v3);
    ((uint128_t (*)(FD_ANYARGS))sub_14139d650)(a1,   &v4);
    a3->f0x54_32 = v4;
    sub_1413beec0(a1, &local_10c, a3, 1);
    sub_14139d920(local_108, a1);
    v5 = (uint128_t)*(uint32_u *)&local_108[8] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v6 = sub_14061b740(v5, a2->f0x0_32, a2->f0x4_32, a2->f0x8_32, a2->f0xc_32, a2->f0x14_32, a2->f0x18_32, 1);
    sub_14139da60(((struct s_140005a50_0 *)(&local_d8)), a1);
    *(uint128_t *)a3 = local_d8;
    v7 = a3->f0x54_f32;
    v8 = f32_fma(v7, as_f32((uint32_t)v6), as_f32((uint32_t)v3));
    a3->f0x5c_f32 = v8;
    if (*(float_u *)&g_14a951108 > as_f32((uint32_t)v5)) {
        v9 = *(uint128_t *)a3;
    } else if ((a2->f0x59_8 & a2->f0x58_8) != 0) {
        v9 = *(uint128_t *)a3;
    } else {
        v10 = *(float_u *)&local_108[8];
        v11 = 0.0f > v10;
        a3->f0x6c_8 = v11;
        a3->f0x58_32 = v5;
        v12 = a2->f0x10_f32;
        if (v11) {
            v13 = (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)v5), v12, -0.0f));
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        } else {
            v15 = (uint128_t)as_u32(as_f32((uint32_t)v5) * v12);
            v14 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        }
        v16 = v7 / as_f32((uint32_t)v5);
        a3->f0x50_f32 = v16;
        v9 = *(uint128_t *)a3;
        if (!(1e-6f > f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16))) {
            v17 = v_fmul32x4(v14, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v18 = (v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v19 = v_ftosi_rtz32x4(v_fadd32x4(v17, v18));
            v20 = v_sitof32x4(v19);
            v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v14, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v22 = v_fmul32x4(v21, v21);
            v23 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
            v24 = v19 & u128(0x100000001, 0x100000001);
            v25 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v26 = v_select32x4(v_eq32x4(v24, 0), v23, v25);
            v27 = v_select32x4(v_sub32x4(0, v24), v23, v25);
            v28 = v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
            v29 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0)), v28, 0, 1, 2, 7);
            v30 = !(0.0f > v10);
            if (__builtin_expect(!!(v30), 0)) {
                v31 = v_fmul32x4(v9, 0x3f800000);
                v32 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
                v33 = 0x3f800000;
                v34 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
            } else {
                v32 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
                v33 = 0x3f80000000000000;
                v34 = v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), 0x3f800000);
            }
            v35 = local_f8;
            v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v33), v32, v34), v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0));
            *(uint128_t *)(((char *)((void *)a3)) + 64) = v_fadd32x4(v35, v36);
            v37 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
            v38 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
            v39 = v_fmuladd32x4(v38, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v37)));
            v40 = v_fadd32x4(v39, v39);
            v41 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v40, v_shuffle32x4(v28, v28, 3, 3, 7, 7), v_fsub32x4(v35, v35)), v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v37))), 0, 0, 1, 6, 3);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v41, 0)) & 7) != 0) {
                v42 = *(uint64_u *)atan2f;
                v43 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = rsqrtps(v45);
                v47 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46);
                v48 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v45), v_fmul32x4(v47, v41), 0x3f800000);
                v49 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v45)), 0, 32);
                v50 = ((char *)((void *)a3)) + 16;
                *(uint128_t *)v50 = v48;
                v51 = v49 & insert128(v47, as_u32(as_f32((uint32_t)v47) * as_f32((uint32_t)v45)), 0, 32);
                v52 = as_f32((uint32_t)v51) + as_f32((uint32_t)v3);
                a3->f0x60_f32 = v52;
                v53 = as_f32(local_10c);
                a3->f0x64_f32 = v53;
                v54 = ((fn_t)v42)(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v9, v9, 1, 1, 3, 3), insert128(v51, as_u32(v52), 0, 32), v49);
                v55 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v42))(v48 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v48, v48, 1, 1, 3, 3))) - as_f32((uint32_t)v54);
                v56 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v55), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v57 = fmodf(v56 + v55, 6.2831855f);
                v58 = as_f32((uint32_t)v57) - v56;
                v59 = v_select32x4(insert128(v57, (uint32_t)-(int32_t)(v58 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v57, as_u32(v58), 0, 32));
                if (v30) {
                    v60 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v59)), v59, insert128(v59, as_u32(as_f32((uint32_t)v59) + 6.2831855f), 0, 32));
                } else {
                    v60 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v59)), insert128(v59, as_u32(as_f32((uint32_t)v59) + -6.2831855f), 0, 32), v59);
                }
                a3->f0x68_32 = (uint32_t)sub_14061b740(v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0.0f, a2->f0x24_32, v53 * a2->f0x28_f32, v53, a2->f0x2c_32, a2->f0x30_32, 1);
                v61 = *(uint128_t *)a3;
                if (a3->f0x6c_8 != 1) {
                    v62 = *(uint128_t *)v50;
                    v63 = v_fmul32x4(v62, 0x3f800000);
                    v64 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v61, v61, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v61, v61, 1, 2, 4, 7), 0x3f800000));
                    v65 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_shuffle32x4(v63, v63, 2, 0, 5, 7));
                } else {
                    v66 = v_fmul32x4(v61, 0x3f800000);
                    v67 = *(uint128_t *)v50;
                    v64 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_shuffle32x4(v66, v66, 2, 0, 5, 7));
                    v65 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v67, v67, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 1, 2, 4, 7), 0x3f800000));
                }
                *(uint128_t *)(((char *)((void *)a3)) + 32) = v64;
                *(uint128_t *)(((char *)((void *)a3)) + 48) = v65;
                return;
            }
        }
    }
    a3->f0x6c_8 = 0;
    a3->f0x58_32 = 0;
    v68 = ((char *)((void *)a3)) + 16;
    *(uint128_t *)v68 = *(uint128_t *)a3;
    a3->f0x60_f32 = v8;
    v69 = v_fmul32x4(v9, 0x3f800000);
    *(uint128_t *)(((char *)((void *)a3)) + 32) = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_shuffle32x4(v69, v69, 2, 0, 5, 7));
    v70 = *(uint128_t *)v68;
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v70, v70, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 1, 2, 4, 7), 0x3f800000));
    v71 = local_10c;
    a3->f0x64_32 = v71;
    a3->f0x68_32 = v71;
    return;
}

void sub_140e80030(struct s_140e80030_0 *a1, struct s_140e80030_1 *a2)
{
    void *v1, *v22, *v66;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v21, v23, v24, v25, v26, v27, v30, v41, v46, v70, v74, v75,
        v76, v77, v79, v80, v83;
    float v4, v5, v31, v32, v33, v34, v35, v36, v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68,
        v69, v71, v72, v73, v78, v81, v82, v84, v85, v86, v87;
    uint32_t v11, v15, v17, v53, v54;
    struct s_140e80030_33 *v12;
    uint8_t v13, v20, v38, v39, v45, v47, v51, v52, v55, v56;
    uint64_t v14, v29, v43, v44, v48;
    struct s_140e80030_34 *v16;
    struct s_140e80030_35 *v18;
    struct s_140e80030_36 *v19;
    struct s_1451afee0_0 *v28;
    bool v37;
    struct s_140e80030_38 *v40;
    struct s_140e80030_39 *v42;
    struct s_140e80030_40 *v49;
    struct s_140e80030_41 *v50;
    uint8_t local_120[4];
    uint32_t local_11c;
    uint8_t local_118[24];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    a2->f0xc0_8 = 0;
    VCALL(a1, 138)(a1, &local_d8, 0);
    *(uint128_t *)a2 = local_d8;
    VCALL(a1, 143)(a1, local_118, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 16) = *(uint128_t *)local_118;
    v1 = *(ptr_u *)(sub_144e24670(a1->f0x9c_32) + 1792);
    v2 = v_fsub32x4(*(uint128_t *)(((char *)(v1)) + 5712), *(uint128_u *)(((char *)(v1)) + 5792));
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    a2->f0xa0_8 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4)) > 1.0f;
    v6 = v_fsub32x4(v_fadd32x4(*(uint128_t *)(((char *)(v1)) + 5904), *(uint128_u *)(((char *)(v1)) + 5952)), local_d8);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    v11 = a1->f0x9c_32;
    v12 = (struct s_140e80030_33 *)sub_144fe39f0(v11);
    if (__builtin_expect(!!(v12 == NULL), 1)) {
        v13 = 0;
    } else if ((v12->f0x590_8 & 2) != 0) {
        v14 = sub_144ec4150(v11);
        v13 = (uint8_t)v14 ^ 1;
    } else {
        v13 = 0;
    }
    a2->f0xc1_8 = v13;
    a2->f0xc4_32 = a2->f0xc4_32 | 0x1ffff;
    v15 = a1->f0x9c_32;
    v16 = (struct s_140e80030_34 *)sub_144eb3640(v15);
    if (v16 == NULL) {
        v17 = v15;
    } else {
        v18 = (struct s_140e80030_35 *)sub_144dc3fb0(v16->f0x3e08_32);
        if (__builtin_expect(!!(v18 != NULL && v18->f0x30_8 == 3), 0)) {
            a2->f0xc4_32 = v18->f0x9c_32;
            v17 = a1->f0x9c_32;
        } else {
            v17 = v15;
        }
    }
    v19 = (struct s_140e80030_36 *)sub_144eb3750(v17);
    v20 = a1->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v20, v17, local_118) == 0) {
        v21 = 0;
    } else {
        v21 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v20 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_118 << 4));
    }
    v22 = ((char *)((void *)a2)) + 112;
    *(uint128_t *)v22 = v21;
    VCALL(a1, 142)(a1, &local_e8, 0, 0.0);
    v23 = v_shuffle32x4(v_fmul32x4(v21, local_e8), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    a2->f0x80_32 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v25 = *(uint128_t *)v22;
    VCALL(a1, 143)(a1, &local_f8, 0);
    v26 = v_shuffle32x4(v_fmul32x4(v25, local_f8), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    a2->f0x84_32 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v28 = (struct s_1451afee0_0 *)sub_1451b12d0(((struct s_140244da0_34 *)(sub_144fe37f0(a1->f0x9c_32))));
    v29 = sub_14515d8c0(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_1451afee0)(v28, a2->f0x80_32, 0.0, (uint8_t)v29,   &v30);
    v31 = f32_max_x86(0.0f, as_f32((uint32_t)v30) + -1.0f);
    a2->f0x94_f32 = v31 * v31;
    v32 = a2->f0x80_f32;
    v33 = a2->f0x84_f32;
    class_1462e6510__vf70((struct class_1462e6510 *)a1, local_118);
    v34 = *(float_u *)&local_118[20];
    v35 = *(float_u *)&local_118[4];
    v36 = *(float_u *)&local_118[16];
    a2->f0x88_f32 = v34;
    a2->f0x8c_f32 = v36;
    a2->f0x90_f32 = v35;
    sub_1452d4d40(((struct class_1461f7650 *)(a1)), &local_11c, local_120);
    a2->f0x98_f32 = as_f32(local_11c) + 0.5f;
    v37 = v19 == NULL;
    if (v37) {
        v38 = (uint8_t)sub_140ac7e00(a1);
        v39 = 0;
        v40 = NULL;
    } else {
        v39 = (uint8_t)sub_144e238f0(v19->f0x9c_32);
        v38 = (uint8_t)sub_140ac7e00(a1);
        v40 = (struct s_140e80030_38 *)sub_144da6540(v19->f0x9c_32);
    }
    v41 = (uint128_t)as_u32(v32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    a2->f0x9c_8 = v38 & v39;
    v42 = (struct s_140e80030_39 *)sub_144e9dbe0(a1->f0x9c_32);
    if (v42 == NULL) {
        v43 = 0;
    } else {
        v43 = sub_1451ba590(v42->f0x60_8);
    }
    a2->f0x9d_8 = v43;
    if (__builtin_expect(!!(((v39 ^ 1) | (v40 == NULL)) == 0), 0)) {
        v44 = sub_144dc06c0(v40->f0x4b4_32);
        v45 = (uint32_t)v44 < 7500;
    } else {
        v45 = 0;
    }
    a2->f0x9e_8 = v45;
    v46 = *(uint32_u *)&g_147f0ace8;
    v47 = (uint8_t)((uint32_t)v_fcmp_olt32x4(v41, v46) & (uint32_t)v_fcmp_olt32x4(0x3d4ccccd, v46)) & 1;
    a2->f0x9f_8 = v47;
    if (v37) {
        v48 = 0;
    } else {
        v48 = sub_145226d60(v19->f0x9c_32);
    }
    a2->f0xa2_8 = v48;
    if (__builtin_expect(!!(v39 != 0), 0)) {
        a2->f0xa1_8 = 1;
        a2->f0xa3_16 = 0;
        a2->f0xa5_8 = 0;
        v49 = (struct s_140e80030_40 *)sub_144da6540(v19->f0x9c_32);
        if (v49 != NULL) {
            v50 = (struct s_140e80030_41 *)v49->f0x10a0_64;
            if (v50 != NULL) {
                if (__builtin_expect(!!((uint8_t)(a1->f0xfa_8 - 9) < 3), 0)) {
                    v51 = 1e-6f > as_f32((uint32_t)v41);
                    a2->f0xa3_8 = v51;
                    a2->f0xa4_8 = 0;
                    v52 = v51;
                    a2->f0xa5_8 = v52;
                } else {
                    v53 = v50->f0x3b58_32;
                    a2->f0xa3_8 = (uint8_t)sub_14082e2b0(v53, v41, 1);
                    v54 = v53 >> 28;
                    a2->f0xa4_8 = (uint8_t)v54 & 1;
                    v55 = (v53 & 0x280a00c) == 8192;
                    a2->f0xa5_8 = v55;
                }
            }
        }
    } else {
        a2->f0xa1_8 = 0;
        a2->f0xa3_16 = 0;
        v56 = 0;
        a2->f0xa5_8 = v56;
    }
    v57 = *(float_u *)&g_147f0acc4;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v41) >= v57)), 0)) {
        v58 = 0.0f;
        v59 = 0.0f;
    } else {
        v60 = *(float_u *)&g_147f0accc;
        v61 = *(float_u *)&g_147f0acd0 - v60;
        v62 = (as_f32((uint32_t)v41) - v57) / (*(float_u *)&g_147f0acc8 - v57);
        v63 = as_f32((uint32_t)(~insert128(v41, (uint32_t)-(int32_t)(v62 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v62)), 0, 32)));
        if ((uint8_t)sub_140e808a0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0xfa_8) != 0) {
            v64 = 0.0f;
        } else if ((uint8_t)sub_144e24610(a1->f0x9c_32, 23) != 0) {
            v65 = *(float_u *)&g_147f0acf8;
            v64 = f32_fma(v63, *(float_u *)&g_147f0acfc - v65, v65);
        } else {
            v64 = 0.0f;
        }
        v58 = f32_fma(v63, v61, v60);
        v59 = f32_fma(v36, f32_fma(f32_max_x86(0.0f, v33), 0.25f, 1.0f), v64 - v36);
    }
    v66 = ((char *)((void *)a2)) + 96;
    *(uint128_t *)v66 = 0;
    if (__builtin_expect(!!(v47 != 0), 0)) {
        v67 = *(float_u *)&g_147f0accc;
        v68 = f32_max_x86(as_f32(as_u32(v35) ^ 0x80000000), v35);
        if (!(v32 > 0.0f)) {
            v69 = v32 * 0.5f;
            v70 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v69 < 0.0f), insert128(0x3f000000, as_u32(f32_fma(-v32, 0.5f, -0.0f)), 0, 32), (uint128_t)as_u32(v69));
            v71 = f32_min_x86(0.0f, v33);
            v72 = *(float_u *)&g_147f0aca0;
            v73 = v71 * 0.25f;
            v74 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v73 < 0.0f), insert128(0x3e800000, as_u32(f32_fma(-v71, 0.25f, -0.0f)), 0, 32), (uint128_t)as_u32(v73));
            v75 = insert128(v70, as_u32(f32_min_x86(as_f32((uint32_t)v70), v67)), 0, 32);
            v76 = (uint128_t)as_u32(f32_max_x86(f32_max_x86(0.0f, v32) * 0.5f, as_f32(as_u32(v67) ^ 0x80000000)));
            v77 = (uint128_t)as_u32(f32_fma(v36, f32_fma(0.25f, f32_max_x86(0.0f, v33), 1.0f), v72));
        } else {
            v72 = *(float_u *)&g_147f0aca0;
            v78 = f32_min_x86(0.0f, v33);
            v74 = insert128(0x3e800000, as_u32(0.25f * f32_max_x86(as_f32(as_u32(v78) ^ 0x80000000), v78)), 0, 32);
            v75 = (uint128_t)as_u32(f32_min_x86(0.0f, v67));
            v76 = (uint128_t)as_u32(f32_min_x86(v32 * 0.5f, v67));
            v77 = (uint128_t)as_u32(f32_fma(v36, f32_fma(0.25f, f32_max_x86(0.0f, v33), 1.0f), v72));
        }
        *(uint128_t *)v66 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v74, as_u32(f32_fma(v36, as_f32((uint32_t)v74) + 1.0f, v72)), 0, 32), v77, 0, 4, 2, 3), insert128(v76, as_u32(as_f32((uint32_t)v76) + v34), 0, 32), 0, 1, 4, 3), insert128(v75, as_u32(as_f32((uint32_t)v75) + v68), 0, 32), 0, 1, 2, 4);
    }
    v79 = (uint128_t)as_u32(v32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v80 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v32 < as_f32((uint32_t)v79)), (uint128_t)as_u32(v35 - v58), (uint128_t)as_u32(v34 + v58));
    v81 = v36 + *(float_u *)&g_147f0ac90;
    v82 = v81 + v59;
    v83 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v82), v80, 0, 4, 1, 5), (uint128_t)as_u32(v82), 0, 1, 4, 4);
    *(uint128_t *)(((char *)((void *)a2)) + 80) = v83;
    *(uint128_t *)(((char *)((void *)a2)) + 64) = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v81), v80, 0, 4, 1, 5), (uint128_t)as_u32(v81), 0, 1, 4, 4);
    v84 = *(float_u *)&g_147f0acd8;
    v85 = *(float_u *)&g_147f0acd4;
    v86 = (f32_max_x86(as_f32((uint32_t)v79), v32) - v84) / (*(float_u *)&g_147f0ace0 - v84);
    v87 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v86 < 0.0f) & as_u32(f32_min_x86(1.0f, v86))), *(float_u *)&g_147f0acdc - v85, v85);
    a2->f0x30_f32 = v87 + v82;
    a2->f0x34_32 = v_select32x4(insert128(v79, (uint32_t)-(int32_t)!(as_f32((uint32_t)v79) <= v32), 0, 32), (uint128_t)as_u32(v35 - v87), (uint128_t)as_u32(v34 + v87));
    a2->f0x38_64 = (uint64_t)(v83 >> 64);
    return;
}

int8_t sub_140e808a0(struct s_140e808a0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    if ((uint8_t)(a2 - 7) < 2) {
        v1 = 1;
    } else if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = (a1->f0x417_8 & 0x40) >> 6;
    }
    return v1;
}

void sub_140e808d0(struct s_140e808d0_0 *a1, struct s_140e808d0_1 *a2, uint32_t a3)
{
    struct s_140e808d0_32 *v1;
    struct s_140e808d0_33 *v2;
    bool v3;
    uint32_t v4, v6, v8, v13, v14, v15, v16, v17, v21, v22;
    uint64_t v5, v10, v11, v20;
    struct s_140e808d0_34 *v7;
    struct s_140e808d0_35 *v9;
    void *v12;
    uint8_t v18, v19;
    uint8_t local_5c[12];
    uint8_t local_50[32];

    if ((uint8_t)sub_141fe1af0(a2->f0x9c_32, 162) == 0) {
        return;
    }
    v1 = (struct s_140e808d0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((uint8_t)sub_141fe1b30(v1, a2->f0x9c_32) != 0), 0)) {
        return;
    }
    v2 = (struct s_140e808d0_33 *)sub_144eb3750(v1->f0x9c_32);
    v3 = v2 == NULL;
    if (!v3) {
        if ((uint8_t)sub_141fe1bd0(v2, a2) != 0) {
            return;
        }
    }
    v4 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x24_32 != v4) {
        a1->f0x24_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 == 0) {
            v6 = 0x1ffff;
        } else {
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v8 = (uint32_t)((v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        }
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v9->f0x8_32;
        v10 = v9->f0x0_64;
        v12 = (void *)v9->f0x28_64;
        v13 = (uint32_t)(((uint64_t)a2 - v10) / v11) & 0x1ffff;
        v14 = (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        if (v3) {
            v15 = 0x1ffff;
        } else {
            v16 = (uint32_t)(((uint64_t)v2 - v10) / v11) & 0x1ffff;
            v15 = (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        }
        *(uint32_u *)local_5c = v6;
        *(uint32_u *)&local_5c[4] = v14;
        *(uint32_u *)&local_5c[8] = v15;
        *(ptr_u *)local_50 = local_5c;
        *(ptr_u *)&local_50[8] = (void *)sub_142e50ec0;
        *(ptr_u *)&local_50[16] = (void *)sub_140ac0700;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    }
    v17 = a2->f0x9c_32;
    v18 = (uint8_t)sub_144e52850(v17);
    *(uint8_t *)local_5c = v18;
    if ((uint8_t)sub_14506d5a0(v17) != 0) {
        if (v3) {
            v19 = 0;
            v20 = 0;
        } else {
            v20 = sub_1452cbad0(v2->f0x9c_32);
            v21 = v2->f0xe8_32 & 0x380000;
            v19 = v21 == 0x180000;
        }
        *(uint8_t *)local_50 = (uint8_t)v20 != 0 ? 1 : ((uint8_t)a3 != 0 ? 1 : (v18 != 0 ? 1 : (uint32_t)v19));
        sub_141630920(a2, a1, local_50);
    }
    if (!v3) {
        v22 = v2->f0x9c_32;
        if ((uint8_t)sub_14506d5a0(v22) != 0) {
            if ((uint8_t)sub_141f9fb60(v22) != 0) {
                *(ptr_u *)local_50 = a2;
                sub_14169c010(v2, local_50, a1, local_5c);
            }
        }
    }
    return;
}
