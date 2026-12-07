#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/task/ai_1402eaf70.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/system/system_140324010.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_140458040.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5f80.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/camera/camera_1406033b0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/system/system_1408b7bc0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec540.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/scene/scene_140956e70.h"
#include "americas/src/sub_story/game/control/control_140bbc250.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/peds/peds_140dbc950.h"
#include "americas/src/sub_story/game/task/ai_140dbcbb0.h"
#include "americas/src/sub_story/game/task/ai_140dbcc20.h"
#include "americas/src/sub_story/game/peds/peds_140dbd0d0.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/audio/audio_140e9fd60.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/peds/peds_141246180.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/task/ai_141549ba0.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/peds/peds_14161fda0.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/vfx/vfx_141983890.h"
#include "americas/src/sub_story/game/peds/peds_141a35660.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/animation/animation_141c47360.h"
#include "americas/src/sub_story/game/animation/animation_141c475b0.h"
#include "americas/src/sub_story/game/task/ai_141fb1530.h"
#include "americas/src/sub_story/game/network/network_141fd36b0.h"
#include "americas/src/sub_story/game/network/network_141fd36e0.h"
#include "americas/src/sub_story/game/task/ai_142028db0.h"
#include "americas/src/sub_story/game/renderer/renderer_142029310.h"
#include "americas/src/sub_story/game/task/ai_1420293a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142029420.h"
#include "americas/src/sub_story/game/renderer/renderer_1420294f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420295d0.h"
#include "americas/src/sub_story/game/camera/camera_14203ab70.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/scene/scene_14296b9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432efbf0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_1436a4450.h"
#include "americas/src/sub_story/game/task/ai_1436a45d0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_1439ab430.h"
#include "americas/src/sub_story/game/camera/camera_1440f8f90.h"
#include "americas/src/sub_story/game/scene/scene_144118450.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47600.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_1451620e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_145270d90.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b10.h"
#include "americas/src/sub_story/game/task/ai_145324240.h"
#include "americas/src/sub_story/game/renderer/renderer_1453242e0.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/control/control_145717610.h"

int32_t sub_140ce0eb0(struct s_140ce0eb0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;

    if ((uint8_t)sub_140ce0f00(a1, __noarg, __noarg, a4) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x50_8 == 1), 0)) {
        v1 = sub_140ce2bb0(a1);
    } else {
        v1 = sub_140ce1150(a1);
    }
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return sub_140ce1df0(a1);
    }
    return 0;
}

int8_t sub_140ce0f00(struct s_140ce0f00_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140ce0f00_32 *v1;
    struct s_140ce0f00_33 *v2;
    struct s_140ce0f00_34 *v3;
    uint8_t v4, v7, v15;
    bool v5;
    uint128_t v6, v9, v10, v12;
    struct s_140ce0f00_35 *v8;
    float v11, v13, v14, v17;
    void *v16;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_140ce0f00_32 *)a1->f0x8_64;
    v2 = (struct s_140ce0f00_33 *)a1->f0x0_64;
    v3 = (struct s_140ce0f00_34 *)sub_140ce1090(v2, v1, a1->f0x52_8, (a4 & 0xffffffffffffff00) | a1->f0x50_8);
    if ((uint8_t)(uint64_t)v3 == 0) {
        return 0;
    }
    v4 = v1->f0x30_8;
    v5 = v4 != 3;
    if (v5) {
        if (v4 == 2 && a1->f0x51_8 == 0) {
            v3 = (struct s_140ce0f00_34 *)sub_144dd7510(v2->f0x9c_32);
            if ((void *)v3 == v1) {
                return 0;
            }
        }
    } else if ((void *)v1 == v2) {
        return 0;
    }
    v6 = *(uint128_t *)((void *)a1 + 16);
    local_58 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_58, &local_88);
    v7 = a1->f0x50_8;
    if (__builtin_expect(!!(v7 == 1), 0)) {
        if (__builtin_expect(!!(!v5), 0)) {
            v8 = (struct s_140ce0f00_35 *)sub_144dd7510(v1->f0x9c_32);
            if (v8 != NULL && v8->f0xfa_8 <= 8) {
                local_68 = *(uint128_t *)((void *)v8 + 112);
                sub_144dc3790(&local_68, &local_48);
                v6 = local_48;
            }
        }
        v3 = (struct s_140ce0f00_34 *)sub_144dd7510(v2->f0x9c_32);
        if (__builtin_expect(!!(v3 != NULL && v3->f0xfa_8 <= 8), 0)) {
            local_78 = *(uint128_t *)((void *)v3 + 112);
            sub_144dc3790(&local_78, &local_88);
        }
    }
    v9 = v_fsub32x4(v6, local_88);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = a1->f0x38_f32;
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v11 * v11;
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v15 = !(v14 > v13);
    if (v14 > v13 || v7 != 0) {
        return v15;
    }
    v16 = (void *)a1->f0x40_64;
    if (__builtin_expect(!!(v16 == NULL || (v17 = a1->f0x3c_f32, !(v14 > v17 * v17))), 1)) {
        return v15;
    }
    *(uint8_t *)v16 = 1;
    return v15;
}

int32_t sub_140ce1090(struct s_140ce3120_2 *a1, struct s_140ce1090_1 *a2, uint8_t a3, uint64_t a4)
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    if (a3 != 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a2, 0)   == 0) {
            return 0;
        }
        rsi = 0;
        a4 = (uint32_t)a4;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2->f0x34_8 & 1) != 0) {
        return v1;
    }
    v2 = a2->f0x30_8;
    if (v2 == 4) {
        if ((uint8_t)sub_140dd58e0(a2, a1) != 0) {
            return v1;
        }
        if ((uint8_t)a4 != 0) {
            if ((uint8_t)sub_140ce30d0(a2, a1) != 0) {
                return v1;
            }
        }
    } else if (v2 == 3 && (uint8_t)a4 != 0) {
        v3 = sub_144ef6280(a2->f0x9c_32);
        if (v3 != 0) {
            if ((*(uint8_t *)(v3 + 49) & 2) != 0) {
                return v1;
            }
            return (rsi & 0xffffffffffffff00) | ((*(uint8_t *)(v3 + 189) & 2) >> 1);
        }
    }
    return 0;
}

int32_t sub_140ce1150(struct s_140ce1150_0 *a1)
{
    struct s_140ce1150_32 *v1;
    uint32_t v2, v5, v7, v8, v10, v11, v14, v19, v22, v26, v27, v31, v37, v41, v45, v46, v51, v54, v60,
        v62, v64;
    struct s_140ce1150_33 *v3;
    int64_t v4, v18, v21, v23, v28, v34, v36, v52, v53, v59, v66;
    struct s_140ce1150_34 *v6;
    uint8_t v9, v15, v24, v25, v30, v39, v43;
    struct s_141c475b0_0 *v12;
    bool v13;
    struct s_140ce1150_35 *v16;
    void *v17, *v58;
    struct s_143510e40_2 *v20;
    struct s_140ce1150_36 *v29;
    uint128_t v32, v50, v68, v69, v71;
    struct s_140ce1150_42 *v33;
    struct s_140ce1150_43 *v35;
    struct s_140ce1150_37 *v38;
    struct s_140ce1150_44 *v40;
    struct s_140394a80_0 *v42;
    struct s_140ce1150_45 *v44;
    struct s_140ce1150_50 *v47;
    struct s_140ce1150_38 *v48;
    struct s_140ce1150_51 *v49;
    struct s_140ce1150_57 *v55;
    struct s_140ce1150_54 *v56;
    struct s_140ce1150_55 *v57;
    struct s_140ce1150_56 *v61;
    struct s_140ce1150_39 *v63;
    struct s_144fe0120_0 *v65;
    struct s_140e9fd60_2 *v67;
    float v70;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_140ce1150_32 *)a1->f0x8_64;
    v2 = a1->f0x30_32;
    v3 = (struct s_140ce1150_33 *)a1->f0x0_64;
    v4 = a1->f0x48_64;
    if (__builtin_expect(!!((uint8_t)sub_140ce1cc0(v3, v1, (uint16_t)a1->f0x28_32, (uint16_t)v2, 0) != 0), 1)) {
        return 0;
    }
    v5 = v2 & 0x40000;
    if (v5 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144118930(v1) == 0), 0)) {
            return 0;
        }
    }
    v6 = (struct s_140ce1150_34 *)a1->f0x20_64;
    local_e8 = v4;
    v7 = v6->f0x12c_32;
    local_dc = v7;
    if (v7 != 7) {
        if (__builtin_expect(!!((uint8_t)sub_140dd58e0(v1, v3) == 0), 0)) {
            v8 = a1->f0x28_32;
            if (__builtin_expect(!!((v8 >> 26) & 1), 1)) {
                v9 = (uint8_t)sub_1441188e0(v1, v3);
                v10 = a1->f0x28_32;
            } else {
                v10 = v8;
                v9 = 0;
            }
            v11 = (v10 & 0x1000000) | v5;
            if ((a1->f0x30_8 & 1) != 0) {
                if ((uint8_t)sub_144e238f0(v3->f0x9c_32) != 0) {
                    v12 = (struct s_141c475b0_0 *)sub_14161fd90();
                    if (v12 != NULL) {
                        if ((uint8_t)sub_141c47360(v12, v1, 0) != 0) goto L_b4;
                        v13 = v11 != 0;
                        if ((uint8_t)sub_142847080(v12, v1) != 0) goto L_b4;
                        if ((v9 | v13) == 0) {
                            return 0;
                        }
                        goto L_b4;
                    }
                }
            }
            if ((~v9 & (v11 == 0)) != 0) {
                return 0;
            }
        }
    } else if ((uint8_t)sub_140ce1b10(v1, v3) == 0) {
        return 0;
    }
L_b4:
    v14 = a1->f0x28_32;
    v15 = (v14 >> 12) & 1;
    v16 = (struct s_140ce1150_35 *)sub_144dd7540(v3->f0x9c_32);
    if (__builtin_expect(!!(((v16 == NULL) | v15) != 0 || (v16->f0x12_8 & 0x20) == 0), 1)) {
        v17 = (void *)sub_144e76200();
        v18 = VCALL(v17, 30)(v17);
        v19 = a1->f0x28_32;
        if (__builtin_expect(!!(!((v14 >> 12) & 1) || (uint8_t)v18 == 0 || ((uint8_t)v19 & 2) == 0), 1)) {
            if (__builtin_expect(!!(((v19 & 0x18) | (a1->f0x2c_32 & 0x100)) != 0), 1)) {
                v20 = (struct s_143510e40_2 *)sub_144de7c70(*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 32) + 96));
                if (__builtin_expect(!!(v20 != NULL), 0)) {
                    v21 = local_e8;
                    local_58 = *(uint128_u *)&a1->f0x28_32;
                    if ((uint8_t)sub_143510e40(v3, v1, v20, v21, &local_58) == 0) {
                        return 0;
                    }
                }
            }
            v22 = v3->f0x9c_32;
            local_f0 = (uint64_t)v3;
            v23 = sub_144ef6280(v22);
            if ((*(uint8_t *)(v23 + 87) & 2) != 0 || (*(uint8_t *)(v23 + 227) & 2) != 0) {
                v24 = v1->f0x30_8;
                v25 = v24;
                if (v24 == 4) goto L_140ce13f5;
                if (__builtin_expect(!!((a1->f0x2f_8 & 8) == 0), 0)) {
                    return 0;
                }
            } else {
                v25 = v1->f0x30_8;
            }
            v26 = a1->f0x28_32;
            if (v25 == 3) {
                v27 = v1->f0x9c_32;
                v28 = sub_144ef6280(v27);
                v29 = (struct s_140ce1150_36 *)sub_144fa1860(v27);
                v30 = a1->f0x2f_8 & 0x10;
                local_e8 = v28;
                if (v30 == 0) {
                    if (__builtin_expect(!!(!((v14 >> 12) & 1) && v28 != 0), 1)) {
                        if ((*(uint8_t *)(v28 + 43) & 0x20) != 0 || (*(uint8_t *)(local_e8 + 183) & 0x20) != 0) {
                            return 0;
                        }
                        v28 = local_e8;
                        if ((v26 >> 26) & 1 && (a1->f0x33_8 & 0x20) != 0) {
                            if (sub_144e58980(v27) != 0) {
                                if ((*(uint8_t *)(v28 + 149) & 8) != 0) {
                                    return 0;
                                }
                                v28 = local_e8;
                                if ((*(uint8_t *)(v28 + 289) & 8) != 0) {
                                    return 0;
                                }
                            }
                        }
                    }
                    if (v29 != NULL && ((!((v14 >> 12) & 1) && (v29->f0xe68_64 & 0x800000000) != 0) || (v29->f0xe4d_8 & 4) != 0)) {
                        return 0;
                    }
                }
                if ((a1->f0x33_8 & 0x10) != 0) {
                    if ((uint8_t)sub_1450a0e20(v1, 0) == 0) {
                        return 0;
                    }
                    v28 = 0;
                }
                if ((a1->f0x34_8 & 0x20) != 0) {
                    v31 = v1->f0x9c_32;
                    v32 = *(uint128_t *)(local_f0 + 112);
                    local_b8 = *(uint128_t *)((void *)v1 + 112);
                    local_a8 = v32;
                    if ((uint8_t)sub_143510f20(&local_a8, &local_b8, v31) != 0) {
                        return 0;
                    }
                }
                if (__builtin_expect(!!((a1->f0x31_8 & 0x20) != 0), 0)) {
                    v33 = (struct s_140ce1150_42 *)sub_144efb270(*(uint32_u *)(local_f0 + 156));
                    if (v33 == NULL) {
                        v34 = 0;
                    } else {
                        v34 = sub_144efb2c0(v33->f0x13c_32);
                    }
                    v35 = (struct s_140ce1150_43 *)sub_144fe0500(v1->f0x9c_32);
                    if (v35 == NULL) {
                        return 0;
                    }
                    v36 = sub_140083360(v35->f0x20_32);
                    if (v36 == 0) {
                        return 0;
                    }
                    if (v36 != v34) {
                        return 0;
                    }
                    v28 = 0;
                }
                if (((*(uint8_t *)(v23 + 57) & 8) != 0 || (*(uint8_t *)(v23 + 197) & 8) != 0) && (v1->f0xe8_32 & 0x380000) != 0x180000) {
                    return 0;
                }
                v37 = v1->f0x9c_32;
                v38 = (struct s_140ce1150_37 *)sub_144e59150(v37);
                if (((*(uint8_t *)(v23 + 72) & 2) != 0 || (*(uint8_t *)(v23 + 212) & 2) != 0) && (v39 = v38->f0x2b_8, (((v39 & 2) >> 1) & v39) != 0)) {
                    return 0;
                }
                if (__builtin_expect(!!((v26 >> 26) & 1), 1)) {
                    v40 = (struct s_140ce1150_44 *)sub_144dd7510(v37);
                    if (v40 == NULL) {
                        v41 = v37;
                    } else {
                        v42 = (struct s_140394a80_0 *)sub_144eb3780(v40->f0x9c_32);
                        if (v42 == NULL) {
                            v43 = 0;
                        } else {
                            v44 = (struct s_140ce1150_45 *)sub_140394a60(v42, v1);
                            if (v44 == NULL) {
                                v43 = 0;
                            } else {
                                v43 = ((uint32_t)v44->f0x30_16 & 0x2020) != 0;
                            }
                        }
                        if ((uint8_t)sub_1404eccb0(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0 && v43 == 0) {
                            return 0;
                        }
                        v41 = v1->f0x9c_32;
                    }
                    v45 = (uint32_t)sub_1404cb600(v41);
                    if (v45 != 0 && *(uint32_u *)&g_14abbef40 - v45 > 1500) {
                        return 0;
                    }
                    v46 = *(uint32_u *)(local_f0 + 156);
                    if (sub_144dd7510(v46) != 0) {
                        if ((uint8_t)sub_144e23920(v41) != 0) {
                            return 0;
                        }
                    }
                    v47 = (struct s_140ce1150_50 *)sub_144da6540(v46);
                    if (v47 == NULL) {
                        v48 = (struct s_140ce1150_38 *)local_f0;
                    } else {
                        v49 = (struct s_140ce1150_51 *)v47->f0x1078_64;
                        if (v49 == NULL) {
                            v48 = (struct s_140ce1150_38 *)local_f0;
                        } else if (v49->f0x198_32 == 0) {
                            v48 = (struct s_140ce1150_38 *)local_f0;
                        } else {
                            if ((uint8_t)sub_1453d8230(v41) != 0) {
                                return 0;
                            }
                            v48 = (struct s_140ce1150_38 *)local_f0;
                        }
                    }
                } else {
                    v41 = v37;
                    v48 = (struct s_140ce1150_38 *)local_f0;
                }
                if (__builtin_expect(!!(v29 == NULL), 1)) {
                    if (local_dc == 7) goto L_b33;
                } else {
                    if ((v29->f0xe5f_8 & 2) != 0 || (v29->f0xe6e_8 & 0x20) != 0) {
                        return 0;
                    }
                    if (local_dc == 7) {
                        if ((v29->f0xe67_8 & 0x10) == 0) goto L_b33;
                        return 0;
                    }
                }
                v50 = *(uint128_t *)((void *)v48 + 112);
                v51 = v48->f0x9c_32;
                local_d8 = *(uint128_t *)((void *)v1 + 112);
                local_c8 = v50;
                if ((uint8_t)sub_140ce2aa0(&local_c8, v51, &local_d8, v41) != 0) {
                    return 0;
                }
            L_b33:
                if ((uint8_t)sub_140329f40(v1, 0x10b07abf) != 0) {
                    return 0;
                }
                if ((uint8_t)sub_140329f40(v1, 0xe4401c70) != 0) {
                    if (*(uint8_t *)(a1->f0x20_64 + 286) != 1) {
                        return 0;
                    }
                    v48 = (struct s_140ce1150_38 *)local_f0;
                    if ((*(uint8_t *)(local_e8 + 63) & 0x20) == 0 && (*(uint8_t *)(local_e8 + 203) & 0x20) == 0) {
                        return 0;
                    }
                }
                if ((uint8_t)sub_140ce1b60(v48, v41) != 0) {
                    return 0;
                }
                if ((v14 >> 12) & 1) {
                    return (v28 & 0xffffffffffffff00) | 1;
                }
                v52 = sub_140bbc390(v48->f0x9c_32, v1);
                if ((uint8_t)v52 != 0) {
                    return (v28 & 0xffffffffffffff00) | 1;
                }
                return 0;
            }
            if (__builtin_expect(!!(v25 != 4), 1)) {
                v53 = local_f0;
                if (v25 != 2) {
                    v28 = (uint64_t)&a1->f0x28_32;
                    return (v28 & 0xffffffffffffff00) | 1;
                }
                if ((v26 >> 17) & 1) {
                    if ((v14 >> 12) & 1 && *(uint8_t *)&g_14a4a00bc == 0) {
                        if ((uint8_t)sub_140ce1b00(v53, v1) != 0) {
                            return 0;
                        }
                        v28 = (uint64_t)&a1->f0x28_32;
                    } else {
                        v28 = (uint64_t)&a1->f0x28_32;
                    }
                    return (v28 & 0xffffffffffffff00) | 1;
                }
                v54 = v1->f0x9c_32;
                if ((uint8_t)sub_14528e7f0(v54) != 0) {
                    return 0;
                }
                if ((uint8_t)sub_140ce1b00(local_f0, v1) != 0) {
                    return 0;
                }
                if ((a1->f0x31_8 & 0x10) != 0) {
                    if ((uint8_t)sub_145717610(v54) == 0) {
                        if ((uint8_t)sub_14506c670(v1->f0x20_64, v54) == 0) goto L_140ce1a1c;
                    }
                    v55 = (struct s_140ce1150_57 *)sub_1450572a0(v54);
                    if (v55 != NULL && (v55->f0x10_8 & 4) != 0) {
                        v28 = (uint64_t)&a1->f0x28_32;
                        return (v28 & 0xffffffffffffff00) | 1;
                    }
                L_140ce1a1c:
                    local_68 = *(uint128_u *)&a1->f0x28_32;
                    v52 = sub_143511070(v22, v1, &local_68);
                    v28 = (uint64_t)&a1->f0x28_32;
                    if ((uint8_t)v52 != 0) {
                        return (v28 & 0xffffffffffffff00) | 1;
                    }
                    return 0;
                }
                v56 = (struct s_140ce1150_54 *)sub_144fa0d70(v54);
                if (v56 != NULL && (v56->f0x13_8 & 1) != 0) {
                    v28 = (uint64_t)&a1->f0x28_32;
                    return (v28 & 0xffffffffffffff00) | 1;
                }
                v57 = (struct s_140ce1150_55 *)sub_144eb3780(v54);
                if (v57 == NULL) {
                    v28 = (uint64_t)&a1->f0x28_32;
                    return (v28 & 0xffffffffffffff00) | 1;
                }
                v58 = (void *)v57 + 64;
                v59 = sub_144db6280(v57->f0x8_64);
                v60 = 0;
                for (;;) {
                    if (__builtin_expect(!!((uint32_t)v59 == v60), 1)) {
                        v28 = (uint64_t)&a1->f0x28_32;
                        return (v28 & 0xffffffffffffff00) | 1;
                    }
                    v61 = (struct s_140ce1150_56 *)sub_144db6390(v58, v60);
                    if (v61 == NULL) goto continue_b138;
                    if ((uint8_t)sub_144e3fa30(v61->f0x9c_32) == 0 && (v61->f0x34_8 & 1) != 0) {
                        return 0;
                    }
                continue_b138:
                    v60 = v60 + 1;
                }
            }
        L_140ce13f5:
            v62 = v1->f0x9c_32;
            v63 = (struct s_140ce1150_39 *)sub_144de6230(v62);
            if (__builtin_expect(!!(v63 != NULL && v63->f0x30_8 == 2), 0)) {
                if ((uint64_t)v63 == sub_144dd7510(v22)) {
                    return 0;
                }
            } else {
                v63 = NULL;
            }
            if ((uint8_t)sub_140ce1d90(v1) != 0) {
                if (local_e8 != 0 && (*(uint8_t *)(*(uint64_u *)(local_e8 + 16) + 840) & 0x10) == 0) {
                    return 0;
                }
                if (v63 == NULL) {
                    v64 = v62;
                } else {
                    v65 = (struct s_144fe0120_0 *)sub_144eb3750(v63->f0x9c_32);
                    if (v65 == NULL) {
                        v64 = v62;
                    } else {
                        if ((uint8_t)sub_144fe0120(v65, local_f0, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                            return 0;
                        }
                        v64 = v1->f0x9c_32;
                    }
                }
            } else {
                v64 = v62;
            }
            if ((uint8_t)sub_140ce1c90(v64) == 0) {
                v28 = (uint64_t)&a1->f0x28_32;
                return (v28 & 0xffffffffffffff00) | 1;
            }
            if ((v1->f0xb1_8 & 8) == 0) {
                v66 = sub_1451620e0(v64);
                v67 = (struct s_140e9fd60_2 *)local_f0;
                if ((uint8_t)v66 != 0) {
                    v28 = (uint64_t)&a1->f0x28_32;
                    return (v28 & 0xffffffffffffff00) | 1;
                }
                sub_140e9fd60(&local_78, v1, v67, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x50_8, 0, a1->f0x38_32);
                local_98 = *(uint128_t *)((void *)v67 + 112);
                sub_144dc3790(&local_98, &local_88);
                v68 = v_fsub32x4(local_78, local_88);
                v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                v70 = *(float_u *)&g_148765a90;
                v71 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                return ((uint64_t)&a1->f0x28_32 & 0xffffffffffffff00) | (uint8_t)!(v70 * v70 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))));
            }
        }
    }
    return 0;
}

int32_t class_1465adf70__vf34(uint64_t a1)
{
    struct s_140ce1ad0_32 *v1;

    v1 = (struct s_140ce1ad0_32 *)sub_144e761d0();
    return (a1 & 0xffffffffffffff00) | (~v1->f0x25e_8 & (v1->f0x258_32 != 3));
}

int8_t sub_140ce1b00(void *a1, struct s_1406033b0_0 *a2)
{
    return sub_1406033b0(a2, a1);
}

int32_t sub_140ce1b10(struct s_140ce1b10_0 *a1, struct s_140ce1be0_2 *a2)
{
    struct s_140ce1b10_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140ce1b10_32 *)sub_144fa0d70(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_140ce1be0(v1->f0x8_64, v1->f0x10_32, a2);
        }
        if ((a1->f0x30_8 & 0xfe) == 2) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int8_t sub_140ce1b60(struct s_140ce1b60_0 *a1, uint32_t a2)
{
    struct s_140ce1b60_32 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_140ce1b60_33 *v4;

    v1 = (struct s_140ce1b60_32 *)sub_144e58980(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((uint64_t)v1 != sub_144e58980(a2)) {
        return 0;
    }
    v2 = v1->f0x30_8;
    if (!(v2 == 2)) {
        if (v2 != 3) {
            return 0;
        }
        v4 = (struct s_140ce1b60_33 *)sub_144f03110(v1->f0x9c_32);
        if (v4 == NULL) {
            return 0;
        }
        v3 = sub_14296b9a0(v4->f0x8_64, v4->f0x50_32, 0, 1);
    } else {
        v3 = sub_144eb3750(v1->f0x9c_32);
    }
    return v3 == (uint64_t)a1;
}

int32_t sub_140ce1be0(uint64_t a1, uint32_t a2, struct s_140ce1be0_2 *a3)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 48);
    if (((v2 == 4) & ((int32_t)a2 < 0)) != 0 || a3 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((a2 >> 21) & 1), 1)) {
        return 1;
    }
    if ((uint8_t)sub_144da28f0(a3->f0x9c_32) == 0 || (a2 & 0x800) == 0) {
        return 0;
    }
    if (v2 != 3) {
        v3 = 1;
    } else {
        v4 = *(uint32_u *)(v1 + 156);
        if ((uint8_t)sub_144f47600(v4, 1, 0, 0) != 0) {
            if ((uint8_t)sub_141a71500(a3, v4, 1, 133) != 0) {
                v3 = 1;
            } else {
                v3 = (a2 >> 19) & 1;
            }
        } else {
            v3 = 1;
        }
    }
    return v3;
}

int8_t sub_140ce1c90(uint32_t a1)
{
    struct s_140ce1c90_32 *v1;
    uint8_t v2;

    v1 = (struct s_140ce1c90_32 *)sub_144dd11e0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x304_8 & 0x10) >> 4;
    }
    return v2;
}

int32_t sub_140ce1cc0(struct s_140ce1cc0_0 *a1, void *a2, int16_t a3, int16_t a4, uint8_t a5)
{
    uint64_t rsi;
    int8_t v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;

    v1 = a5;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v2;
    }
    if (__builtin_expect(!!(((uint16_t)a3 >> 14) & 1), 0)) {
        v2 = 0;
    } else {
        v3 = sub_1452e3b10();
        v4 = a1->f0x9c_32;
        v5 = *(uint32_u *)v3;
        v6 = sub_144fa1860(v4);
        if (v6 != 0) {
            if ((*(uint8_t *)(v6 + 3663) & 4) != 0) {
                if (((a4 > -1) & (v1 ^ 1)) != 0) {
                    return v2;
                }
            }
            if ((*(uint8_t *)(v6 + 3649) & 4) != 0 || (*(uint8_t *)(v6 + 3689) & 4) != 0) {
                return v2;
            }
        }
        v7 = sub_144ef6280(v4);
        if (v7 != 0) {
            if ((*(uint8_t *)(v7 + 106) & 0x10) != 0 || (*(uint8_t *)(v7 + 246) & 0x10) != 0) {
                return v2;
            }
        }
        if ((v1 | (a3 < 0) | (v5 != 2)) == 1) {
            return sub_1408b7bc0(v4);
        }
    }
    return v2;
}

int8_t sub_140ce1d90(struct s_140ce1d90_0 *a1)
{
    struct s_140ce1d90_32 *v1;
    int16_t v2;
    uint64_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140ce1d90_32 *)sub_144fa0d70(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    v3 = v1->f0x8_64 & 0xfffffffffffffff0;
    if (v3 != 0) {
        if (((v2 > -1) | (*(uint8_t *)(v3 + 48) != 4)) != 1) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_140ce1df0(struct s_140ce1df0_0 *a1)
{
    uint64_t rbp;
    struct s_140ce1df0_33 *v1;
    struct s_140ce1df0_34 *v2;
    struct s_140ce1df0_35 *v3;
    struct s_140ce1df0_36 *v4;
    void *v5, *v44, *v45;
    uint32_t v6, v8, v10, v16, v18, v19, v21, v29, v30, v35, v37, v39, v40, v42, v43, v46, v55, v62, v66,
        v70, v72, v74, v76;
    uint128_t v7;
    int8_t v9, v13, v24, v33, v38, v48, v51, v52, v59, v69, v77;
    uint64_t v11, v14, v22, v23, v26, v32, v47, v50, v56, v61, v63, v68, v71, v75;
    struct s_140ce1df0_37 *v12;
    struct s_140ce1df0_40 *v15;
    struct s_140ce1df0_41 *v17;
    struct s_140ce1df0_42 *v20;
    struct s_140ce1df0_62 *v25;
    struct s_140ce1df0_52 *v27, *v28;
    struct s_140ce1df0_38 *v31;
    struct s_140ce1df0_43 *v34;
    struct s_140ce1df0_45 *v36;
    struct s_140ce1df0_46 *v41;
    struct s_140ce1df0_0 *v49;
    struct s_140ce1df0_47 *v53;
    struct s_1440f8f90_0 *v54;
    struct s_14501bf10_0 *v57;
    struct s_140ce1df0_49 *v58;
    struct s_140ce1df0_50 *v60;
    struct s_140ce1df0_57 *v64;
    struct s_140ce1df0_58 *v65;
    struct s_140ce1df0_53 *v67;
    struct s_140ce1df0_61 *v73;
    struct s_140ce1df0_55 *v78;
    struct s_140ce1df0_56 *v79;
    uint8_t local_d4[4];
    uint64_t local_d0;
    uint8_t local_c4[4];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = (struct s_140ce1df0_33 *)a1->f0x8_64;
    v2 = (struct s_140ce1df0_34 *)a1->f0x0_64;
    v3 = (struct s_140ce1df0_35 *)a1->f0x48_64;
    v4 = (struct s_140ce1df0_36 *)sub_143510970(v1->f0x9c_32);
    if (__builtin_expect(!!(v4 != NULL && (v4->f0x10_32 | v4->f0x14_32) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_140bbc250(v2->f0x9c_32, v1, v3, a1->f0x50_8, (void *)a1 + 40) == 0) {
        return 0;
    }
    v5 = (void *)v1 + 112;
    local_98 = *(uint128_t *)v5;
    v6 = (rbp & 0xffffffffffffff00) | a1->f0x50_8;
    sub_144dc3790(&local_98, local_58);
    if ((uint8_t)sub_142028db0(v2, v1, local_58, v6) != 0) {
        return 0;
    }
    if ((uint8_t)sub_142029310(v2, v1, (uint8_t)a1->f0x2c_32) != 0) {
        return 0;
    }
    v7 = *(uint128_t *)v5;
    v8 = a1->f0x28_32;
    v9 = a1->f0x50_8;
    local_d0 = (uint64_t)&a1->f0x28_32;
    v10 = (v8 >> 12) & 1;
    local_a8 = v7;
    sub_144dc3790(&local_a8, local_68);
    v11 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_141fb1530(v2, v1, local_68, 1, v9, (uint8_t)v10) != 0) {
        return 0;
    }
    v12 = (struct s_140ce1df0_37 *)local_d0;
    if ((v8 >> 12) & 1) {
        if (__builtin_expect(!!((uint32_t)sub_1408ec540(v2, v1) != 0), 0)) {
            return 0;
        }
        if (v1->f0x30_8 != 3) {
            if ((uint8_t)sub_141549ba0(v2->f0x9c_32, v1) != 0) {
                return 0;
            }
        }
    }
    v13 = v1->f0x30_8;
    if (!(v13 == 2)) {
        if (v13 != 4) {
            if (v13 != 3) {
                return 0;
            }
            if ((a1->f0x2e_8 & 2) != 0) {
                if ((uint8_t)sub_1400825f0(v1) == 0) {
                    return 0;
                }
            }
            v29 = a1->f0x30_32;
            v30 = v1->f0x9c_32;
            if ((int8_t)v29 <= -1) {
                if ((uint8_t)sub_144e72530(v30) != 0) {
                    return 0;
                }
            }
            v31 = (struct s_140ce1df0_38 *)sub_144eda700(v30);
            if ((v8 >> 12) & 1 || v31 == NULL) {
                v32 = sub_144ef6280(v30);
                if ((v8 >> 12) & 1) {
                    if (v32 != 0 && ((*(uint8_t *)(v32 + 19) & 2) != 0 || (*(uint8_t *)(v32 + 159) & 2) != 0)) {
                        return 0;
                    }
                    v33 = a1->f0x2f_8 & 2;
                    local_c0 = v32;
                    if (v33 != 0) {
                        if ((uint8_t)sub_1420293a0(v1, v2) != 0) {
                            return 0;
                        }
                    }
                    v34 = (struct s_140ce1df0_43 *)sub_144fa1860(v30);
                    if (v34 == NULL) {
                        v32 = local_c0;
                    } else {
                        if ((int8_t)v34->f0xe6d_8 <= -1) {
                            return 0;
                        }
                        v32 = local_c0;
                    }
                }
            } else {
                if (v31->f0x5f0_64 == (uint64_t)v2) {
                    return 0;
                }
                v32 = sub_144ef6280(v30);
            }
            v35 = v12->f0x0_32;
            local_c0 = v32;
            *(uint32_u *)local_c4 = v35;
            *(uint32_u *)local_d4 = v35 >> 13;
            if ((v29 >> 30) & 1) {
                v36 = *(ptr_u *)(a1->f0x20_64 + 32);
                if (v36 != NULL) {
                    v37 = v36->f0x60_32;
                    v38 = v36->f0xb0_8;
                    *(uint64_u *)local_b8 = v37;
                    if ((uint8_t)sub_14501bbd0(v37, v38) != 0) {
                        v39 = *(uint64_u *)local_b8;
                        v40 = v39 & 0x1ffff;
                        if (v40 != 0x1ffff) {
                            v41 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3));
                            if (v41 != NULL) {
                                v42 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)v40 << 2));
                                if (((v42 >> 17) & 0x3ff) == v39 >> 22) {
                                    v43 = v41->f0x30_32;
                                    if ((v42 & v43) == v43) {
                                        v44 = (void *)v41->f0x0_64;
                                        if (v44 != NULL) {
                                            v45 = v44 + v40 * v41->f0x8_32;
                                            v46 = *(uint8_t *)local_d4;
                                            *(uint32_u *)local_d4 = v1 != v45 ? v46 : (*(uint8_t *)(v45 + 48) != 3 ? v46 : 1);
                                        }
                                    }
                                }
                            }
                            v12 = (struct s_140ce1df0_37 *)local_d0;
                        }
                    }
                }
            }
            if (((uint8_t)v29 & 0x20) != 0) {
                v47 = sub_144fab120(v30);
                *(uint32_u *)local_d4 = v47 == 0 ? (uint32_t)*(uint8_t *)local_d4 : 1;
            }
            v48 = (uint8_t)sub_142029420(v2->f0x9c_32, v30, v3, a1);
            *(uint8_t *)local_b8 = v48;
            if (v48 != 0) {
                v49 = a1;
            } else {
                v50 = sub_144fab120(v30);
                v51 = (~(uint8_t)*(uint32_u *)local_d4 | (*(uint32_u *)(a1->f0x20_64 + 300) != 7) | (v50 == 0)) & 1;
                if ((uint8_t)sub_144fe0120(v2, v1, 1, ((uint64_t)a1 & 0xffffffffffffff00) | 1, v51, 1) != 0) {
                    return 0;
                }
                *(uint32_u *)local_c4 = v12->f0x0_32;
                v49 = (struct s_140ce1df0_0 *)__clobbered_r9;
            }
            if (!((*(uint32_u *)local_c4 >> 20) & 1)) {
                if ((int32_t)a1->f0x2c_32 > -1) goto L_b99;
                if ((uint8_t)sub_144e72530(v1->f0x9c_32) == 0) goto L_b99;
            }
            if (__builtin_expect(!!(((v24 | !((v18 >> 18) & 1) | (uint8_t)sub_14050d2e0(v2->f0x20_64, v19)) & 1) == 0), 0)) {
                v52 = 0;
            } else if ((uint32_t)sub_140082c90(v1, 4, v2) == 0) {
                v52 = 0;
            } else if ((uint8_t)sub_144e72530(v1->f0x9c_32) == 0) {
                v52 = (uint8_t)sub_140ce1090(v2, v1, 1, 0);
            } else {
                v52 = 0;
            }
            if ((v12->f0x3_8 & 4) != 0) {
                v53 = (struct s_140ce1df0_47 *)sub_144da6540(v2->f0x9c_32);
                if (v53 == NULL) {
                    v54 = NULL;
                } else {
                    v54 = (struct s_1440f8f90_0 *)v53->f0x10e0_64;
                }
                v55 = v1->f0x9c_32;
                *(uint32_u *)local_c4 = ((uint64_t)v53 & 0xffffffffffffff00) | 1;
                if ((uint8_t)sub_1404a60b0(v55, 0, 1) == 0) {
                    if ((uint8_t)sub_1436a4450(v2, v1) == 0) {
                        if (v54 == NULL) {
                            *(uint32_u *)local_c4 = 0;
                        } else {
                            *(uint32_u *)local_c4 = (uint32_t)sub_1440f8f90(v54, v1);
                        }
                    }
                }
            } else {
                *(uint32_u *)local_c4 = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_141a35660(&local_ac, a1->f0x28_32, a1->f0x30_32);
            v56 = sub_1416b2240(v2, v1, v3, a1->f0x50_8, local_ac, 0, v12);
            if (__builtin_expect(!!((int8_t)v29 <= -1), 1)) {
                return 0;
            }
            v49 = (struct s_140ce1df0_0 *)__clobbered_r9;
        L_b99:
            if (*(uint8_t *)&g_149e33e26 == 0) {
                v57 = (struct s_14501bf10_0 *)sub_144dd7540(v2->f0x9c_32);
                if (v57 != NULL) {
                    if ((uint8_t)sub_14501bf10(v57) != 0 && (v12->f0x3_8 & 0x20) == 0) {
                        v58 = (struct s_140ce1df0_49 *)local_c0;
                        if (v58 == NULL) {
                            v59 = 0;
                        } else {
                            if ((v58->f0x2b_8 & 4) != 0) goto L_140ce2723;
                            v60 = (struct s_140ce1df0_50 *)local_c0;
                            v59 = (v60->f0xb7_8 & 4) >> 2;
                        }
                        if (v59 == 0 && (v1->f0xe8_32 & 0x380000) == 0x180000) {
                            if ((uint8_t)sub_144fe0120(v2, v1, 1, ((uint64_t)v49 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
                                v12 = (struct s_140ce1df0_37 *)local_d0;
                                goto L_b139;
                            }
                            return 0;
                        }
                    L_140ce2723:
                        if ((uint8_t)sub_144e72540(v1->f0x9c_32) != 0) {
                            return 0;
                        }
                        v61 = sub_140cad6d0(v2, v1, 1, 0, 0, 0, 1, 1, 1, 1);
                        v12 = (struct s_140ce1df0_37 *)local_d0;
                        if ((uint8_t)v61 == 0) {
                            if ((uint8_t)sub_140cad6d0(v1, v2, 1, 0, 0, 1, 1, 1, 1, 1) == 0) {
                                return 0;
                            }
                        }
                    }
                }
            }
        L_b139:
            v62 = v1->f0x9c_32;
            v63 = sub_140c60f00(v2->f0x9c_32, v62);
            if ((*(uint8_t *)local_b8 | ((uint8_t)v63 ^ 1)) != 1) {
                return 0;
            }
            if ((*(uint8_t *)local_d4 & 1) == 0) {
                v64 = (struct s_140ce1df0_57 *)sub_144db7b80(v62);
                v65 = (struct s_140ce1df0_58 *)sub_144da10f0(v62);
                if (!((v8 >> 12) & 1) && v64 != NULL && (v64->f0x15_8 & 0x10) != 0) {
                    if (sub_1414fc240(v62, 0) == (uint64_t)v2) {
                        v66 = v1->f0x9c_32;
                        if ((uint8_t)sub_144e23920(v66) == 0) {
                            v67 = (struct s_140ce1df0_53 *)(uint64_t)v62;
                            goto L_b141;
                        }
                        if ((uint8_t)sub_1404cb550(v66) != 0) {
                            v68 = sub_1404cb5d0(v66);
                            if ((uint32_t)v68 < *(uint32_u *)&g_148765aa0) {
                                v67 = (struct s_140ce1df0_53 *)(uint64_t)v62;
                                goto L_b141;
                            }
                        }
                    }
                }
                v69 = a1->f0x50_8;
                v67 = (struct s_140ce1df0_53 *)(((uint64_t)v62 & 0xffffffffffffff00) | v69);
                if (((local_c0 == 0) | (v69 ^ 1)) == 0) {
                    if ((*(uint8_t *)(local_c0 + 74) & 0x10) != 0 || (*(uint8_t *)(local_c0 + 214) & 0x10) != 0) goto L_b141;
                }
                if (v65 == NULL) {
                    v70 = v1->f0x9c_32;
                    v71 = sub_144e23920(v70);
                    v72 = v70;
                } else {
                    v73 = (struct s_140ce1df0_61 *)sub_144f3ea40(v65->f0x650_64, 7);
                    v74 = v1->f0x9c_32;
                    if ((uint8_t)sub_144e23920(v74) != 0) {
                        return 0;
                    }
                    if (v73 == NULL) {
                        v71 = 0;
                        v72 = v74;
                    } else {
                        v71 = sub_1417dee00(v73->f0x10_64, v73->f0x130_64);
                        v72 = v74;
                    }
                }
                if ((uint8_t)v71 != 0) {
                    return 0;
                }
                v75 = sub_1416b2e60(v72);
                v76 = a1->f0x30_32;
                if (((uint8_t)v76 & 2) == 0) {
                    if ((((uint8_t)v75 ^ 1) | v69) != 1) {
                        return 0;
                    }
                    v67 = (struct s_140ce1df0_53 *)sub_144eda820(v72);
                    if ((uint8_t)sub_144e3fa30(v72) != 0 && (v67 == NULL || (v67->f0x11_8 & 1) == 0)) {
                        return 0;
                    }
                }
                if (((uint8_t)v75 & (uint8_t)((v76 >> 11) & 1)) != 0) {
                    return 0;
                }
                v12 = (struct s_140ce1df0_37 *)local_d0;
            } else {
                v67 = (struct s_140ce1df0_53 *)(uint64_t)v62;
            }
        L_b141:
            v77 = a1->f0x50_8;
            local_78 = *(uint128_u *)v12;
            if ((uint8_t)sub_141983890(v2, v1, &local_78, v3, v77, 0) == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_141a35660(&local_ac, a1->f0x28_32, a1->f0x30_32);
                if ((int32_t)sub_1416b2240(v2, v1, v3, a1->f0x50_8, local_ac, 0, 0) < 2) {
                    return 0;
                }
            }
            v78 = (struct s_140ce1df0_55 *)sub_144dd7510(v2->f0x9c_32);
            v26 = ((uint64_t)v67 & 0xffffffffffffff00) | 1;
            if (v78 == NULL) {
                return v26;
            }
            if ((uint8_t)sub_144dd09f0(v78->f0x9c_32) == 0 || (int8_t)v12->f0x0_8 > -1) {
                return v26;
            }
            v79 = (struct s_140ce1df0_56 *)sub_144e63d10(v1->f0x9c_32);
            if (v79 == NULL) {
                return 0;
            }
            return ((uint64_t)v67 & 0xffffffffffffff00) | ((v79->f0x234_8 & 0x40) >> 6);
        }
        if ((a1->f0x2e_8 & 2) != 0) {
            return 0;
        }
        if (v3 == NULL) {
            v26 = v10;
            return (v26 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_1432efbf0(v3->f0x110_64, v3->f0x118_16) != 0) {
            if ((uint8_t)sub_144eaa590(v1->f0x9c_32) != 0) {
                return 0;
            }
        }
        if (*(int8_t *)(v3->f0x10_64 + 842) > -1) {
            v26 = v10;
        } else {
            if ((uint8_t)sub_144eaa590(v1->f0x9c_32) != 0) {
                return 0;
            }
            v26 = v10;
        }
    } else {
        if ((a1->f0x2e_8 & 2) != 0) {
            return 0;
        }
        v14 = sub_144fa0d70(v1->f0x9c_32);
        if ((v12->f0x3_8 & 1) != 0) {
            if ((uint8_t)(v1->f0xfa_8 - 12) < 3) {
                return 0;
            }
            if (v14 != 0 && (*(uint8_t *)(v14 + 16) & 0x10) != 0) {
                return 0;
            }
        }
        if ((a1->f0x34_8 & 8) != 0) {
            local_88 = *(uint128_u *)v12;
            if ((int32_t)sub_1435109e0(v2, v1, v3, a1->f0x50_8, &local_88) < 2) {
                return 0;
            }
        }
        if ((a1->f0x30_8 & 0x40) != 0) {
            v15 = (struct s_140ce1df0_40 *)sub_1450bd950(v2->f0x9c_32);
            if (v15 != NULL && (int8_t)v15->f0x10_8 <= -1) {
                if (sub_1439ab430(v15) == (uint64_t)v1) {
                    return 0;
                }
            }
        }
        v16 = v1->f0x9c_32;
        if ((uint8_t)sub_144dd0a60(v16) == 0) {
            v17 = (struct s_140ce1df0_41 *)sub_144fe39f0(v16);
            if (v17 == NULL) goto L_b40;
            if (sub_144eb7510(v17->f0x78_64, 538) == 0) goto L_b40;
        }
        if ((v12->f0x2_8 & 0x20) != 0) {
            return 0;
        }
    L_b40:
        v18 = v12->f0x0_32;
        v19 = v2->f0x9c_32;
        if ((uint8_t)sub_143510af0(v19, v1, v3, v18) == 0) {
            return 0;
        }
        if (v1->f0xfa_8 == 8) {
            if ((uint8_t)sub_14050d2e0(v2->f0x20_64, v19) != 0) {
                return 0;
            }
        }
        v20 = (struct s_140ce1df0_42 *)sub_1420294f0(v16, 0);
        if (v20 != NULL) {
            v21 = v20->f0x9c_32;
            local_d0 = (uint64_t)v20;
            *(uint32_u *)local_d4 = v21;
            if ((!((v18 >> 13) & 1) & (uint8_t)sub_144e23920(v21)) != 1) {
                if ((v18 >> 24) & 1) {
                    if (sub_144ef6280(*(uint32_u *)local_d4) != 0) goto L_b125;
                }
                if ((v18 >> 18) & 1) {
                    if ((uint8_t)sub_14050d2e0(v2->f0x20_64, v19) != 0) {
                        if ((uint8_t)sub_140d1c240(v2, v3, local_d0) == 0) {
                            return 0;
                        }
                        *(uint32_u *)local_d4 = *(uint32_u *)(local_d0 + 156);
                    }
                    if ((uint8_t)sub_144e238f0(*(uint32_u *)local_d4) == 0) {
                        v22 = sub_1420294f0(v1->f0x9c_32, 1);
                        local_d0 = v22;
                        if (v22 == 0) goto L_b125;
                    }
                    if ((uint8_t)sub_143510bd0(v2, local_d0, v1, __noarg) != 0) goto L_b125;
                    return 0;
                }
                if ((!((v18 >> 19) & 1) & (local_d0 != (uint64_t)v2)) != 1) goto L_b125;
                v23 = sub_144ef6280(v19);
                if (v23 != 0 && ((*(uint8_t *)(v23 + 17) & 2) != 0 || (*(uint8_t *)(v23 + 157) & 2) != 0)) {
                    if ((uint8_t)sub_144e52850(*(uint32_u *)local_d4) != 0) goto L_b125;
                }
                if ((uint8_t)sub_144fe0120(v2, local_d0, 1, v11, 1, 1) == 0) goto L_b125;
                if (v14 == 0) {
                    return 0;
                }
                if ((*(uint8_t *)(v14 + 19) & 2) != 0) goto L_b125;
                return 0;
            }
        }
        if ((v18 >> 24) & 1) {
            if ((uint8_t)sub_145717610(v16) == 0) {
                if ((uint8_t)sub_14506c670(v1->f0x20_64, v16) == 0) {
                    v24 = 0;
                    goto L_b47;
                }
            }
            v25 = (struct s_140ce1df0_62 *)sub_1450572a0(v16);
            if (v25 == NULL) {
                v24 = 0;
            } else {
                v24 = (v25->f0x10_8 & 4) >> 2;
            }
        } else {
            v24 = 0;
        }
    L_b47:
        if (v14 == 0 || (*(uint8_t *)(v14 + 16) & 8) == 0) {
            if (((v24 | !((v18 >> 18) & 1) | (uint8_t)sub_14050d2e0(v2->f0x20_64, v19)) & 1) == 0) {
                return 0;
            }
        }
    L_b125:
        v26 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
        if (((uint32_t)a1->f0x32_16 & 0x120) == 0) {
            return v26;
        }
        v27 = (struct s_140ce1df0_52 *)sub_140fab880(v2);
        if (v27 == NULL) {
            return v26;
        }
        if ((void *)v1 == v27) {
            return 0;
        }
        if (v27->f0x30_8 == 2) {
            v28 = (uint8_t)(v27->f0xfa_8 - 12) > 2 ? NULL : v27;
            if (__builtin_expect(!!((uint8_t)sub_144eaa590(v1->f0x9c_32) != 0), 0)) {
                return 0;
            }
            v26 = 0;
        }
    }
    return (v26 & 0xffffffffffffff00) | 1;
}

int8_t sub_140ce2aa0(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint128_t v1, v2, v8, v9, v10;
    struct s_140ce2aa0_32 *v3;
    struct s_140ce2aa0_33 *v4;
    struct s_140ce2aa0_34 *v5;
    uint64_t v6;
    uint8_t v7;
    float v11, v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = (struct s_140ce2aa0_32 *)sub_144da6540(a2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    v4 = (struct s_140ce2aa0_33 *)v3->f0x10b8_64;
    if (v4 == NULL) {
        return 0;
    }
    if ((v4->f0x14_8 & 4) == 0) {
        return 0;
    }
    v5 = (struct s_140ce2aa0_34 *)sub_144d9f7c0(a4);
    if (v5 != NULL) {
        v6 = sub_14537e520(v5->f0x6e68_64);
        if ((uint8_t)v6 != 0) {
            local_68 = v1;
            sub_144dc3790(&local_68, &local_48);
            local_78 = v2;
            sub_144dc3790(&local_78, &local_58);
            v7 = 1;
            v8 = v_fsub32x4(local_48, local_58);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            if (4.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32)))) {
                return v7;
            }
        }
    }
    return 0;
}

int32_t sub_140ce2bb0(struct s_140ce2bb0_0 *a1)
{
    uint64_t rbp;
    struct s_140ce2bb0_32 *v1;
    struct s_140ce2bb0_33 *v2;
    void *v3, *v14, *v17, *v36;
    struct s_140ce2bb0_35 *v4;
    uint32_t v5, v16, v20, v26, v28, v29, v31, v32, v33, v35;
    struct s_1435110c0_2 *v6;
    uint8_t v7, v8, v19, v23;
    struct s_140ce2bb0_40 *v9;
    struct s_140ce2bb0_42 *v10;
    struct s_140ce2bb0_41 *v11;
    struct s_145270d90_0 *v12;
    struct s_140ce2bb0_46 *v13;
    uint64_t v15, v21, v25, v30;
    struct s_140ce2bb0_36 *v18;
    struct s_140ce2bb0_37 *v22;
    struct s_140ce2bb0_38 *v24;
    struct s_140ce2bb0_43 *v27;
    struct s_140ce2bb0_39 *v34;
    struct s_140ce2bb0_44 *v37;
    struct s_140ce2bb0_45 *v38;
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = (struct s_140ce2bb0_32 *)a1->f0x8_64;
    v2 = (struct s_140ce2bb0_33 *)a1->f0x0_64;
    if ((uint8_t)sub_140ce1cc0(v2, v1, (uint16_t)a1->f0x28_32, (uint16_t)a1->f0x30_32, 1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140ce30d0(v1, v2) == 0), 0)) {
        if ((uint8_t)sub_140dbcbb0(v2, v1->f0x9c_32) == 0) {
            return 0;
        }
    }
    v3 = (void *)sub_144e76200();
    VCALL(v3, 30)(v3);
    v4 = *(ptr_u *)(a1->f0x20_64 + 32);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = v4->f0x60_32;
        if ((uint8_t)sub_14501bbd0(v5, v4->f0xb0_8) == 0) {
            rbp = v5;
        } else {
            v6 = (struct s_1435110c0_2 *)sub_144de7c70(v5);
            if (v6 == NULL) {
                rbp = v5;
            } else {
                local_48 = *(uint128_u *)&a1->f0x28_32;
                if ((uint8_t)sub_1435110c0(v2, v1, v6, &local_48) == 0) {
                    return 0;
                }
                rbp = v5;
            }
        }
    }
    local_68 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_68, local_58);
    v7 = 1;
    if ((uint8_t)sub_140ce3160(v2, v1, local_58, 1) != 0) {
        return 0;
    }
    if (sub_145324240(v1) == 0) {
        v7 = sub_1405e2f30(v1) != 0;
    }
    v8 = v1->f0x30_8;
    if (__builtin_expect(!!(v8 != 3), 0)) {
        if (v8 != 2) {
            if (v8 != 4) {
                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
            if (__builtin_expect(!!((uint32_t)sub_140dbc950(v2, v1, 0, __noarg) != 0), 0)) {
                return 0;
            }
            a1 = NULL;
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        if ((uint32_t)sub_140dbd0d0(v2, v1, 0, __noarg) != 0) {
            return 0;
        }
        v9 = (struct s_140ce2bb0_40 *)sub_144da6540(v2->f0x9c_32);
        if (v9 == NULL) {
            v10 = NULL;
        } else {
            v11 = (struct s_140ce2bb0_41 *)v9->f0x10c8_64;
            if (v11 == NULL) {
                v10 = NULL;
            } else {
                v10 = (struct s_140ce2bb0_42 *)sub_144de7c70(v11->f0x14f0_32);
            }
        }
        if ((a1->f0x2b_8 & 2) == 0) {
            if (v7 == 0) {
                v12 = (struct s_145270d90_0 *)sub_144eb3780(v1->f0x9c_32);
                if (v12 != NULL) {
                    if (sub_144eb37f0((void *)v12 + 64) != 0) {
                        return 0;
                    }
                    if ((int32_t)sub_145270d90(v12, 0) > 0) {
                        return 0;
                    }
                }
            }
            if (v10 == NULL || v10->f0x30_8 != 3) {
                a1 = NULL;
                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
            v13 = (struct s_140ce2bb0_46 *)sub_144dd7540(v10->f0x9c_32);
            if (v13 == NULL) {
                a1 = NULL;
                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
            if ((v13->f0x10_8 & 0x20) == 0) {
                v14 = NULL;
            } else {
                v14 = (void *)v13->f0x898_64;
            }
            if (v14 != v1) {
                a1 = NULL;
                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
        if (__builtin_expect(!!(v10 == NULL), 1)) {
            a1 = NULL;
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        v15 = sub_143511500(v1, v10);
        a1 = NULL;
    } else {
        v16 = v1->f0x9c_32;
        v17 = (void *)sub_144ef6280(v16);
        v18 = (struct s_140ce2bb0_36 *)sub_144fa1860(v16);
        if (__builtin_expect(!!(v17 == NULL), 0)) {
            v19 = 0;
        } else {
            v19 = (uint8_t)sub_140ce30a0(v17, 237);
        }
        if (__builtin_expect(!!(v18 != NULL && v19 == 0 && (v18->f0xe4d_8 & 4) != 0), 0)) {
            return 0;
        }
        v20 = v2->f0x9c_32;
        v21 = sub_144ef6280(v20);
        if (__builtin_expect(!!(((*(uint8_t *)(v21 + 102) & 0x10) != 0 || (*(uint8_t *)(v21 + 242) & 0x10) != 0) && (v1->f0xe8_32 & 0x380000) != 0x180000), 0)) {
            return 0;
        }
        v22 = (struct s_140ce2bb0_37 *)sub_144f68b80(v20);
        if (v22 == NULL) {
            v23 = 1;
        } else {
            sub_140019da0(v22->f0xcc00_32, &local_6c);
            v23 = sub_140493a30(v2, local_6c, 0) == 0;
        }
        v24 = (struct s_140ce2bb0_38 *)sub_14504fd40(v2);
        if (v24 == NULL) {
            v25 = 0;
        } else {
            v25 = sub_144e737c0(v24->f0x70_64, v24->f0x78_64, 9);
        }
        if (__builtin_expect(!!((v19 | (v23 | (uint8_t)v25)) == 0), 0)) {
            v26 = v1->f0x9c_32;
            if ((uint8_t)sub_144e72530(v26) != 0) {
                v27 = (struct s_140ce2bb0_43 *)sub_144fab120(v26);
                if ((uint8_t)sub_144fb8930(v27) != 0) {
                    if ((uint8_t)sub_140688e20(v27->f0xec_32) == 0) {
                        return 0;
                    }
                }
            }
        }
        v28 = a1->f0x28_32;
        v29 = a1->f0x30_32;
        v30 = (uint64_t)a1->f0x51_8 << 2;
        v31 = ((v28 << 9) & 0x400000) | (((uint8_t)v28 & 0x18) == 0 ? (uint32_t)v30 : (uint32_t)(v30 + 0x40000));
        v32 = (v29 & 0x20) << 18;
        if (__builtin_expect(!!((uint32_t)sub_140ce37a0(v2, v1, ((v29 >> 1) & 0x4000000) | (a1->f0x52_8 != 0 ? v31 + v32 : (uint32_t)(v32 + (uint64_t)v31 + 0x1000000))) != 0), 1)) {
            return 0;
        }
        v33 = v1->f0x9c_32;
        if (sub_144f03110(v33) != 0) {
            return 0;
        }
        if ((a1->f0x2b_8 & 2) != 0) {
            v15 = sub_143511360(v2->f0x9c_32, v33);
            a1 = (struct s_140ce2bb0_0 *)(uint64_t)v33;
        } else {
            v34 = (struct s_140ce2bb0_39 *)sub_144dd7540(v33);
            if (v34 == NULL || (v34->f0x10_8 & 0x20) == 0) {
                a1 = (struct s_140ce2bb0_0 *)(uint64_t)v33;
                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
            v35 = v2->f0x9c_32;
            a1 = (struct s_140ce2bb0_0 *)v34->f0x898_64;
            v36 = (void *)sub_144dd7510(v35);
            if (__builtin_expect(!!(a1 == NULL), 1)) {
                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
            v37 = (struct s_140ce2bb0_44 *)sub_144da6540(v35);
            if (v37 == NULL) {
                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
            v38 = (struct s_140ce2bb0_45 *)v37->f0x10e8_64;
            if (v38 == NULL || v36 == NULL || v38->f0x34_32 != 2) {
                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
            v15 = sub_143511470(v2, v1, v36, a1);
        }
    }
    if ((uint8_t)v15 != 0) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t sub_140ce30a0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = a1 + ((uint64_t)(a2 >> 5) << 2);
    if (__builtin_expect(!!((*(uint32_u *)(v1 + 16) >> (a2 & 0x1f)) & 1), 0)) {
        return 1;
    }
    return (*(uint32_u *)(v1 + 156) & ((uint32_t)1 << ((uint8_t)a2 & 0x1f))) != 0;
}

int8_t sub_140ce30d0(struct s_140ce30d0_0 *a1, struct s_140ce3120_2 *a2)
{
    struct s_140ce30d0_32 *v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_140ce30d0_32 *)sub_144fa0d70(a1->f0x9c_32);
    if (v1 != NULL) {
        return sub_140ce3120(v1->f0x10_32, v1->f0xf9_8, a2);
    }
    if ((a1->f0x30_8 & 0xfe) == 2) {
        return 1;
    }
    return 0;
}

int8_t sub_140ce3120(uint32_t a1, uint8_t a2, struct s_140ce3120_2 *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == 0 && a3 != NULL), 1)) {
        v1 = sub_144da28f0(a3->f0x9c_32);
        if ((uint8_t)v1 != 0) {
            if ((a1 & 0x80) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_140ce3160(struct s_140ce3160_0 *a1, struct s_140ce3160_1 *a2, void *a3, uint8_t a4)
{
    bool v1;
    struct s_140ce3160_32 *v2;
    uint8_t v3, v6, v7;
    uint128_t v4, v5, v8, v9, v10, v13, v14, v17, v18, v19, v20, v21, v22;
    float v11, v12, v24, v25, v26, v27, v28, v29, v30;
    uint64_t v15;
    uint32_t v16;
    struct s_14501bf10_0 *v23;
    uint32_t local_9c;
    uint128_t local_98;

    v1 = a2 == NULL;
    if (__builtin_expect(!!(v1), 0)) {
        local_98 = *(uint128_t *)a3;
        v2 = (struct s_140ce3160_32 *)sub_143510780(&local_98, a1, 0, 1);
    } else {
        v2 = (struct s_140ce3160_32 *)sub_140bc7ef0(a2, a1, 0, 1);
    }
    if (v2 != NULL) {
        if ((uint8_t)sub_140ce3470(v2->f0x10_64, v2->f0x80_64, a1) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(v1), 0)) {
        v3 = a1->f0x30_8;
        if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v3, a1->f0x9c_32, &local_9c) == 0), 0)) {
            v4 = 0;
            v5 = 0;
        } else {
            v4 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8) + ((uint64_t)local_9c << 4));
            v5 = 0;
        }
    } else {
        v6 = a2->f0x30_8;
        if (v6 == 3) {
            if ((uint8_t)sub_140ce35f0(a1, a2->f0x9c_32) != 0) {
                return 0;
            }
        }
        v7 = a1->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v7, a1->f0x9c_32, &local_9c) == 0) {
            v4 = 0;
        } else {
            v4 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v7 << 3)) + 8) + ((uint64_t)local_9c << 4));
        }
        if ((uint8_t)sub_144dd12a0(v6, a2->f0x9c_32, &local_9c) == 0) {
            v5 = 0;
        } else {
            v5 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v6 << 3)) + 8) + ((uint64_t)local_9c << 4));
        }
    }
    v8 = v_fsub32x4(v4, v5);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32);
    v14 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
    v15 = sub_1453aaf60(1);
    v16 = a1->f0x9c_32;
    v17 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v5, *(uint128_u *)(v15 + 16)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20)), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = (struct s_14501bf10_0 *)sub_144e58980(v16);
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        v23 = (struct s_14501bf10_0 *)sub_144dd7540(v16);
        if (v23 == NULL) {
            v24 = 52.0f;
            v25 = 35.0f;
        } else {
            v23 = (struct s_14501bf10_0 *)sub_14501bf10(v23);
            if ((uint8_t)(uint64_t)v23 == 0) {
                v24 = 52.0f;
                v25 = 35.0f;
            } else {
                v24 = 30.0f;
                v25 = 20.0f;
            }
        }
    } else {
        v24 = 52.0f;
        v25 = 35.0f;
    }
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)) & 0x7fffffff) + -0.1f;
    v27 = as_f32((uint32_t)(v13 & v14));
    if (v26 != 0.0f) {
        v28 = v26 * 1.5384616f;
        v29 = as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28)));
    } else {
        v29 = 0.0f;
    }
    v30 = f32_fma(v29, v24 - v25, v25);
    if (a4 != 0) {
        v30 = v30 * 0.9f;
    }
    return v27 > v30;
}

int32_t sub_140ce3470(struct s_140ce3470_0 *a1, uint32_t a2, struct s_140ce3470_2 *a3)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint8_t)a2 & 0x40) != 0) {
        return v1;
    }
    if (__builtin_expect(!!(a3 == NULL || a1 == NULL), 0)) {
        return 0;
    }
    if (!((a2 >> 22) & 1) && a1->f0x30_8 == 3) {
        if ((uint8_t)sub_140ce35f0(a3, a1->f0x9c_32) != 0) {
            return v1;
        }
    }
    if ((uint8_t)sub_140ce34d0(a3->f0x9c_32, a1) != 0) {
        return v1;
    }
    return 0;
}

int8_t sub_140ce34d0(uint32_t a1, struct s_140ce34d0_1 *a2)
{
    uint64_t v1;
    struct s_140ce34d0_32 *v2;

    if (a2->f0x30_8 == 3) {
        if ((uint8_t)sub_140e69830(a1, a2) != 0) {
            return 1;
        }
        v1 = sub_144ef6280(a2->f0x9c_32);
        if (v1 != 0) {
            if ((*(uint8_t *)(v1 + 139) & 2) != 0 || (*(uint8_t *)(v1 + 279) & 2) != 0) {
                return 1;
            }
        }
    }
    v2 = (struct s_140ce34d0_32 *)sub_144da10f0(a1);
    if (v2 != NULL) {
        if (sub_144f3ea40(v2->f0x650_64, 459) != 0) {
            return 1;
        }
    }
    return sub_140ce3550(a1);
}

int8_t sub_140ce3550(uint32_t a1)
{
    struct s_140ce3550_32 *v1;
    struct s_140ce3550_33 *v2;
    uint64_t v3, v6;
    uint8_t v4;
    void *v5;

    v1 = (struct s_140ce3550_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140ce3550_33 *)sub_144f3ea40(v1->f0x650_64, 16);
    if (v2 != NULL) {
        v3 = sub_1402eaf70(v2);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            v4 = 1;
            if (__builtin_expect(!!(v2->f0x53c_8 != 0), 0)) {
                return v4;
            }
        }
    }
    v5 = (void *)sub_144f3ea40(v1->f0x650_64, 156);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 145))(v5)   != 0) {
        v6 = VCALL(v5, 146)(v5);
        if (v6 != 0) {
            v4 = 1;
            if (*(uint8_t *)v6 != 0) {
                return v4;
            }
        }
    }
    return 0;
}

int32_t sub_140ce35f0(struct s_140ce35f0_0 *a1, uint32_t a2)
{
    struct s_140ce35f0_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    void *v4;

    v1 = (struct s_140ce35f0_32 *)sub_144e58980(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint64_t)v1 != sub_144e58980(a2)) {
            v2 = 0;
        } else {
            v3 = sub_144eb3780(v1->f0x9c_32);
            if (v3 == 0) {
                v2 = 0;
            } else {
                v4 = (void *)(v3 + 64);
                v5 = sub_144db6390(v4, 0);
                v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                if (v5 == (uint64_t)a1) {
                    return v2;
                }
                if (sub_144db6390(v4, 1) == (uint64_t)a1) {
                    return v2;
                }
                if (sub_144db6390(v4, 2) == (uint64_t)a1) {
                    return v2;
                }
                if (sub_144db6390(v4, 3) == (uint64_t)a1) {
                    return v2;
                }
                if (sub_144db6390(v4, 4) == (uint64_t)a1) {
                    return v2;
                }
                if (sub_144db6390(v4, 5) == (uint64_t)a1) {
                    return v2;
                }
                if (sub_144db6390(v4, 6) == (uint64_t)a1) {
                    return v2;
                }
                if (sub_144db6390(v4, 7) == (uint64_t)a1) {
                    return v2;
                }
                if (sub_144db6390(v4, 8) == (uint64_t)a1) {
                    return v2;
                }
                if (sub_144db6390(v4, 9) == (uint64_t)a1) {
                    return v2;
                }
                if (sub_144db6390(v4, 10) == (uint64_t)a1) {
                    return v2;
                }
                if (sub_144db6390(v4, 11) == (uint64_t)a1) {
                    return v2;
                }
                if (sub_144db6390(v4, 12) != (uint64_t)a1) {
                    if (sub_144db6390(v4, 13) != (uint64_t)a1) {
                        if (sub_144db6390(v4, 14) != (uint64_t)a1) {
                            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(sub_144db6390(v4, 15) == (uint64_t)a1);
                        }
                    }
                }
            }
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_140ce37a0(struct s_140ce37a0_0 *a1, struct s_140ce37a0_1 *a2, uint32_t a3)
{
    uint8_t v1, v22, v36, v44, v56, v60, v66, v68, v78, v80, v83, v85, v92;
    uint32_t v2, v5, v8, v11, v17, v23, v31, v33, v37, v38, v40, v42, v51, v52, v63, v65, v69, v73, v79,
        v88, v93, v97, v100, v105, v107, v110, v111, v112;
    struct s_140ce37a0_33 *v3;
    uint64_t v4, v6, v7, v12, v13, v15, v18, v21, v24, v25, v39, v50, v57, v70, v76, v77, v91, v95, v99,
        v104, v108, v114, v115, v116, v117;
    void *v9, *v10, *v34, *v35, *v82, *v101, *v102, *v103;
    struct s_140ce37a0_34 *v14;
    struct s_141c475b0_0 *v16;
    struct s_1406b8d70_0 *v19;
    struct s_140ce37a0_36 *v20;
    uint128_t v26, v27, v28, v29;
    float v30;
    struct s_1404f58f0_0 *v32;
    struct s_140ce37a0_43 *v41;
    struct s_140ce37a0_44 *v43;
    struct s_140ce37a0_45 *v45;
    struct s_140ce37a0_48 *v46;
    struct s_140ce37a0_49 *v47;
    struct s_1453242e0_0 *v48;
    struct s_140ce37a0_42 *v49;
    struct s_140ce37a0_52 *v53;
    struct s_140ce37a0_53 *v54;
    struct s_140ce37a0_54 *v55;
    bool v58, v94;
    struct s_140ce37a0_55 *v59;
    struct s_140ce37a0_56 *v61;
    struct s_140ce37a0_57 *v62;
    struct s_140ce37a0_58 *v64;
    struct s_140ce37a0_62 *v67;
    struct s_140ce37a0_59 *v71;
    struct s_140ce37a0_60 *v72;
    struct s_140394a80_0 *v74;
    struct s_140ce37a0_63 *v75;
    struct s_140ce37a0_64 *v81;
    struct s_140ce37a0_67 *v84;
    struct s_140ce37a0_68 *v86;
    struct s_140ce37a0_70 *v87;
    struct s_140ce37a0_71 *v89;
    struct s_140ce37a0_69 *v90;
    struct s_140ce37a0_47 *v96;
    int32_t v98, v106;
    struct s_140ce37a0_61 *v109;
    struct s_144edb730_0 *v113;
    uint8_t local_ec[4];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint8_t local_cc[4];
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (((uint8_t)a3 & 8) != 0) {
        v1 = 1;
    } else if (a2 == NULL || a1 == NULL || (a3 & 0x10) == 0) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_1404f6790(a1, a2);
    }
    v2 = a2->f0x9c_32;
    if ((a3 >> 17) & 1) {
        if ((uint8_t)sub_144e238f0(v2) != 0) {
            return 151;
        }
    }
    v3 = (struct s_140ce37a0_33 *)sub_144fa1860(v2);
    local_b8 = sub_144da10f0(v2);
    v4 = sub_144ef6280(v2);
    v5 = a1->f0x9c_32;
    local_e8 = v4;
    v6 = sub_144da10f0(v5);
    local_c0 = sub_144ef6280(v5);
    v7 = sub_141fd36b0(a2);
    if (__builtin_expect(!!(((uint8_t)v7 & (uint8_t)sub_141fd36e0(a2)) != 0), 0)) {
        return 131;
    }
    v8 = (uint32_t)sub_140dbcc20(a1, a2, a3, __noarg);
    if (v8 != 0) {
        return v8;
    }
    if (local_c0 != 0) {
        v9 = (void *)local_c0;
        if ((*(uint8_t *)(v9 + 83) & 8) != 0 || (*(uint8_t *)(v9 + 223) & 8) != 0) {
            return 69;
        }
    }
    v10 = (void *)local_e8;
    if (v10 == NULL) {
        sub_144f3e7a0(a1);
        *(uint32_u *)local_d8 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140ce30a0(v10, 241) != 0), 0)) {
            return 68;
        }
        if (__builtin_expect(!!((uint8_t)sub_140ce30a0(local_e8, 1058) != 0), 1)) {
            if (__builtin_expect(!!(sub_144e58980(a1->f0x9c_32) != 0), 1)) {
                return 194;
            }
        }
        if (sub_144f3e7a0(a1) != 0) {
            if ((uint8_t)sub_140ce30a0(local_e8, 909) != 0) {
                return 70;
            }
        }
        *(uint32_u *)local_d8 = (uint32_t)sub_140ce30a0(local_e8, 237);
    }
    v11 = a1->f0x9c_32;
    v12 = sub_1407d4540(v11);
    if (v12 != 0) {
        v13 = sub_144e92640(v6 + 288, 82);
        if (__builtin_expect(!!(v12 != (uint64_t)a2), 1)) {
            if ((uint32_t)v13 != -1) {
                return 91;
            }
        }
    }
    v14 = (struct s_140ce37a0_34 *)sub_144da6540(v11);
    if (v14 == NULL) {
        return 154;
    }
    v15 = v14->f0x10e8_64;
    local_c8 = v15;
    if (v15 == 0) {
        return 154;
    }
    if ((uint8_t)sub_144e238f0(v11) == 0) {
        *(uint32_u *)local_ec = 0;
    } else {
        v16 = (struct s_141c475b0_0 *)sub_14161fd90();
        if (v16 == NULL) {
            *(uint32_u *)local_ec = 0;
        } else {
            *(uint32_u *)local_ec = (uint32_t)sub_141c47360(v16, a2, 0);
        }
    }
    v17 = a2->f0x9c_32;
    v18 = sub_140dbcbb0(a1, v17);
    v19 = (struct s_1406b8d70_0 *)sub_144fab120(v17);
    local_b0 = (uint64_t)v19;
    if (v19 == NULL) {
        v20 = (struct s_140ce37a0_36 *)sub_14504fd40(a1);
        if (v20 == NULL) {
            *(uint32_u *)local_e0 = 0;
        } else {
            v21 = sub_144e737c0(v20->f0x70_64, v20->f0x78_64, 9);
            v22 = *(uint32_u *)local_ec;
            *(uint32_u *)local_e0 = 0;
            if ((v22 | (uint8_t)v18) == 0) {
                if ((uint8_t)v21 != 0) {
                    return 164;
                }
            }
        }
    } else {
        v23 = ((uint64_t)(uint32_t)v18 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)(sub_1406b8d70(v19) + 284) > -1.0f);
        v24 = sub_140313300(0xba6f5e18);
        v25 = sub_144db8060();
        *(uint32_u *)local_e0 = v23;
        if ((uint8_t)v25 != 0 && (uint8_t)v24 == 0) {
            local_98 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_98, &local_68);
            local_a8 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_a8, &local_78);
            v26 = v_fsub32x4(local_78, local_68);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            ((__regs_t (*)(FD_ANYARGS))sub_1436a45d0)(a1, a2, 0, 0,   &v29);
            v30 = as_f32((uint32_t)v29) * 0.65f;
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > v30 * v30), 0)) {
                return 182;
            }
        }
    }
    v31 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v31) == 0) {
        v32 = NULL;
    } else {
        v32 = (struct s_1404f58f0_0 *)sub_1404f56c0(a1->f0x20_64, v31);
    }
    v33 = *(uint32_u *)local_d8;
    *(ptr_u *)local_d8 = v32;
    *(uint8_t *)local_ec = (uint8_t)sub_1404f58f0(v32, v31);
    if ((uint8_t)v33 == 0) {
        if (__builtin_expect(!!(local_c0 != 0), 1)) {
            v34 = (void *)local_c0;
            if (__builtin_expect(!!((*(uint8_t *)(v34 + 83) & 0x20) != 0 || (*(uint8_t *)(v34 + 223) & 0x20) != 0), 0)) {
                return 101;
            }
        }
        v35 = (void *)local_e8;
        if (__builtin_expect(!!(v35 == NULL), 0)) {
            v36 = 0;
        } else if ((*(uint8_t *)(v35 + 74) & 0x10) != 0) {
            v36 = 1;
        } else {
            v36 = (*(uint8_t *)(v35 + 214) & 0x10) >> 4;
        }
        if (__builtin_expect(!!(!((a3 >> 22) & 1)), 1)) {
            if ((a3 >> 23) & 1) {
                v37 = a2->f0x9c_32;
                if ((((sub_144fab120(v37) != 0) | v36) & 1) != 0) goto L_140ce3d87;
                v38 = v37;
            } else {
                if (v36 != 0) goto L_140ce3d87;
                v38 = a2->f0x9c_32;
            }
            if ((uint8_t)sub_144e23920(v38) != 0) {
                return 37;
            }
        }
    L_140ce3d87:
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            if ((v3->f0xe48_8 & 0x10) != 0) {
                return 100;
            }
        }
        if ((a3 >> 26) & 1) {
            v39 = sub_144e58980(a1->f0x9c_32);
            if (v39 != 0) {
                if (v39 != sub_144e58980(a2->f0x9c_32)) {
                    return 192;
                }
            }
        }
        if (__builtin_expect(!!(local_b8 != 0), 1)) {
            if ((uint32_t)sub_144e92640(local_b8 + 288, 39) != -1) {
                return 106;
            }
        }
        v40 = a2->f0x9c_32;
        v41 = (struct s_140ce37a0_43 *)sub_144eda820(v40);
        if (__builtin_expect(!!(v41 != NULL), 1)) {
            if ((v41->f0x10_8 & 8) != 0) {
                return 119;
            }
        }
        v42 = a1->f0x9c_32;
        v43 = (struct s_140ce37a0_44 *)sub_144da6540(v42);
        if (v43 == NULL) {
            v44 = 0;
        } else {
            v45 = (struct s_140ce37a0_45 *)v43->f0x10a8_64;
            if (v45 == NULL) {
                v44 = 0;
            } else {
                v44 = v45->f0xcb2_8 >> 7;
            }
        }
        *(uint8_t *)local_cc = (uint8_t)sub_144fa2320(a1);
        v46 = (struct s_140ce37a0_48 *)sub_144d9f7c0(v42);
        if (v46 == NULL) {
        } else {
            v47 = (struct s_140ce37a0_49 *)v46->f0x1e68_64;
            if (v47 == NULL) {
            } else if ((v44 | *(uint8_t *)local_cc | (v47->f0x10_8 ^ 1)) != 1) {
                return 95;
            }
        }
        v48 = (struct s_1453242e0_0 *)sub_144fdf400(v40);
        if (v48 == NULL) {
            v49 = (struct s_140ce37a0_42 *)(uint64_t)v40;
        } else if ((uint8_t)sub_1453242e0(v48) == 0 || (a2->f0xe8_32 & 0x3c0000) == 0x100000) {
            v49 = (struct s_140ce37a0_42 *)(uint64_t)v40;
        } else {
            v49 = (struct s_140ce37a0_42 *)sub_144f013e0(a2->f0x9c_32);
            if (__builtin_expect(!!(v49 == NULL), 0)) {
                return 72;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_88 = 4;
            if ((uint8_t)sub_144fdf380(*(uint32_u *)(v49->f0x58_64 + 156), &local_88) != 0) {
                return 72;
            }
        }
        if (__builtin_expect(!!(((((uint8_t)a3 & 1) == 0) & (v6 != 0)) != 0), 1)) {
            v50 = sub_144e92640(v6 + 288, 137);
            v51 = a1->f0x9c_32;
            if ((uint32_t)v50 == -1) {
                v52 = v51;
            } else {
                v53 = (struct s_140ce37a0_52 *)((void * (*)(FD_ANYARGS))sub_144da6540)(v51, 137);
                if (v53 != NULL) {
                    v54 = (struct s_140ce37a0_53 *)v53->f0x1078_64;
                    if (__builtin_expect(!!(((v54 == NULL) | v1) == 0), 1)) {
                        if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1450a0e90)(v54->f0x180_32, 137)   != 0), 0)) {
                            return 76;
                        }
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_141039e80(v51, 0) != 0), 0)) {
                    return 76;
                }
                if ((uint8_t)sub_144f47530(v51) != 0) {
                    return 76;
                }
                v52 = v51;
            }
        } else {
            v52 = a1->f0x9c_32;
        }
        v55 = (struct s_140ce37a0_54 *)sub_145226dc0(v52);
        if (v55 == NULL) {
            v56 = 0;
        } else {
            v56 = (uint8_t)sub_1439a4d80(v55->f0x8_64, v55->f0x680_32, a2);
        }
        if ((uint8_t)sub_140ce1b60(a1, a2->f0x9c_32) != 0) {
            v57 = sub_145324240(a2);
            v58 = (((uint64_t)(sub_1405e2f30(a2))) | v57) != 0;
            v59 = (struct s_140ce37a0_55 *)sub_144da6540(a1->f0x9c_32);
            if (v59 == NULL) {
                v60 = 0;
            } else {
                v61 = (struct s_140ce37a0_56 *)v59->f0x10e8_64;
                if (v61 == NULL) {
                    v60 = 0;
                } else {
                    v60 = v61->f0x34_32 == 2;
                }
            }
            if (__builtin_expect(!!(((v56 | (v58 | v60)) & 1) == 0), 0)) {
                return 104;
            }
        }
        if ((a3 >> 10) & 1) {
            v62 = (struct s_140ce37a0_57 *)sub_144f03110(a2->f0x9c_32);
            if (v62 != NULL) {
                v63 = v62->f0x50_32;
                if (v63 != 0x1ffff) {
                    v64 = *(ptr_u *)&g_14abb6918;
                    v65 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)(v63 & 0x1ffff) << 2));
                    if ((~v65 & v64->f0x30_32) == 0) {
                        if ((v65 & 0x7fe0000) == (v63 & 0xfffe0000)) {
                            if (v64->f0x0_64 != 0) {
                                return 14;
                            }
                        }
                    }
                }
            }
        }
        v66 = local_b0 == 0;
        if (((uint8_t)*(uint32_u *)local_e0 | v66) == 0) {
            sub_1405e30c0(a2);
            if (*(uint8_t *)local_ec == 0) {
                v67 = (struct s_140ce37a0_62 *)a2->f0x20_64;
                if (v67 == NULL) {
                    v68 = 0;
                    v49 = NULL;
                } else {
                    v69 = v67->f0x264_32;
                    v68 = v69 == 0xdbb420eb;
                    v49 = (struct s_140ce37a0_42 *)(((uint64_t)v49 & 0xffffffffffffff00) | (uint8_t)(v69 == 0xc17bca34));
                }
                v70 = sub_144ed25d0(a2->f0x9c_32);
                if (v68 == 0 && (uint8_t)(uint64_t)v49 == 0) {
                    if ((uint8_t)v70 == 0) {
                        return 93;
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_1405e4870(a2) == 0), 1)) {
                    return 88;
                }
            }
        }
        if ((int8_t)a3 >= 0) {
            v71 = (struct s_140ce37a0_59 *)sub_144dd7540(a2->f0x9c_32);
            if (v71 != NULL) {
                v72 = (struct s_140ce37a0_60 *)v71->f0x898_64;
                if (((v72 != NULL) & (v71->f0x10_8 >> 5)) == 1) {
                    v73 = v72->f0x9c_32;
                    *(uint64_u *)local_e0 = sub_144eb3750(v73);
                    if ((a3 & 0x10100) == 0) {
                        v74 = (struct s_140394a80_0 *)sub_144eb3780(v73);
                        if (v74 == NULL) {
                        } else {
                            v75 = (struct s_140ce37a0_63 *)sub_140394a60(v74, a1);
                            if (v75 == NULL) {
                            } else if ((v75->f0x30_32 & 0x2001) == 8192) {
                                return 102;
                            }
                        }
                        v76 = sub_140d383a0(a1, a2, 0, 0);
                        v77 = (uint32_t)v76;
                        if (sub_145324240(a2) != 0) {
                            v78 = 1;
                        } else {
                            v78 = sub_1405e2f30(a2) != 0;
                        }
                        v79 = a1->f0x9c_32;
                        v80 = (uint8_t)v76 ^ 1;
                        v49 = (struct s_140ce37a0_42 *)((v77 & 0xffffffffffffff00) | v80);
                        *(uint32_u *)local_cc = v79;
                        v81 = (struct s_140ce37a0_64 *)sub_144dd7540(v79);
                        if (v81 != NULL) {
                            if (__builtin_expect(!!((v81->f0x10_8 & 0x20) == 0), 0)) {
                                v82 = NULL;
                            } else {
                                v82 = (void *)v81->f0x898_64;
                            }
                            v49 = (struct s_140ce37a0_42 *)((v77 & 0xffffffffffffff00) | (v80 & (v82 != v72)));
                        }
                        v83 = (v78 ^ 1) & (uint8_t)(uint64_t)v49;
                        if (!(local_e8 == 0)) {
                            if ((*(uint8_t *)(local_e8 + 138) & 8) != 0) goto L_b186;
                            if ((!(((*(uint32_u *)(local_e8 + 276) | a3) >> 19) & 1) & v83) == 0) goto L_b186;
                        } else {
                            if (((v83 ^ 1) | (uint8_t)((a3 >> 19) & 1)) != 0) goto L_b186;
                        }
                        v84 = (struct s_140ce37a0_67 *)sub_144da6540(*(uint32_u *)local_cc);
                        if (v84 == NULL) {
                            v85 = 0;
                        } else {
                            v86 = (struct s_140ce37a0_68 *)v84->f0x10e8_64;
                            if (v86 == NULL) {
                                v85 = 0;
                            } else {
                                v85 = v86->f0x34_32 == 2;
                            }
                        }
                        if (*(uint64_u *)local_e0 == 0 || v85 != 0) {
                            if (*(uint64_u *)local_e0 == 0) {
                                v87 = (struct s_140ce37a0_70 *)sub_144eb3780(v72->f0x9c_32);
                                if (v87 != NULL) {
                                    local_e8 = (uint64_t)v87 + 64;
                                    v88 = (uint32_t)sub_144db6280(v87->f0x8_64);
                                    v49 = NULL;
                                    for (;;) {
                                        if (v88 == (uint32_t)(uint64_t)v49) break;
                                        v89 = (struct s_140ce37a0_71 *)sub_144db6390(local_e8, (uint32_t)(uint64_t)v49);
                                        if ((((void *)v89 == a1) | (v89 == NULL)) != 0) goto continue_140ce461b;
                                        if ((uint8_t)sub_144e23920(v89->f0x9c_32) != 0) goto continue_140ce461b;
                                        if ((void *)v89 != a2) {
                                            return 90;
                                        }
                                        break;
                                    continue_140ce461b:
                                        v49 = (struct s_140ce37a0_42 *)(uint64_t)((uint32_t)(uint64_t)v49 + 1);
                                    }
                                }
                            }
                        } else {
                            v90 = *(ptr_u *)local_e0;
                            v91 = sub_144e23920(v90->f0x9c_32);
                            if ((void *)v90 != a2) {
                                if ((uint8_t)v91 == 0) {
                                    return 89;
                                }
                            }
                        }
                    } else if ((a3 >> 16) & 1) {
                        return 147;
                    }
                }
            }
        }
    L_b186:
        if (((uint8_t)((a3 & 2) >> 1) | (local_b0 != 0)) == 0) {
            if ((uint8_t)sub_140956e70(a1, a2) == 0) {
                if ((uint8_t)sub_1404f60e0(local_c8, 0) == 0) {
                    if (local_b8 == 0) {
                        v92 = 0;
                    } else {
                        v92 = (uint32_t)sub_144e92640(local_b8 + 288, 366) != -1;
                    }
                    v93 = a2->f0x9c_32;
                    if (((uint8_t)sub_144f47530(v93) | v92) == 0) {
                        if (__builtin_expect(!!((uint8_t)sub_1420295d0(a1, v93) != 0), 0)) {
                            return 75;
                        }
                    }
                }
            }
        }
        v94 = ((uint8_t)sub_140d0cb10(a1, 0, 0) & v66) != 0;
        if (v94) {
            return v94 ? (uint32_t)108 : 137;
        }
    }
    v95 = sub_140956e70(a1, a2);
    if (v1 == 0) {
        if ((uint8_t)sub_1404f6530(local_c8, a3) != 0) {
            if (((uint8_t)v95 | (uint8_t)sub_1404f60e0(local_c8, 0)) == 0) {
                if (*(uint32_u *)(local_c8 + 44) == 0) {
                    return 87;
                }
                v96 = (struct s_140ce37a0_47 *)local_b8;
                if (v96 != NULL) {
                    v97 = (uint32_t)sub_144e92640((void *)v96 + 288, 133);
                    if (v97 != -1) {
                        v98 = v96->f0x1a4_32;
                        if (v98 < 1) {
                            v99 = 0;
                        } else {
                            v100 = v97 & 0xffff0000;
                            v101 = (void *)v96 + 424;
                            v102 = (void *)v96 + 428;
                            v103 = v102;
                            v104 = 0;
                            for (;;) {
                                if ((*(uint32_u *)(v103 - 4) ^ v100) > 255) goto continue_140ce3eed;
                                v105 = *(uint32_u *)v103;
                                if ((v105 & 0x7fffffff) != 0x4210d548) goto continue_140ce3eed;
                                v106 = v105;
                            L_b142:
                                if (v106 < 0) {
                                    v99 = 0;
                                    break;
                                }
                                v107 = *(uint32_u *)(v101 + (v104 << 4) + 8);
                                v108 = (uint64_t)v107 & 0x1ffff;
                                if (v108 == 0x1ffff) {
                                    v99 = 0;
                                    break;
                                }
                                v109 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v107 >> 17) & 0x1f) << 3));
                                if (v109 == NULL) {
                                    v99 = 0;
                                    break;
                                }
                                v110 = v109->f0x30_32;
                                v111 = *(uint32_u *)(v109->f0x28_64 + (v108 << 2));
                                v99 = (((v107 >> 22) ^ ((v111 >> 17) & 0x3ff)) | ((v111 & v110) ^ v110)) == 0 ? v109->f0x8_32 * (uint32_t)v108 + v109->f0x0_64 : 0;
                                break;
                            continue_140ce3eed:
                                v104 = v104 + 1;
                                if (__builtin_expect(!!((uint64_t)v98 != v104), 0)) {
                                    v103 = v103 + 16;
                                } else {
                                    v104 = 0;
                                    for (;;) {
                                        if ((*(uint32_u *)(v102 - 4) ^ v100) <= 255) {
                                            v112 = *(uint32_u *)v102;
                                            if ((v112 & 0x7fffffff) == 0x6f175677) {
                                                v106 = v112;
                                                goto L_b142;
                                            }
                                        }
                                        v104 = v104 + 1;
                                        if ((uint64_t)v98 == v104) {
                                            v99 = 0;
                                            goto break_b147;
                                        }
                                        v102 = v102 + 16;
                                    }
                                }
                            }
                        }
                    break_b147:
                        if (v99 == (uint64_t)a1) {
                            return 97;
                        }
                    }
                }
                v113 = (struct s_144edb730_0 *)sub_144fa1860(a2->f0x9c_32);
                if (v113 != NULL) {
                    if ((uint8_t)sub_144edb730(v113, 99) != 0) {
                        if ((uint8_t)sub_140cad6d0(a1, a2, 1, 0, 0, 0, 1, 1, 1, 1) != 0) {
                            return 134;
                        }
                    }
                }
            }
        }
        if ((int16_t)a3 <= -1) {
            v114 = sub_144f3aef0(a1->f0x9c_32);
            if (v114 != 0) {
                v115 = sub_1450e52e0(v114 + 16, 45);
                if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v115, 45)   < 2500) {
                    return 142;
                }
            }
        }
    }
    if (((uint8_t)a3 & 4) == 0) {
        v116 = sub_14203ab70(a1, a2);
        v117 = sub_1404f63b0(local_c8, 0);
        if ((uint8_t)v116 == 0 && (uint8_t)v117 == 0) {
            if ((*(uint8_t *)local_ec & (*(uint32_u *)(local_c8 + 60) == 0)) != 0) {
                return 79;
            }
        }
    }
    if (__builtin_expect(!!(!((a3 >> 21) & 1)), 0)) {
        return 0;
    }
    if (*(uint64_u *)local_d8 != 0) {
        if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)local_d8 + 16) + 869) < 0) {
            return 162;
        }
    }
    if ((*(uint8_t *)(local_c0 + 132) & 0x20) != 0 || (*(uint8_t *)(local_c0 + 272) & 0x20) != 0) {
        if ((uint8_t)sub_141246180(a1, a2, *(uint64_u *)local_d8) != 0) {
            return 183;
        }
    }
    return 0;
}
