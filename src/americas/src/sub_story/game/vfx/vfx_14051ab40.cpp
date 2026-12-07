#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a790.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/frontend/frontend_140072c40.h"
#include "americas/src/sub_story/game/audio/audio_140072ed0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/camera/camera_1400c0f00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_14033e5b0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_1403869d0.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/audio/audio_1404deda0.h"
#include "americas/src/sub_story/game/network/network_1404dee40.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/network/network_140527450.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14092c190.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/network/network_140d55720.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2580.h"
#include "americas/src/sub_story/game/weapons/weapons_1415092e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14157fdc0.h"
#include "americas/src/sub_story/game/task/ai_1417f9d40.h"
#include "americas/src/sub_story/game/audio/audio_1419ebf10.h"
#include "americas/src/sub_story/game/weapons/weapons_141d96300.h"
#include "americas/src/sub_story/game/network/network_141defd60.h"
#include "americas/src/sub_story/game/scene/scene_141fe0910.h"
#include "americas/src/sub_story/game/scene/scene_141fe0a50.h"
#include "americas/src/sub_story/game/scene/scene_141fe1d90.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff8150.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff8ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff90f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff9180.h"
#include "americas/src/sub_story/game/scene/scene_142139ae0.h"
#include "americas/src/sub_story/game/camera/camera_1424484b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/audio/audio_142e50db0.h"
#include "americas/src/sub_story/game/network/network_1430ef300.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef680.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef8a0.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/peds/peds_1439ad690.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3cd10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144ea2c20.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ec11c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed87b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb340.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d8c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b7a00.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451c1310.h"
#include "americas/src/sub_story/game/network/network_1452d4760.h"
#include "americas/src/sub_story/game/network/network_1452e9f30.h"
#include "americas/src/sub_story/game/task/ai_1452e9f90.h"
#include "americas/src/sub_story/game/task/ai_1452e9ff0.h"
#include "americas/src/sub_story/game/task/ai_1452ea050.h"
#include "americas/src/sub_story/game/task/ai_1452ea1f0.h"
#include "americas/src/sub_story/game/task/ai_1452ea7f0.h"
#include "americas/src/sub_story/game/task/ai_1452eb8d0.h"
#include "americas/src/sub_story/game/task/ai_1452efa50.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2170.h"
#include "americas/src/sub_story/game/task/ai_1453d7ff0.h"
#include "americas/src/sub_story/game/task/ai_1453d8290.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_1455b7050.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456c6f20.h"
#include "americas/src/sub_story/game/network/network_1456c7060.h"
#include "americas/src/sub_story/game/peds/peds_1456c70f0.h"

float sub_14051ab40(struct s_14051ab40_0 *a1)
{
    struct s_14051e400_0 *v1;
    void *v2, *v5;
    uint64_t v3, v4, v9, v11, v12, v13, v14, v15, v16;
    uint8_t v6, v7, v8, v10, v18;
    float v17, v19, v20;
    uint8_t local_5b;
    uint8_t local_5a;
    uint8_t local_59;

    sub_1452ea050(((struct s_144ed87b0_0 *)(((char *)((void *)a1)) + 0x313c)));
    sub_1452ea050(((struct s_144ed87b0_0 *)(((char *)((void *)a1)) + 0x3074)));
    v1 = (struct s_14051e400_0 *)a1->f0x1360_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14051e400(v1);
    } else {
        v2 = ((char *)((void *)a1)) + 0x3be4;
        v3 = sub_1452e9ff0(((struct s_140005030_32 *)(v2)), 4);
        v4 = sub_1452e9f90(((struct s_140005030_32 *)(v2)), 4);
        v5 = ((char *)((void *)a1)) + 0x3d18;
        v6 = (uint8_t)sub_1452e9f30(((char *)((void *)a1)) + 0x3d50) | (uint8_t)v3;
        v7 = (uint8_t)sub_1452e9f30(((char *)((void *)a1)) + 0x3d34);
        local_59 = v7;
        v8 = (uint8_t)sub_1452e9f30(v5);
        local_5b = v8;
        v9 = sub_1452e9f30(((char *)((void *)a1)) + 0x3da4);
        v10 = a1->f0x3dc8_8 & 8;
        local_5a = v9;
        if (v10 == 0) {
            v11 = sub_1452e9f90(((struct s_140005030_32 *)(v2)), 1);
            v12 = sub_1452e9ff0(((struct s_140005030_32 *)(v2)), 1);
            v13 = sub_1452e9f30(((char *)((void *)a1)) + 0x3db2);
            v14 = sub_1452e9f30(((char *)((void *)a1)) + 0x3d26);
            v15 = sub_1452e9f30(((char *)((void *)a1)) + 0x3d42);
            v16 = sub_1452e9f30(((char *)((void *)a1)) + 0x3d5e);
            if ((uint8_t)v13 != 0 || (uint8_t)v14 != 0 || (uint8_t)v11 != 0 || (uint8_t)v15 != 0 || (uint8_t)v12 != 0 || (uint8_t)v16 != 0) {
                sub_14051b520(a1);
            }
        }
        v17 = a1->f0x3bdc_f32;
        v18 = (uint8_t)v4 | v7;
        if ((!(1e-6f >= v17) & v6) != 1) {
            v19 = v17;
        } else {
            sub_14051b6b0(((struct s_140072ed0_0 *)(((char *)((void *)a1)) + 4768)));
            v19 = a1->f0x3bdc_f32;
        }
        if (__builtin_expect(!!((!(1e-6f >= v19) & v18) == 1), 0)) {
            sub_14051bf10(((struct s_140072ed0_0 *)(((char *)((void *)a1)) + 4880)));
            v19 = a1->f0x3bdc_f32;
        }
        if ((v6 & !(1e-6f >= v19)) == 1) {
            sub_1452ea1f0(((struct s_140072ed0_0 *)(((char *)((void *)a1)) + 4768)));
            v19 = a1->f0x3bdc_f32;
        }
        if (__builtin_expect(!!((v18 & !(1e-6f >= v19)) == 1), 0)) {
            sub_14051bd90(((struct s_140072ed0_0 *)(((char *)((void *)a1)) + 4880)));
            v20 = a1->f0x3bdc_f32;
        } else {
            v20 = v19;
        }
        if ((a1->f0x3dc9_8 & 0x82) == 0) {
            local_5a = (uint8_t)v9 ^ 1;
            if ((uint8_t)v9 == 1 && !(1e-6f >= v20)) {
                sub_14051b4c0(((struct s_14051b4c0_0 *)(a1->f0xbe0_64)), a1->f0xbe8_32);
                v20 = a1->f0x3bdc_f32;
            }
        }
        if ((v8 & !(1e-6f >= v20)) == 1) {
            sub_14051c0c0(((struct s_14051b4c0_0 *)(a1->f0x30_64)), a1->f0x38_32);
        }
    }
    return a1->f0x3bdc_f32;
}

void sub_14051ada0(struct s_14051ada0_0 *a1)
{
    void *v1;
    struct s_14051ada0_32 *v2;
    float v3;
    uint128_t v4;
    uint128_t local_48;

    if (a1->f0x1c_8 != 0) {
        return;
    }
    a1->f0x1c_8 = 1;
    v1 = ((char *)((void *)a1)) + 32;
    v2 = (struct s_14051ada0_32 *)a1->f0x10_64;
    v3 = v2->f0x2a80_f32;
    if (__builtin_expect(!!(v3 != 3.4028235e38f), 1)) {
        v4 = cosf(v3);
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v4, as_u128(sinf(v3)), 0, 4, -1, -1), v4, 0, 1, -1, 4);
    } else {
        sub_1430f2400(v2, ((struct s_14019fcc0_41 *)(&local_48)), ((struct s_14006d010_1 *)(sub_144ec2d10(*(uint32_u *)(a1->f0x8_64 + 156)))));
        *(uint128_t *)v1 = local_48;
    }
    return;
}

int32_t sub_14051ae40(struct s_14051ae40_0 *a1, struct s_14051ae40_1 *a2)
{
    uint64_t rbx;
    struct s_14051ae40_32 *v1, *v12, *v14, *v54;
    uint64_t v2, v3, v13, v18, v22, v25, v26, v29, v48, v50, v62, v67;
    struct s_14051ae40_33 *v4, *v64;
    struct s_14051ae40_34 *v5;
    struct s_14051ae40_35 *v6, *v37;
    uint32_t v7, v8, v15, v19, v28, v46, v49, v52, v53;
    struct s_14051ae40_36 *v9;
    struct s_14051ae40_37 *v10;
    struct s_14051ae40_38 *v11;
    void *v16, *v63, *v66;
    struct s_14051ae40_39 *v17;
    uint8_t v20, v23;
    struct s_1452d4e30_0 *v21;
    struct s_14051ae40_40 *v24;
    struct s_14051ae40_41 *v27;
    uint128_t v30, v31, v32, v33, v34, v35, v38, v39, v40, v41, v42, v43, v44, v45, v55, v56, v57, v58,
        v59, v60, v61;
    float v36;
    struct s_14051ae40_42 *v47;
    struct s_14051ae40_43 *v51;
    int32_t v65;
    uint128_t local_98;
    uint8_t local_88[32];
    uint64_t local_68;

    v1 = (struct s_14051ae40_32 *)a1->f0x10_64;
    v2 = sub_144ed87b0(((struct s_144ed87b0_0 *)(((char *)((void *)v1)) + 7428)), a2);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if ((uint8_t)sub_1452e9f30(((char *)((void *)v1)) + 0x2a26) != 0) {
        v4 = (struct s_14051ae40_33 *)v1->f0x2998_64;
        v5 = (struct s_14051ae40_34 *)sub_1451aef30(v4->f0x130_32, v4->f0x1c8_64);
        if (v5 != NULL) {
            if (((uint64_t)(sub_144f8cb60(v5->f0x50_32))) == (uint64_t)a2) {
                return v3;
            }
        }
    }
    if ((uint8_t)sub_144dc8b00(*(uint32_u *)(a1->f0x8_64 + 156), a2->f0x9c_32, a2->f0xe8_32) != 0) {
        return 0;
    }
    v6 = (struct s_14051ae40_35 *)a1->f0x8_64;
    if ((uint8_t)(v6->f0xfa_8 - 9) >= 3) {
        if ((uint8_t)sub_144dd09f0(v6->f0x9c_32) == 0) {
            v7 = a2->f0x9c_32;
            goto L_b13;
        }
    }
    v8 = a2->f0x9c_32;
    if (*(uint8_t *)(a1->f0x10_64 + 283) != 1) {
        v7 = v8;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144e3cd10(v8) == 0), 1)) {
            return v3;
        }
        v7 = v8;
    }
L_b13:
    v9 = (struct s_14051ae40_36 *)sub_144f855e0(v7);
    if (v9 != NULL) {
        if (v9->f0x1e0_8 == 14) {
            return v3;
        }
        if ((uint8_t)sub_144ec11c0((uint16_t)v9->f0x10_32, v9->f0x48_32) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144dc3fc0(v7) != 0) {
        return v3;
    }
    v10 = (struct s_14051ae40_37 *)sub_144ef6310(v7);
    if (v10 != NULL && (v10->f0x10_8 & 5) != 0) {
        return 0;
    }
    v11 = (struct s_14051ae40_38 *)sub_144eb34d0(v7);
    v12 = (struct s_14051ae40_32 *)a1->f0x10_64;
    if (v11 != NULL && v12->f0x11e_8 == 1 && ((uint8_t)~v11->f0x10_32 & 0x12) == 0) {
        return v3;
    }
    v13 = sub_1450cb340(((char *)((void *)v12)) + 256, a2);
    v14 = (struct s_14051ae40_32 *)a1->f0x10_64;
    if ((uint8_t)v13 == 0) {
        sub_1452d4e30(((struct s_144ed87b0_0 *)(((char *)((void *)v14)) + 7428)), a2, 500);
        return v3;
    }
    v15 = a2->f0x9c_32;
    v16 = ((char *)((void *)v14)) + 0x2874;
    if (__builtin_expect(!!((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v16)), v15, 8) != 0), 0)) {
        sub_1452d4e30(((struct s_144ed87b0_0 *)(((char *)((void *)v14)) + 7428)), a2, 500);
        return v3;
    }
    v17 = (struct s_14051ae40_39 *)sub_144eb3750(v15);
    if (v17 != NULL) {
        if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v16)), v17->f0x9c_32, 8) != 0) {
            sub_1452d4e30(((struct s_144ed87b0_0 *)(((char *)((void *)v14)) + 7428)), a2, 500);
            return v3;
        }
    }
    v18 = sub_144dc4120(((struct s_140005030_32 *)(v16)), v15, 4);
    v19 = a2->f0xe8_32 & 0x380000;
    if ((uint8_t)v18 != 0) {
        v20 = 1;
    } else {
        if (v19 != 0x180000) {
            v20 = 0;
        } else {
            v20 = (v14->f0x2870_8 & 2) >> 1;
        }
        if (((uint8_t)sub_1452e9f30(((char *)((void *)v14)) + 0x29e0) | v20) == 0) {
            v21 = ((struct s_144ed87b0_0 *)(((char *)((void *)v14)) + 7428));
            v22 = 500;
            v3 = v19;
            sub_1452d4e30(v21, a2, v22);
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    if (v19 != 0x180000) {
        v3 = v19;
    } else {
        v3 = ((uint64_t)v19 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((v14->f0x2870_8 & 4) != 0), 0)) {
            return v3;
        }
    }
    v23 = a2->f0xfa_8;
    if (v23 <= 6 && ((uint32_t)98 >> ((uint32_t)v23 & 0x1f)) & 1) {
        v3 = (v3 & 0xffffffffffffff00) | 1;
        if ((~v20 & ((v14->f0x2870_8 & 0x20) >> 5)) != 0) {
            return v3;
        }
    }
    v24 = (struct s_14051ae40_40 *)sub_144e24640(v15);
    if (v24 != NULL) {
        v25 = a1->f0x8_64;
        if (__builtin_expect(!!(v24->f0x7a0_64 == v25 || v24->f0x7a8_64 == v25), 0)) {
            v21 = ((struct s_144ed87b0_0 *)(((char *)((void *)v14)) + 7428));
            v22 = 250;
            sub_1452d4e30(v21, a2, v22);
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    v26 = sub_1452efa50(a1, a2, 0);
    v14 = (struct s_14051ae40_32 *)a1->f0x10_64;
    if ((uint8_t)v26 != 0) {
        v21 = ((struct s_144ed87b0_0 *)(((char *)((void *)v14)) + 7428));
        v22 = 250;
        sub_1452d4e30(v21, a2, v22);
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v27 = (struct s_14051ae40_41 *)v14->f0x2980_64;
    if (v27 != NULL) {
        if (sub_140383930(v27->f0x28_32) == (uint64_t)a2) {
            if ((v27->f0xd8_32 & 0xfffffffe) != 4) {
                return ((uint64_t)v27 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v28 = a2->f0x9c_32;
    if ((uint8_t)sub_1452efd70(v28) != 0) {
        v29 = ((uint64_t)(sub_144e72cf0(v28)));
        if (__builtin_expect(!!(v29 == a1->f0x8_64), 0)) {
            v21 = ((struct s_144ed87b0_0 *)(((char *)((void *)v14)) + 7428));
            v3 = v28;
            v22 = 1000;
            sub_1452d4e30(v21, a2, v22);
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_98, &local_68);
    v30 = v14->f0x30_64;
    v31 = local_68;
    v32 = a1->f0x20_64;
    v33 = v_fmul32x4(v_fsub32x4(v_shuffle64x2(v31, v31, 0, 0), v_shuffle64x2(v30, v30, 0, 0)), v_shuffle64x2(v32, v32, 0, 0));
    if (v14->f0x64_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))) {
        v3 = (uint64_t)&local_68;
        v21 = ((struct s_144ed87b0_0 *)(((char *)((void *)v14)) + 7428));
        v22 = 250;
        sub_1452d4e30(v21, a2, v22);
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v34 = *(uint128_u *)(((char *)((void *)v14)) + 96);
    v35 = *(uint128_t *)(((char *)((void *)v14)) + 112);
    v36 = as_f32((uint32_t)v_shuffle64x2(v34, v34, 1, 0)) + -1.5f;
    *(uint64_u *)local_88 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_88[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_88[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_88[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a2, local_88);
    v37 = (struct s_14051ae40_35 *)a1->f0x8_64;
    v38 = *(uint128_t *)(((char *)((void *)v37)) + 96);
    v39 = *(uint128_t *)(((char *)((void *)v37)) + 112);
    v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v41 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39);
    v42 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_88[16], v41), v38), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(v36 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))))), 0)) {
        v44 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_88, v41), v38), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) > as_f32((uint32_t)v_shuffle64x2(v35, v35, 1, 2)) + 1.5f)) {
            v3 = a2->f0x9c_32;
            goto L_b60;
        }
    }
    if ((uint8_t)(a2->f0xfa_8 - 12) < 3) {
        v3 = (uint64_t)local_88;
        v21 = (struct s_1452d4e30_0 *)(a1->f0x10_64 + 7428);
        v22 = 1000;
        sub_1452d4e30(v21, a2, v22);
        return (v3 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_141d96300(v37->f0x9c_32, ((struct s_140072ed0_32 *)(a1->f0x10_64)), a2->f0x9c_32) != 0) {
        v3 = (uint64_t)local_88;
        v21 = (struct s_1452d4e30_0 *)(a1->f0x10_64 + 7428);
        v22 = 1000;
        sub_1452d4e30(v21, a2, v22);
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v46 = a2->f0x9c_32;
    if ((uint8_t)sub_141ff9180(v46) != 0) {
        v3 = v46;
        v21 = (struct s_1452d4e30_0 *)(a1->f0x10_64 + 7428);
        v22 = 1000;
        sub_1452d4e30(v21, a2, v22);
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v3 = v46;
L_b60:
    v47 = (struct s_14051ae40_42 *)sub_144e24640((uint32_t)v3);
    if (v47 != NULL && v47->f0x190_8 == 1) {
        v48 = a1->f0x8_64;
        v49 = v47->f0x194_32;
        if (v49 == 0x1ffff) {
            v50 = 0;
        } else {
            v51 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
            v52 = v49 & 0x1ffff;
            v53 = *(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2));
            if ((~v53 & v51->f0x30_32) != 0) {
                v50 = 0;
            } else if ((v53 & 0x7fe0000) != (v49 & 0xfffe0000)) {
                v50 = 0;
            } else {
                v50 = v52 * v51->f0x8_32 + v51->f0x0_64;
            }
        }
        if (v48 == v50) {
            v21 = (struct s_1452d4e30_0 *)(a1->f0x10_64 + 7428);
            v22 = 1000;
            sub_1452d4e30(v21, a2, v22);
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)(a2->f0xfa_8 - 12) > 2) {
        return 0;
    }
    if ((uint8_t)sub_1451190e0(*(uint32_u *)(a2->f0x20_64 + 92)) != 0) {
        v54 = (struct s_14051ae40_32 *)a1->f0x10_64;
        if ((uint8_t)sub_1452e9f30(((char *)((void *)v54)) + 0x2a26) == 0) {
            return 0;
        }
        v55 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = rsqrtps(v58);
        v60 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v55, *(uint128_u *)(((char *)((void *)v54)) + 128)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59)), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 0;
        }
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v62 = ((uint64_t)(sub_144eb3550(*(uint32_u *)(a1->f0x8_64 + 156))));
    if (v62 != 0) {
        v63 = (void *)(v62 + 128);
        if ((uint8_t)sub_144dd09e0(v63, 6) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144dd09e0(v63, 7) != 0) {
            return 0;
        }
    }
    v64 = ((struct s_14051ae40_33 *)(*(ptr_u *)(a1->f0x10_64 + 0x2998)));
    if ((uint8_t)sub_144eb5740(v64->f0x5d0_16, v64->f0x5d8_16) == 0) {
        return 0;
    }
    v65 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v64)) + 1488)));
    if (v65 < 1) {
        v3 = (uint64_t)&v64->f0x5d0_16;
        v21 = (struct s_1452d4e30_0 *)(a1->f0x10_64 + 7428);
        v22 = 1000;
        sub_1452d4e30(v21, a2, v22);
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v66 = *(ptr_u *)&g_14a9e88c0;
    v67 = 0;
    for (;;) {
        if ((uint8_t)sub_1435ecd30(v66, *(uint32_u *)(((char *)((void *)v64)) + 1488 + (v67 << 3))) != 0) {
            return 0;
        }
        v67 = v67 + 1;
        if ((uint32_t)v65 == v67) {
            v3 = (uint64_t)&v64->f0x5d0_16;
            v21 = (struct s_1452d4e30_0 *)(a1->f0x10_64 + 7428);
            v22 = 1000;
            sub_1452d4e30(v21, a2, v22);
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
}

void sub_14051b4c0(struct s_14051b4c0_0 *a1, float a2)
{
    float v1;

    if (__builtin_expect(!!(!(a2 > 0.0f)), 1)) {
        return;
    }
    v1 = a1->f0x8_f32 + 1.0f;
    if (v1 >= a2) {
        if (0.25f > a2) {
            a1->f0x286c_32 = 0;
            return;
        }
        a1->f0x286c_f32 = f32_min_x86(a1->f0x286c_f32, a2 * a1->f0x100_f32 / v1);
    }
    return;
}

void sub_14051b520(struct s_14051b520_0 *a1)
{
    struct s_14051b520_32 *v1;
    struct s_1451b12d0_0 *v2;
    struct s_14051b520_33 *v3;
    float v4, v17;
    int32_t v5, v8;
    uint128_t v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v19;
    uint64_t v18;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint32_t local_68;

    v1 = (struct s_14051b520_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1451b12d0_0 *)sub_144fe37f0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_14051b520_33 *)sub_1451b12d0(v2);
    if (v3 != NULL) {
        v4 = a1->f0x31b8_f32;
        if (v4 >= 0.0f) {
            v5 = a1->f0x31b4_32;
            v6 = sinf(v5);
            v7 = v_fmul32x4(v_shuffle32x4(as_u128(cosf(v5)), v6, 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0));
            v8 = *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x3bc0_32 << 6) + 0x31b4);
            v9 = sinf(v8);
            v10 = cosf(v8);
            v11 = v_shuffle32x4(v10, v9, 0, 4, 2, 3);
            v12 = v_fmul32x4(v7, v11);
            v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = (uint128_t)as_u32(as_f32((uint32_t)v14) * 0.5f);
            v16 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 5104));
            local_78 = v_fmul32x4(v_shuffle32x4(v11, v10, 0, 1, 4, 4), v14);
            local_98 = 0;
            local_88 = v16;
            sub_1451c1310(&local_68, &local_98, &local_88, &local_78);
            v17 = as_f32(local_68);
            v18 = sub_14515d8c0(v1);
            if (as_f32((uint32_t)sub_14515d830(v3->f0x1c_32, v3->f0x20_32, (uint8_t)v18)) > v17) {
                v19 = sub_1451b7a00(v3, v17, (uint8_t)v18);
                a1->f0x3bdc_f32 = f32_min_x86(a1->f0x3bdc_f32, as_f32((uint32_t)v19));
            }
        }
    }
    return;
}

int32_t sub_14051b6b0(struct s_14051b6b0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v5, v6, v9, v11;
    struct s_14051b6b0_33 *v3;
    struct s_14051b6b0_32 *v4, *v8;
    struct s_14051b6b0_34 *v7;
    bool v10;

    v1 = a1->f0x10_64 + 0x2a60;
    v2 = *(uint32_u *)v1;
    a1->f0x18_32 = v2;
    v3 = (struct s_14051b6b0_33 *)sub_144dd0bd0(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_14051b6b0_32 *)a1->f0x10_64;
        *(uint32_u *)v1 = v2 | 0x1ffff;
        if ((uint8_t)sub_1452eb8d0(((struct s_14004a9e0_33 *)(v4->f0x2998_64 + 2528)), v3) != 0) {
            if (__builtin_expect(!!(v4->f0x11c_8 == 0 && (uint8_t)(v3->f0xfa_8 - 12) >= 3), 0)) {
                v5 = a1->f0x54_32;
                if (v5 != 0) {
                    if (*(uint32_u *)&g_14abbef40 - v5 > 0x7530) {
                        v6 = v3->f0x9c_32;
                        v7 = (struct s_14051b6b0_34 *)sub_144eb3750(v6);
                        if (v7 != NULL) {
                            if ((uint8_t)sub_144e238f0(v7->f0x9c_32) != 0) goto L_b1;
                        }
                        sub_144dc43e0(((struct s_140005030_32 *)(((char *)((void *)v4)) + 0x2874)), v6, 8, 0x2710, 1);
                        goto L_b1;
                    }
                }
            }
            sub_14051ada0(a1);
            if (__builtin_expect(!!((*(uint8_t *)(a1->f0x10_64 + 0x2a5d) & 0x10) != 0), 0)) {
                sub_1452ea300(a1, v3);
            }
            if ((uint8_t)sub_14051ae40(a1, v3) == 0) {
                sub_14051d1b0(a1, v3);
            }
        }
    }
L_b1:
    v8 = (struct s_14051b6b0_32 *)a1->f0x10_64;
    v9 = v8->f0x2a60_32;
    if (__builtin_expect(!!((~v9 & 0x1ffff) == 0), 1)) {
        a1->f0x54_64 = 0;
        return v9;
    }
    if (!(1e-6f >= v8->f0x286c_f32)) {
        a1->f0x54_64 = 0;
        return v9;
    }
    v10 = a1->f0x18_32 == v9;
    if (v10 || a1->f0x54_32 == 0) {
        a1->f0x54_32 = *(uint32_u *)&g_14abbef40;
    }
    if (__builtin_expect(!!(!(0.5f >= v8->f0x0_f32) || (!v10 && a1->f0x58_32 != 0)), 0)) {
        return v9;
    }
    v11 = *(uint32_u *)&g_14abbef40;
    a1->f0x58_32 = v11;
    return v11;
}

uint64_t sub_14051b850(struct s_14051b850_0 *a1, void *a2)
{
    struct s_14051b850_33 *v1, *v49;
    uint8_t v2, v4, v12, v51, v52, v78, v79, v85, v86;
    struct s_14051b850_36 *v3;
    uint16_t v5, v7, v10, v13, v26, v29, v82, v87, v91, v92;
    uint64_t v6, v8, v14, v15, v16, v17, v19, v20, v21, v22, v28, v30, v31, v36, v48, v50, v53, v54, v55,
        v56, v66, v70, v73, v84, v89, v90, v93, v94, v95, v96;
    uint32_t v9, v24, v25, v33, v34, v37, v39, v41, v57, v58, v59, v60, v62, v63, v71, v80, v81;
    bool v11, v18, v23, v27, v35, v38, v43, v47, v61, v68, v72, v74, v77, v83, v88, v97;
    void *v32, *v64, *v69;
    int64_t v40, v42, v44, v45, v46, v65, v67, v75, v76;
    uint8_t local_98[16];
    uint8_t local_88[64];

    v1 = (struct s_14051b850_33 *)a1->f0x1160_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = 1;
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v3 = (struct s_14051b850_36 *)sub_144e25990(v1->f0x9c_32);
        if (v3 != NULL && v4 != 0) {
            v5 = v3->f0x14_16;
            v6 = (uint64_t)v5 & 0xff;
            if (v6 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1)) {
                v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
                v8 = v5;
                v9 = v5;
                for (;;) {
                    v10 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v8, v7);
                    v11 = (uint16_t)v8 == v10;
                    v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
                    if (v11) break;
                    v7 = (uint32_t)v8 + 256;
                    v9 = v8;
                }
                *(ptr_u *)&local_98[8] = a2;
                if ((uint16_t)v9 > 255) {
                    if ((uint8_t)v9 != 255) {
                        v12 = v9;
                    } else {
                        do {
                            v13 = v3->f0x14_16;
                        } while ((uint8_t)v13 == 255);
                        v12 = v13;
                    }
                } else {
                    for (;;) {
                    continue_14051b94b:
                        v14 = *(uint64_u *)&g_14a9b3da8;
                        v12 = v14 >> 32;
                        if ((uint16_t)(v14 >> 32) == 64) continue;
                        v15 = v14 >> 48;
                        v16 = (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48));
                        v17 = atomic_cas64((uint64_t)&g_14a9b3da8, v14, v16);
                        v18 = v14 == v17;
                        if (!v18) {
                            v19 = v18 ? v14 : v17;
                            for (;;) {
                                v12 = v19 >> 32;
                                if ((uint16_t)(v19 >> 32) == 64) goto continue_14051b94b;
                                v20 = v19 >> 48;
                                v21 = (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48));
                                v22 = atomic_cas64((uint64_t)&g_14a9b3da8, v19, v21);
                                v23 = v19 == v22;
                                if (__builtin_expect(!!(v19 != v22), 1)) {
                                    v19 = v23 ? v19 : v22;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (v12 <= 63) break;
                    }
                    v24 = v12;
                    v25 = v9 | 0x100;
                    v26 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v25, (uint16_t)(v24 | 0x100));
                    v27 = (uint16_t)v25 == v26;
                    v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
                    while (!v27) {
                        v29 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v28, (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24));
                        v27 = (uint16_t)v28 == v29;
                        v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
                    }
                }
                v30 = (uint64_t)v12 * 24;
                v31 = v30 + (uint64_t)g_14a9b3708;
                v32 = ((char *)((void *)g_14a9b3710)) + v30;
                v33 = *(uint32_u *)v31;
                for (;;) {
                    if ((v33 & 0x1ff0000) == 0) {
                        v34 = atomic_cas32(v31, v33, v33 + 1);
                        v35 = v33 == v34;
                        if (v33 == v34) break;
                        v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
                    } else {
                        v36 = v33;
                        v37 = atomic_cas32(v31, v33, v33 + 256);
                        v38 = v33 == v37;
                        if (__builtin_expect(!!(v33 != v37), 1)) {
                            v33 = v38 ? v36 : (uint64_t)v37;
                            continue;
                        }
                        v39 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
                        v40 = *(uint64_u *)v32;
                        v41 = v39;
                        while (v41 != 0) {
                            if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                                pause();
                                v40 = *(uint64_u *)v32;
                            } else {
                                v42 = atomic_cas64((uint64_t)v32, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                                v43 = v40 == v42;
                                v44 = v43 ? v40 : v42;
                                if (v40 == v44) goto L_b39;
                                v40 = v44;
                            }
                            v41 = v41 - 1;
                        }
                        v45 = *(uint64_u *)v32;
                        do {
                            *(uint64_u *)local_88 = v45;
                            for (; v45 <= 4294967295; v45 = *(uint64_u *)local_88) {
                                if ((uint8_t)sub_140006180(v32, 1, local_88) != 0) goto L_b39;
                            }
                            v46 = atomic_cas64((uint64_t)v32, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                            v47 = v45 == v46;
                            v45 = v47 ? v45 : v46;
                        } while (*(uint64_u *)local_88 != (uint64_t)v45);
                    L_b39:
                        v33 = v36;
                    }
                }
                a2 = *(ptr_u *)&local_98[8];
                v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
                *(uint64_u *)v48 = *(uint64_u *)v48 | ((uint64_t)1 << (v12 & 0x3f));
                v2 = 0;
            }
        }
    }
    v49 = (struct s_14051b850_33 *)a1->f0x1160_64;
    v50 = VCALL(v49, 29)(v49, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(v49->f0x20_64 + 248) + ((int64_t)(int16_t)a1->f0x11a0_16 << 1)), local_88);
    v51 = (v3 == NULL) | v2;
    *(uint128_t *)a2 = *(uint128_t *)&local_88[48];
    if (v51 != 0) {
        return (v50 & 0xffffffffffffff00) | v51;
    }
    v52 = v3->f0x14_16;
    v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v52 >> 6) << 3) + 5016;
    *(uint64_u *)v53 = *(uint64_u *)v53 & rol64(0xfffffffffffffffe, v52 & 0x3f);
    v54 = (uint8_t)v3->f0x14_16;
    v55 = v54 * 24;
    v56 = v55 + (uint64_t)g_14a9b3708;
    v57 = atomic_add32(v56, 0xffffffff);
    v58 = v57 - 1;
    if (__builtin_expect(!!((uint8_t)v58 == 0), 0)) {
        if ((v58 & 0xff0000) == 0) {
            if ((v58 & 0xff00) != 0) {
                v59 = *(uint32_u *)v56;
                for (;;) {
                    v60 = atomic_cas32(v56, v59, v59 & 0xffff00ff);
                    v61 = v59 == v60;
                    v62 = v61 ? (uint64_t)v59 : (uint64_t)v60;
                    if (v59 != v60) {
                        v59 = v62;
                    } else {
                        break;
                    }
                }
                v63 = (v62 >> 8) & 0xff;
                if (v63 != 0) {
                    v64 = ((char *)((void *)g_14a9b3710)) + v55;
                    v65 = *(uint64_u *)v64;
                    v66 = (uint64_t)v63 << 32;
                    *(uint64_u *)local_98 = v65;
                    for (;;) {
                        if (v65 < 0) {
                            if ((uint8_t)sub_1400062d0(v64, v63, local_98) != 0) break;
                            v65 = *(uint64_u *)local_98;
                        } else {
                            v67 = atomic_cas64((uint64_t)v64, (uint64_t)v65, v65 + v66);
                            v68 = v65 == v67;
                            v65 = v68 ? v65 : v67;
                            if (*(uint64_u *)local_98 == (uint64_t)v65) break;
                            *(uint64_u *)local_98 = v65;
                        }
                    }
                }
            }
        } else {
            v69 = ((char *)((void *)g_14a9b3718)) + v55;
            v70 = v58;
            for (;;) {
                if (((uint32_t)v70 & 0xff0000) == 0) break;
                v71 = atomic_cas32(v56, (uint32_t)v70, (uint32_t)(v70 - 0x10000));
                v72 = (uint32_t)v70 == v71;
                v73 = v72 ? (uint64_t)(uint32_t)v70 : (uint64_t)v71;
                v74 = (uint32_t)v70 != v71;
                if (v74) {
                    v70 = v73;
                } else {
                    v75 = *(uint64_u *)v69;
                    for (;;) {
                        *(uint64_u *)local_98 = v75;
                        for (;;) {
                            if (__builtin_expect(!!(v75 > -1), 1)) {
                                v76 = atomic_cas64((uint64_t)v69, (uint64_t)v75, (uint64_t)(v75 + 4294967296));
                                v77 = v75 == v76;
                                v75 = v77 ? v75 : v76;
                                if (*(uint64_u *)local_98 == (uint64_t)v75) goto break_b61;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v69, 1, local_98) != 0) goto break_b61;
                            v75 = *(uint64_u *)local_98;
                        }
                    }
                }
            break_b61:
                if (!v74) break;
            }
        }
    }
    v78 = v3->f0x15_8;
    v79 = v3->f0x14_8;
    v80 = (uint64_t)v78 - 1;
    v81 = ((uint32_t)v78 << 8) | v79;
    v82 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v81, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v80 == 0) | v79) | ((uint32_t)(uint8_t)v80 << 8)));
    v83 = (uint16_t)v81 == v82;
    v84 = v83 ? (uint64_t)v81 : ((uint64_t)v81 & 0xffffffffffff0000) | v82;
    if (v83) {
        v85 = v80;
    } else {
        for (;;) {
            v86 = (uint8_t)(v84 >> 8) - 1;
            v87 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v84, (uint16_t)(((uint8_t)(v84 >> 8) == 1 ? 255 : (uint32_t)v84 & 0xff) | ((uint32_t)v86 << 8)));
            v88 = (uint16_t)v84 == v87;
            v89 = v88 ? v84 : (v84 & 0xffffffffffff0000) | v87;
            if ((uint16_t)v84 != v87) {
                v84 = v89;
            } else {
                v85 = v86;
                v84 = v89;
                break;
            }
        }
    }
    if (v85 == 0) {
        v90 = v54 << 32;
        v91 = *(uint16_u *)&g_14a9b3dac;
        v92 = *(uint16_u *)&g_14a9b3dae;
        v84 = *(uint32_u *)&g_14a9b3da8;
        do {
            v93 = v91;
            *(uint16_u *)(g_14a9b3d20 + (v54 << 1)) = v91;
            v94 = (uint32_t)v84;
            v95 = (v93 << 32) | ((uint64_t)v92 << 48) | v94;
            v96 = atomic_cas64((uint64_t)&g_14a9b3da8, v95, (v93 << 48) | v90 | v94);
            v97 = v95 == v96;
            v84 = v97 ? v95 : v96;
            v91 = v84 >> 32;
            v92 = v84 >> 48;
        } while (v95 != v96);
    }
    return v84;
}

void sub_14051bd90(struct s_14051bd90_0 *a1)
{
    struct s_14051bd90_32 *v1, *v14;
    void *v2, *v11, *v12;
    int32_t v3, v17;
    uint64_t v4, v7, v16;
    uint32_t v5, v6, v9, v10, v13;
    struct s_14051bd90_33 *v8;
    struct s_145001f10_0 *v15;

    v1 = (struct s_14051bd90_32 *)a1->f0x10_64;
    v2 = (void *)v1->f0x2998_64;
    v3 = *(uint32_u *)(((char *)(v2)) + 2792);
    if (__builtin_expect(!!(v3 <= 0), 1)) {
        return;
    }
    v4 = sub_1452e9f30(((char *)((void *)v1)) + 0x29c4);
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v5 << 2) + 2696);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b16;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) goto continue_b16;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b16;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b16;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b16;
        v12 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
        v13 = *(uint32_u *)(((char *)(v12)) + 156);
        if (a1->f0x48_32 == v13) goto continue_b16;
        v14 = (struct s_14051bd90_32 *)a1->f0x10_64;
        if ((uint8_t)sub_144ed87b0(((struct s_144ed87b0_0 *)(((char *)((void *)v14)) + 7628)), ((struct s_1400016d0_33 *)(v12))) != 0) goto continue_b16;
        v15 = (struct s_145001f10_0 *)sub_144e63d10(v13);
        if (v15 != NULL) {
            v16 = ((uint64_t)(sub_145001f10(v15, 0, 1)));
            if (v16 == a1->f0x8_64) goto continue_b16;
            v14 = (struct s_14051bd90_32 *)a1->f0x10_64;
        }
        if ((v14->f0x2a5d_8 & 0x10) != 0) {
            sub_14051c800(a1, ((struct class_1461f7650 *)(v12)));
        }
        if ((uint8_t)sub_14051c120(a1, ((struct s_1400016d0_33 *)(v12)), (uint8_t)v4) != 0) goto continue_b16;
        sub_14051e8f0(a1, ((struct s_1400016d0_33 *)(v12)));
        if (1e-6f >= *(float_u *)(a1->f0x10_64 + 0x286c)) {
            return;
        }
    continue_b16:
        v17 = v5 + 1;
        v5 = v17;
    } while ((int32_t)v5 < v3);
    return;
}

int32_t sub_14051bf10(struct s_14051bf10_0 *a1)
{
    uint64_t v1, v5;
    uint32_t v2, v6, v9, v10, v11;
    struct s_14051bf10_33 *v3;
    struct s_14051bf10_32 *v4, *v8;
    struct s_14051bf10_34 *v7;
    uint8_t local_21;

    v1 = a1->f0x10_64 + 0x2a70;
    v2 = *(uint32_u *)v1;
    a1->f0x48_32 = v2;
    v3 = (struct s_14051bf10_33 *)sub_144de7c70(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_14051bf10_32 *)a1->f0x10_64;
        *(uint32_u *)v1 = v2 | 0x1ffff;
        if ((uint8_t)sub_1452eb8d0(((struct s_14004a9e0_33 *)(v4->f0x2998_64 + 2688)), v3) != 0) {
            if ((v4->f0x2a5d_8 & 0x10) != 0) {
                sub_14051c800(a1, ((struct class_1461f7650 *)(v3)));
                v4 = (struct s_14051bf10_32 *)a1->f0x10_64;
            }
            v5 = sub_1452e9f30(((char *)((void *)v4)) + 0x29c4);
            if ((uint8_t)sub_14051c120(a1, v3, (uint8_t)v5) == 0) {
                sub_14051e8f0(a1, v3);
                v6 = v3->f0x9c_32;
                v7 = (struct s_14051bf10_34 *)sub_144fa1860(v6);
                if ((uint8_t)sub_144e238f0(v6) == 0) {
                    if (a1->f0x34_32 != 0 && (v7 == NULL || ((uint32_t)v7->f0xe48_16 & 0x140) == 0)) {
                        if (a1->f0x38_8 == 0) {
                            if ((uint8_t)sub_14506d5a0(v6) != 0) {
                                local_21 = 1;
                                sub_140520280(v3, ((char *)((void *)a1)) + 8, &local_21);
                                a1->f0x38_8 = 1;
                            }
                        }
                    }
                }
            }
        }
    }
    v8 = (struct s_14051bf10_32 *)a1->f0x10_64;
    v9 = v8->f0x2a70_32;
    if (__builtin_expect(!!((~v9 & 0x1ffff) != 0), 0)) {
        if (1e-6f >= v8->f0x286c_f32) {
            v10 = a1->f0x48_32;
            if (__builtin_expect(!!(v10 != v9), 0)) {
                if (a1->f0x30_32 == 0) {
                    a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
                }
            } else {
                a1->f0x38_8 = 0;
                a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
            }
            if (!(0.5f >= v8->f0x0_f32) || (v10 != v9 && a1->f0x34_32 != 0)) {
                return v9;
            }
            v11 = *(uint32_u *)&g_14abbef40;
            a1->f0x34_32 = v11;
            return v11;
        }
    }
    a1->f0x38_8 = 0;
    a1->f0x30_64 = 0;
    return v9;
}

void sub_14051c0c0(struct s_14051c0c0_0 *a1, float a2)
{
    float v1;

    if (__builtin_expect(!!(!(a2 > 0.0f)), 1)) {
        return;
    }
    v1 = a1->f0x8_f32 + 1.0f;
    if (v1 >= a2) {
        if (__builtin_expect(!!(0.25f > a2), 0)) {
            a1->f0x286c_32 = 0;
            return;
        }
        a1->f0x286c_f32 = f32_min_x86(a1->f0x286c_f32, a2 * a1->f0x100_f32 / v1);
    }
    return;
}

int8_t sub_14051c120(struct s_14051c120_0 *a1, struct s_14051c120_1 *a2, uint8_t a3)
{
    uint32_t v1, v21, v25, v27, v28, v32, v38, v40, v42, v43, v44, v51, v53, v54, v55;
    struct s_14051c120_32 *v2, *v37;
    void *v3, *v6, *v9, *v29, *v30, *v45, *v56, *v57;
    struct s_1452d4e30_0 *v4;
    uint64_t v5, v8, v47;
    bool v7;
    uint128_t v10, v11, v12, v18, v19, v20, v34, v35, v36, v46, v58, v59, v60, v61;
    float v13, v14, v15, v16, v17;
    struct s_14051c120_33 *v22;
    struct s_14051c120_34 *v23;
    struct s_14051c120_35 *v24;
    struct s_14051c120_36 *v26;
    struct s_14051c120_1 *v31;
    struct s_144e40a00_0 *v33;
    struct s_14051c120_41 *v39;
    struct s_14051c120_42 *v41;
    struct s_1400c0f00_0 *v48, *v49;
    struct s_14051c120_39 *v50;
    struct s_14051c120_40 *v52;
    uint128_t local_128;
    uint8_t local_118[28];
    uint8_t local_f8[40];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e52850(v1) != 0) {
        if ((uint8_t)sub_141fe1d90(v1) != 0) {
        L_b2:
            return 0;
        }
    }
    v2 = (struct s_14051c120_32 *)a1->f0x10_64;
    v3 = ((char *)((void *)v2)) + 0x2874;
    if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v3)), v1, 8) != 0) {
        v4 = ((struct s_144ed87b0_0 *)(((char *)((void *)v2)) + 7628));
        v5 = 1000;
        ((void (*)(FD_ANYARGS))sub_1452d4e30)(v4, a2, v5,   &v6);
        return 1;
    }
    v7 = a3 != 0;
    if (!v7) {
        if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v3)), v1, 4) == 0) {
            v4 = ((struct s_144ed87b0_0 *)(((char *)((void *)v2)) + 7628));
            v5 = 1000;
            ((void (*)(FD_ANYARGS))sub_1452d4e30)(v4, a2, v5,   &v6);
            return 1;
        }
    }
    v8 = sub_144ef6280(v1);
    if (v8 != 0) {
        if ((*(uint8_t *)(v8 + 130) & 0x40) != 0 || (*(uint8_t *)(v8 + 270) & 0x40) != 0) {
            v4 = ((struct s_144ed87b0_0 *)(((char *)((void *)v2)) + 7628));
            v5 = 1000;
            ((void (*)(FD_ANYARGS))sub_1452d4e30)(v4, a2, v5,   &v6);
            return 1;
        }
    }
    v9 = ((char *)((void *)a2)) + 112;
    local_98 = *(uint128_t *)v9;
    sub_144dc3790(&local_98, &local_88);
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_118);
    v2 = (struct s_14051c120_32 *)a1->f0x10_64;
    v10 = local_88;
    local_a8 = v10;
    if ((uint8_t)sub_144ed86f0(((struct s_14096bda0_0 *)(((char *)((void *)v2)) + 320)), &local_a8) == 0) {
        v4 = ((struct s_144ed87b0_0 *)(((char *)((void *)v2)) + 7628));
        v5 = 1000;
        ((void (*)(FD_ANYARGS))sub_1452d4e30)(v4, a2, v5,   &v6);
        return 1;
    }
    v11 = v_fsub32x4(v10, *(uint128_u *)(((char *)((void *)v2)) + 64));
    v12 = v_fmul32x4(v11, v11);
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13)), 0.05263158f, -0.05263158f);
    v16 = as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2));
    v17 = as_f32((uint32_t)(~insert128(0x3d579436, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15) * 5.0f), 0, 32)));
    if (v2->f0x18_f32 - v17 > v16 + *(float_u *)&local_118[24]) {
        v4 = ((struct s_144ed87b0_0 *)(((char *)((void *)v2)) + 7628));
        v5 = 1000;
        ((void (*)(FD_ANYARGS))sub_1452d4e30)(v4, a2, v5,   &v6);
        return 1;
    }
    if (v16 + *(float_u *)&local_118[8] > v17 + v2->f0x14_f32) {
        v4 = ((struct s_144ed87b0_0 *)(((char *)((void *)v2)) + 7628));
        v5 = 1000;
        ((void (*)(FD_ANYARGS))sub_1452d4e30)(v4, a2, v5,   &v6);
        return 1;
    }
    v18 = *(uint128_t *)(((char *)((void *)v2)) + 128);
    v19 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v10, *(uint128_u *)(((char *)((void *)v2)) + 48)), v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v4 = ((struct s_144ed87b0_0 *)(((char *)((void *)v2)) + 7628));
        v5 = 250;
        ((void (*)(FD_ANYARGS))sub_1452d4e30)(v4, a2, v5,   &v6);
        return 1;
    }
    v21 = a2->f0x9c_32;
    v22 = (struct s_14051c120_33 *)sub_144dd79f0(v21);
    if (v22 != NULL && v22->f0x440_8 != 0) {
        return 0;
    }
    v23 = (struct s_14051c120_34 *)sub_144dd7540(v21);
    if (v23 != NULL && (v23->f0x11_8 & 8) != 0 && v23->f0x8e8_64 != 0) {
        v4 = ((struct s_144ed87b0_0 *)(((char *)((void *)v2)) + 7628));
        v5 = 1000;
        ((void (*)(FD_ANYARGS))sub_1452d4e30)(v4, a2, v5,   &v6);
        return 1;
    }
    v24 = (struct s_14051c120_35 *)sub_144f03110(v21);
    if (v24 != NULL) {
        v25 = v24->f0x50_32;
        if (v25 != 0x1ffff) {
            v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v27 = v25 & 0x1ffff;
            v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
            if ((~v28 & v26->f0x30_32) == 0) {
                if ((v28 & 0x7fe0000) == (v25 & 0xfffe0000)) {
                    v29 = (void *)v26->f0x0_64;
                    if (v29 != NULL) {
                        v30 = ((char *)((void *)v2)) + 0x2874;
                        v31 = ((struct s_1400016d0_33 *)(((char *)(v29)) + v27 * v26->f0x8_32));
                        v32 = v31->f0x9c_32;
                        if (__builtin_expect(!!((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v30)), v32, 8) != 0), 0)) {
                            v4 = ((struct s_144ed87b0_0 *)(((char *)((void *)v2)) + 7628));
                            a2 = v31;
                            v5 = 1000;
                            ((void (*)(FD_ANYARGS))sub_1452d4e30)(v4, a2, v5,   &v6);
                            return 1;
                        }
                        if (!v7) {
                            if (__builtin_expect(!!((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v30)), v32, 4) != 0), 0)) {
                                v4 = ((struct s_144ed87b0_0 *)(((char *)((void *)v2)) + 7628));
                                a2 = v31;
                                v5 = 1000;
                                ((void (*)(FD_ANYARGS))sub_1452d4e30)(v4, a2, v5,   &v6);
                                return 1;
                            }
                        }
                    }
                }
            }
        }
    }
    v33 = (struct s_144e40a00_0 *)sub_144e63d10(v21);
    if (v33 == NULL) {
        local_128 = 0;
        v34 = 0;
    } else {
        sub_144e40a00(v33, &local_128);
        v34 = local_128;
        v2 = (struct s_14051c120_32 *)a1->f0x10_64;
        v18 = *(uint128_t *)(((char *)((void *)v2)) + 128);
    }
    v35 = v_shuffle32x4(v_fmul32x4(v18, v_fsub32x4(*(uint128_t *)(((char *)((void *)v2)) + 32), v34)), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)((uint128_t)v2->f0x100_32 ^ u128(0x8000000080000000, 0x8000000080000000))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))), 1)) {
        v4 = ((struct s_144ed87b0_0 *)(((char *)((void *)v2)) + 7628));
        v5 = 250;
        ((void (*)(FD_ANYARGS))sub_1452d4e30)(v4, a2, v5,   &v6);
        return 1;
    }
    if ((uint8_t)sub_1404dee40(a2->f0x9c_32) != 0) {
        return 0;
    }
    v37 = (struct s_14051c120_32 *)a1->f0x10_64;
    if (v37->f0x11b_8 == 1) {
        v38 = a2->f0x9c_32;
        if ((uint8_t)sub_144e72530(v38) != 0) {
            if (*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v38)))))) + 34) == 1) {
                v4 = ((struct s_144ed87b0_0 *)(((char *)((void *)v37)) + 7628));
                v5 = 2000;
                ((void (*)(FD_ANYARGS))sub_1452d4e30)(v4, a2, v5,   &v6);
                return 1;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140072c40(((void *)(v37->f0x2998_64 + 4288)), 0.0f) != 0), 0)) {
        if (!(v37->f0x2a84_f32 > 0.0f)) {
            if ((uint8_t)sub_1404deda0(a2->f0x9c_32) != 0) {
                v4 = ((struct s_144ed87b0_0 *)(((char *)((void *)v37)) + 7628));
                v5 = 1000;
                ((void (*)(FD_ANYARGS))sub_1452d4e30)(v4, a2, v5,   &v6);
                return 1;
            }
            if (v37->f0x11d_8 == 1) {
                v39 = (struct s_14051c120_41 *)sub_144eb34d0(*(uint32_u *)(a1->f0x8_64 + 156));
                if (v39 != NULL) {
                    v40 = v39->f0x118_32;
                    if (v40 != 0x1ffff) {
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
                        v42 = v40 & 0x1ffff;
                        v43 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2));
                        if ((v40 ^ v43) <= 0x1ffff) {
                            v44 = v41->f0x30_32;
                            if ((v43 & v44) == v44) {
                                v45 = (void *)v41->f0x0_64;
                                if (v45 != NULL && *(uint32_u *)(((char *)(v45)) + v42 * v41->f0x8_32 + 8) == 4) {
                                    sub_1402c1010(((struct s_1400095e0_35 *)(local_f8)));
                                    local_b8 = *(uint128_t *)v9;
                                    sub_144dc3790(&local_b8, local_f8);
                                    *(uint8_t *)&local_f8[24] = *(uint8_t *)&local_f8[24] | 8;
                                    if ((uint8_t)sub_1402c1040(((struct s_1402c1040_0 *)(local_f8))) == 0 && *(uint16_u *)&local_f8[32] != 0xffff) {
                                        v6 = (void *)sub_144e63cf0(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32);
                                        if (v6 == NULL) {
                                            v46 = 0x3e800000;
                                        } else {
                                            v46 = VCALL(v6, 8)(v6,   &v6);
                                        }
                                        if (__builtin_expect(!!(*(float_u *)&local_f8[36] > as_f32((uint32_t)v46)), 0)) {
                                            return 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v47 = sub_1453d7ff0(a2);
    v37 = (struct s_14051c120_32 *)a1->f0x10_64;
    if ((uint8_t)v47 != 0) {
        v48 = (struct s_1400c0f00_0 *)v37->f0x2988_64;
        if (v48 == NULL) {
            v4 = ((struct s_144ed87b0_0 *)(((char *)((void *)v37)) + 7628));
            v5 = 1000;
            ((void (*)(FD_ANYARGS))sub_1452d4e30)(v4, a2, v5,   &v6);
            return 1;
        }
        if ((uint8_t)sub_142139ae0(v48, a2) == 0) {
            v4 = ((struct s_144ed87b0_0 *)(((char *)((void *)v37)) + 7628));
            v5 = 1000;
            ((void (*)(FD_ANYARGS))sub_1452d4e30)(v4, a2, v5,   &v6);
            return 1;
        }
    }
    if ((v37->f0x2a5d_8 & 0x10) != 0) {
        v49 = (struct s_1400c0f00_0 *)v37->f0x2988_64;
        if (v49 != NULL) {
            if ((uint8_t)sub_140527450(v49, a2) != 0 && ((v37->f0x1f4_8 & 0x20) == 0 || a1->f0x4c_32 == a2->f0x9c_32)) {
            L_b62:
                v4 = ((struct s_144ed87b0_0 *)(((char *)((void *)v37)) + 7628));
                v5 = 250;
                ((void (*)(FD_ANYARGS))sub_1452d4e30)(v4, a2, v5,   &v6);
                return 1;
            }
        }
    }
    if (v37->f0x11d_8 != 1) {
        return 0;
    }
    v50 = (struct s_14051c120_39 *)sub_144eb34d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v50 == NULL) {
        return 0;
    }
    v51 = v50->f0x118_32;
    if (v51 == 0x1ffff) {
        return 0;
    }
    v52 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
    v53 = v51 & 0x1ffff;
    v54 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2));
    if ((v51 ^ v54) > 0x1ffff) {
        return 0;
    }
    v55 = v52->f0x30_32;
    if ((v54 & v55) != v55) {
        return 0;
    }
    v56 = (void *)v52->f0x0_64;
    if (v56 == NULL) {
        return 0;
    }
    v57 = ((char *)(v56)) + v53 * v52->f0x8_32;
    if ((*(uint8_t *)(((char *)(v57)) + 20) & 0xfe) == 4) {
        return 0;
    }
    v58 = *(uint128_t *)(((char *)(v57)) + 224);
    v59 = *(uint128_t *)(((char *)(v57)) + 240);
    v60 = *(uint32_u *)(((char *)(v57)) + 212);
    local_c8 = *(uint128_t *)v9;
    sub_144dc3790(&local_c8, local_f8);
    v61 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v58, u128(0xbf000000bf000000, 0xbf000000bf000000)), v_fsub32x4(*(uint128_t *)local_f8, v59)), v58);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) > 0.0f)) goto L_b2;
    goto L_b62;
}

void sub_14051c800(struct s_14051c800_0 *a1, struct s_14051cca0_3 *a2)
{
    struct s_14051c800_32 *v1, *v19;
    struct s_14051c800_34 *v2;
    uint64_t v3, v12, v13, v46;
    uint128_t v4, v6, v7, v8, v11, v16, v20, v21, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45;
    float v5, v14, v15, v17, v18, v22, v23, v24;
    int32_t v9;
    uint32_t v10;
    void *v30;
    uint8_t local_228[56];
    uint32_t local_1f0;
    uint8_t local_1ec[20];
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[48];
    uint8_t local_148[112];

    v1 = (struct s_14051c800_32 *)a1->f0x10_64;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v1->f0x2998_64 + 1792)));
    if ((int32_t)v2->f0x15f0_32 < 1) {
        return;
    }
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 144);
    v5 = v1->f0x10_f32;
    v6 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    *(uint128_t *)&local_1ec[4] = *(uint128_t *)(((char *)((void *)v1)) + 128);
    sub_144dc7dd0(a2, ((struct s_142cf3070_32 *)(local_188)), 0, 0, 0);
    v7 = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_188, *(uint128_u *)&local_188[32]), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_1d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_1d8, local_148);
    v8 = v_shuffle32x4(v7, *(uint128_u *)local_148, 0, 1, 6, 3);
    v9 = v2->f0x15f4_32;
    *(uint16_u *)&local_148[48] = 0;
    *(uint64_u *)&local_148[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_148[60] = 0;
    *(uint8_t *)&local_148[32] = 0;
    *(uint64_u *)&local_148[40] = 35;
    *(uint128_t *)&local_148[16] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    v10 = (v9 > 1 ? v9 : 1) - 1;
    *(uint128_t *)local_148 = v8;
    *(uint16_u *)&local_148[33] = 0;
    *(uint32_u *)&local_148[36] = v10;
    sub_1451bc060(v2, ((struct s_14000bae0_2 *)(local_148)), 1);
    v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v2)) + 5712), *(uint128_u *)(((char *)((void *)v2)) + 5792));
    v12 = sub_144dc76f0(v2, ((struct s_144dc76f0_1 *)(local_148)), 0);
    v13 = sub_14051cc90(v2);
    v14 = v5 + 0.1f;
    if ((uint8_t)v13 != (uint8_t)v12) {
        v15 = 0.0f;
    } else {
        v16 = v_fmul32x4(v11, v11);
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = as_f32(rsqrtss(as_u32(v17)));
        v15 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * v17, 0.5f), v18, v18) * v17));
    }
    v19 = (struct s_14051c800_32 *)a1->f0x10_64;
    v20 = *(uint128_t *)(((char *)((void *)v19)) + 32);
    v21 = v_fmul32x4(v20, v20);
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    v23 = as_f32(rsqrtss(as_u32(v22)));
    v24 = f32_min_x86(f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22)), 2.0f), v19->f0x104_f32);
    if (__builtin_expect(!!((uint8_t)sub_14051cca0(v2, v10, v14 + v15, a2, ((uint64_t)(local_188)), ((uint64_t)(local_148))) == 0), 1)) {
        return;
    }
    if (!(v24 > 0.0f)) {
        return;
    }
    v25 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v8, v6), *(uint128_u *)&local_1ec[4]), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) / v24)) {
        return;
    }
    if ((*(uint8_t *)(a1->f0x10_64 + 500) & 0x20) != 0) {
        return;
    }
    *(uint32_u *)local_1ec = 0x7f7fffff;
    local_1f0 = 0;
    local_1a8 = v3;
    local_198 = (uint64_t)v4;
    sub_14051f880(local_188, &local_1a8, &local_198, &local_1f0, ((uint64_t)(local_1ec)));
    v27 = *(uint128_t *)(local_228 + ((int64_t)(int32_t)local_1f0 << 4) + 160);
    v28 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v2)) + 5904), v27), v4);
    v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v30 = (void *)a1->f0x8_64;
    VCALL(v30, 139)(v30, &local_1b8, local_1c8, &local_1f0);
    v31 = local_1b8;
    v32 = v_fsub32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v27), v31, 0, 1, 6, 3), v31);
    v33 = v_fsub32x4(v8, v31);
    v34 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rsqrtps(v40);
    v42 = v_fcmp_olt32x4(0, v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v33);
    v43 = v_fmul32x4(v42, v_fcmp_olt32x4(0, v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v32));
    v44 = acosf(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
    v45 = v_fmul32x4(v42, *(uint128_u *)&local_1ec[4]);
    if (as_f32((uint32_t)v44) - as_f32((uint32_t)as_u128(acosf(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))))) > 0.01f) {
        v46 = a1->f0x10_64 + 500;
        *(uint8_t *)v46 = *(uint8_t *)v46 | 0x20;
    }
    return;
}

int8_t sub_14051cc90(struct s_14000bbd0_0 *a1)
{
    return sub_144dc76f0(a1, ((struct s_144dc76f0_1 *)(((char *)((void *)a1)) + 5712)), 0);
}

int32_t sub_14051cca0(struct s_14051cca0_0 *a1, uint32_t a2, float a3, struct s_14051cca0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v51;
    bool v3;
    v256_t v4;
    uint64_t v5, v7, v8, v9, v48, v52, v54;
    int32_t v6, v45, v46, v47, v53;
    float v10, v26, v31, v33, v36;
    uint128_t v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30,
        v32, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v49, v50;
    uint32_t v14;
    uint8_t local_160[4];
    uint8_t local_15c[4];
    uint8_t local_158[64];
    uint8_t local_118[50];
    uint8_t local_e4[16];
    uint8_t local_c8[32];
    uint128_t local_a8;

    if ((int32_t)a1->f0x15f0_32 < 1) {
        return 0;
    }
    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = v2 == NULL;
    if (__builtin_expect(!!(!v3), 0)) {
        v4 = *(v256_u *)v2;
        *(v256_u *)&local_158[32] = *(v256_u *)(((char *)(v2)) + 32);
        *(v256_u *)local_158 = v4;
    }
    local_a8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    sub_144dc3790(&local_a8, local_118);
    *(uint16_u *)&local_118[48] = 0;
    *(uint64_u *)local_e4 = 0xffffffffffffffff;
    *(uint64_u *)&local_e4[8] = 0;
    *(uint8_t *)&local_118[32] = 0;
    *(uint32_u *)&local_118[40] = 35;
    *(uint8_t *)&local_118[34] = 0;
    *(uint128_t *)&local_118[16] = 0;
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_118[44] = 0;
    *(uint8_t *)&local_118[33] = 0;
    *(uint32_u *)&local_118[36] = a2;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if ((uint8_t)sub_1451bc060(a1, ((struct s_14000bae0_2 *)(local_118)), 0) == 0) {
            v5 = 0;
            v6 = 0;
            goto L_b24;
        }
        v7 = (uint64_t)local_e4;
        v8 = (uint64_t)&local_e4[12];
        v9 = (uint64_t)local_c8;
    } else {
        v7 = (uint64_t)v1 + 52;
        v8 = (uint64_t)v1 + 64;
        v9 = (uint64_t)v1 + 80;
    }
    if (*(uint32_u *)v7 == a2) {
        if (1e-6f >= *(float_u *)v8) {
            return 0;
        }
    }
    v10 = a3 + 0.25f;
    if (__builtin_expect(!!(v3), 0)) {
        sub_144dc7dd0(a4, ((struct s_142cf3070_32 *)(local_158)), 0, 0, 0);
    }
    v11 = *(uint128_t *)local_158;
    v12 = *(uint128_t *)&local_158[48];
    v13 = *(uint128_t *)&local_158[32];
    v14 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    v15 = v_fsub32x4(v11, v12);
    v16 = v_fmul32x4(v15, v15);
    v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = rsqrtps(v18);
    v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
    v21 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v11, v13), v_fneg32x4(*(uint128_u *)v9));
    v22 = v_fmul32x4(v21, v21);
    v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = rsqrtps(v24);
    v26 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24));
    if (__builtin_expect(!!(f32_fma(as_f32((uint32_t)v20), 0.5f, v10) > v26), 1)) {
        return v14;
    }
    v27 = *(uint128_t *)&local_158[16];
    v28 = v_fsub32x4(v11, v27);
    v29 = v_fmul32x4(v28, v28);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = as_f32(rsqrtss((uint32_t)v30));
    v32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v30)), 0, 32) & insert128(v30, as_u32(f32_fma(f32_fma(v31 * v31 * as_f32((uint32_t)v30), -0.5f, 0.5f), v31, v31) * as_f32((uint32_t)v30)), 0, 32);
    v33 = f32_fma(0.5f, as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < as_f32((uint32_t)v32)), 0, 32), v32, v20)), v10);
    if (__builtin_expect(!!(v26 * v26 > v33 * v33), 1)) {
        return 0;
    }
    v34 = *(uint32_u *)v7;
    v35 = *(uint128_t *)local_158;
    v36 = v10 * v10;
    *(uint64_u *)&local_118[36] = v_add32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), 0x2fffffffe);
    *(uint128_t *)local_118 = v35;
    if ((uint8_t)sub_1451bc060(a1, ((struct s_14000bae0_2 *)(local_118)), 0) != 0) {
        v37 = v_fsub32x4(v11, *(uint128_u *)local_c8);
        v38 = v_fmul32x4(v37, v37);
        if (__builtin_expect(!!(v36 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))), 0)) {
            return v14;
        }
    }
    *(uint128_t *)local_118 = *(uint128_t *)&local_158[16];
    if ((uint8_t)sub_1451bc060(a1, ((struct s_14000bae0_2 *)(local_118)), 0) != 0) {
        v39 = v_fsub32x4(v27, *(uint128_u *)local_c8);
        v40 = v_fmul32x4(v39, v39);
        if (__builtin_expect(!!(v36 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)))), 0)) {
            return v14;
        }
    }
    *(uint128_t *)local_118 = *(uint128_t *)&local_158[32];
    if ((uint8_t)sub_1451bc060(a1, ((struct s_14000bae0_2 *)(local_118)), 0) != 0) {
        v41 = v_fsub32x4(v13, *(uint128_u *)local_c8);
        v42 = v_fmul32x4(v41, v41);
        if (v36 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)))) {
            return v14;
        }
    }
    *(uint128_t *)local_118 = *(uint128_t *)&local_158[48];
    if ((uint8_t)sub_1451bc060(a1, ((struct s_14000bae0_2 *)(local_118)), 0) != 0) {
        v43 = v_fsub32x4(v12, *(uint128_u *)local_c8);
        v44 = v_fmul32x4(v43, v43);
        if (v36 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))) {
            return v14;
        }
    }
    v45 = *(uint32_u *)&local_118[36];
    v46 = *(uint32_u *)&local_118[40];
    v47 = a1->f0x15f0_32;
    v5 = (uint32_t)(~(v45 >> 31) & v45);
    v6 = v46 < v47 ? v46 : v47;
L_b24:
    if (a4->f0x30_8 != 2) {
        return 0;
    }
    v48 = v5 * 160 + (uint64_t)a1;
    v49 = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_158, *(uint128_u *)&local_158[48]), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v50 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_158[16], *(uint128_u *)&local_158[32]), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v51 = (void *)(v48 + 208);
    v52 = *(uint128_t *)(v48 + 48);
    for (;;) {
        v53 = (uint32_t)v5 + 1;
        if (v6 <= v53) {
            return 0;
        }
        v54 = *(uint128_t *)v51;
        v51 = ((char *)(v51)) + 160;
        if ((uint8_t)sub_144ea2c20(local_15c, local_160, v49, v_shuffle32x4(v49, v49, 1, 1, 3, 3), (uint32_t)v50, (uint32_t)v_shuffle32x4(v50, v50, 1, 1, 3, 3), (uint32_t)v52, (uint32_t)(v52 >> 32), (uint32_t)v54, (uint32_t)(v54 >> 32)) == 0) {
            v5 = (uint32_t)v53;
            v52 = v54;
        } else {
            break;
        }
    }
    return ((uint64_t)(uint32_t)v53 & 0xffffffffffffff00) | 1;
}

void sub_14051d1b0(struct s_14051d1b0_0 *a1, struct s_14051d1b0_1 *a2)
{
    struct s_144e40a00_0 *v1;
    struct s_14051d1b0_32 *v2, *v48, *v83, *v103, *v146, *v178;
    void *v3, *v172;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v20, v31, v32, v34, v35, v36, v37,
        v38, v39, v40, v41, v43, v44, v45, v49, v50, v51, v52, v53, v54, v55, v56, v58, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v74, v75, v76, v78, v79, v80, v81, v86, v87, v88,
        v90, v105, v106, v110, v111, v112, v113, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v127, v132, v133, v134, v135, v136, v137, v138, v139, v141, v142, v153, v160, v175, v176,
        v184, v185, v186;
    float v10, v17, v18, v19, v23, v24, v59, v72, v73, v82, v89, v93, v102, v104, v125, v126, v128, v129,
        v130, v131, v140, v143, v144, v145, v147, v148, v152, v154, v155, v156, v166, v167, v168, v169,
        v174, v179, v180;
    uint32_t v21, v25, v42, v84, v85, v91, v181, v182, v183, v187;
    int8_t v22, v27, v30, v46, v47, v94, v150, v157, v164;
    struct s_14051d1b0_33 *v26;
    uint64_t v28, v29, v92, v100, v114, v151, v162, v165, v170, v171, v173;
    bool v33, v57, v101, v159, v177;
    struct s_14051d1b0_34 *v77, *v99, *v107, *v109, *v158;
    struct s_14051d1b0_36 *v95;
    struct s_14051d1b0_37 *v96;
    struct s_14051d1b0_38 *v97;
    struct s_14051d1b0_39 *v98;
    struct s_14051d1b0_41 *v108;
    struct s_14051d1b0_43 *v149;
    struct s_14051d1b0_44 *v161;
    struct s_14051d1b0_45 *v163;
    uint32_t local_410;
    uint32_t local_40c;
    uint8_t local_408[16];
    uint8_t local_3f8[80];
    uint8_t local_3a8[32];
    uint8_t local_380[88];
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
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

    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
    v2 = (struct s_14051d1b0_32 *)a1->f0x10_64;
    v3 = ((char *)((void *)a2)) + 112;
    v4 = *(uint128_t *)(((char *)((void *)v2)) + 48);
    local_168 = *(uint128_t *)v3;
    sub_144dc3790(&local_168, &local_f8);
    v5 = local_f8;
    if (v1 == NULL) {
        *(uint128_t *)local_3f8 = 0;
        v6 = 0;
    } else {
        sub_144e40a00(v1, local_3f8);
        v6 = *(uint128_t *)local_3f8;
        v2 = (struct s_14051d1b0_32 *)a1->f0x10_64;
    }
    v7 = v_fmul32x4(v6, v6);
    v8 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 80), 4, 5, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = as_f32(rsqrtss((uint32_t)v9));
    v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_fma(f32_fma(v10 * v10 * as_f32((uint32_t)v9), -0.5f, 0.5f), v10, v10) * as_f32((uint32_t)v9)), 0, 32);
    *(uint128_t *)&local_380[56] = v11;
    v12 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), v8);
    if (as_f32((uint32_t)v11) > 0.5f) {
        v15 = v_fmul32x4(v14, v6);
        v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    v17 = v2->f0x0_f32;
    v18 = a1->f0x20_f32;
    v19 = a1->f0x24_f32;
    v20 = *(uint128_t *)(((char *)((void *)v2)) + 32);
    v21 = v2->f0x2a50_32;
    v22 = v2->f0x11a_8;
    *(uint128_t *)local_408 = v14;
    *(uint128_t *)&local_380[40] = (uint128_t)as_u32(v17);
    v23 = f32_min_x86(f32_max_x86(v17, 0.5f), v2->f0x104_f32);
    v24 = f32_max_x86(v23, v2->f0x286c_f32);
    *(uint128_t *)&local_3f8[32] = (uint128_t)as_u32(v23);
    if (v21 != 5) {
        v25 = a2->f0x9c_32;
        v26 = (struct s_14051d1b0_33 *)sub_144eb34d0(v25);
        if (v26 == NULL) {
            v27 = 0;
        } else {
            v27 = v26->f0x10_8 >> 7;
        }
        v28 = sub_144e24610(v25, 44);
        v29 = sub_144e24610(*(uint32_u *)(a1->f0x8_64 + 156), 44);
        v30 = (((uint8_t)v29 ^ 1) & (uint8_t)v28) | v27;
    } else {
        v30 = 0;
    }
    v31 = v_fsub32x4(v20, v6);
    v32 = v_fsub32x4(v5, v4);
    v33 = v30 != 0;
    if (__builtin_expect(!!(!v33), 1)) {
        v34 = v_shuffle32x4(v_fmul32x4(v32, v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v24 * v18), (uint128_t)as_u32(v24 * v19), 0, 4, -1, -1), v6)), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if (__builtin_expect(!!((uint8_t)movemask32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), 0)) != 0), 1)) {
            v36 = v_shuffle32x4(v7, 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > 1e-6f), 1)) {
                v38 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                if (1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)))) {
                    sub_1452d4e30(((struct s_144ed87b0_0 *)(((char *)((void *)v2)) + 7428)), a2, 250);
                    return;
                }
                v40 = v_shuffle32x4(v_fmul32x4(v31, v32), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    sub_1452d4e30(((struct s_144ed87b0_0 *)(((char *)((void *)v2)) + 7428)), a2, 250);
                    return;
                }
            }
            v43 = *(uint128_t *)v3;
            v42 = a1->f0x50_32;
            v44 = *(uint128_t *)(a1->f0x8_64 + 112);
            local_188 = *(uint128_t *)(a2->f0x20_64 + 32);
            local_178 = v44;
            local_198 = v43;
            local_1a8 = v20;
            local_1b8 = v6;
            v45 = sub_141fe0910(&local_178, &local_188, &local_198, &local_1a8, ((uint64_t)(&local_1b8)), v42);
            if (as_f32((uint32_t)v45) >= v2->f0x2864_f32) {
                sub_1452d4e30(((struct s_144ed87b0_0 *)(((char *)((void *)v2)) + 7428)), a2, 250);
                return;
            }
        }
    }
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_3a8);
    v46 = a2->f0xfa_8;
    if (v46 != 5) {
        if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(a2->f0x20_64)), v46) != 0) {
            *(uint128_t *)local_3a8 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)local_3a8);
            *(uint128_t *)&local_3a8[16] = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)&local_3a8[16]);
        }
    } else {
        sub_142e1a360(a2, local_3a8);
    }
    v47 = a1->f0x1d_8;
    *(uint128_t *)&local_380[72] = v32;
    if (v47 == 0) {
        a1->f0x1d_8 = 1;
        v48 = (struct s_14051d1b0_32 *)a1->f0x10_64;
        v49 = *(uint128_t *)&a1->f0x20_32;
        v50 = *(uint128_t *)(((char *)((void *)v48)) + 112);
        local_1d8 = *(uint128_t *)(((char *)((void *)v48)) + 96);
        local_1c8 = v49;
        local_1e8 = v50;
        sub_14092c310(((char *)((void *)a1)) + 48, ((char *)((void *)a1)) + 64, ((struct s_140005030_32 *)(&local_1c8)), ((struct s_140005030_32 *)(&local_1d8)), ((uint64_t)(&local_1e8)));
    }
    v51 = *(uint128_t *)local_3a8;
    v52 = *(uint128_t *)&local_3a8[16];
    local_328 = *(uint128_t *)local_408;
    v2 = (struct s_14051d1b0_32 *)a1->f0x10_64;
    v53 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v54 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v55 = *(uint128_t *)(((char *)((void *)v2)) + 96);
    v56 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v57 = v22 != 0;
    if (__builtin_expect(!!(v57), 0)) {
        v58 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v59 = as_f32((uint32_t)*(uint128_t *)&local_3f8[32]);
        v60 = (uint128_t)as_u32(v18 * v59);
        v58 = v_fsub32x4(v6, v_shuffle32x4(v_shuffle32x4(v60, (uint128_t)as_u32(v19 * v59), 0, 4, -1, -1), v60, 0, 1, -1, 4));
    }
    local_208 = *(uint128_t *)&local_380[72];
    local_1f8 = v58;
    local_218 = v54;
    local_228 = v53;
    local_238 = v55;
    local_248 = v56;
    local_258 = v51;
    local_268 = v52;
    sub_14092c190(&local_108, &local_118, &local_1f8, &local_208, ((uint64_t)(&local_218)), ((uint64_t)(&local_228)), ((uint64_t)(&local_238)), ((uint64_t)(&local_248)), ((uint64_t)(&local_328)), ((uint64_t)(&local_258)), ((uint64_t)(&local_268)));
    v61 = local_108;
    v62 = local_118;
    v63 = *(uint128_t *)local_408;
    if (__builtin_expect(!!((((uint8_t)(v_fcmp_ugt32x4(v62, v61) | v_fcmp_ugt32x4(insert128(0x40a00000, as_u32(f32_min_x86(5.0f, as_f32((uint32_t)v62))), 0, 32), (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v61))))) | v30) & 1) == 0), 1)) {
        sub_1452d4e30(((struct s_144ed87b0_0 *)(((char *)((void *)v2)) + 7428)), a2, 250);
        return;
    }
    v64 = v_fmul32x4(v20, v20);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    if (0.25f > as_f32((uint32_t)v65)) {
        v66 = *(uint128_t *)&v2->f0x80_32;
    } else {
        v67 = v_shuffle32x4(v64, 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = rsqrtps(v69);
        v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v20);
    }
    v71 = *(uint32_u *)&local_3f8[32];
    v72 = *(float_u *)local_3f8;
    v73 = *(float_u *)&local_3f8[4];
    local_128 = v63;
    v74 = v_fmul32x4(v66, v_shuffle32x4(v71, v71, 0, 0, 0, 0));
    v75 = (uint128_t)as_u32(v72 - as_f32((uint32_t)v74));
    v76 = (uint128_t)as_u32(v73 - as_f32((uint32_t)v_shuffle32x4(v74, v74, 1, 1, 3, 3)));
    v77 = (struct s_14051d1b0_34 *)a1->f0x8_64;
    local_138 = *(uint128_t *)&a1->f0x20_32;
    local_278 = *(uint128_t *)v3;
    local_298 = v56;
    local_288 = v55;
    local_2a8 = v51;
    local_2b8 = v52;
    ((void (*)(FD_ANYARGS))sub_1452ea7f0)(v77, &local_278, v75, v76, &local_138, &local_128, &local_288, &local_298, &local_2a8, &local_2b8,   &v78);
    if (v57 || (v79 = *(uint128_t *)local_3f8, v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7), v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))) > 0.010000001f))) {
        v82 = 3.4028235e38f;
    } else {
        v83 = (struct s_14051d1b0_32 *)a1->f0x10_64;
        v84 = a1->f0x20_32;
        v85 = a1->f0x24_32;
        v86 = *(uint128_t *)(((char *)((void *)v83)) + 96);
        v87 = *(uint128_t *)(((char *)((void *)v83)) + 112);
        v88 = *(uint128_t *)v3;
        local_2d8 = *(uint128_t *)(a1->f0x8_64 + 112);
        local_2c8 = v88;
        local_2e8 = v51;
        local_2f8 = v52;
        local_308 = v86;
        local_318 = v87;
        v82 = as_f32((uint32_t)sub_141fe0a50(&local_2c8, &local_2d8, v75 ^ u128(0x8000000080000000, 0x8000000080000000), v76 ^ u128(0x8000000080000000, 0x8000000080000000), (uint32_t)v63, (uint32_t)(v63 >> 32), v84, v85, ((uint64_t)(&local_2e8)), ((uint64_t)(&local_2f8)), ((uint64_t)(&local_308)), ((uint64_t)(&local_318))));
    }
    v89 = f32_min_x86(as_f32((uint32_t)v78), v82);
    v90 = insert128(v78, as_u32(v89), 0, 32);
    if (v89 > 100.0f) {
        return;
    }
    if (!v33) {
        local_148 = *(uint128_t *)local_3f8;
        if ((uint8_t)sub_141ff8ed0(*(uint32_u *)(a1->f0x8_64 + 156), ((struct s_140072ed0_32 *)(a1->f0x10_64)), ((struct class_1461f7650 *)(a2)), &local_148, v89) == 0) {
            return;
        }
    }
    v91 = a2->f0x9c_32;
    v92 = sub_144ec4150(v91);
    v93 = as_f32((uint32_t)*(uint128_t *)&local_380[56]);
    *(uint8_t *)local_408 = v92;
    if (__builtin_expect(!!((!(v93 > 5.0f) | ((uint8_t)v92 ^ 1)) != 0), 0)) {
        v94 = 0;
    } else {
        v95 = (struct s_14051d1b0_36 *)sub_144eb3750(v91);
        if (v95 == NULL) {
            v94 = 0;
        } else {
            v96 = (struct s_14051d1b0_37 *)sub_144da6540(v95->f0x9c_32);
            if (v96 == NULL) {
                v94 = 0;
            } else {
                v97 = (struct s_14051d1b0_38 *)v96->f0x10a0_64;
                if (v97 == NULL) {
                    v94 = 0;
                } else {
                    v94 = (v97->f0x3b58_8 & 4) >> 2;
                }
            }
        }
    }
    v98 = (struct s_14051d1b0_39 *)sub_144dc4220(v91);
    v99 = (struct s_14051d1b0_34 *)a1->f0x8_64;
    v100 = ((uint64_t)(sub_144dc4490(v99->f0x9c_32)));
    v101 = v98 == NULL;
    if (!v101 && v100 != 0) {
        if (v98->f0x4_32 == 1 && v91 != *(uint32_u *)(a1->f0x10_64 + 0x2a78)) {
            if ((uint8_t)sub_144fc6490(*(uint32_u *)(v99->f0x20_64 + 92)) != 0) {
                if ((uint8_t)sub_144fc6490(*(uint32_u *)(a2->f0x20_64 + 92)) != 0) {
                    if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v100 + 0x3c04)), v91, 2) != 0) goto L_b53;
                }
            }
            sub_144dc42f0(((void *)(v100 + 32)), a2, 1, 5000, 1);
        }
    }
L_b53:
    if (v94 != 0) {
        v102 = 8.0f;
    } else {
        v102 = 1.0f;
    }
    v103 = (struct s_14051d1b0_32 *)a1->f0x10_64;
    v104 = v103->f0x1e48_f32;
    if (v103->f0x11d_8 != 1) {
        if (!(v104 >= 0.0f)) {
            if (v100 != 0) {
                if ((uint8_t)sub_140ace580(((struct s_140ace580_0 *)(v100 + 32)), a2) != 0) {
                    v105 = 0x3f800000;
                    v106 = 0x3fc00000;
                    goto L_b69;
                }
            }
            if (v103->f0x2a78_32 == a2->f0x9c_32) {
                v105 = 0x3f800000;
                v106 = 0x3fc00000;
                goto L_b69;
            }
        }
        if (__builtin_expect(!!(v103->f0xf0_8 == 0), 1)) {
            v107 = (struct s_14051d1b0_34 *)a1->f0x8_64;
            v106 = sub_1417fab70(((struct s_140001440_32 *)(sub_144eb3750(v107->f0x9c_32))), v107);
            v103 = (struct s_14051d1b0_32 *)a1->f0x10_64;
        } else {
            v106 = 0x3f800000;
        }
    } else {
        v108 = (struct s_14051d1b0_41 *)sub_144eb34d0(a2->f0x9c_32);
        if (v108 == NULL) {
            v106 = 0x3f800000;
        } else {
            v106 = *(uint32_u *)(g_14615db00 + ((uint64_t)((v108->f0x10_8 & 2) == 0) << 2));
        }
    }
    if (!(v104 >= 0.0f)) {
        v105 = insert128(v106, as_u32(f32_min_x86(as_f32((uint32_t)v106), 1.0f)), 0, 32);
    L_b69:
        local_410 = as_u32(v102);
        *(uint64_u *)&local_3f8[64] = 0x8000000080000000;
        *(uint64_u *)&local_3f8[72] = 0x8000000080000000;
        local_40c = as_u32(v89);
        *(uint128_t *)&local_3f8[16] = v65;
        *(uint128_t *)&local_3f8[48] = v105;
        v109 = (struct s_14051d1b0_34 *)a1->f0x8_64;
        ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v109->f0x9c_32, v109->f0xfa_8,   &v110);
        v111 = a1->f0x24_32;
        v112 = v103->f0x80_32;
        v113 = v103->f0x84_32;
        v114 = *(uint64_u *)atan2f;
        v115 = ((fn_t)v114)(v111, a1->f0x20_32);
        v116 = v_fadd32x4(v_shuffle32x4(v115, ((fn_t)v114)(v113, v112), 0, 4, 2, 3), v_fcmp_ugt32x4(0, v_shuffle32x4(v111, v113, 0, 4, 2, 3)) & u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
        v117 = v_fcmp_ole32x4(v116, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v116, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
        v118 = v_select32x4(v_fcmp_ole32x4(0, v116), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v119 = v_fadd32x4(v118, v116);
        v120 = fmodf(v119, 6.2831855f);
        v121 = v_fsub32x4(v_shuffle32x4(v120, as_u128(fmodf(v_shuffle32x4(v119, v119, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v118);
        v122 = v_select32x4(v117, v116, v_select32x4(v_fcmp_ole32x4(v121, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v121));
        v123 = v_fsub32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
        v124 = v_select32x4(insert128(v123, (uint32_t)-(int32_t)(as_f32((uint32_t)v123) <= 3.1415927f), 0, 32), v123, insert128(v123, as_u32(as_f32((uint32_t)v123) + -6.2831855f), 0, 32));
        v125 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v124) + 3.1415927f), v124, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v124)), 0, 32)));
        v126 = f32_max_x86(as_f32(as_u32(v125) ^ (uint32_t)*(uint128_u *)&local_3f8[64]), v125) / as_f32((uint32_t)v110);
        if (v126 > 0.0f) {
            v127 = *(uint128_t *)&local_3f8[48];
            v128 = f32_fma(v126, as_f32((uint32_t)v127) - as_f32((uint32_t)v106), as_f32((uint32_t)v106));
            v106 = v_select32x4(insert128(v127, (uint32_t)-(int32_t)(v128 < as_f32((uint32_t)v127)), 0, 32), v127, insert128(v106, as_u32(f32_min_x86(as_f32((uint32_t)v106), v128)), 0, 32));
        }
        v90 = local_40c;
        v102 = as_f32(local_410);
        v65 = *(uint128_t *)&local_3f8[16];
    }
    v129 = as_f32((uint32_t)v90) * *(float_u *)&local_3f8[32];
    v130 = v102 * as_f32((uint32_t)v106);
    if (v30 != 0) {
        v130 = v130 + 5.0f;
    }
    v131 = v129 - v130;
    v132 = insert128(v90, as_u32(v131), 0, 32);
    v133 = *(uint128_t *)local_3f8;
    v134 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
    v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
    v137 = rsqrtps(v136);
    v138 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v133, *(uint128_u *)&v103->f0x80_32), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v137, v137), v136), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v137, v137)), 0, 0, 1, 2, 7);
    v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7))) > 0.7f) {
        v140 = 0.5f * as_f32((uint32_t)v106);
        VCALL(a2, 138)(a2, &local_158, 1, v137);
        v141 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v103)) + 64), local_158);
        v142 = v_fmul32x4(v141, v141);
        v143 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7)));
        v144 = as_f32(rsqrtss(as_u32(v143)));
        v145 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v143) & as_u32(f32_fma(f32_fma(v144 * v144 * v143, -0.5f, 0.5f), v144, v144) * v143));
        if (v140 > v145) {
            v132 = 0;
        } else if (as_f32((uint32_t)v106) * 1.5f > v145) {
            v132 = ~insert128(v90, (uint32_t)-(int32_t)(v131 < 0.0f), 0, 32) & insert128(v106, as_u32(f32_min_x86(f32_min_x86(as_f32((uint32_t)v106), v145), v131)), 0, 32);
        }
    }
    v146 = (struct s_14051d1b0_32 *)a1->f0x10_64;
    v147 = f32_max_x86(v146->f0x4_f32, v146->f0xc_f32);
    *(uint8_t *)(v146->f0x29a0_64 + 0x3eb4) = 1;
    v148 = v146->f0x286c_f32;
    v146->f0x2864_f32 = f32_min_x86(v146->f0x2864_f32, as_f32((uint32_t)v90));
    if (!v101 && v98->f0x4_32 == 4) {
        v149 = (struct s_14051d1b0_43 *)sub_144f855e0(a2->f0x9c_32);
        if (v149 != NULL) {
            if ((uint8_t)sub_144ec11c0((uint16_t)v149->f0x10_32, v149->f0x48_32) != 0) goto L_b92;
        }
        if (0.25f > as_f32((uint32_t)v65)) {
            sub_141defd60(a2);
            v146 = (struct s_14051d1b0_32 *)a1->f0x10_64;
        }
        v150 = *(uint8_t *)local_408 | ((v146->f0x1f4_8 & 8) == 0);
        *(uint8_t *)local_408 = v150;
        if (v150 != 0 || !(0.5f > *(float_u *)&local_380[40])) {
            v151 = sub_141ff8150(v146->f0x10_32, ((struct s_1400016d0_33 *)(a1->f0x8_64)), a2);
            v146 = (struct s_14051d1b0_32 *)a1->f0x10_64;
            if ((uint8_t)v151 != 0 && (v146->f0x1f4_8 & 1) == 0) {
                if (v146->f0x2a50_32 != 5) goto L_b92;
                v146->f0x286c_f32 = f32_min_x86(v146->f0x286c_f32, f32_min_x86(v148, v146->f0x100_f32 * 0.9f));
                v146->f0x2a74_32 = a2->f0x9c_32;
                return;
            }
        }
        if (v146->f0x2a78_32 != a2->f0x9c_32) {
            v146->f0x286c_32 = 0;
            v146->f0x2a74_32 = a2->f0x9c_32;
            return;
        }
    }
L_b92:
    v152 = as_f32((uint32_t)v132) / v147;
    v153 = ~insert128(v132, (uint32_t)-(int32_t)(v152 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v152)), 0, 32);
    v154 = as_f32((uint32_t)v153) * *(float_u *)&local_3f8[32];
    v155 = as_f32((uint32_t)(~insert128(v153, (uint32_t)-(int32_t)(v154 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v148, v154))));
    if (__builtin_expect(!!(v146->f0x2a50_32 == 5 || (!(v147 > v129) && !(as_f32((uint32_t)v132) > v129) && !(0.1f > v155))), 0)) {
        v156 = 0.25f;
        v157 = 0;
    } else if ((uint8_t)sub_141ff90f0(a1, a2) != 0) {
        v156 = 0.25f;
        v157 = 0;
    } else {
        v155 = 0.0f;
        v157 = 1;
        v156 = 0.25f;
    }
    v158 = (struct s_14051d1b0_34 *)a1->f0x8_64;
    v159 = (uint8_t)(v158->f0xfa_8 - 12) < 253;
    if ((v30 | !(1.0f > as_f32((uint32_t)v90))) == 0) {
        v160 = *(uint32_u *)(g_14616b7f0 + ((uint64_t)v159 << 2));
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(*(uint128_t *)&local_380[40], v160) & (uint32_t)v_fcmp_olt32x4(*(uint128_t *)&local_380[56], v160)) & 1) == 0 && (v159 || f32_max_x86(1.0f, *(float_u *)(a1->f0x10_64 + 256) * 0.35f) > v155)) {
            v161 = (struct s_14051d1b0_44 *)sub_144e24670(v158->f0x9c_32);
            if (v161 != NULL) {
                if ((uint8_t)sub_14051fe20(v161->f0x1ed0_32) != 0) {
                    v162 = sub_144db8060();
                    v163 = (struct s_14051d1b0_45 *)sub_144eb3750(a2->f0x9c_32);
                    *(uint8_t *)local_408 = v162;
                    if (v163 == NULL) {
                        v164 = 0;
                    } else {
                        v164 = (uint8_t)sub_144e52850(v163->f0x9c_32);
                    }
                    v165 = 0.6f > as_f32((uint32_t)v90);
                    sub_14051f9f0(((struct s_14051f9f0_0 *)(local_380)));
                    *(ptr_u *)local_380 = a2;
                    *(uint8_t *)&local_380[16] = 1;
                    v166 = *(float_u *)(g_14a1e83dc + (v165 << 2));
                    if (__builtin_expect(!!(v164 == 0), 1)) {
                        v167 = *(float_u *)&g_14a1e83d4;
                        v168 = *(float_u *)&g_14a1e83d0;
                        v169 = as_f32((uint32_t)v_select32x4(insert128(v90, (uint32_t)-(int32_t)(as_f32((uint32_t)v90) < 0.6f), 0, 32), (uint128_t)as_u32(v167), (uint128_t)as_u32(v168))) - *(float_u *)&g_14a1e83d8;
                        if (!(0.6f > as_f32((uint32_t)v90))) {
                            if (!(*(uint8_t *)local_408 == 0)) {
                                *(uint32_u *)&local_380[12] = 1;
                            } else {
                                *(uint32_u *)&local_380[12] = 2;
                                v169 = v168;
                            }
                        } else {
                            if (*(uint8_t *)local_408 == 0) {
                                v169 = v167;
                            }
                            *(uint32_u *)&local_380[12] = 3;
                        }
                        v170 = *(uint64_u *)&g_146df5b88;
                        v171 = (uint64_t)(uint32_t)v170 * 0x5cdcfaa7 + (v170 >> 32);
                        if (v169 > (float)(int32_t)((uint32_t)v171 & 0x7fff) * 0.003051851f) {
                            *(uint8_t *)&local_380[9] = *(uint8_t *)&local_380[9] | 0x10;
                        }
                    } else {
                        v171 = *(uint64_u *)&g_146df5b88;
                        *(uint16_u *)&local_380[20] = 257;
                        *(uint8_t *)&local_380[17] = 1;
                        *(uint32_u *)&local_380[12] = 3;
                        *(uint8_t *)&local_380[9] = *(uint8_t *)&local_380[9] | 0x10;
                    }
                    v172 = ((char *)((void *)v161)) + 7856;
                    v173 = (uint64_t)(uint32_t)v171 * 0x5cdcfaa7 + (v171 >> 32);
                    *(uint64_u *)&g_146df5b88 = v173;
                    if (v166 > (float)(int32_t)((uint32_t)v173 & 0x7fff) * 0.003051851f) {
                        *(uint8_t *)&local_380[9] = *(uint8_t *)&local_380[9] | 0x40;
                    }
                    sub_14051fcb0(((struct s_14051fcb0_0 *)(v172)), ((struct s_14051fcb0_1 *)(local_380)), 0);
                }
            }
        }
    }
    if (v157 != 0) {
        v174 = v155;
    } else {
        v175 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_3f8, *(uint128_u *)&a1->f0x20_32), 0, 0, 1, 2, 7);
        v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
        v174 = f32_max_x86(v155, f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7))), *(float_u *)(a1->f0x10_64 + 256)) * 0.8f);
    }
    v177 = !(v174 < 0.1f);
    if (v156 > as_f32((uint32_t)v65) && 0.1f > v174) {
        sub_141defd60(a2);
    }
    v178 = (struct s_14051d1b0_32 *)a1->f0x10_64;
    v179 = v178->f0x286c_f32;
    v180 = as_f32((uint32_t)-(int32_t)v177 & as_u32(v174));
    v178->f0x286c_f32 = f32_min_x86(v179, v180);
    if (!(v179 > v180)) {
        return;
    }
    v182 = a2->f0x9c_32;
    v181 = a1->f0x18_32;
    if (v181 == v182) {
        v183 = v181;
    } else {
        v184 = *(uint64_u *)&local_380[72];
        v185 = a1->f0x20_64;
        v186 = v_fmul32x4(v_shuffle64x2(v185, v185, 0, 0), v_shuffle64x2(v184, v184, 0, 0));
        if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v183 = v182;
        } else {
            a1->f0x5c_32 = *(uint32_u *)&g_14abbef40;
            v187 = a2->f0x9c_32;
            a1->f0x60_32 = v187;
            v183 = v187;
        }
    }
    v178->f0x2a60_32 = v183;
    *(uint32_u *)(a1->f0x10_64 + 0x2a74) = a2->f0x9c_32;
    return;
}

void sub_14051e400(struct s_14051e400_0 *a1)
{
    struct s_14051e400_32 *v1;
    uint64_t v2, v5;
    uint8_t v3, v4;
    bool v6, v7;

    v1 = (struct s_14051e400_32 *)a1->f0x10_64;
    v2 = sub_1452e9f30(((char *)((void *)v1)) + 0x29e0);
    v3 = 1;
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v4 = (uint8_t)sub_1452e9ff0(((struct s_140005030_32 *)(((char *)((void *)v1)) + 0x2874)), 4);
    } else {
        v4 = 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1452e9f30(((char *)((void *)v1)) + 0x29c4) == 0), 0)) {
        v5 = sub_1452e9f90(((struct s_140005030_32 *)(((char *)((void *)v1)) + 0x2874)), 4);
        if (__builtin_expect(!!(((uint8_t)v5 | v4) != 1), 1)) {
            return;
        }
        v3 = v5;
    }
    sub_1452ea050(((struct s_144ed87b0_0 *)(((char *)((void *)v1)) + 7628)));
    sub_1452ea050(((struct s_144ed87b0_0 *)(a1->f0x10_64 + 7428)));
    v6 = v4 == 0;
    if (!v6) {
        if (!(1e-6f >= *(float_u *)(a1->f0x10_64 + 0x286c))) {
            sub_14051e530(a1);
        }
    }
    v7 = v3 == 0;
    if (!v7) {
        if (!(1e-6f >= *(float_u *)(a1->f0x10_64 + 0x286c))) {
            sub_14051e5b0(a1);
        }
    }
    if (!v6) {
        if (!(1e-6f >= *(float_u *)(a1->f0x10_64 + 0x286c))) {
            sub_14051e760(a1);
        }
    }
    if (v7) {
        return;
    }
    if (1e-6f >= *(float_u *)(a1->f0x10_64 + 0x286c)) {
        return;
    }
    sub_14051e650(a1); return;
}

void sub_14051e530(struct s_14051e530_0 *a1)
{
    uint64_t v1;
    struct s_1456c7270_1 *v2;
    struct s_14051e530_33 *v3;
    uint32_t v4;

    v1 = a1->f0x10_64 + 0x2a60;
    v2 = (struct s_1456c7270_1 *)sub_144dd0bd0(*(uint32_u *)v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = (uint32_t)(((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        a1->f0x1c_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        *(uint32_u *)v1 = *(uint32_u *)v1 | 0x1ffff;
        sub_1456c7270(a1, v2); return;
    }
    a1->f0x1c_32 = 0x1ffff;
    return;
}

void sub_14051e5b0(struct s_14051e5b0_0 *a1)
{
    uint64_t v1;
    struct s_1430ef680_1 *v2;
    struct s_14051e5b0_33 *v3;
    uint32_t v4;

    v1 = a1->f0x10_64 + 0x2a70;
    v2 = (struct s_1430ef680_1 *)sub_144de7c70(*(uint32_u *)v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)(((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        a1->f0x18_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        *(uint32_u *)v1 = *(uint32_u *)v1 | 0x1ffff;
        if ((uint8_t)sub_1452eb8d0(((struct s_14004a9e0_33 *)(*(uint64_u *)(a1->f0x10_64 + 0x2998) + 2688)), v2) != 0) {
            sub_1430ef680(a1, v2, __noarg); return;
        }
    } else {
        a1->f0x18_32 = 0x1ffff;
    }
    return;
}

void sub_14051e650(struct s_14051e650_0 *a1)
{
    struct s_14051e650_33 *v1;
    int32_t v2, v11;
    int32_t v3, v6, v7, v9;
    uint64_t v4;
    struct s_14051e650_34 *v5;
    void *v8;
    struct s_1430ef300_1 *v10;

    v1 = ((struct s_14051e650_33 *)(*(ptr_u *)(a1->f0x10_64 + 0x2998)));
    v2 = v1->f0xae8_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = a1->f0x18_32;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = 0;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = 0;
        } else {
            v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
        }
    }
    if (v2 < 1) {
        return;
    }
    v8 = ((char *)((void *)v1)) + 2688;
    v9 = 0;
    do {
        v10 = (struct s_1430ef300_1 *)sub_1455b7050(v8, v9);
        if (v10 == NULL || v4 == (uint64_t)v10) goto continue_b14;
        if ((uint8_t)sub_144ed87b0(((struct s_144ed87b0_0 *)(a1->f0x10_64 + 7628)), v10) != 0) goto continue_b14;
        if ((uint8_t)sub_1430ef300(a1, v10) == 0) {
            sub_1430ef680(a1, v10, __noarg);
            if (1e-6f >= *(float_u *)(a1->f0x10_64 + 0x286c)) {
                return;
            }
        }
    continue_b14:
        v11 = v9 + 1;
        v9 = v11;
    } while ((int32_t)v9 < v2);
    return;
}

void sub_14051e760(struct s_14051e760_0 *a1)
{
    void *v1;
    int32_t v2, v15;
    int32_t v3, v5, v6, v8, v9, v12, v13;
    struct s_14051e760_34 *v4;
    uint64_t v7, v10;
    struct s_14051e760_33 *v11;
    struct s_140521430_1 *v14;

    v1 = *(ptr_u *)(a1->f0x10_64 + 0x2998);
    v2 = *(uint32_u *)(((char *)(v1)) + 2632);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    sub_140c45dd0(((void *)(a1->f0x8_64)));
    v3 = a1->f0x1c_32;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if (__builtin_expect(!!((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)), 0)) {
            v7 = 0;
        } else {
            v7 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    } else {
        v7 = 0;
    }
    if (__builtin_expect(!!(v2 < 1), 1)) {
        return;
    }
    v8 = 0;
    for (;;) {
        v9 = *(uint32_u *)(((char *)(v1)) + ((uint64_t)v8 << 2) + 2536);
        v10 = (uint64_t)v9 & 0x1ffff;
        if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 != NULL) {
                v12 = v11->f0x30_32;
                v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if ((((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0) {
                    v14 = (struct s_140521430_1 *)((uint32_t)v10 * v11->f0x8_32 + v11->f0x0_64);
                } else {
                    v14 = NULL;
                }
                if (v14 != NULL && v7 != (uint64_t)v14) {
                    if ((uint8_t)sub_144ed87b0(((struct s_144ed87b0_0 *)(a1->f0x10_64 + 7428)), v14) == 0) {
                        if ((uint8_t)sub_140521430(a1, v14) == 0) {
                            sub_1456c7270(a1, v14);
                            if (1e-6f >= *(float_u *)(a1->f0x10_64 + 0x286c)) break;
                        }
                    }
                }
            }
        }
        v15 = v8 + 1;
        if (v15 >= v2) break;
        v8 = v15;
    }
    return;
}

void sub_14051e8f0(struct s_14051e8f0_0 *a1, struct s_14051e8f0_1 *a2)
{
    struct s_14051e8f0_32 *v1, *v49, *v120;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v29, v32, v48, v50, v51, v55, v56, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83,
        v84, v87, v89, v90, v94, v96, v97, v101, v102, v103, v106, v107, v108, v109, v110, v112, v113,
        v114, v116, v136, v140, v141, v142, v143, v144, v145;
    uint32_t v4, v12, v36, v38, v41, v42, v44, v45, v61, v70, v81, v124, v130, v133, v150;
    struct s_14051e8f0_33 *v11, *v125, *v139;
    struct s_144fe3410_0 *v15;
    float v27, v28, v30, v31, v33, v52, v53, v57, v58, v59, v64, v65, v66, v67, v68, v72, v85, v86, v91,
        v92, v93, v95, v98, v99, v100, v104, v105, v115, v117, v123, v129, v146, v147;
    struct s_14051e8f0_34 *v34;
    uint8_t v35, v71, v111, v149;
    struct s_14051e8f0_35 *v37;
    struct s_14051e8f0_1 *v39;
    struct s_14051e8f0_41 *v40;
    void *v43;
    struct s_144ef62d0_0 *v46;
    struct s_144e40a00_0 *v47;
    struct s_14051e8f0_37 *v54;
    uint32_t v60;
    uint64_t v62, v63, v69, v126, v127, v128, v131, v138;
    struct s_14051e8f0_38 *v88;
    struct s_14112c960_0 *v118;
    struct s_1419ebf10_0 *v119;
    struct s_14051e8f0_42 *v121;
    bool v122, v132;
    struct s_1451b12d0_0 *v134;
    struct s_144e40a00_0 *v135;
    struct s_1451afee0_0 *v137;
    struct s_14051e8f0_40 *v148;
    uint64_t local_2d8;
    uint32_t local_2d0;
    uint8_t local_2c9[9];
    uint8_t local_2bc[36];
    uint8_t local_298[16];
    uint8_t local_27c[4];
    uint32_t local_278;
    uint8_t local_274[4];
    uint32_t local_270;
    uint32_t local_26c;
    uint8_t local_268[32];
    uint8_t local_248[112];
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
    uint8_t local_128[48];

    v1 = (struct s_14051e8f0_32 *)a1->f0x10_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 144);
    v4 = v1->f0x10_32;
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 128);
    v6 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    *(uint128_t *)&local_268[16] = *(uint128_t *)(((char *)((void *)v1)) + 32);
    *(uint32_u *)&local_2c9[1] = v4;
    v7 = (uint64_t)v2;
    sub_144dc7dd0(((struct class_1461f7650 *)(a2)), ((struct s_142cf3070_32 *)(local_128)), 0, 0, 0);
    v8 = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_128, *(uint128_u *)&local_128[32]), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_1d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_1d8, local_248);
    v9 = v_shuffle32x4(v8, *(uint128_u *)local_248, 0, 1, 6, 3);
    local_26c = 0x7f7fffff;
    local_270 = 0;
    local_138 = (uint64_t)v3;
    local_148 = v7;
    sub_14051f880(local_128, &local_148, &local_138, &local_270, ((uint64_t)(&local_26c)));
    v10 = v_fsub32x4(v9, v6);
    v11 = (struct s_14051e8f0_33 *)a1->f0x8_64;
    *(uint128_t *)&local_2bc[4] = v6;
    v12 = v11->f0x9c_32;
    v13 = v_shuffle32x4(v_fmul32x4(v10, v5), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    *(uint128_t *)&local_2bc[20] = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v15 = (struct s_144fe3410_0 *)sub_144ec2d10(v12);
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v17 = sub_144fe3410(v15);
        v16 = insert128(v17, as_u32(as_f32((uint32_t)v17) * 57.295776f), 0, 32);
    }
    if (__builtin_expect(!!(0.0f >= *(float_u *)&local_2bc[20]), 0)) {
        v18 = v_shuffle32x4(v_fsub32x4(v8, v7), 0, 0, 1, 6, 3);
        v19 = v_shuffle32x4(v_fmul32x4(v5, v_fsub32x4(v9, v2)), 0, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = v_fcmp_olt32x4(0, v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v18);
        v26 = sub_144f7b090(v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3));
        v27 = as_f32((uint32_t)v26) - as_f32((uint32_t)sub_144f7b090(v25, v_shuffle32x4(v25, v25, 1, 1, 3, 3)));
        v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v29 = fmodf(v28 + v27, 6.2831855f);
        v30 = as_f32((uint32_t)v29) - v28;
        v31 = v30 * 57.295776f;
        v32 = insert128(v29, as_u32(v31), 0, 32);
        if (__builtin_expect(!!(-3.1415927f >= v30), 1)) {
            v33 = 180.0f;
        } else {
            v33 = as_f32(as_u32(v31) & 0x7fffffff);
        }
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 0.0f)) {
            return;
        }
        if (!(45.0f > f32_min_x86(as_f32((uint32_t)(insert128(v16, as_u32(as_f32((uint32_t)v16) + as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), v32))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), v33))) {
            return;
        }
    }
    v34 = (struct s_14051e8f0_34 *)sub_1453d8290(a2->f0x9c_32);
    if (__builtin_expect(!!(v34 != NULL), 0)) {
        v35 = (uint8_t)sub_1439ad690(v34->f0x8_64, a1->f0x8_64);
    } else {
        v35 = 0;
    }
    v36 = a2->f0x9c_32;
    v37 = (struct s_14051e8f0_35 *)sub_144f03110(v36);
    if (__builtin_expect(!!(v37 != NULL), 0)) {
        v38 = v37->f0x50_32;
        if (__builtin_expect(!!(v38 == 0x1ffff), 1)) {
            v39 = a2;
        } else {
            v40 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v41 = v38 & 0x1ffff;
            v42 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2));
            if ((~v42 & v40->f0x30_32) != 0) {
                v39 = a2;
            } else if ((v42 & 0x7fe0000) != (v38 & 0xfffe0000)) {
                v39 = a2;
            } else {
                v43 = (void *)v40->f0x0_64;
                if (v43 == NULL) {
                    v39 = a2;
                } else {
                    v39 = ((struct s_1400016d0_33 *)(((char *)(v43)) + v41 * v40->f0x8_32));
                }
            }
        }
    } else {
        v39 = a2;
    }
    local_2d8 = (uint64_t)v39;
    if (__builtin_expect(!!(v35 != 0), 1)) {
        v44 = 0x3e800000;
        v45 = v36;
    } else {
        v46 = (struct s_144ef62d0_0 *)sub_144e59150(v39->f0x9c_32);
        if ((uint8_t)sub_144ef62d0(v46, 0) != 0) {
            v44 = 0x3f400000;
        } else {
            v44 = 0x3f000000;
        }
        v45 = a2->f0x9c_32;
    }
    local_2d0 = v44;
    v47 = (struct s_144e40a00_0 *)sub_144e63d10(v45);
    if (v47 == NULL) {
        *(uint128_t *)local_268 = 0;
        v48 = 0;
    } else {
        sub_144e40a00(v47, local_268);
        v48 = *(uint128_t *)local_268;
    }
    v49 = (struct s_14051e8f0_32 *)a1->f0x10_64;
    v50 = v_fmul32x4(v48, v48);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v49->f0x286c_f32;
    v53 = f32_max_x86(v49->f0x4_f32, v49->f0xc_f32);
    if (__builtin_expect(!!((v49->f0x2a5d_8 & 2) == 0 && v49->f0x11d_8 == 0), 1)) {
        v54 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v49->f0x2998_64 + 1792)));
        if (__builtin_expect(!!((int32_t)v54->f0x15f0_32 >= 1), 1)) {
            v55 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v54)) + 5712), *(uint128_u *)(((char *)((void *)v54)) + 5792));
            v56 = v_fmul32x4(v55, v55);
            v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
            v58 = as_f32(rsqrtss(as_u32(v57)));
            v59 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v57) & as_u32(f32_fma(f32_fma(v58 * v58 * v57, -0.5f, 0.5f), v58, v58) * v57));
            if (2.0f > v59) {
                *(uint16_u *)&local_248[48] = 0;
                v60 = v54->f0x15f4_32;
                *(uint64_u *)&local_248[52] = 0xffffffffffffffff;
                *(uint64_u *)&local_248[60] = 0;
                *(uint8_t *)&local_248[32] = 0;
                *(uint64_u *)&local_248[40] = 35;
                *(uint128_t *)&local_248[16] = 0;
                v61 = (v60 > 1 ? v60 : 1) - 1;
                *(v256_u *)&local_248[80] = v256(0, 0, 0, 0);
                *(uint128_t *)local_248 = v9;
                *(uint16_u *)&local_248[33] = 0;
                *(uint32_u *)&local_248[36] = v61;
                sub_1451bc060(v54, ((struct s_14000bae0_2 *)(local_248)), 1);
                v62 = sub_144dc76f0(v54, ((struct s_144dc76f0_1 *)(local_248)), 0);
                v63 = sub_14051cc90(v54);
                sub_1452d4d40(((struct class_1461f7650 *)(a1->f0x8_64)), local_2bc, local_274);
                if ((uint8_t)!(0.0f > as_f32((uint32_t)v16)) == (uint8_t)v62) {
                    v64 = 0.0f;
                } else {
                    v65 = f32_fma(as_f32((uint32_t)v16 & 0x7fffffff), 0.04f, -0.39999998f);
                    v66 = f32_min_x86(1.0f, v65);
                    v64 = as_f32((uint32_t)~(int32_t)-(int32_t)(v65 < 0.0f) & as_u32(v66 + v66)) * *(float_u *)local_2bc;
                }
                v67 = *(float_u *)&local_2c9[1];
                v68 = v67 + 0.1f;
                if (__builtin_expect(!!((uint8_t)v62 != (uint8_t)v63), 0)) {
                    v59 = 0.0f;
                }
                v69 = sub_14051cca0(v54, v61, v68 + (v59 + v64), ((struct class_1461f7650 *)(a2)), ((uint64_t)(local_128)), ((uint64_t)(local_248)));
                if (__builtin_expect(!!(!(as_f32((uint32_t)v51) > 0.25f) && (uint8_t)v69 == 0), 0)) {
                    return;
                }
                sub_14000bae0(v54, local_298, ((struct s_14000bae0_2 *)(local_248)));
                if (!(as_f32((uint32_t)v51) > 0.25f)) {
                    v70 = 0;
                    v71 = 1;
                    v72 = 0.0f;
                } else {
                    v73 = *(uint128_t *)local_298;
                    v74 = v_fmuladd32x4(u128(0xbf80000080000000, 0xbf80000080000000), v_shuffle32x4(v73, v73, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v73, v73, 1, 2, 4, 7), u128(0x3f80000000000000, 0x3f800000)));
                    v75 = *(uint128_t *)local_268;
                    v76 = v_shuffle32x4(v_fmul32x4(v74, v75), 0, 0, 1, 2, 7);
                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                    v79 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_248[80], *(uint128_u *)local_248), v74), 0, 0, 1, 2, 7);
                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                    v81 = (uint32_t)v_fcmp_uge32x4(0, v78) ^ (uint32_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)), 0);
                    if (__builtin_expect(!!(((~(uint8_t)v81 | (uint8_t)v69) & 1) == 0), 0)) {
                        return;
                    }
                    v82 = v_shuffle32x4(v_fmul32x4(v75, v73), 0, 0, 1, 2, 7);
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v70 = v78;
                    v71 = v81;
                    v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
                }
                local_158 = *(uint128_t *)&local_248[80];
                local_168 = *(uint128_t *)&local_2bc[4];
                v84 = sub_14051fa90(v54, &local_168, &local_158, local_2c9);
                v85 = as_f32((uint32_t)v84) - a1->f0x40_f32;
                v86 = as_f32(v70 & 0x7fffffff);
                if (__builtin_expect(!!(!(v86 > 1e-6f)), 0)) {
                    v87 = (uint128_t)as_u32(f32_max_x86(0.0f, v72 + v85 / v53));
                    v88 = (struct s_14051e8f0_38 *)local_2d8;
                } else {
                    v89 = *(uint128_t *)local_298;
                    v90 = *(uint64_u *)&local_248[80];
                    local_278 = 0x7f7fffff;
                    local_178 = v89;
                    local_188 = v90;
                    sub_14051f880(local_128, &local_188, &local_178, local_27c, ((uint64_t)(&local_278)));
                    v91 = as_f32(local_278);
                    v92 = as_f32(local_2d0);
                    if (__builtin_expect(!!((uint8_t)v69 == 0 && (v92 - v67 + v91) / v86 > 2.0f), 1)) {
                        return;
                    }
                    v93 = v67 + v92;
                    if ((v71 & 1) != 0) {
                        v91 = as_f32(as_u32(v91) ^ 0x80000000);
                    }
                    v87 = insert128(v84, as_u32(v85 / f32_max_x86(0.05f, (v93 + v91) / v86)), 0, 32);
                    v88 = (struct s_14051e8f0_38 *)local_2d8;
                }
                v94 = insert128(v87, as_u32(f32_min_x86(as_f32((uint32_t)v87), v52)), 0, 32);
                v49 = (struct s_14051e8f0_32 *)a1->f0x10_64;
                goto L_b34;
            }
        }
    }
    v95 = v49->f0x2a80_f32;
    *(uint128_t *)&local_2bc[4] = (uint128_t)as_u32(v52);
    if (__builtin_expect(!!(v95 != 3.4028235e38f), 0)) {
        v96 = sinf(v95);
        v97 = cosf(v95);
        *(uint32_u *)local_248 = 0x7f7fffff;
        local_1a8 = v7;
        local_198 = v_fmul32x4(v_fadd32x4((uint128_t)(uint64_t)v5, v_shuffle32x4(v_shuffle32x4(v97, v96, 0, 4, -1, -1), v97, 0, 1, -1, 4)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        sub_14051f880(local_128, &local_1a8, &local_198, local_298, ((uint64_t)(local_248)));
        v98 = *(float_u *)&local_2c9[1];
        v99 = *(float_u *)local_248;
        v100 = v98 + as_f32(local_2d0);
        if (v99 > v100) {
            return;
        }
        v101 = v_shuffle32x4(v_fmul32x4(v3, v_fsub32x4(*(uint128_t *)&local_268[16], v48)), 0, 0, 1, 2, 7);
        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = f32_max_x86(as_f32((uint32_t)v103 ^ 0x80000000), as_f32((uint32_t)v103));
        v105 = as_f32((uint32_t)*(uint128_t *)&local_2bc[20]) - a1->f0x40_f32;
        if (__builtin_expect(!!(!(v104 > 0.1f)), 0)) {
            if (v99 > v98) {
                return;
            }
            v106 = v_shuffle32x4(v_fmul32x4(v48, v5), 0, 0, 1, 2, 7);
            v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
            v94 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7))) + v105 / v53), as_f32((uint32_t)*(uint128_t *)&local_2bc[4])));
            v88 = (struct s_14051e8f0_38 *)local_2d8;
        } else {
            v108 = v_shuffle32x4(v_fmul32x4(v10, v3), 0, 0, 1, 2, 7);
            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v111 = (uint32_t)v_fcmp_olt32x4(0x3e800000, v51) & (uint32_t)v_fcmp_olt32x4(v_fmul32x4(v103, v110), 0);
            if ((v111 & (v99 > v98)) != 0) {
                return;
            }
            v112 = v110 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v113 = insert128(v112, as_u32(as_f32((uint32_t)v112) + 0.25f), 0, 32);
            if ((v111 & 1) == 0) {
                v114 = *(uint128_t *)&local_2bc[4];
                v94 = insert128(v114, as_u32(f32_min_x86(as_f32((uint32_t)v114), v105 / f32_max_x86(0.05f, (as_f32((uint32_t)v113) + v100) / v104))), 0, 32);
                v88 = (struct s_14051e8f0_38 *)local_2d8;
            } else {
                v115 = as_f32((uint32_t)(v113 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v116 = *(uint128_t *)&local_2bc[4];
                v94 = insert128(v116, as_u32(f32_min_x86(as_f32((uint32_t)v116), v105 / f32_max_x86(0.05f, (v115 + v100) / v104))), 0, 32);
                v88 = (struct s_14051e8f0_38 *)local_2d8;
            }
        }
    } else {
        v94 = *(uint128_t *)&local_2bc[4];
        v88 = (struct s_14051e8f0_38 *)local_2d8;
    }
L_b34:
    v117 = as_f32((uint32_t)(v94 & insert128(v94, (uint32_t)-(int32_t)!(as_f32((uint32_t)v94) <= 0.5f), 0, 32)));
    if ((uint8_t)sub_144e52850(v88->f0x9c_32) != 0) {
        if (__builtin_expect(!!(v49->f0x2860_f32 > v117), 0)) {
            if (sub_144eb3750(*(uint32_u *)(a1->f0x8_64 + 156)) != 0) {
                v118 = (struct s_14112c960_0 *)sub_144f3aef0(a2->f0x9c_32);
                if (v118 != NULL) {
                    v119 = (struct s_1419ebf10_0 *)sub_14112c960(v118, 1);
                    if (v119 != NULL) {
                        sub_1419ebf10(v119, a2, 1, 15.0f, 0x41a00000, 1, 1);
                    }
                }
            }
        }
        v120 = (struct s_14051e8f0_32 *)a1->f0x10_64;
        if (__builtin_expect(!!(!(v120->f0x286c_f32 > v117)), 0)) {
            return;
        }
        sub_1404ca990(((struct s_1404c9d20_0 *)(v120->f0x2998_64 + 7792)), v88, 0, 0);
        v49 = (struct s_14051e8f0_32 *)a1->f0x10_64;
        if (__builtin_expect(!!(*(uint8_t *)(v49->f0x2998_64 + 7823) == 1), 0)) {
            v121 = (struct s_14051e8f0_42 *)sub_144dd7540(v88->f0x9c_32);
            if (v121 == NULL) {
                v117 = 30.5f;
            } else {
                v122 = v121->f0x8e8_64 != 0;
                if ((v121->f0x11_8 & 8) != 0) {
                    v117 = *(float_u *)(g_14616b738 + ((uint64_t)v122 << 2));
                } else {
                    v117 = 30.5f;
                }
            }
        }
    } else if (!(v49->f0x286c_f32 > v117)) {
        return;
    }
    if ((uint8_t)sub_144ed25d0(a2->f0x9c_32) != 0) {
        sub_1430f21c0(a1, a2);
        v49 = (struct s_14051e8f0_32 *)a1->f0x10_64;
    }
    v123 = v49->f0x286c_f32;
    if (!(v123 > v117)) {
        return;
    }
    v49->f0x286c_f32 = f32_min_x86(v123, v117);
    *(uint8_t *)(v49->f0x29a0_64 + 0x3eb5) = 1;
    v124 = a2->f0x9c_32;
    v49->f0x2a74_32 = v124;
    *(uint32_u *)(a1->f0x10_64 + 0x2a70) = v124;
    v125 = (struct s_14051e8f0_33 *)a1->f0x8_64;
    sub_144e523e0(local_298, v125->f0xf8_16);
    v126 = *(uint64_u *)local_298;
    v127 = (uint64_t)(uint32_t)v126 * 0x5cdcfaa7 + (v126 >> 32);
    *(uint64_u *)&local_2c9[1] = v127;
    v128 = (uint64_t)(uint32_t)v127 * 0x5cdcfaa7 + (v127 >> 32);
    *(uint64_u *)local_298 = v128;
    v129 = f32_fma((float)(int32_t)((uint32_t)v128 & 0x7fffff), 1.7881393e-7f, 1.5f);
    v130 = v125->f0x9c_32;
    v131 = ((uint64_t)(sub_144dc4490(v130)));
    v132 = v131 == 0;
    if (__builtin_expect(!!(v132), 1)) {
        v133 = v130;
    } else if ((uint8_t)sub_144e23920(a2->f0x9c_32) != 0) {
        sub_144dc42f0(((void *)(v131 + 32)), a2, 1, f32_to_i64_trunc(v129 * 1000.0f), 1);
        v133 = *(uint32_u *)(a1->f0x8_64 + 156);
    } else {
        v133 = v130;
    }
    v134 = (struct s_1451b12d0_0 *)sub_144fe37f0(v133);
    v135 = (struct s_144e40a00_0 *)sub_144db7a10(v133);
    if (__builtin_expect(!!(v134 != NULL && v135 != NULL), 1)) {
        v136 = sub_140885620(((struct s_140001440_32 *)(sub_144eb3750(v133))), v133);
        v137 = (struct s_1451afee0_0 *)sub_1451b12d0(v134);
        v138 = sub_14515d8c0(((struct s_1400016d0_33 *)(a1->f0x8_64)));
        sub_144e40a00(v135, &local_1b8);
        v139 = (struct s_14051e8f0_33 *)a1->f0x8_64;
        VCALL(v139, 142)(v139, &local_1c8, 0);
        v140 = v_shuffle32x4(v_fmul32x4(local_1c8, local_1b8), 0, 0, 1, 2, 7);
        v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
        ((__regs_t (*)(FD_ANYARGS))sub_1451afee0)(v137, v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7)), 0.0, (uint8_t)v138,   &v142);
        sub_144e40a00(v135, local_248);
        if (!v132) {
            if (as_f32((uint32_t)v142) * as_f32((uint32_t)v_select32x4(insert128(v136, (uint32_t)-(int32_t)(as_f32((uint32_t)v136) < 0.0f), 0, 32), u128(0x3fe666663fe66666, 0x3fe666663fe66666), insert128(0xbf4ccccc, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v136)), -0.79999995f, 1.8f)), 0, 32))) > *(float_u *)&local_2bc[20]) {
                v143 = *(uint128_t *)local_248;
                v144 = v_shuffle32x4(v_fmul32x4(v143, v143), 0, 0, 1, 2, 7);
                v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                v146 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7)));
                v147 = as_f32(rsqrtss(as_u32(v146)));
                if (f32_fma((float)(int32_t)(*(uint32_u *)&local_2c9[1] & 0x7fffff), 8.940697e-8f, 0.75f) >= as_f32((uint32_t)*(uint128_t *)&local_2bc[20]) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v146) & as_u32(f32_fma(f32_fma(v147 * v147 * v146, -0.5f, 0.5f), v147, v147) * v146))) {
                    sub_144dc42f0(((void *)(v131 + 32)), a2, 1, f32_to_i64_trunc(v129 * 1000.0f), 1);
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1401ee8a0(a2->f0x9c_32) != 0), 0)) {
        return;
    }
    sub_14051f9f0(((struct s_14051f9f0_0 *)(local_248)));
    *(ptr_u *)local_248 = a2;
    *(uint32_u *)&local_248[12] = 2;
    *(uint8_t *)&local_248[16] = 1;
    *(uint8_t *)&local_248[9] = *(uint8_t *)&local_248[9] | 0xd0;
    sub_14051fcb0(((struct s_14051fcb0_0 *)(*(uint64_u *)(a1->f0x10_64 + 0x2998) + 7856)), ((struct s_14051fcb0_1 *)(local_248)), 0);
    v148 = (struct s_14051e8f0_40 *)sub_144eb3780(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v148 == NULL || (v148->f0x15_8 & 0x10) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144db7b40(a2->f0x9c_32) == 0) {
        v149 = 0;
    } else {
        v150 = a2->f0xe8_32 & 0x3800000;
        v149 = v150 == 0x1800000;
    }
    if (v132) {
        return;
    }
    if ((~v149 & ((a2->f0xe8_32 & 0x380000) != 0x180000)) != 0) {
        return;
    }
    sub_144dc42f0(((void *)(v131 + 32)), a2, 1, 5000, 1);
    return;
}

void sub_14051f880(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a5;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 0x7f7fffff;
    local_48 = *(uint128_t *)a1;
    local_58 = *(uint128_t *)a3;
    local_68 = *(uint128_t *)a2;
    v2 = sub_1453d2850(&local_68, &local_58, &local_48);
    if (!(3.4028235e38f > as_f32((uint32_t)v2))) {
        v2 = 0x7f7fffff;
    } else {
        *(uint32_u *)v1 = v2;
        *(uint32_u *)a4 = 0;
    }
    local_48 = *(uint128_t *)(((char *)(a1)) + 16);
    local_58 = *(uint128_t *)a3;
    local_68 = *(uint128_t *)a2;
    v3 = sub_1453d2850(&local_68, &local_58, &local_48);
    if (as_f32((uint32_t)v2) > as_f32((uint32_t)v3)) {
        *(uint32_u *)v1 = v3;
        *(uint32_u *)a4 = 1;
        v2 = v3;
    }
    local_48 = *(uint128_t *)(((char *)(a1)) + 32);
    local_58 = *(uint128_t *)a3;
    local_68 = *(uint128_t *)a2;
    v4 = sub_1453d2850(&local_68, &local_58, &local_48);
    if (as_f32((uint32_t)v2) > as_f32((uint32_t)v4)) {
        *(uint32_u *)v1 = v4;
        *(uint32_u *)a4 = 2;
        v2 = v4;
    }
    local_48 = *(uint128_t *)(((char *)(a1)) + 48);
    local_58 = *(uint128_t *)a3;
    local_68 = *(uint128_t *)a2;
    v5 = sub_1453d2850(&local_68, &local_58, &local_48);
    if (as_f32((uint32_t)v2) > as_f32((uint32_t)v5)) {
        *(uint32_u *)v1 = v5;
        *(uint32_u *)a4 = 3;
        v2 = v5;
    }
    *(float_u *)v1 = f32_sqrt(as_f32((uint32_t)v2));
    return;
}

struct s_14051f9f0_0 *sub_14051f9f0(struct s_14051f9f0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x8_32 = 0;
    }
    a1->f0xc_32 = 1;
    a1->f0x10_8 = 1;
    a1->f0x11_32 = 0;
    a1->f0x15_16 = 0;
    sub_14051fa70(((struct s_14051fa70_0 *)(((char *)((void *)a1)) + 24)));
    return a1;
}

struct s_14051fa70_0 *sub_14051fa70(struct s_14051fa70_0 *a1)
{
    a1->f0x0_32 = 1;
    a1->f0x4_64 = 0;
    a1->f0xc_8 = 0;
    return a1;
}

uint128_t sub_14051fa90(struct s_1451b06a0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v9, v10, v11, v14, v15;
    int32_t v2, v3, v7, v8, v17;
    bool v4;
    float v5, v6, v12, v13, v18, v19;
    void *v16, *v20;
    uint32_t v21;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    if ((uint8_t)sub_1451b06a0(a1, &local_38, &local_58, &local_6c, ((uint64_t)(&local_74)), 1, 0xffffffff, 0xffffffff, 1) == 0) {
        v1 = 0;
    } else {
        local_48 = *(uint128_t *)a3;
        if (__builtin_expect(!!((uint8_t)sub_1451b06a0(a1, &local_48, &local_68, &local_70, ((uint64_t)(&local_78)), 1, 0xffffffff, 0xffffffff, 1) == 0), 1)) {
            return 0;
        }
        v2 = local_6c;
        if (v2 == -1) {
            return 0;
        }
        v3 = local_70;
        if (v3 == -1) {
            return 0;
        }
        *(uint8_t *)a4 = 0;
        v4 = v2 == v3;
        if (v2 > v3) {
            v5 = as_f32(local_78);
            v6 = as_f32(local_74);
        } else {
            if (!v4) {
                v7 = v2;
                v8 = v3;
                goto L_b6;
            }
            v6 = as_f32(local_74);
            v5 = as_f32(local_78);
            if (!(v6 > v5)) {
                v9 = v_fsub32x4(local_58, local_68);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                v13 = as_f32(rsqrtss(as_u32(v12)));
                return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
            }
        }
        v14 = local_58;
        v15 = local_68;
        local_74 = as_u32(v5);
        local_78 = as_u32(v6);
        local_58 = v15;
        local_68 = v14;
        *(uint8_t *)a4 = 1;
        v7 = v3;
        v8 = v2;
    L_b6:
        if (v4) {
            v9 = v_fsub32x4(local_58, local_68);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            v1 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
        } else {
            v16 = ((char *)((void *)a1)) + 16;
            v17 = v7 + 1;
            v18 = (1.0f - as_f32(local_74)) * *(float_u *)(((char *)((void *)a1)) + (int64_t)v7 * 160 + 160);
            v19 = v18;
            if (v17 < v8) {
                v20 = ((char *)((void *)a1)) + (int64_t)v17 * 160 + 160;
                v21 = ~v7 + v8;
                do {
                    v18 = v19 + *(float_u *)v20;
                    v19 = v18;
                    v20 = ((char *)(v20)) + 160;
                    v21 = v21 - 1;
                } while (v21 != 0);
            }
            v1 = (uint128_t)as_u32(f32_fma(as_f32(local_78), *(float_u *)(((char *)(v16)) + (int64_t)v8 * 160 + 144), v18));
        }
    }
    return v1;
}

void sub_14051fcb0(struct s_14051fcb0_0 *a1, struct s_14051fcb0_1 *a2, struct s_14051fcb0_2 *a3)
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3, v4;

    if (a2->f0x0_64 == 0 || a1->f0x0_64 == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14051fe20(a1->f0x20_32) == 0 && a2->f0x13_8 != 1), 1)) {
        return;
    }
    a1->f0x20_32 = *(uint32_u *)&g_14abbef40;
    sub_140520120(((struct s_140520120_0 *)(a1)), a2);
    if ((uint8_t)sub_140520350(a1, a2) == 0) {
        return;
    }
    sub_140520ab0(a1, a2);
    v1 = a2->f0x8_32;
    if ((v1 >> 12) & 1) {
        v2 = 12;
    } else if ((v1 >> 8) & 1) {
        v2 = 8;
    } else {
        if (!((v1 >> 11) & 1)) goto L_b8;
        v2 = 11;
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)a1)) + (v2 << 5) + 92) == 1), 0)) {
        sub_140520e20(a1, a2, v2);
        if (__builtin_expect(!!(a3 == NULL), 1)) {
            if (a1->f0x1fc_8 != 1) goto L_b9;
            sub_1456c70f0(a1, a2);
            goto L_b9;
        }
        a3->f0x0_32 = a3->f0x0_32 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
    }
L_b8:
    if (a1->f0x1fc_8 != 0) {
        sub_1456c70f0(a1, a2);
        if (__builtin_expect(!!(a3 != NULL), 0)) {
            a3->f0x1_8 = a3->f0x1_8 | 0x20;
        }
    }
L_b9:
    if (a1->f0x21c_8 == 1) {
        v3 = sub_1456c6f20(a1, ((struct s_1400016d0_33 *)(a2->f0x0_64)), a2->f0xc_32);
        if (a3 != NULL && (uint8_t)v3 != 0) {
            a3->f0x1_8 = a3->f0x1_8 | 0x40;
        }
    }
    if (a1->f0x23c_8 == 1) {
        v4 = sub_142e50db0(a1, ((struct s_1400016d0_33 *)(a2->f0x0_64)));
        if (a3 != NULL && (uint8_t)v4 != 0) {
            a3->f0x1_8 = a3->f0x1_8 | 0x80;
        }
    }
    return;
}

int8_t sub_14051fe20(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 1;
    } else {
        v2 = sub_144dc06c0(a1);
        v1 = (uint32_t)v2 > 500;
    }
    return v1;
}

void sub_14051fe40(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v2, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v33, v34, v35, v36, v37, v38,
        v40, v41, v42, v43, v44, v45, v46, v47, v48;
    float v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v31, v32, v39;
    struct s_14051fe40_32 *v5;
    struct s_14051fe40_33 *v6;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[8];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = as_f32(a6);
    v4 = as_f32(a5);
    v5 = (struct s_14051fe40_32 *)a7;
    v6 = (struct s_14051fe40_33 *)a8;
    local_e8 = *(uint128_t *)a2;
    sub_144dc3790(&local_e8, local_d8);
    v7 = v5->f0x0_f32;
    v8 = v6->f0x0_f32;
    v9 = *(float_u *)local_d8;
    v10 = *(float_u *)&local_d8[4];
    v12 = v5->f0x4_f32;
    v11 = v6->f0x4_f32;
    v13 = f32_fma(v11, v4, v9);
    v14 = v3 * v8;
    v15 = f32_fma(v3, v11, v10);
    v16 = v4 * v8;
    v17 = v3 * v7;
    v18 = f32_fma(v12, v3, v10);
    v19 = v4 * v7;
    v20 = f32_fma(v12, v4, v9);
    v21 = v_shuffle32x4((uint128_t)as_u32(v20 + v14), (uint128_t)as_u32(v18 - v16), 0, 4, -1, -1);
    *(float_u *)local_108 = v13 + v14;
    *(float_u *)&local_108[4] = v15 - v16;
    *(uint32_u *)&local_108[8] = 0;
    *(float_u *)local_f8 = v13 + v17;
    *(float_u *)&local_f8[4] = v15 - v19;
    *(uint32_u *)&local_f8[8] = 0;
    v22 = *(uint128_t *)local_108;
    v23 = v_shuffle32x4((uint128_t)as_u32(v20 + v17), (uint128_t)as_u32(v18 - v19), 0, 4, -1, -1);
    v24 = v_fsub32x4(v21, v2);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fsub32x4(v22, v2);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = *(uint128_t *)local_f8;
    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v31 > v32), 0)) {
        v33 = v_fsub32x4(v30, v2);
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > v32)) {
            *(uint128_t *)local_108 = v21;
            v31 = v32;
            v22 = v21;
        } else {
            *(uint128_t *)local_f8 = v21;
            v30 = v21;
        }
    }
    v36 = v_fsub32x4(v23, v2);
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
    if (v31 > v39) {
        v40 = v_fsub32x4(v30, v2);
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) > v39)) {
            *(uint128_t *)local_108 = v23;
            v22 = v23;
            v43 = v_fsub32x4(v22, v1);
            v44 = v_fsub32x4(v30, v1);
            v45 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v46 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            *(uint128_t *)a1 = *(uint128_t *)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) ? (uint64_t)local_108 : (uint64_t)local_f8);
            return;
        }
        *(uint128_t *)local_f8 = v23;
        v30 = v23;
    }
    v43 = v_fsub32x4(v22, v1);
    v44 = v_fsub32x4(v30, v1);
    v45 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v46 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    *(uint128_t *)a1 = *(uint128_t *)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) ? (uint64_t)local_108 : (uint64_t)local_f8);
    return;
}

void sub_140520120(struct s_140520120_0 *a1, void *a2)
{
    struct s_140520120_32 *v1;
    uint8_t v2;
    struct s_140520120_34 *v3;
    uint32_t v4, v7, v9, v10, v11, v12, v14, v17, v18;
    uint64_t v5, v8, v15;
    struct s_140520120_36 *v6;
    struct s_140520120_33 *v13;
    struct s_140520120_35 *v16;

    a1->f0x28_8 = 0;
    v1 = ((struct s_140051d40_34 *)(*(ptr_u *)a2));
    v2 = v1->f0x30_8;
    if (__builtin_expect(!!(v2 != 2), 0)) {
        if (v2 != 3) {
            return;
        }
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        a1->f0x30_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v5 = ((uint64_t (*)(FD_ANYARGS))sub_144dd7510)(*(uint32_u *)(*(uint64_u *)a2 + 156), __noarg);
        if (__builtin_expect(!!(v5 == 0), 1)) {
            a1->f0x2c_32 = 0x1ffff;
            return;
        }
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v7 = (uint32_t)((v5 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v8 = (uint64_t)v7 << 2;
        v9 = *(uint32_u *)(v6->f0x28_64 + v8) & 0xfffe0000;
        v10 = v7 | v9;
        a1->f0x2c_32 = v10;
        if (v10 == 0x1ffff) {
            return;
        }
        v11 = *(uint32_u *)(v6->f0x28_64 + v8);
        if ((v11 & 0x7fe0000) != v9) {
            return;
        }
        v12 = v6->f0x30_32;
        if ((v11 & v12) != v12) {
            return;
        }
        if (v6->f0x0_64 == 0) {
            return;
        }
    } else {
        v13 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbe8c8));
        v14 = (uint32_t)(((uint64_t)v1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        a1->f0x2c_32 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        v15 = sub_144eb3750(*(uint32_u *)(v13->f0x0_64 + v14 * v13->f0x8_32 + 156));
        if (__builtin_expect(!!(v15 != 0), 0)) {
            v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v17 = (uint32_t)((v15 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
        } else {
            v18 = 0x1ffff;
        }
        a1->f0x30_32 = v18;
    }
    a1->f0x28_8 = 1;
    return;
}

void sub_140520280(struct s_140520280_0 *a1, void *a2, void *a3)
{
    struct class_1462121d0 *v1;
    uint64_t v2, v4;
    uint8_t v3;
    uint32_t v5, v7;
    struct s_140520280_32 *v6;
    uint32_t local_24;

    v1 = (struct class_1462121d0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = *(uint8_t *)a3;
        v4 = *(uint64_u *)a2;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v5 = 0x1ffff;
        } else {
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v7 = (uint32_t)((v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        }
        local_24 = v5;
        ((struct class_1462121d0 *)(v1))->ctor(&local_24, v3);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

struct class_1462121d0 *class_1462121d0::ctor(void *a2, uint8_t a3)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_1462121d0_vtbl *)((void *)&g_1462121d0));
    this->f0xa0_32 = *(uint32_u *)a2;
    this->f0xa4_8 = a3;
    this->f0x10_32 = 83;
    return this;
}

int32_t sub_140520350(struct s_140520350_0 *a1, struct s_140520350_1 *a2)
{
    uint64_t r13;
    struct s_140520350_32 *rbp;
    struct s_140520350_32 *v1;
    uint32_t v2, v7, v11, v12, v15, v17, v18, v23, v34;
    uint128_t v3, v4, v5, v31, v32, v33, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51;
    struct s_140520350_33 *v6;
    uint64_t v8, v27, v54, v55;
    struct s_140cad790_1 *v9;
    struct s_140520350_34 *v10;
    void *v13, *v19, *v28;
    struct s_144ef62d0_0 *v14;
    struct s_140520350_35 *v16;
    struct s_140520350_36 *v20;
    struct s_144ec2da0_0 *v21;
    struct s_140520350_37 *v22;
    struct s_140520350_40 *v24;
    struct s_140520a40_0 *v25;
    struct s_140520350_41 *v26;
    struct s_140520350_42 *v29;
    struct s_140520350_43 *v30;
    struct s_144e40a00_0 *v35;
    struct s_144e40a00_0 *v36;
    struct s_140520350_47 *v52;
    struct s_140520350_48 *v53;
    struct s_140520350_45 *v56;
    struct s_140cad790_0 *v57;
    struct s_140520350_38 *v58;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_140520350_32 *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144dc1de0(v2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1405209e0(v2) != 0) {
        return 0;
    }
    sub_144f93c60(local_f8);
    local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_a8, local_d8);
    v3 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)local_f8);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 22500.0f) {
        return 0;
    }
    v6 = (struct s_140520350_33 *)sub_144eb3750(v2);
    v7 = a1->f0x30_32;
    if (v7 == 0x1ffff) {
        v8 = 0;
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v7 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v8 = 0;
            v9 = NULL;
        } else if ((v12 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = 0;
            v9 = NULL;
        } else {
            v13 = (void *)v10->f0x0_64;
            if (__builtin_expect(!!(v13 == NULL), 1)) {
                v8 = 0;
                v9 = NULL;
            } else {
                v9 = ((struct s_1400016d0_33 *)(((char *)(v13)) + v11 * v10->f0x8_32));
                v14 = (struct s_144ef62d0_0 *)sub_144e59150(*(uint32_u *)(((char *)((void *)v9)) + 156));
                v8 = (r13 & 0xffffffffffffff00) | 1;
                if (v14 != NULL) {
                    if ((uint8_t)sub_144ef62d0(v14, 0) != 0) {
                        return 0;
                    }
                    v15 = a1->f0x2c_32;
                    if (v15 == 0x1ffff) {
                        rbp = NULL;
                    } else {
                        v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                        v17 = v15 & 0x1ffff;
                        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                        if ((~v18 & v16->f0x30_32) != 0) {
                            rbp = NULL;
                        } else if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                            rbp = NULL;
                        } else {
                            v19 = (void *)v16->f0x0_64;
                            if (v19 == NULL) {
                                rbp = NULL;
                            } else {
                                v20 = ((struct s_1401e0ed0_34 *)(*(ptr_u *)(((char *)(v19)) + v17 * v16->f0x8_32 + 32)));
                                if (v20 != NULL && (v20->f0x407_8 & 8) != 0) {
                                    return 0;
                                }
                                rbp = NULL;
                            }
                        }
                    }
                }
            }
        }
    }
    if (v6 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144e52850(v6->f0x9c_32) != 0), 0)) {
            v21 = (struct s_144ec2da0_0 *)sub_144ec2d10(*(uint32_u *)(a1->f0x0_64 + 156));
            if (v21 != NULL) {
                sub_144ec2da0(v21, ((struct s_140005030_32 *)(local_f8)), 0xa254b4f800000000);
                if ((uint32_t)sub_1450487d0(*(uint32_u *)local_f8, *(uint32_u *)&local_f8[4]) != 0) {
                    return 0;
                }
                sub_144ec2da0(v21, ((struct s_140005030_32 *)(local_d8)), 0xdcc87f8700000000);
                if ((uint32_t)sub_1450487d0(*(uint32_u *)local_d8, *(uint32_u *)&local_d8[4]) != 0) {
                    return 0;
                }
            }
        }
    }
    v22 = (struct s_140520350_37 *)a2->f0x0_64;
    if (v22->f0x30_8 == 2) {
        v23 = v22->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v22->f0x20_64)), v23) != 0), 1)) {
            return 0;
        }
        local_100 = (uint64_t)v6;
        v24 = (struct s_140520350_40 *)sub_144e9dbe0(v23);
        if (v24 != NULL) {
            if ((uint8_t)sub_1451ba590(v24->f0x60_8) != 0) {
                return 0;
            }
        }
        if ((int32_t)a2->f0xc_32 <= 3) {
            v25 = (struct s_140520a40_0 *)sub_144f85630(v23);
            if (v25 != NULL) {
                v26 = (struct s_140520350_41 *)sub_140520a40(v25);
                if (v26 != NULL) {
                    v27 = ((uint64_t)(sub_144eb3550(v22->f0x9c_32)));
                    if (v27 != 0) {
                        v28 = (void *)(v27 + 128);
                        if ((uint8_t)sub_144dd09e0(v28, 6) == 0) {
                            if ((uint8_t)sub_144dd09e0(v28, 7) == 0 && (v26->f0x14_8 & 0x20) != 0) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!((v22->f0xe8_32 & 0x3c0000) == 0x40000 && (v22->f0xb4_32 & 0x3e) == 8), 0)) {
            if ((uint8_t)sub_144fc6490(*(uint32_u *)(v22->f0x20_64 + 92)) != 0) {
                return 0;
            }
        }
        rbp = (struct s_140520350_32 *)a1->f0x0_64;
        local_108 = (uint64_t)a2;
        v29 = (struct s_140520350_42 *)sub_144fe39f0(rbp->f0x9c_32);
        if (__builtin_expect(!!(v29 == NULL), 0)) {
            v30 = NULL;
        } else {
            v30 = (struct s_140520350_43 *)sub_144eb7510(((struct class_146628a10 *)(v29->f0x78_64)), 464);
        }
        local_b8 = *(uint128_t *)(((char *)((void *)rbp)) + 112);
        sub_144dc3790(&local_b8, local_f8);
        local_c8 = *(uint128_t *)(((char *)((void *)v22)) + 112);
        sub_144dc3790(&local_c8, &local_88);
        v31 = v_fsub32x4(*(uint128_t *)local_f8, local_88);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > *(float_u *)(g_1461687f0 + ((uint64_t)(v30 == NULL) << 2))), 0)) {
            return 0;
        }
        *(uint8_t *)(local_108 + 22) = 0;
        if (__builtin_expect(!!(v30 != NULL), 0)) {
            v34 = rbp->f0x9c_32;
            local_108 = v8;
            v35 = (struct s_144e40a00_0 *)sub_1450bb780(v34);
            v36 = (struct s_144e40a00_0 *)sub_1450bb780(v22->f0x9c_32);
            if (((v36 == NULL) | (v35 == NULL)) == 0) {
                sub_144e40a00(v35, &local_98);
                v37 = local_98;
                v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = rsqrtps(v40);
                v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
                sub_144e40a00(v36, &local_e8);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v42, 0)) & 7) != 0) {
                    v43 = local_e8;
                    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = rsqrtps(v46);
                    v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v48, 0)) & 7) == 0) {
                        return 0;
                    }
                    v49 = v_shuffle32x4(v_fmul32x4(v48, v42), 0, 0, 1, 2, 7);
                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    if (f32_max_x86(as_f32((uint32_t)(v51 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v51)) > 0.9f) {
                        return 0;
                    }
                }
            }
            v52 = (struct s_140520350_47 *)sub_144fe39f0(v22->f0x9c_32);
            v8 = local_108;
            if (v52 != NULL) {
                v53 = (struct s_140520350_48 *)sub_144eb7510(((struct class_146628a10 *)(v52->f0x78_64)), 464);
                if (v53 != NULL) {
                    v55 = v53->f0x450_64;
                    v54 = v30->f0x450_64;
                    if (v54 == v55 && v54 != 0) {
                        if (v55 != 0) {
                            return 0;
                        }
                    }
                }
            }
        } else {
            v56 = (struct s_140520350_45 *)sub_144fe39f0(v22->f0x9c_32);
            if (v56 != NULL) {
                if (__builtin_expect(!!(sub_144eb7510(((struct class_146628a10 *)(v56->f0x78_64)), 464) != 0), 0)) {
                    *(uint8_t *)(local_108 + 22) = 1;
                }
            }
        }
        v57 = (struct s_140cad790_0 *)local_100;
        if ((((uint8_t)v8 ^ 1) | (v57 == NULL)) == 0) {
            if ((uint8_t)sub_1450a0e20(v57, v9) != 0) {
                return 0;
            }
            if ((uint8_t)sub_140cad6d0(v57, v9, 1, 0, 0, 0, 1, 1, 1, 1) != 0) {
                return 0;
            }
            rbp = NULL;
        }
    }
    v58 = (struct s_140520350_38 *)sub_144e24670(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v58 != NULL) {
        if (v58->f0x998_32 != 0 || v58->f0x9b4_16 != 0xffff) {
            return 0;
        }
        rbp = NULL;
    }
    return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
}

int8_t sub_1405209e0(uint32_t a1)
{
    struct s_1405209e0_32 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_1405209e0_33 *v4;

    v1 = (struct s_1405209e0_32 *)sub_144eb3750(a1);
    if (v1 != NULL) {
        v2 = sub_144ef6280(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = 1;
            if ((*(uint8_t *)(v2 + 81) & 4) != 0 || (*(uint8_t *)(v2 + 221) & 4) != 0) {
                return v3;
            }
        }
    }
    v4 = (struct s_1405209e0_33 *)sub_144e24670(a1);
    if (__builtin_expect(!!(v4 == NULL || (int8_t)v4->f0x14_8 >= 0), 1)) {
        return 0;
    }
    return 1;
}

void *sub_140520a40(struct s_140520a40_0 *a1)
{
    int16_t v1;
    void *v2;
    uint16_t v3;
    struct s_140520a40_32 *v4;
    uint32_t v5;

    v1 = a1->f0x118_16;
    if ((int32_t)((uint32_t)sub_144eb6c10(a1) - 1) <= v1) {
        return NULL;
    }
    v2 = ((char *)((void *)a1)) + ((int64_t)(int16_t)a1->f0x118_16 << 3);
    v3 = *(uint16_u *)v2;
    if (v3 <= 4799) {
        v4 = ((struct s_1404298d0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v3 << 3) + 3120)));
        if (v4 != NULL) {
            v5 = *(int16_u *)(((char *)(v2)) + 4);
            if (v4->f0x18_16 > v5) {
                return (void *)(((uint64_t)v5 << 5) + v4->f0x10_64);
            }
        }
    }
    return NULL;
}

void sub_140520ab0(void *a1, struct s_140520ab0_1 *a2)
{
    void *v1, *v14;
    uint64_t v2, v16;
    uint32_t v3, v15, v17, v21, v22, v23, v24, v25, v27;
    struct s_140520ab0_33 *v4, *v12;
    struct s_140520ab0_34 *v5;
    struct s_140520ab0_35 *v6;
    struct s_140520ab0_38 *v7;
    uint8_t v8;
    struct s_140520ab0_42 *v9;
    struct s_140520ab0_39 *v10;
    struct s_140520ab0_40 *v11;
    struct s_140520ab0_41 *v13;
    uint128_t v18, v19, v20;
    int32_t v26;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((char *)(a1)) + 92;
    v2 = 0;
    do {
        *(uint8_t *)v1 = 0;
        if (!((a2->f0x8_32 >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b2;
        v3 = v2 - 8;
        if (v3 <= 7) {
            switch ((uint64_t)v3) {
            case 0: case 3: case 4:
                if (__builtin_expect(!!(a2->f0x24_8 != 0), 1)) {
                    *(uint8_t *)v1 = 1;
                    goto continue_b2;
                }
                v4 = ((struct s_140520ab0_33 *)(*(ptr_u *)a1));
                v5 = (struct s_140520ab0_34 *)sub_144eb3750(v4->f0x9c_32);
                if (v5 != NULL) {
                    v6 = (struct s_140520ab0_35 *)sub_144e59150(v5->f0x9c_32);
                    if (v6 != NULL) {
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            sub_1455db994();
                        }
                        if ((*(uint8_t *)(((char *)(sub_144ef6450(v6->f0x15c_16))) + 152) & 0x20) == 0) goto continue_b2;
                        v4 = ((struct s_140520ab0_33 *)(*(ptr_u *)a1));
                    }
                }
                if (v4->f0xfa_8 == 8) goto continue_b2;
                v7 = (struct s_140520ab0_38 *)a2->f0x0_64;
                v8 = v7->f0x30_8;
                if (v8 != 3) {
                    if (v8 != 2) goto continue_b2;
                } else {
                    v7 = (struct s_140520ab0_38 *)sub_144dd7510(v7->f0x9c_32);
                    if (v7 == NULL) goto continue_b2;
                }
                v9 = (struct s_140520ab0_42 *)sub_144e24670(v4->f0x9c_32);
                if (v9 != NULL && (v9->f0x12_8 & 1) != 0) {
                    if ((uint8_t)sub_144e24610(v7->f0x9c_32, 16) != 0) goto continue_b2;
                }
                break;
            case 1: case 2: case 5:
                break;
            case 6:
                v10 = (struct s_140520ab0_39 *)sub_144eb3750(*(uint32_u *)(*(uint64_u *)a1 + 156));
                if (v10 == NULL) goto continue_b2;
                v11 = (struct s_140520ab0_40 *)sub_144f013e0(v10->f0x9c_32);
                if (v11 != NULL && (v11->f0x5a1_8 & 1) != 0) goto continue_b2;
                break;
            case 7:
                v12 = ((struct s_140520ab0_33 *)(*(ptr_u *)a1));
                v13 = (struct s_140520ab0_41 *)v12->f0x20_64;
                if (v13 == NULL || v13->f0x1dc_32 - 7 < 2) goto continue_b2;
                if (sub_144eb3750(v12->f0x9c_32) == 0) goto continue_b2;
                break;
            default:
                __unreachable();
            }
        }
        v14 = ((char *)(v1)) - 8;
        v15 = *(uint32_u *)v14;
        v16 = sub_144dc06c0(v15);
        if ((uint32_t)v16 <= *(uint32_u *)&g_147c807a0) {
            v17 = *(uint32_u *)(((char *)(v1)) - 4);
            if (__builtin_expect(!!(v17 != 0), 0)) {
                if (a2->f0x12_8 == 0) {
                    if (__builtin_expect(!!((uint32_t)sub_1456c7060((uint32_t)v2) != 0), 0)) {
                        local_78 = *(uint128_t *)(*(uint64_u *)a1 + 112);
                        sub_144dc3790(&local_78, &local_68);
                        v18 = v_fsub32x4(*(uint128_t *)(((char *)(v1)) - 28), local_68);
                        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                        if (*(float_u *)&g_147c807a4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
                            if (v17 >= (uint32_t)sub_1456c7060((uint32_t)v2)) goto continue_b2;
                        }
                    }
                }
                v21 = *(uint32_u *)&g_147c80794;
                if (a2->f0x10_8 != 1) {
                    v22 = v21;
                } else {
                    v23 = *(uint32_u *)&g_147c8079c;
                    v24 = v21 - v17 * *(uint32_u *)&g_147c80798;
                    v22 = v23 > v24 ? v23 : v24;
                }
                if (a2->f0x14_8 != 0) goto L_b26;
                if (v22 == 0) goto L_b26;
                if ((uint32_t)sub_144dc06c0(v15) < v22) goto continue_b2;
                goto L_b26;
            }
        } else {
            *(uint64_u *)v14 = 0;
            *(uint128_t *)(((char *)(v1)) - 28) = 0;
        }
        if ((uint8_t)sub_1406e4ca0(*(uint32_u *)(*(uint64_u *)a1 + 156), (uint32_t)v2) == 0) goto continue_b2;
    L_b26:
        if (__builtin_expect(!!(a2->f0x11_8 == 0), 0)) {
            if ((uint8_t)sub_140521350(a2->f0x16_8, (uint32_t)v2, *(uint32_u *)(((char *)(v1)) - 12)) == 0) goto continue_b2;
        }
        if (__builtin_expect(!!(a2->f0x15_8 == 0), 1)) {
            if ((uint8_t)sub_1413a36c0(((void *)(*(uint64_u *)&g_14a1e8948)), (uint32_t)v2) == 0) goto continue_b2;
        }
        if (__builtin_expect(!!(a2->f0x10_8 != 1), 0)) {
            v25 = a2->f0xc_32;
            *(uint32_u *)(((char *)(v1)) - 12) = v25;
            *(uint8_t *)v1 = 1;
        } else {
            v26 = *(uint32_u *)(((char *)(v1)) - 12);
            if (v26 > 3) {
                *(uint8_t *)v1 = 1;
            } else {
                v27 = v26 + 1;
                *(uint32_u *)(((char *)(v1)) - 12) = v27;
                *(uint8_t *)v1 = 1;
            }
        }
    continue_b2:
        v1 = ((char *)(v1)) + 32;
        v2 = v2 + 1;
    } while (v2 != 17);
    return;
}

uint64_t sub_140520e20(struct s_140520e20_0 *a1, struct s_140520e20_1 *a2, uint32_t a3)
{
    struct s_140520e20_32 *v1;
    float v2;
    bool v3;
    uint128_t v4;
    uint32_t v5;
    uint64_t v6;

    sub_140521070(a1, a2);
    v1 = (struct s_140520e20_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v1->f0x20_64)), v1->f0x9c_32) == 0), 0)) {
        if ((uint8_t)sub_140521680(a1->f0x28_8, a1->f0x2c_32, v1, a2->f0xc_32, a2->f0x18_32) != 0) {
            v2 = a2->f0x1c_f32;
            v3 = f32_unordered(v2, 0.0f);
            if (f32_lessgreater(v2, 0.0f) || v3) {
                v4 = (uint128_t)as_u32(v2);
            } else {
                v4 = insert128(__clobbered_xmm2, as_u32((float)*(int32_u *)(((char *)((void *)a1)) + ((uint64_t)a3 << 5) + 80) + 1.0f), 0, 32);
            }
            sub_1456c7140(((struct s_1400016d0_33 *)(a1->f0x0_64)), v4, 0);
            return ((uint64_t)(sub_140520ed0(a1, a3)));
        }
        v1 = (struct s_140520e20_32 *)a1->f0x0_64;
    }
    v5 = a2->f0x20_32;
    if (v5 != 0) {
        v6 = v5;
    } else {
        v6 = 0xe4df46d5;
    }
    sub_140520fa0(v1, v6, 0, 0);
    return ((uint64_t)(sub_140520ed0(a1, a3)));
}

struct s_140521120_0 *sub_140520ed0(void *a1, uint32_t a2)
{
    void *v1, *v2;
    struct s_140521120_0 *v3;
    uint128_t local_38;
    uint128_t local_28;

    sub_140520f40(((void *)(*(uint64_u *)&g_14a1e8948)), a2);
    sub_140521120(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), a2);
    v1 = ((char *)(a1)) + ((uint64_t)a2 << 5);
    v2 = ((char *)(v1)) + 88;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    *(uint32_u *)(((char *)(v1)) + 84) = *(uint32_u *)&g_14abbef40;
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    local_38 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)(((char *)(v1)) + 64) = local_28;
    return v3;
}

void sub_140520f40(void *a1, uint32_t a2)
{
    sub_140520f50(((struct s_140520f50_0 *)(((char *)(a1)) + (uint64_t)a2 * 24))); return;
}

void sub_140520f50(struct s_140520f50_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c36548)));
    v2 = *(uint32_u *)&g_14abbef40;
    v1 = a1->f0x10_8;
    v3 = v1 + 1;
    a1->f0x10_8 = v3;
    *(uint32_u *)(a1->f0x0_64 + (v1 << 2)) = v2;
    if (__builtin_expect(!!(a1->f0x8_16 <= (uint16_t)v3), 0)) {
        a1->f0x10_8 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36548))); return;
}

uint64_t sub_140520fa0(struct s_140520fa0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_140520fa0_32 *v3;
    uint32_t v4, v5;
    uint8_t local_5c[20];
    uint8_t local_48[32];

    v1 = a1->f0x30_8;
    v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
    if (v2 != NULL) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        *(ptr_u *)local_48 = local_5c;
        *(uint32_u *)local_5c = a2;
        *(uint32_u *)&local_5c[4] = a3;
        *(uint32_u *)&local_5c[8] = a4;
        *(ptr_u *)&local_48[8] = (void *)sub_1415092e0;
        *(uint32_u *)&local_5c[12] = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
        *(ptr_u *)&local_48[16] = (void *)sub_1424484b0;
        *(uint32_u *)&local_5c[16] = 0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        v2 = (struct s_1407e3090_0 *)sub_1407e3090(v2, a1, 0x3e34681f, local_48);
    }
    return (uint64_t)v2;
}

void sub_140521070(void *a1, struct s_140521070_1 *a2)
{
    uint64_t v1;
    int32_t v2, v3, v5, v6, v7, v9;
    uint32_t v4, v8;

    v1 = sub_144db8060();
    if (*(uint8_t *)(((char *)(a1)) + 476) != 0 || *(uint8_t *)(((char *)(a1)) + 348) == 1) {
        v2 = a2->f0xc_32;
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            v3 = v2 < 5 ? v2 : 5;
            v4 = (v3 > 2 ? v3 : 2) - 1;
        } else {
            v5 = v2 < 3 ? v2 : 3;
            v4 = (~(v5 >> 31) & v5) + 1;
        }
        a2->f0xc_32 = v4;
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 508) != 1), 1)) {
        return;
    }
    v6 = a2->f0xc_32;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v7 = v6 < 3 ? v6 : 3;
        v8 = (~(v7 >> 31) & v7) + 1;
    } else {
        v9 = v6 < 5 ? v6 : 5;
        v8 = (v9 > 2 ? v9 : 2) - 1;
    }
    a2->f0xc_32 = v8;
    return;
}

void sub_140521120(struct s_140521120_0 *a1, uint32_t a2)
{
    struct s_140521120_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18, v24, v27;
    void *v4, *v12, *v15, *v22;
    uint128_t v9, v13, v25, v28;
    struct s_140521120_33 *v19;
    uint16_t v20;
    uint64_t v21, v23, v26;

    v1 = (struct s_140521120_32 *)sub_144e24670(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x2fb0_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0x2fb8_64;
    } else {
        v5 = a2 * 0x85ebca6b;
        v4 = (void *)v1->f0x2fb8_64;
        v6 = v2 - 1;
        v7 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v6;
            v12 = ((char *)(v4)) + (uint64_t)v11 * 336;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 20) == a2) {
                        v3 = v17 | (v11 << 4);
                        goto break_b7;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b7:
    v19 = (struct s_140521120_33 *)sub_14505a200(v1->f0x2fc0_32);
    if (v19 == NULL) {
        return;
    }
    v20 = v19->f0x228_16;
    if (v20 == 0) {
        return;
    }
    v21 = (uint64_t)v4 + (uint64_t)(v3 >> 4) * 336 + (uint64_t)(v3 & 0xf) * 20;
    v22 = (void *)v19->f0x220_64;
    v23 = v20;
    while (*(uint32_u *)v22 != a2) {
        if (v23 == 1) {
            return;
        }
        v22 = ((char *)(v22)) + 32;
        v23 = v23 - 1;
    }
    if (v3 == -1) {
        return;
    }
    if ((uint8_t)sub_140521300(((struct s_14003d350_38 *)(a1))) != 0) {
        v24 = *(uint32_u *)(((char *)(v22)) + 24);
        if ((uint8_t)sub_1415801b0(v24, *(uint32_u *)(((char *)(v22)) + 28)) == 0) {
            v25 = v24;
            v26 = 24;
            goto L_b17;
        }
    }
    v27 = *(uint32_u *)(((char *)(v22)) + 16);
    if ((uint8_t)sub_1415801b0(v27, *(uint32_u *)(((char *)(v22)) + 20)) != 0) {
        return;
    }
    v25 = v27;
    v26 = 16;
L_b17:
    *(uint32_u *)(v21 + 28) = *(uint32_u *)&g_14abbef40;
    ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(v25, *(uint32_u *)(((char *)(v22)) + v26 + 4),   &v28);
    *(uint32_u *)(v21 + 32) = f32_to_i64_trunc(as_f32((uint32_t)v28));
    return;
}

int8_t sub_140521300(struct s_140521300_0 *a1)
{
    uint8_t v1;
    struct s_140521300_32 *v2;
    uint32_t v3;

    if (*(uint64_u *)&g_14ab56e38 != 0) {
        v1 = a1->f0x30_8;
        v2 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) << 2;
        if (__builtin_expect(!!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1), 0)) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_140521350(uint8_t a1, uint32_t a2, uint32_t a3)
{
    int32_t v1;
    float v2;
    int32_t v3;
    uint64_t v4, v5, v6, v7;

    v1 = a2 - 8;
    if (v1 > 7) {
        v2 = 0.0f;
    } else {
        v3 = a3 - 1;
        switch ((uint64_t)v1) {
        case 0:
            v2 = f32_fma(*(float_u *)&g_147c80790, (float)v3, *(float_u *)&g_147c80778);
            break;
        case 1: case 2: case 3: case 6:
            v2 = 0.0f;
            break;
        case 4:
            v2 = f32_fma(*(float_u *)&g_147c80780, (float)v3, *(float_u *)&g_147c80768);
            break;
        case 5:
            v2 = f32_fma(*(float_u *)&g_147c80788, (float)v3, *(float_u *)&g_147c80770);
            break;
        case 7:
            v2 = f32_fma(*(float_u *)&g_147c8078c, (float)v3, *(float_u *)&g_147c80774);
            break;
        default:
            __unreachable();
        }
    }
    if ((a1 & 1) != 0) {
        v2 = v2 + *(float_u *)&g_147c8077c;
    }
    if (!(v2 > 0.0f)) {
        v4 = 0;
    } else {
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = v5 >> 32;
        v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + v6;
        *(uint64_u *)&g_146df5b88 = v7;
        v4 = (v6 & 0xffffffffffffff00) | (uint8_t)(v2 > (float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f);
    }
    return v4;
}

int8_t sub_140521430(struct s_140521430_0 *a1, struct s_140521430_1 *a2)
{
    uint128_t v1, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23;
    struct s_140521430_32 *v2;
    uint32_t v3;
    void *v4, *v15;
    struct s_140521430_33 *v5;
    struct s_1452d4e30_0 *v6;
    uint64_t v7;
    float v14;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];
    uint64_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v2 = (struct s_140521430_32 *)a1->f0x10_64;
    local_98 = v1;
    sub_144dc3790(&local_98, &local_58);
    local_a8 = local_58;
    if (__builtin_expect(!!((uint8_t)sub_144ed86f0(((struct s_14096bda0_0 *)(((char *)((void *)v2)) + 320)), &local_a8) != 0), 0)) {
        v3 = a2->f0x9c_32;
        v4 = ((char *)((void *)v2)) + 0x2874;
        if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v4)), v3, 8) == 0) {
            v5 = (struct s_140521430_33 *)sub_144eb3750(v3);
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v4)), v5->f0x9c_32, 8) != 0) {
                    v6 = ((struct s_144ed87b0_0 *)(((char *)((void *)v2)) + 7428));
                    v7 = 500;
                    sub_1452d4e30(v6, a2, v7);
                    return 1;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_1452e9f30(((char *)((void *)v2)) + 0x29e0) == 0), 0)) {
                if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v4)), v3, 4) == 0) {
                    v6 = ((struct s_144ed87b0_0 *)(((char *)((void *)v2)) + 7428));
                    v7 = 500;
                    sub_1452d4e30(v6, a2, v7);
                    return 1;
                }
            }
            local_b8 = v1;
            sub_144dc3790(&local_b8, &local_68);
            v8 = v2->f0x30_64;
            v9 = local_68;
            v10 = v2->f0x80_64;
            v11 = v_fmul32x4(v_fsub32x4(v_shuffle64x2(v9, v9, 0, 0), v_shuffle64x2(v8, v8, 0, 0)), v_shuffle64x2(v10, v10, 0, 0));
            if (v2->f0x64_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
                v6 = ((struct s_144ed87b0_0 *)(((char *)((void *)v2)) + 7428));
                v7 = 250;
                sub_1452d4e30(v6, a2, v7);
                return 1;
            }
            v12 = *(uint128_u *)(((char *)((void *)v2)) + 96);
            v13 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            v14 = as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 0)) + -1.5f;
            *(uint64_u *)local_88 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_88[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_88[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_88[24] = 0xff7fffffff7fffff;
            sub_144f412b0(a2, local_88);
            v15 = (void *)a1->f0x8_64;
            v16 = *(uint128_t *)(((char *)(v15)) + 96);
            v17 = *(uint128_t *)(((char *)(v15)) + 112);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
            v20 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_88[16], v19), v16), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if (!(v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))))) {
                v22 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_88, v19), v16), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2)) + 1.5f)) {
                    return 0;
                }
            }
            v6 = (struct s_1452d4e30_0 *)(a1->f0x10_64 + 7428);
            v7 = 1000;
            sub_1452d4e30(v6, a2, v7);
            return 1;
        }
        v6 = ((struct s_144ed87b0_0 *)(((char *)((void *)v2)) + 7428));
        v7 = 500;
    } else {
        v6 = ((struct s_144ed87b0_0 *)(((char *)((void *)v2)) + 7428));
        v7 = 500;
    }
    sub_1452d4e30(v6, a2, v7);
    return 1;
}

int8_t sub_140521680(uint8_t a1, uint64_t a2, struct s_140521680_2 *a3, uint64_t a4, uint32_t a5)
{
    uint8_t v1, v6, v19;
    uint32_t v2, v3, v14, v15;
    uint64_t v4, v5, v16, v17, v18, v27;
    uint128_t v7, v8, v9, v20, v21, v24, v25, v26;
    float v10, v11, v22, v23;
    struct s_140521680_34 *v12;
    struct s_140521680_33 *v13;
    uint8_t local_578[8];

    v1 = a3->f0xfa_8;
    v2 = a5;
    v3 = ((a2 & 0xffffffffffffff00) | v1) - 9;
    if ((uint8_t)v3 < 3) {
        v4 = sub_144e24560(((struct class_1463e5de0 *)(a3->f0x20_64)), v1);
        v5 = (v4 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 == 0) {
            return v5;
        }
        a4 = (uint32_t)a4;
    } else {
        v5 = v3;
    }
    if (__builtin_expect(!!(v2 == 2), 0)) {
        return 0;
    }
    if (v2 == 3) {
        return (v5 & 0xffffffffffffff00) | 1;
    }
    v6 = a3->f0x30_8;
    if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v6, a3->f0x9c_32, local_578) == 0), 0)) {
        v7 = 0;
    } else {
        v7 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v6 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_578 << 4));
    }
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32(rsqrtss((uint32_t)v9));
    v11 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * as_f32((uint32_t)v9), 0.5f), v10, v10) * as_f32((uint32_t)v9)), 0, 32)));
    if ((uint32_t)a2 == 0x1ffff) {
        v12 = NULL;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v14 = (uint32_t)a2 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0) {
            v12 = NULL;
        } else if ((v15 & 0x7fe0000) != ((uint32_t)a2 & 0xfffe0000)) {
            v12 = NULL;
        } else {
            v12 = (struct s_140521680_34 *)(v14 * v13->f0x8_32 + v13->f0x0_64);
        }
    }
    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        if (v11 >= 9.0f) {
            v16 = *(uint64_u *)&g_146df5b88;
            v17 = v16 >> 32;
            v18 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + v17;
            *(uint64_u *)&g_146df5b88 = v18;
            return (v17 & 0xffffffffffffff00) | (uint8_t)((float)(int32_t)a4 * 0.25f > (float)(int32_t)((uint32_t)v18 & 0x7fff) * 3.051851e-5f);
        }
        return 0;
    }
    if (!(v11 >= 9.0f)) {
        return 0;
    }
    if (v12 != NULL) {
        v19 = v12->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v19, v12->f0x9c_32, local_578) == 0) {
            v20 = 0;
        } else {
            v20 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v19 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_578 << 4));
        }
        v21 = v_fmul32x4(v20, v20);
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        v23 = as_f32(rsqrtss(as_u32(v22)));
        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32))) >= 9.0f) {
            v5 = sub_1403869d0(v12->f0x9c_32);
            if ((uint8_t)v5 != 0) {
                v25 = a3->f0x50_64;
                v24 = v12->f0x50_64;
                v26 = v_fmul32x4(v_shuffle64x2(v25, v25, 0, 0), v_shuffle64x2(v24, v24, 0, 0));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return (v5 & 0xffffffffffffff00) | 1;
                }
            }
            return class_14664a3b0__vf4();
        }
    }
    if ((uint8_t)sub_1451b1100(*(uint32_u *)(a3->f0x20_64 + 92)) == 0) {
        return 0;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_578)), a3);
    v27 = *(uint64_u *)local_578;
    if (v27 == 0) {
        return 0;
    }
    v5 = sub_14033e5b0(((void *)(v27)), 4);
    if ((uint8_t)v5 == 0) {
        return 0;
    }
    return (v5 & 0xffffffffffffff00) | 1;
}
