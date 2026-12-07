#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144335050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/physics/physics_14012aa80.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/scene/scene_1401e54c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/streaming/streaming_140315760.h"
#include "americas/src/sub_story/game/scene/scene_140315990.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/renderer/renderer_140f57f80.h"
#include "americas/src/sub_story/game/peds/peds_140f99810.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/peds/peds_14157ae30.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/system/system_141cffef0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d14310.h"
#include "americas/src/sub_story/game/peds/peds_14282f270.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/audio/audio_142c07d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142c07d80.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_142daf890.h"
#include "americas/src/sub_story/game/peds/peds_142dafc80.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8fb0.h"
#include "americas/src/sub_story/game/audio/audio_143237c40.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed8a0.h"
#include "americas/src/sub_story/game/physics/physics_1437ac7c0.h"
#include "americas/src/sub_story/game/physics/physics_1437ac880.h"
#include "americas/src/sub_story/game/camera/camera_1440f73b0.h"
#include "americas/src/sub_story/game/peds/peds_144311010.h"
#include "americas/src/sub_story/game/scene/scene_144312510.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/peds/peds_1443219e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/peds/peds_144fde700.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa230.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/system/system_1452290f0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144335050(struct s_144335050_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a1->f0x8_64)), (uint64_t)v5 << 3);
        }
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    return;
}

int32_t sub_1443350f0(struct s_1443350f0_0 *a1, struct s_1443350f0_1 *a2, uint128_t a3, void *a4)
{
    uint64_t v1, v4, v9, v10, v16, v21;
    uint32_t v2, v12, v15, v18, v19;
    uint128_t v3, v5, v6;
    struct s_1400f70b0_0 *v7;
    int32_t v8;
    void *v11, *v20;
    struct s_1443350f0_36 *v13;
    struct s_1443350f0_37 *v14;
    struct s_1443350f0_38 *v17;
    struct s_1450cb0e0_0 *v22;
    uint8_t local_4148[60];
    uint32_t local_410c;
    uint128_t local_4108;
    uint8_t local_40f8[25];
    uint8_t local_40d8[32];
    uint128_t local_40b8;
    uint128_t local_40a8;
    uint128_t local_4098;
    uint8_t local_4088[24];
    uint8_t local_4068[32];
    uint8_t local_4048[24];

    __chkstk();
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    if (a2 == NULL) {
        return a1->f0x4_32;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_410c = 0;
    }
    sub_144316a10(a2, &local_410c, 0, 0, 0, 1);
    v2 = local_410c | *(uint32_u *)a4;
    if (v2 == 0) {
        return a1->f0x4_32;
    }
    local_40b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_40b8, &local_4108);
    if (!(as_f32((uint32_t)a3) >= 0.0f)) {
        a3 = sub_144316f00(a2);
    }
    *(ptr_u *)local_40f8 = a2;
    sub_1450caf90(a2, local_40f8);
    *(uint32_u *)&local_40f8[8] = a3;
    *(ptr_u *)&local_40f8[16] = a1;
    *(uint8_t *)&local_40f8[24] = 0;
    *(uint32_u *)&local_40f8[12] = 0;
    if (((uint8_t)v2 & 2) != 0) {
        sub_144316960(((struct s_140001830_35 *)(local_4048)), a2);
        if ((((uint128_t)*(uint64_u *)&local_4048[16] ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_t *)local_4048 ^ *(uint128_u *)&g_14aad4060)) != 0) {
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_4068)), 0, ((uint64_t)(sub_144335460)), 0, 0);
            *(ptr_u *)&local_4068[24] = (void *)sub_142da7cc0;
            v3 = *(uint128_u *)local_4068;
            v4 = *(uint64_u *)&local_4068[24];
            *(uint64_u *)&local_40d8[24] = v4;
            *(uint64_u *)&local_40d8[16] = *(uint64_u *)&local_4068[16];
            *(uint128_u *)local_40d8 = v3;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v5 = *(uint128_t *)local_4048;
            v6 = local_4108;
            *(uint64_u *)&local_4088[16] = *(uint64_u *)&local_4048[16];
            *(uint128_t *)local_4088 = v5;
            local_4098 = v6;
            sub_142fead00(&local_4098, ((struct s_140001830_35 *)(local_4088)), a3, ((uint64_t)(local_40d8)), ((uint64_t)(local_40f8)));
        }
    }
    if (((uint8_t)v2 & 1) != 0) {
        v7 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
        local_40a8 = local_4108;
        v8 = (uint32_t)sub_144f8d270(v7, &local_40a8, a3, local_4048, 1024, 0);
        if (v8 >= 1) {
            v9 = (uint64_t)(uint32_t)v8 << 4;
            v10 = 0;
            do {
                v11 = (void *)(*(uint64_u *)(*(uint64_u *)(local_4148 + v10 + 256) - 32) & 0xfffffffffffffff0);
                if (v11 != NULL) {
                    sub_144335460(((struct s_1400016d0_33 *)(v11)), __noarg, ((struct s_144335460_2 *)(local_40f8)));
                }
                v10 = v10 + 16;
            } while (v9 != v10);
        }
    }
    if (((uint8_t)v2 & 4) != 0) {
        v12 = a2->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v12) != 0) {
            v13 = (struct s_1443350f0_36 *)sub_144da6540(v12);
            if (v13 != NULL) {
                v14 = (struct s_1443350f0_37 *)v13->f0x10c8_64;
                if (__builtin_expect(!!(v14 != NULL), 0)) {
                    v15 = v14->f0xfc0_32;
                    v16 = (uint64_t)v15 & 0x1ffff;
                    if (v16 != 0x1ffff) {
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                        if (v17 != NULL) {
                            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                            if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                                v19 = v17->f0x30_32;
                                if ((v18 & v19) == v19) {
                                    v20 = (void *)v17->f0x0_64;
                                    if (v20 != NULL) {
                                        v21 = (uint32_t)v16 * v17->f0x8_32;
                                        *(uint8_t *)&local_40f8[24] = 1;
                                        sub_144335460(((struct s_1400016d0_33 *)(((char *)(v20)) + v21)), __noarg, ((struct s_144335460_2 *)(local_40f8)));
                                        *(uint8_t *)&local_40f8[24] = 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_40f8));
    if (v22 != NULL) {
        sub_1450cb0e0(v22, local_40f8);
    }
    return a1->f0x4_32;
}

int8_t sub_144335460(struct s_144316620_1 *a1, uint64_t a2, struct s_144335460_2 *a3)
{
    struct s_144316620_0 *v1;

    if (((a3 == NULL) | (a1 == NULL)) != 0) {
        return 1;
    }
    v1 = (struct s_144316620_0 *)a3->f0x0_64;
    if (v1 != NULL) {
        if (a3->f0x18_8 == 0) {
            if ((uint8_t)sub_144316620(v1, a1, a3->f0x8_32, a3->f0xc_32) == 0) {
                return 1;
            }
        }
        sub_144335050(((struct s_140003fc0_0 *)(a3->f0x10_64)), a1);
    }
    return 1;
}

int32_t sub_1443354c0(struct s_1443354c0_0 *a1, struct s_1443354c0_1 *a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint64_t v1, v11, v53, v54, v57, v60, v67, v68, v70, v75, v81, v82, v85;
    uint128_t v2, v4, v5, v6, v7, v9, v10, v13, v14, v19, v21, v27, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v88, v89, v90, v93, v97, v100;
    struct s_1443160f0_1 *v3;
    uint8_t v8;
    float v12, v15, v16, v17, v20, v22, v23, v24, v25, v64, v86, v91, v92, v94, v98, v99, v101;
    bool v18, v61, v76;
    uint32_t v26, v29, v51, v52, v55, v56, v58, v62, v65, v66, v71, v72, v73, v77, v78, v80, v96;
    struct s_1443354c0_35 *v28;
    struct s_1443354c0_36 *v47;
    struct s_142c4f920_1 *v48;
    struct s_1443354c0_37 *v49;
    struct s_1443354c0_38 *v50;
    struct s_1443354c0_39 *v59;
    struct s_1443354c0_40 *v63;
    void *v69, *v87;
    struct s_1443354c0_41 *v74;
    struct s_1443354c0_42 *v79;
    int64_t v83, v84;
    struct s_1443354c0_43 *v95;
    uint8_t local_154[28];
    uint8_t local_138[72];
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;

    *(uint128_t *)a2 = 0;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    if (a1 == NULL) {
        return 0;
    }
    *(uint32_u *)local_154 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v1 = (uint64_t)a4;
    } else {
        sub_1455db994();
        v1 = __clobbered_r9;
    }
    v2 = a5;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_154 = 0;
    }
    v3 = (struct s_1443160f0_1 *)sub_144315dd0(((struct s_1400016d0_33 *)(a1)), v2, 0, (v1 & 0xffffffffffffff00) | 1, 1, 0, 0, ((uint64_t)(local_154)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v8 = a6;
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v4);
    v11 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
    if (v8 == 0) {
        v12 = 0.0f;
    } else {
        sub_140f998e0(local_138, a1, 0);
        v13 = *(uint128_t *)local_138;
        v14 = v_fmul32x4(v13, v13);
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        v17 = f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15;
        v18 = 1.1754944e-38f <= v15;
        v19 = sub_144e2d5a0(((struct s_140341340_1 *)(&g_14a02d480)), ((struct s_1400016d0_33 *)(a1)), local_138, 2, 0);
        v20 = as_f32((uint32_t)-(int32_t)v18 & as_u32(v17));
        if (v20 >= as_f32((uint32_t)v19)) {
            v21 = sub_144e2d5a0(((struct s_140341340_1 *)(&g_149a9dc90)), ((struct s_1400016d0_33 *)(a1)), local_138, 2, 0);
            v22 = as_f32((uint32_t)v21) - as_f32((uint32_t)v19);
            v23 = *(float_u *)&g_149aa28e4;
            v24 = *(float_u *)&g_149aa28e0;
            if (v22 >= 1e-6f) {
                v25 = (v20 - as_f32((uint32_t)v19)) / v22;
                v26 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25))), v23 - v24, v24));
            } else {
                v26 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) <= v20), 0, 32), (uint128_t)as_u32(v23), (uint128_t)as_u32(v24));
            }
            if (as_f32(v26) > 0.0f) {
                if (v11 == 0) {
                    v27 = v6;
                } else {
                    v28 = (struct s_1443354c0_35 *)sub_144edcb10(((void *)(v11)));
                    local_d8 = *(uint128_t *)v28;
                    v29 = v28->f0x10_32;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v29, 1,   &v30);
                    v31 = (uint32_t)v30;
                    v32 = (uint128_t)as_u32(as_f32((uint32_t)v30) * 0.63661975f);
                    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                    v34 = (v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v35 = v_ftosi_rtz32x4(v_fadd32x4(v33, v34));
                    v36 = v_sitof32x4(v35);
                    v37 = v_fmuladd32x4(v36, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v36, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v31, v31, 0, 0, 0, 0)));
                    v38 = v_fmul32x4(v37, v37);
                    v39 = v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
                    v40 = v35 & u128(0x100000001, 0x100000001);
                    v41 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v42 = v_select32x4(v_eq32x4(v40, 0), v39, v41);
                    v43 = v_select32x4(v_sub32x4(0, v40), v39, v41);
                    v44 = v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v45 = v_select32x4(v_eq32x4(v_sub32x4(v35, v_eq32x4(v34, v34)) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v5 = v_shuffle32x4(v_shuffle32x4(0, v45, 4, 1, 2, 3), v44, 0, 4, 1, 5);
                    v27 = v_shuffle32x4(v_shuffle32x4(0, v44 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v45, 0, 4, 1, 5);
                    v7 = u128(0x3f8000003f800000, 0x0);
                }
                v46 = v26;
                v10 = v_fmuladd32x4(0, v7, v_fmuladd32x4(v27, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(0, v5, v10)));
            }
        }
        v47 = (struct s_1443354c0_36 *)sub_14520f7a0(a1->f0x9c_32);
        if (__builtin_expect(!!(v47 == NULL || (v47->f0x1c4_32 != 5 && v47->f0x1c8_32 != 3)), 0)) {
            v12 = 0.0f;
        } else {
            v48 = (struct s_142c4f920_1 *)sub_144322be0(((struct s_1400016d0_33 *)(a1)), ((void *)(*(uint64_u *)sub_142da4c20(v47, 1))));
            if (v48 == NULL) {
                v12 = 0.0f;
            } else {
                v49 = (struct s_1443354c0_37 *)sub_144319270(0xbc7c13b5, v48, ((struct s_1400016d0_33 *)(a1)));
                if (v49 == NULL) {
                    v12 = 0.0f;
                } else {
                    *(ptr_u *)&local_138[64] = v49;
                    v50 = (struct s_1443354c0_38 *)v49->f0x40_64;
                    *(ptr_u *)&local_154[20] = v3;
                    *(uint64_u *)&local_138[32] = 0x3f80000000000000;
                    *(ptr_u *)local_138 = v50;
                    *(uint64_u *)&local_138[40] = 0x7ea9dfc47ea9dfc4;
                    *(uint32_u *)&local_138[48] = 0xd30a036b;
                    v51 = v50->f0x1c_32;
                    *(uint64_u *)&local_138[24] = 0;
                    *(uint64_u *)&local_138[8] = 0xffffffff;
                    *(uint64_u *)&local_138[16] = 0xffffffffffffffff;
                    v52 = v51 & 0x7fffffff;
                    if (v52 == 0) {
                        v12 = 0.0f;
                        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_154[20]));
                    } else {
                        *(uint64_u *)&local_138[56] = v52;
                        *(uint64_u *)&local_154[4] = v11;
                        *(ptr_u *)&local_154[12] = a4;
                        v53 = ((uint64_t)v52 << 4) + ((uint64_t)v52 << 6);
                        v54 = 0;
                        v55 = 0;
                        v56 = 0;
                        v57 = 0;
                        for (;;) {
                            v58 = (int32_t)(v54 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v54 & 0x1f);
                            if (__builtin_expect(!!((v58 & v55) == 0), 1)) {
                                v59 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_138));
                                v60 = v59->f0x20_64;
                                v61 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_138)), ((struct s_1400525e0_35 *)((v60 != 1 ? v60 + (uint64_t)v59 + 32 : 0) + v57))) != 0;
                                if (v61) {
                                    v62 = v58;
                                } else {
                                    v62 = 0;
                                }
                                if (v61) break;
                                v55 = v55 | v58;
                                v56 = v56 | v62;
                            } else if ((v58 & v56) != 0) break;
                            v57 = v57 + 80;
                            if (__builtin_expect(!!(v53 == v57), 1)) {
                                v54 = *(uint64_u *)&local_138[56];
                                break;
                            }
                            v54 = v54 + 1;
                        }
                        v63 = ((struct s_140014650_34 *)(*(ptr_u *)local_138));
                        v64 = *(float_u *)&local_138[32];
                        v65 = v63->f0x1c_32;
                        *(uint32_u *)&local_138[16] = v54;
                        v66 = v65 & 0x7fffffff;
                        if (__builtin_expect(!!(!(v64 > 0.0f)), 0)) {
                            v11 = *(uint64_u *)&local_154[4];
                            a4 = *(ptr_u *)&local_154[12];
                            v67 = 0;
                        } else {
                            a4 = *(ptr_u *)&local_154[12];
                            v11 = *(uint64_u *)&local_154[4];
                            if (v66 == 0) {
                                v12 = 0.0f;
                                v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_154[20]));
                                goto L_b52;
                            }
                            v68 = v63->f0x20_64;
                            v69 = (void *)((v68 == 1 ? 0 : v68 + (uint64_t)v63 + 32) + 72);
                            v67 = 0;
                            for (;;) {
                                if (*(float_u *)v69 >= v64) break;
                                v67 = v67 + 1;
                                if (__builtin_expect(!!(v66 == v67), 1)) {
                                    v67 = 0;
                                    break;
                                }
                                v69 = ((char *)(v69)) + 80;
                            }
                        }
                        *(uint32_u *)&local_138[12] = v67;
                        *(uint32_u *)&local_138[8] = 0xffffffff;
                        *(uint32_u *)&local_138[28] = 0;
                        *(uint64_u *)&local_138[20] = 0xffffffff;
                        if (__builtin_expect(!!(v66 == 0), 1)) {
                            v12 = 0.0f;
                            v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_154[20]));
                        } else {
                            v70 = 0;
                            v71 = 0;
                            v72 = 0;
                            for (;;) {
                                v73 = (int32_t)(v70 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v70 & 0x1f);
                                if (__builtin_expect(!!((v73 & v71) == 0), 1)) {
                                    v74 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_138));
                                    v75 = v74->f0x20_64;
                                    v76 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_138)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v67 + v70) % v66) * 80 + (v75 != 1 ? v75 + (uint64_t)v74 + 32 : 0)))) != 0;
                                    v77 = v76 ? v73 : 0;
                                    if (v76) break;
                                    v71 = v71 | v73;
                                    v72 = v72 | v77;
                                } else if ((v73 & v72) != 0) break;
                                v78 = (uint32_t)v70 + 1;
                                if (v66 == v78) {
                                    v70 = v66;
                                    break;
                                }
                                v70 = v78;
                            }
                            v79 = ((struct s_140014650_34 *)(*(ptr_u *)local_138));
                            a4 = *(ptr_u *)&local_154[12];
                            v11 = *(uint64_u *)&local_154[4];
                            v80 = v79->f0x1c_32 & 0x7fffffff;
                            if ((uint32_t)v70 >= v80) {
                                v12 = 0.0f;
                                v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_154[20]));
                            } else {
                                v81 = v79->f0x20_64;
                                v82 = (uint64_t)&v79->f0x20_64 + v81;
                                if (!(((v82 == 0) | (v81 == 1)) != 0)) {
                                    v83 = (int32_t)((uint32_t)v70 + *(uint32_u *)&local_138[12]);
                                    v84 = v83 / v80;
                                    if ((int32_t)v84 != v84) __trap("de");
                                    v85 = (uint32_t)(v83 % v80);
                                    v86 = *(float_u *)(v82 + v85 * 80 + 72);
                                    v87 = *(ptr_u *)&local_138[64];
                                    VCALL(v87, 4)(v87, v85, v80,   &v88);
                                    v12 = as_f32((uint32_t)v88) * v86;
                                    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_154[20]));
                                } else {
                                    v12 = 0.0f;
                                    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_154[20]));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b52:
    local_ec = 0;
    sub_1443160f0(local_138, v3, &local_ec, 0, 0xbf800000, v12);
    *(uint128_t *)a2 = *(uint128_t *)local_138;
    v89 = v_fsub32x4(*(uint128_t *)a2, v10);
    v90 = v_fmul32x4(v89, v89);
    v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
    v92 = as_f32(rsqrtss(as_u32(v91)));
    *(uint32_u *)a3 = (uint32_t)-(int32_t)(1.1754944e-38f <= v91) & as_u32(f32_fma(f32_fma(v92 * v92 * v91, -0.5f, 0.5f), v92, v92) * v91);
    v93 = atan2f(as_f32((uint32_t)v10) - a2->f0x0_f32, a2->f0x4_f32 - as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)));
    if (v11 == 0) {
        v94 = as_f32((uint32_t)as_u128(atan2f(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v6, v6, 1, 1, 3, 3))));
    } else {
        v95 = (struct s_1443354c0_43 *)sub_144ecfea0(((void *)(v11)));
        local_e8 = *(uint128_t *)v95;
        v96 = v95->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v96, 1,   &v97);
        v94 = as_f32((uint32_t)v97);
    }
    v98 = v94 - as_f32((uint32_t)v93);
    v99 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v98), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v100 = fmodf(v99 + v98, 6.2831855f);
    v101 = as_f32((uint32_t)v100) - v99;
    *(uint32_u *)a4 = v_select32x4(insert128(v100, (uint32_t)-(int32_t)(v101 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v100, as_u32(v101), 0, 32));
    return (v11 & 0xffffffffffffff00) | 1;
}

int32_t sub_144335d50(struct s_144335d50_0 *a1)
{
    struct s_144335d50_32 *v1;
    struct s_144335d50_33 *v2;
    uint8_t v3, v9;
    float v4, v5, v10, v18, v19, v21, v31, v32, v34, v35, v47, v48, v50, v51, v52, v54, v61, v63, v84,
        v85, v87, v101, v102, v105, v109, v110, v112, v113, v115, v117, v118, v119, v121;
    uint128_t v6, v7, v8, v12, v13, v17, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v33, v39, v40,
        v41, v42, v43, v44, v45, v46, v49, v53, v58, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v86, v90, v91, v92, v93, v94, v95, v96,
        v98, v99, v100, v106, v107, v108, v111, v114, v116, v120;
    v256_t v11;
    uint32_t v14, v38, v55, v89, v97;
    int32_t v15;
    uint64_t v16, v36, v88, v103;
    struct s_144335d50_34 *v37;
    struct s_14529f360_0 *v56;
    struct s_144335d50_35 *v57;
    struct s_144e2d5a0_0 *v59;
    struct s_144e2d5a0_0 *v60;
    struct s_14120a580_1 *v104;
    uint32_t local_140;
    uint8_t local_13c[4];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_144335d50_32 *)a1->f0x0_64;
    v2 = (struct s_144335d50_33 *)a1->f0x8_64;
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = a1->f0x14_32;
    if ((v3 & 0x20) != 0 && v2->f0x30_8 == 4) {
        return 0;
    }
    if (__builtin_expect(!!(((v3 & 0x10) != 0 && v2->f0x30_8 == 3) || ((v3 & 0x40) != 0 && v2->f0x30_8 == 2)), 1)) {
        return 0;
    }
    local_140 = 0;
    local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_b8, local_128);
    sub_1443160f0(local_138, v2, &local_140, local_128, 0xbf800000, 0xbf800000);
    v4 = a1->f0x18_f32;
    v5 = a1->f0x1c_f32;
    if (v4 >= 0.0f || v5 >= 0.0f) {
        v6 = v_fsub32x4(*(uint128_t *)local_138, *(uint128_u *)local_128);
        v7 = v_fmul32x4(v6, v6);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (__builtin_expect(!!(v4 >= 0.0f && v4 * v4 > as_f32((uint32_t)v8)), 1)) {
            return 0;
        }
        if (v5 >= 0.0f) {
            if (as_f32((uint32_t)v8) > v5 * v5) {
                return 0;
            }
        }
    }
    v9 = a1->f0x14_32;
    if ((v9 & 0xc) != 0) {
        v10 = *(float_u *)&local_138[8] - *(float_u *)&local_128[8];
        if ((v9 & 4) != 0) {
            if (a1->f0x20_f32 > v10) {
                return 0;
            }
        }
        if ((v9 & 8) != 0 && v10 > a1->f0x24_f32) {
            return 0;
        }
    }
    if (a1->f0x2c_f32 >= 0.0f) {
        v11 = *(v256_u *)(((char *)((void *)v2)) + 64);
        *(v256_u *)&local_108[16] = *(v256_u *)(((char *)((void *)v2)) + 80);
        *(v256_u *)local_108 = v11;
        v12 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_108[48] = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
        if (((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1) {
            v14 = local_140;
            if (v14 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1, a1, __noarg, 0.0)   != 0) {
                    sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), ((struct s_14002cac0_1 *)(local_118)), v14);
                    if (*(uint8_t *)local_118 != 0) {
                        v15 = *(uint32_u *)&local_118[4];
                        if (v15 >= 0) {
                            VCALL(v2, 29)(v2, (uint32_t)v15, local_108);
                        }
                    }
                }
            }
        }
        v16 = *(uint64_u *)atan2f;
        v17 = ((fn_t)v16)(*(uint128_u *)&local_108[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_108[20]);
        v18 = f32_fma(0.017453292f, a1->f0x28_f32, as_f32((uint32_t)v17));
        v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, 0xc0490fdb));
        v20 = fmodf(v19 + v18, 6.2831855f);
        v21 = as_f32((uint32_t)v20) - v19;
        v22 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32));
        v23 = v_fsub32x4(*(uint128_t *)local_128, *(uint128_u *)local_138);
        v24 = (uint64_t)v23;
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v23);
        v30 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27), v29, v23);
        v31 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v16))(v30 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v30, v30, 1, 1, 3, 3), v29, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac))) - as_f32((uint32_t)v22);
        v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, 0xc0490fdb));
        v33 = fmodf(v32 + v31, 6.2831855f);
        v34 = as_f32((uint32_t)v33) - v32;
        if (as_f32((uint32_t)v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v34), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.017453292f * a1->f0x2c_f32) {
            return 0;
        }
    }
    v35 = a1->f0x34_f32;
    if (v35 >= 0.0f) {
        v36 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v36 == 0) {
            return 0;
        }
        v37 = (struct s_144335d50_34 *)sub_144ecfea0(((void *)(v36)));
        local_c8 = *(uint128_t *)v37;
        v38 = v37->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v38, 1,   &v39);
        v40 = v_fsub32x4(*(uint128_t *)local_138, *(uint128_u *)local_128);
        v41 = (uint64_t)v40;
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = rsqrtps(v44);
        v46 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v44), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v40), v40);
        v47 = as_f32((uint32_t)as_u128(atan2f(v46 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v46, v46, 1, 1, 3, 3)))) - as_f32((uint32_t)v39);
        v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v47), 0x40490fdb, 0xc0490fdb));
        v49 = fmodf(v48 + v47, 6.2831855f);
        v50 = as_f32((uint32_t)v49) - v48;
        v51 = f32_fma(-0.017453292f, a1->f0x30_f32, as_f32((uint32_t)v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v50 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v49, as_u32(v50), 0, 32))));
        v52 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v51), 0x40490fdb, 0xc0490fdb));
        v53 = fmodf(v52 + v51, 6.2831855f);
        v54 = as_f32((uint32_t)v53) - v52;
        if (as_f32((uint32_t)v_select32x4(insert128(v53, (uint32_t)-(int32_t)(v54 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v53, as_u32(v54), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v35 * 0.017453292f) {
            return 0;
        }
    }
    if ((a1->f0x40_64 | a1->f0x38_64) != 0) {
        v55 = v1->f0x9c_32;
        if ((a1->f0x14_8 & 1) != 0) {
            if ((uint8_t)sub_144da28f0(v55) != 0) {
                v56 = (struct s_14529f360_0 *)sub_144dd79f0(v55);
                if (v56 != NULL) {
                    if ((uint8_t)sub_140fe2040(v56, 25) == 0) {
                        v2 = (struct s_144335d50_33 *)(uint64_t)v55;
                        goto L_b26;
                    }
                }
            }
        }
        v57 = (struct s_144335d50_35 *)sub_144d9f7c0(v55);
        if (v57 == NULL) {
            return 0;
        }
        *(uint64_u *)local_108 = v57->f0x1490_64;
        *(uint64_u *)&local_108[8] = v57->f0x1498_64;
        v58 = sub_144e2d5a0(((struct s_140341340_1 *)(local_108)), v1, local_118, 2, 0);
        v59 = (struct s_144e2d5a0_0 *)a1->f0x38_64;
        if (v59 != NULL) {
            if (as_f32((uint32_t)sub_144e2d5a0(v59, v1, local_118, 2, 0)) > as_f32((uint32_t)v58)) {
                return 0;
            }
        }
        v60 = (struct s_144e2d5a0_0 *)a1->f0x40_64;
        if (v60 == NULL) {
            v2 = (struct s_144335d50_33 *)(uint64_t)v55;
        } else {
            if (as_f32((uint32_t)v58) > as_f32((uint32_t)sub_144e2d5a0(v60, v1, local_118, 2, 0))) {
                return 0;
            }
            v2 = (struct s_144335d50_33 *)(uint64_t)v55;
        }
    }
L_b26:
    v61 = a1->f0x48_f32;
    if (v61 >= 0.0f) {
        v2 = (struct s_144335d50_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
        sub_144fb81a0(((struct s_140030e40_0 *)(sub_144edcb10(v2))), local_108, 1);
        v62 = *(uint128_t *)local_108;
        if ((a1->f0x14_8 & 2) != 0) {
            v63 = v61;
        } else {
            v64 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            if (1e-6f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)))) goto L_b27;
            *(uint64_u *)local_118 = v2->f0x1490_64;
            *(uint64_u *)&local_118[8] = v2->f0x1498_64;
            v66 = sub_144e2d5a0(((struct s_140341340_1 *)(local_118)), v1, local_13c, 2, 0);
            if (as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(&g_149a9dce0)), v1, local_13c, 2, 0)) >= as_f32((uint32_t)v66)) {
                v2 = NULL;
                goto L_b27;
            }
            v63 = a1->f0x48_f32;
        }
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)atan2f));
        v67 = v_fsub32x4(*(uint128_t *)local_138, *(uint128_u *)local_128);
        v68 = (uint64_t)v67;
        v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = rsqrtps(v71);
        v73 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72);
        v74 = v_fmul32x4(v73, v67);
        v75 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v71), v74, v67);
        v76 = ((fn_t)v2)(v75 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v75, v75, 1, 1, 3, 3), v74, v73);
        v77 = (uint64_t)v62;
        v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = rsqrtps(v80);
        v82 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81);
        v83 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v80), v_fmul32x4(v62, v82), v62);
        v84 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(v83 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v83, v83, 1, 1, 3, 3), v82)) - as_f32((uint32_t)v76);
        v85 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v84), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v86 = fmodf(v85 + v84, 6.2831855f);
        v87 = as_f32((uint32_t)v86) - v85;
        if (as_f32((uint32_t)v_select32x4(insert128(v86, (uint32_t)-(int32_t)(v87 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v86, as_u32(v87), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v63 * 0.017453292f) {
            return 0;
        }
    }
L_b27:
    v88 = sub_144da28f0(v1->f0x9c_32);
    v89 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v88 == 0) {
        return v89;
    }
    if (!(a1->f0x4c_f32 >= 0.0f)) {
        if (!(a1->f0x50_f32 >= 0.0f)) {
            return v89;
        }
    }
    v90 = *(uint128_t *)(((char *)(sub_1453aaf60(1))) + 48);
    v91 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v92 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v91, v91, 1, 3)), 0x4200000042000000, v_fneg32x4(v90)), *(uint128_u *)local_138);
    v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
    v96 = *(uint128_t *)(((char *)(sub_1453aaf60(1))) + 16);
    v97 = a1->f0x10_32;
    v98 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    if (v97 == 0) {
        v101 = 0.0f;
        v102 = 0.0f;
    } else {
        v103 = ((uint64_t)(sub_14520f7a0(v1->f0x9c_32)));
        if (v103 == 0) {
            v101 = 0.0f;
            v102 = 0.0f;
        } else {
            v104 = ((struct s_1403c5e10_32 *)(*(ptr_u *)sub_142da4c20(((void *)(v103)), 1)));
            if (v104 == NULL) {
                v101 = 0.0f;
                v102 = 0.0f;
            } else {
                sub_14120a580(local_108, v104);
                if (*(uint32_u *)local_108 != v97) {
                    v101 = 0.0f;
                    v102 = 0.0f;
                } else {
                    v101 = *(float_u *)&g_149aa2870;
                    v102 = *(float_u *)&g_149aa2874;
                }
            }
        }
    }
    v105 = a1->f0x4c_f32;
    v106 = v_fcmp_olt32x4(0, v95) & v_fmul32x4(v92, rsqrtps(v95));
    v107 = v_fcmp_olt32x4(0, v100) & v_fmul32x4(rsqrtps(v100), v96);
    if (v105 >= 0.0f) {
        v108 = sub_144f7b090(v107, v_shuffle32x4(v107, v107, 1, 1, 3, 3));
        v109 = as_f32((uint32_t)v108) - as_f32((uint32_t)sub_144f7b090(v106, v_shuffle32x4(v106, v106, 1, 1, 3, 3)));
        v110 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v109), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v111 = fmodf(v110 + v109, 6.2831855f);
        v112 = as_f32((uint32_t)v111) - v110;
        if (as_f32((uint32_t)v_select32x4(insert128(v111, (uint32_t)-(int32_t)(v112 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v111, as_u32(v112), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > (v105 + v101) * 0.017453292f) {
            return 0;
        }
    }
    v113 = a1->f0x50_f32;
    v89 = ((uint64_t)v97 & 0xffffffffffffff00) | 1;
    if (!(v113 >= 0.0f)) {
        return v89;
    }
    v114 = v_shuffle64x2(v107, v107, 1, 2);
    if (!(as_f32((uint32_t)v114) > -1.0f)) {
        v115 = -1.5707964f;
    } else if (!(1.0f > as_f32((uint32_t)v114))) {
        v115 = 1.5707964f;
    } else {
        v115 = as_f32((uint32_t)as_u128(asinf(v114)));
    }
    v116 = v_shuffle64x2(v106, v106, 1, 2);
    if (!(as_f32((uint32_t)v116) > -1.0f)) {
        v117 = -1.5707964f;
    } else if (!(1.0f > as_f32((uint32_t)v116))) {
        v117 = 1.5707964f;
    } else {
        v117 = as_f32((uint32_t)as_u128(asinf(v116)));
    }
    v118 = v115 - v117;
    v119 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v118), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v120 = fmodf(v119 + v118, 6.2831855f);
    v121 = as_f32((uint32_t)v120) - v119;
    if (!(as_f32((uint32_t)v_select32x4(insert128(v120, (uint32_t)-(int32_t)(v121 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v120, as_u32(v121), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > (v113 + v102) * 0.017453292f)) {
        return v89;
    }
    return 0;
}

void *sub_144336860(struct s_144336860_0 *a1, struct s_144336860_1 *a2, uint32_t a3, uint8_t a4)
{
    bool v1;
    uint32_t v2, v4, v7, v8, v12, v13, v14, v15;
    struct s_144336860_32 *v3;
    uint64_t v5, v9, v26;
    struct s_144336860_1 *v6;
    struct s_144336860_33 *v10;
    struct s_144336860_34 *v11;
    struct s_144336860_35 *v16;
    struct s_144336860_36 *v17;
    void *v18;
    struct s_144336860_38 *v19;
    uint128_t v20, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v48;
    float v47, v49;
    uint8_t local_e8[32];

    v1 = a2 == NULL;
    if (!v1) {
        a2->f0x0_8 = 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_144336860_32 *)sub_14520f7a0(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return NULL;
    }
    if ((v3->f0x10_8 & 1) == 0) {
        return NULL;
    }
    v4 = v3->f0x298_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_144336860_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 != NULL) {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                v8 = v6->f0x30_32;
                if ((v7 & v8) == v8) {
                    v9 = v6->f0x0_64;
                    if (v9 != 0) {
                        return (void *)(v9 + (uint32_t)v5 * v6->f0x8_32);
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_144e52850(v2) == 0) {
        return NULL;
    }
    v10 = (struct s_144336860_33 *)sub_144da6540(v2);
    if (v10 == NULL) {
        return NULL;
    }
    v11 = (struct s_144336860_34 *)v10->f0x10c8_64;
    if (v11 == NULL) {
        return NULL;
    }
    v12 = v11->f0xfc0_32;
    if ((uint8_t)sub_14501bbd0(v12, v11->f0x1010_8) != 0) {
        v13 = v12 & 0x1ffff;
        if (v13 != 0x1ffff) {
            v6 = ((struct s_144336860_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
            if (v6 != NULL) {
                v14 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v13 << 2));
                if (((v14 >> 17) & 0x3ff) == v12 >> 22) {
                    v15 = v6->f0x30_32;
                    if ((v14 & v15) == v15) {
                        v9 = v6->f0x0_64;
                        if (v9 != 0) {
                            v5 = v13;
                            return (void *)(v9 + (uint32_t)v5 * v6->f0x8_32);
                        }
                    }
                }
            }
        }
    }
    v16 = (struct s_144336860_35 *)sub_144da6540(v2);
    if (v16 == NULL) {
        return NULL;
    }
    v17 = (struct s_144336860_36 *)v16->f0x10b0_64;
    if (v17 == NULL) {
        return NULL;
    }
    v18 = (void *)v17->f0x4e0_64;
    if (v18 == NULL) {
        v18 = (void *)v17->f0xf80_64;
        if (a3 != 0 && v18 == NULL) {
            v18 = (void *)sub_1440f73b0(((struct s_14003d350_38 *)(v17->f0xf90_64)), v17->f0xf98_32, a3);
        }
        if (((a4 ^ 1) | (v18 != NULL)) == 0) {
            v18 = (void *)v17->f0x1050_64;
        }
        if (v18 == NULL) {
            return NULL;
        }
        v19 = ((struct s_1403cce30_35 *)(*(ptr_u *)(((char *)(sub_142da4c20(v3, 1))) + 8)));
        if (v19 != NULL) {
            if (!(v19->f0x50_f32 >= 0.0f)) {
                if (!(v19->f0x54_f32 >= 0.0f)) goto L_b20;
            }
            v20 = *(uint128_t *)(((char *)(v18)) + 112);
            v21 = *(uint128_t *)(((char *)(v18)) + 64);
            v22 = *(uint128_t *)(((char *)(v18)) + 80);
            v23 = *(uint128_t *)(((char *)(v18)) + 96);
            v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v25 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v20);
            v26 = ((uint64_t)(sub_1453aaf60(1)));
            v27 = *(uint128_t *)v26;
            v28 = *(uint128_t *)(v26 + 48);
            v29 = *(uint128_t *)(v26 + 32);
            v30 = *(uint128_t *)(v26 + 16);
            v31 = v_shuffle32x4(v27, v29, 0, 4, 1, 5);
            v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v33 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v32, v32, 1, 3), v28);
            v34 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
            v35 = v_fsub32x4(v25, v33);
            v36 = (uint32_t)v35;
            v37 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v27, v29, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v31, v34, 2, 6, 3, 7), v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v31, v34, 0, 4, 1, 5))));
            v38 = v_shuffle32x4(v21, v23, 0, 4, 1, 5);
            v39 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
            v40 = v_fsub32x4(v_fmuladd32x4(0, v29, v_fmuladd32x4(v30, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmuladd32x4(0, v27, v33))), v25);
            v41 = v_shuffle32x4(v_shuffle32x4(v21, v23, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v42 = (uint32_t)v40;
            v43 = v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v38, v39, 0, 4, 1, 5));
            VCALL(v18, 70)(v18, local_e8, v43, v41);
            v44 = *(uint128_t *)local_e8;
            v45 = *(uint128_t *)&local_e8[16];
            v46 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v44, v45), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v45, v44), v_fmuladd32x4(v41, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v38, v39, 2, 6, 3, 7), v_shuffle32x4(v40, v40, 1, 1, 5, 5), v43))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v47 = v19->f0x50_f32;
            if (!(v47 >= 0.0f) || (v48 = v_fmul32x4(v46, v46), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > v47 * v47))) {
                v49 = v19->f0x54_f32;
                if (v49 >= 0.0f) {
                    if (as_f32((uint32_t)(v_shuffle64x2(v46, v46, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v49 * v49) {
                        v18 = NULL;
                    }
                }
            } else {
                v18 = NULL;
            }
        }
    }
L_b20:
    if (v1 || v18 == NULL) {
        return v18;
    }
    a2->f0x0_8 = 1;
    return v18;
}

void sub_144336cc0(struct s_144336cc0_0 *a1, uint64_t a2)
{
    struct s_144336cc0_32 *v1;
    struct s_144336cc0_33 *v2;
    uint32_t v3, v5, v6, v7;
    struct s_144336cc0_34 *v4;

    if (a1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_149aa28d0 == 1) {
        v1 = (struct s_144336cc0_32 *)sub_144eda820(a1->f0x9c_32);
        if (v1 != NULL && (v1->f0x10_8 & 0x40) >> 6 != (uint8_t)a2) {
            sub_142964af0(v1);
        }
    }
    v2 = (struct s_144336cc0_33 *)sub_1451cada0(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = -(uint32_t)(uint8_t)a2 | 1;
        v2->f0x17e4_32 = v3;
        v2->f0x17e8_32 = v3;
    }
    ((void (*)(FD_ANYARGS))sub_1432380f0)(((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1), 0);
    v4 = (struct s_144336cc0_34 *)sub_14520f7a0(a1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x10_32;
    if ((uint8_t)((v5 >> 11) & 1) == (uint8_t)a2) {
        v6 = v5;
    } else {
        v7 = (v5 & 0xfffff7ff) | ((uint32_t)(uint8_t)a2 << 11);
        v4->f0x10_32 = v7;
        if (__builtin_expect(!!((v4->f0x28_64 | v4->f0x18_64) == 0), 1)) {
            v6 = v7;
        } else {
            ((fn_t)v4->f0x30_64)(((char *)((void *)v4)) + 24, 11);
            v6 = v4->f0x10_32;
        }
    }
    if ((uint8_t)((v6 >> 12) & 1) != (uint8_t)a2) {
        v4->f0x10_32 = (v6 & 0xffffefff) | ((uint32_t)(uint8_t)a2 << 12);
        if ((v4->f0x28_64 | v4->f0x18_64) != 0) {
            ((fn_t)v4->f0x30_64)(((char *)((void *)v4)) + 24, 12); return;
        }
    }
    return;
}

int32_t sub_144336de0(struct s_144336de0_0 *a1, uint32_t a2)
{
    struct s_142dae610_0 *v1;
    struct s_144314fb0_1 *v2;
    struct s_142c4f920_0 *v3;

    v1 = (struct s_142dae610_0 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
        v2 = (struct s_144314fb0_1 *)sub_142c4f920(v3, ((struct s_140067900_33 *)(sub_142dae610(v1))), a2, a1);
    }
    return sub_144317bb0(a1, v2, 0);
}

struct s_144336e40_16 *sub_144336e40(uint32_t a1)
{
    struct s_144336e40_16 *v1;
    uint32_t v2;

    v1 = (struct s_144336e40_16 *)sub_14520f7a0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (!((v2 >> 27) & 1)) {
            v1->f0x10_32 = v2 | 0x8000000;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                return ((struct s_14047a810_16 *)(((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 27)));
            }
        }
    }
    return v1;
}

uint64_t sub_144336e90(struct s_144336e90_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_144336e90_32 *v1;
    struct s_144336e90_33 *v2;
    bool v3;
    uint32_t v4, v5, v6;
    void *v7;

    v1 = (struct s_144336e90_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144336e90_33 *)v1->f0x6e68_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = a3 != 0;
    v4 = v3 ? (uint32_t)0x94d2a25c : 0x2f5876d0;
    v5 = v3 ? (uint32_t)0x31ffe8bb : 0x351391b1;
    if (a2 == 0) {
        if ((uint8_t)sub_1406d3bd0(v2->f0x30_32, v5) == 0) {
            if ((uint8_t)sub_1406d3bd0(v2->f0x24_32, v5) == 0) {
                sub_14089ac80(v2, v4);
                sub_140315750(v2, v5, 0);
            }
        }
    } else {
        v6 = v2->f0x44_32;
        v7 = (void *)v2->f0x48_64;
        if ((uint8_t)sub_1409c4860(v6, v7, v4) == 0) {
            if ((uint8_t)sub_140315760(v6, v7, v4) == 0) {
                sub_14049c360(v2, v5);
                sub_140315990(v2, v4, 0);
            }
        }
    }
    v1 = (struct s_144336e90_32 *)sub_14282f270(a1);
    if (v1 != NULL) {
        return sub_142da48a0(((struct class_146377960 *)(v1)), a2);
    }
    return (uint64_t)v1;
}

void sub_144336fa0(uint32_t a1)
{
    struct s_144336fa0_32 *v1;
    struct s_14049c360_0 *v2;

    v1 = (struct s_144336fa0_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_14049c360_0 *)v1->f0x6e68_64;
        if (v2 != NULL) {
            sub_14049c360(v2, 0x351391b1);
            sub_14089ac80(v2, 0x2f5876d0); return;
        }
    }
    return;
}

uint64_t sub_144336ff0(struct s_144336ff0_0 *a1, struct s_144315d60_0 *a2)
{
    uint32_t v1;
    struct s_142c4f920_1 *v2;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144315d60(a2) != 0) {
        v1 = a1->f0x20_32;
        if (v1 != 0) {
            v2 = (struct s_142c4f920_1 *)sub_142c8af70(((struct s_142c8af70_0 *)(*(uint64_u *)&g_149dc62c0)), v1, a2);
            if (v2 != NULL) {
                return sub_144319270(0xbc7c13b5, v2, a2);
            }
        }
    }
    v2 = (struct s_142c4f920_1 *)sub_142c8af70(((struct s_142c8af70_0 *)(*(uint64_u *)&g_149dc62c0)), a1->f0x1c_32, a2);
    if (v2 != NULL) {
        return sub_144319270(0xbc7c13b5, v2, a2);
    }
    return 0;
}

int32_t sub_144337060(struct s_144313760_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_142da27e0_0 *v1;
    uint64_t v2;
    uint8_t local_19[1];

    *(uint32_u *)a3 = 0xbf800000;
    *(uint8_t *)a4 = 0;
    v1 = (struct s_142da27e0_0 *)sub_144313760(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_142da27e0(v1, a2, a3, a4, ((uint64_t)(local_19)));
    }
    return v2;
}

int32_t sub_1443370b0(struct s_144313760_0 *a1, void *a2, void *a3)
{
    struct s_142da2b00_0 *v1;
    uint64_t v2;

    *(uint32_u *)a2 = 0;
    *(uint8_t *)a3 = 0;
    v1 = (struct s_142da2b00_0 *)sub_144313760(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_142da2b00(v1, 0x5b7214b3, a2, a3, 1, 0x3f800000);
    }
    return v2;
}

float sub_144337100(struct s_144336ff0_0 *a1, struct s_144315d60_0 *a2)
{
    struct s_144337100_32 *v1;
    struct s_144337100_33 *v2;
    uint32_t v3, v4, v7, v8, v10, v14, v17, v18, v23, v24, v25, v29, v30, v32, v33;
    uint64_t v5, v6, v9, v12, v19, v20, v22, v27, v34, v35, v38;
    struct s_144337100_34 *v11;
    bool v13, v28;
    struct s_144337100_35 *v15;
    float v16, v39;
    void *v21, *v40;
    struct s_144337100_36 *v26;
    struct s_144337100_37 *v31;
    int64_t v36, v37;
    uint128_t v41;
    uint8_t local_a0[72];

    v1 = (struct s_144337100_32 *)sub_144336ff0(a1, a2);
    if (v1 == NULL) {
        return -1.0f;
    }
    *(ptr_u *)&local_a0[64] = v1;
    v2 = (struct s_144337100_33 *)v1->f0x40_64;
    *(uint64_u *)&local_a0[32] = 0x3f80000000000000;
    *(ptr_u *)local_a0 = v2;
    *(uint64_u *)&local_a0[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_a0[48] = 0xd30a036b;
    v3 = v2->f0x1c_32;
    *(uint64_u *)&local_a0[24] = 0;
    *(uint64_u *)&local_a0[8] = 0xffffffff;
    *(uint64_u *)&local_a0[16] = 0xffffffffffffffff;
    v4 = v3 & 0x7fffffff;
    if (v4 == 0) {
        return -1.0f;
    }
    *(uint64_u *)&local_a0[56] = v4;
    v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6);
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    for (;;) {
        v10 = (int32_t)(v6 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v6 & 0x1f);
        if ((v10 & v7) == 0) {
            v11 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_a0));
            v12 = v11->f0x20_64;
            v13 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_a0)), ((struct s_1400525e0_35 *)((v12 != 1 ? v12 + (uint64_t)v11 + 32 : 0) + v9))) != 0;
            if (v13) {
                v14 = v10;
            } else {
                v14 = 0;
            }
            if (v13) break;
            v7 = v7 | v10;
            v8 = v8 | v14;
        } else if ((v10 & v8) != 0) break;
        v9 = v9 + 80;
        if (v5 == v9) {
            v6 = *(uint64_u *)&local_a0[56];
            break;
        }
        v6 = v6 + 1;
    }
    v15 = ((struct s_140014650_34 *)(*(ptr_u *)local_a0));
    v16 = *(float_u *)&local_a0[32];
    *(uint32_u *)&local_a0[16] = v6;
    v17 = v15->f0x1c_32;
    v18 = v17 & 0x7fffffff;
    if (!(v16 > 0.0f)) {
        v19 = 0;
    } else {
        if (v18 == 0) {
            return -1.0f;
        }
        v20 = v15->f0x20_64;
        v21 = (void *)((v20 == 1 ? 0 : v20 + (uint64_t)v15 + 32) + 72);
        v19 = 0;
        for (;;) {
            if (*(float_u *)v21 >= v16) break;
            v19 = v19 + 1;
            if (v18 == v19) {
                v19 = 0;
                break;
            }
            v21 = ((char *)(v21)) + 80;
        }
    }
    *(uint32_u *)&local_a0[12] = v19;
    *(uint32_u *)&local_a0[8] = 0xffffffff;
    *(uint32_u *)&local_a0[28] = 0;
    *(uint64_u *)&local_a0[20] = 0xffffffff;
    if (v18 == 0) {
        return -1.0f;
    }
    v22 = 0;
    v23 = 0;
    v24 = 0;
    for (;;) {
        v25 = (int32_t)(v22 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v22 & 0x1f);
        if ((v25 & v23) == 0) {
            v26 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_a0));
            v27 = v26->f0x20_64;
            v28 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_a0)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v19 + v22) % v18) * 80 + (v27 != 1 ? v27 + (uint64_t)v26 + 32 : 0)))) != 0;
            v29 = v28 ? v25 : 0;
            if (v28) break;
            v23 = v23 | v25;
            v24 = v24 | v29;
        } else if ((v25 & v24) != 0) break;
        v30 = (uint32_t)v22 + 1;
        if (v18 == v30) {
            v22 = v18;
            break;
        }
        v22 = v30;
    }
    v31 = ((struct s_140014650_34 *)(*(ptr_u *)local_a0));
    v32 = v31->f0x1c_32 & 0x7fffffff;
    if ((uint32_t)v22 >= v32) {
        v33 = 0xbf800000;
    } else {
        v34 = v31->f0x20_64;
        v35 = (uint64_t)&v31->f0x20_64 + v34;
        if (((v35 == 0) | (v34 == 1)) != 0) {
            v33 = 0xbf800000;
        } else {
            v36 = (int32_t)((uint32_t)v22 + *(uint32_u *)&local_a0[12]);
            v37 = v36 / v32;
            if ((int32_t)v37 != v37) __trap("de");
            v38 = (uint32_t)(v36 % v32);
            v39 = *(float_u *)(v35 + v38 * 80 + 72);
            v40 = *(ptr_u *)&local_a0[64];
            v41 = VCALL(v40, 4)(v40, v38, v32);
            v33 = as_u32(as_f32((uint32_t)v41) * v39);
        }
    }
    return as_f32(v33);
}

float sub_144337380(struct s_144337380_0 *a1, uint8_t a2)
{
    uint32_t v1;
    float v2, v3, v5;
    uint128_t v4;
    uint32_t local_50;
    uint32_t local_4c;

    if (sub_14520f7a0(a1->f0x9c_32) == 0) {
        v1 = 0;
    } else {
        local_4c = 0;
        local_50 = 0;
        sub_144315220(a1, &local_4c, &local_50, a2);
        v2 = as_f32(local_50) - as_f32(local_4c);
        v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v4 = fmodf(v3 + v2, 6.2831855f);
        v5 = as_f32((uint32_t)v4) - v3;
        v1 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32));
    }
    return as_f32(v1);
}

int8_t sub_144337440(struct s_144337440_0 *a1, float a2, uint128_t a3, uint8_t a4)
{
    struct s_144337440_32 *v1;
    uint64_t v2;
    float v3, v4, v6, v7, v9, v11, v12, v13, v14, v16, v17, v19;
    uint32_t v5, v15;
    uint128_t v8, v10, v18, v20;
    uint8_t local_88[32];
    uint128_t local_68;

    v1 = (struct s_144337440_32 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((v1->f0x11_8 & 0x20) == 0), 0)) {
        return 0;
    }
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a3))) {
        return 0;
    }
    local_68 = 0;
    if ((uint8_t)sub_142dab780(v1, ((struct s_140089a50_32 *)(&local_68)), 0, 1) == 0) {
        return 0;
    }
    if (!(0.0f > as_f32((uint32_t)a3))) {
        v2 = a4;
        v3 = *(float_u *)(local_88 + (v2 << 2) + 32);
        v4 = a2 - v3;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) {
            v5 = 0;
        } else {
            v6 = v3 - a2;
            v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v8 = fmodf(v7 + v6, 6.2831855f);
            v9 = as_f32((uint32_t)v8) - v7;
            v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
            v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v10)), v10, insert128(v10, as_u32(as_f32((uint32_t)v10) + 6.2831855f), 0, 32));
            v2 = __clobbered_rax;
        }
        v11 = as_f32((uint32_t)a3);
        v12 = as_f32(v5);
    } else {
        v2 = a4 ^ 1;
        v13 = *(float_u *)(local_88 + (v2 << 2) + 32);
        v14 = a2 - v13;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14)) {
            v15 = 0;
        } else {
            v16 = v13 - a2;
            v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v18 = fmodf(v17 + v16, 6.2831855f);
            v19 = as_f32((uint32_t)v18) - v17;
            v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
            v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v20)), insert128(v20, as_u32(as_f32((uint32_t)v20) + -6.2831855f), 0, 32), v20);
            v2 = __clobbered_rax;
        }
        v11 = as_f32(v15);
        v12 = as_f32((uint32_t)a3);
    }
    if (v11 > v12) {
        return 1;
    }
    return 0;
}

int8_t sub_144337620(void *a1, struct s_144337620_1 *a2, struct class_14655f2f0 *a3, void *a4)
{
    void *v1, *v2, *v3, *v5;
    uint64_t v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50;
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(((char *)(a1)) + 8) = 0;
    v1 = ((char *)(a1)) + 16;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0;
    v2 = ((char *)(a1)) + 32;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f800000;
    v3 = ((char *)(a1)) + 48;
    *(uint128_t *)v3 = 0;
    if (a3 == NULL) {
        return 0;
    }
    v4 = ((uint64_t)(sub_14520f7a0(a2->f0x9c_32)));
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)(v4 + 3008);
    if ((uint8_t)sub_144fde3f0(v5) == 0) {
        return 0;
    }
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_e8 = 0x3f800000;
    *(uint32_u *)&local_e8[20] = 0x3f800000;
    *(uint32_u *)&local_e8[40] = 0x3f800000;
    sub_141b93fe0(a3, local_e8);
    if (a4 == NULL) {
        sub_144fde390(((struct s_140380920_0 *)(v5)), local_a8, 0);
        v6 = *(uint128_t *)local_a8;
        v7 = *(uint32_u *)&local_a8[12];
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = *(uint128_t *)&local_a8[32];
        v10 = *(uint128_t *)&local_a8[16];
        v11 = v_fadd32x4(v6, v6);
        v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v8));
        v17 = v_fmuladd32x4(v_fneg32x4(v8), v15, v_fmul32x4(v12, v11));
        v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3), v9);
        v21 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v9);
        v22 = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v9);
        v23 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v10);
    } else {
        v20 = *(uint128_t *)a4;
        v21 = *(uint128_t *)(((char *)(a4)) + 16);
        v22 = *(uint128_t *)(((char *)(a4)) + 32);
        v23 = *(uint128_t *)(((char *)(a4)) + 48);
    }
    v24 = *(uint32_u *)local_e8;
    v25 = *(uint32_u *)&local_e8[4];
    v26 = *(uint32_u *)&local_e8[8];
    v27 = *(uint32_u *)&local_e8[24];
    v28 = *(uint32_u *)&local_e8[40];
    v29 = *(uint32_u *)&local_e8[16];
    v30 = *(uint32_u *)&local_e8[20];
    v31 = v_fmuladd32x4(v22, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v20)));
    v32 = *(uint32_u *)&local_e8[32];
    v33 = *(uint32_u *)&local_e8[36];
    v34 = v_fmuladd32x4(v22, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v20)));
    v35 = *(uint32_u *)&local_e8[52];
    v36 = *(uint32_u *)&local_e8[56];
    v37 = v_fmuladd32x4(v22, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v20)));
    v38 = *(uint32_u *)&local_e8[48];
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_a8 = 0x3f800000;
    *(uint32_u *)&local_a8[20] = 0x3f800000;
    *(uint32_u *)&local_a8[40] = 0x3f800000;
    sub_140e569f0(a3, 0.0, 1.0f, local_a8, 1);
    v39 = *(uint32_u *)local_a8;
    v40 = *(uint32_u *)&local_a8[4];
    v41 = *(uint32_u *)&local_a8[8];
    v42 = *(uint32_u *)&local_a8[24];
    v43 = *(uint32_u *)&local_a8[40];
    v44 = *(uint32_u *)&local_a8[56];
    v45 = *(uint32_u *)&local_a8[16];
    v46 = *(uint32_u *)&local_a8[20];
    v47 = *(uint32_u *)&local_a8[32];
    v48 = *(uint32_u *)&local_a8[36];
    v49 = *(uint32_u *)&local_a8[48];
    v50 = *(uint32_u *)&local_a8[52];
    *(uint128_t *)a1 = v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v31)));
    *(uint128_t *)v1 = v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v31)));
    *(uint128_t *)v2 = v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v31)));
    *(uint128_t *)v3 = v_fmuladd32x4(v37, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v23))))));
    return 1;
}

uint64_t sub_144337940(struct s_144337940_0 *a1, struct s_144337940_1 *a2, struct s_144337940_2 *a3, struct s_144337940_3 *a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t r12;
    uint8_t v1, v2, v3, v95;
    uint32_t v4, v6, v10, v11, v64, v94, v102, v110, v130, v132, v133, v138, v144, v145, v146, v150, v212;
    uint64_t v5, v7, v17, v56, v61, v62, v99, v100, v103, v117, v123, v136, v137, v142, v143, v147, v151,
        v210;
    struct s_144337940_2 *v8;
    struct s_144337940_32 *v9;
    bool v12;
    void *v13, *v76, *v115, *v119, *v125, *v134, *v135, *v140, *v141;
    uint128_t v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v57, v58, v59, v60, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v98, v112, v114,
        v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174,
        v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190,
        v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206,
        v207, v208, v209;
    v256_t v63, v77, v104, v105, v106, v107, v108, v109, v211;
    struct s_144337940_33 *v96;
    struct s_144337940_34 *v97;
    struct s_1401d89d0_1 *v101;
    struct s_144e43940_1 *v111, *v113;
    int16_t v116, v156, v157;
    struct s_144337940_36 *v118, *v120;
    struct s_144337940_38 *v121;
    float v122, v124, v126, v128, v149, v152, v154, v158;
    struct s_1450ab140_0 *v127;
    struct s_144337940_43 *v129;
    struct s_144337940_47 *v131;
    int32_t v139;
    struct s_144337940_45 *v148;
    struct s_144337940_40 *v153;
    struct s_144337940_42 *v155;
    uint8_t local_f5c[4];
    uint8_t local_f58[80];
    uint8_t local_f04[12];
    uint128_t local_ef8;
    uint128_t local_ee8;
    uint8_t local_ed8[44];
    uint128_t local_e98;
    uint8_t local_e88[24];
    uint8_t local_e68[1296];
    uint8_t local_958[48];
    uint8_t local_928[1125];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    v1 = a5;
    v2 = v1;
    v3 = a6;
    v4 = (r12 & 0xffffffffffffff00) | v3;
    if ((v1 & v3) == 1) {
        sub_140a0ad50(((struct s_140a0ad50_0 *)(a1)));
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_ed8)));
    if ((uint8_t)sub_1443156c0(((struct s_1400ff690_0 *)(local_ed8)), a2, a3, a4) == 0) {
        v5 = 0;
    } else {
        v6 = *(uint32_u *)&local_ed8[40];
        v7 = (uint64_t)v6 & 0x1ffff;
        if (__builtin_expect(!!(v7 == 0x1ffff), 0)) {
            v8 = NULL;
        } else {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) {
                v8 = NULL;
            } else {
                v10 = v9->f0x30_32;
                v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                v8 = (struct s_144337940_2 *)((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0);
            }
        }
        *(v256_u *)local_f58 = v256(0, 0, 0, 0);
        *(v256_u *)&local_f58[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_f58 = 0x3f800000;
        *(uint32_u *)&local_f58[20] = 0x3f800000;
        *(uint32_u *)&local_f58[40] = 0x3f800000;
        v12 = a3 == NULL;
        if (v12) {
            *(uint32_u *)local_f5c = 0;
        } else {
            *(uint32_u *)local_f5c = (uint32_t)sub_14527f5c0(a3, 1, 0, 1);
        }
        v13 = (void *)a7;
        if (!(v1 == 0)) {
            if (v13 == NULL) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(local_ed8)), &local_ee8);
                v16 = local_ee8;
                *(uint128_t *)&local_f58[48] = v16;
                if (((v8 != a3) | *(uint8_t *)local_f5c | ((a2->f0x3c_8 & 1) == 0)) == 0) {
                    if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0) {
                        v17 = ((uint64_t)(sub_1453aaf60(1)));
                        v18 = *(uint128_t *)v17;
                        v19 = *(uint128_t *)(v17 + 48);
                        v20 = *(uint128_t *)(v17 + 32);
                        v21 = *(uint128_t *)(v17 + 16);
                        v22 = v_shuffle32x4(v18, v20, 0, 4, 1, 5);
                        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v19);
                        v25 = v_fsub32x4(v16, v24);
                        v26 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
                        v27 = (uint32_t)v25;
                        v28 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v18, v20, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v22, v26, 2, 6, 3, 7), v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v26, 0, 4, 1, 5), v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
                        v16 = v_fmuladd32x4(v20, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmuladd32x4(v18, 0, v24)));
                        *(uint128_t *)&local_f58[48] = v16;
                    }
                }
            } else {
                v16 = *(uint128_t *)v13;
                *(uint128_t *)&local_f58[48] = v16;
            }
            if (__builtin_expect(!!((uint8_t)sub_144fde3f0(a1) == 0), 0)) {
                v29 = *(uint128_t *)local_f58;
                v30 = *(uint128_t *)&local_f58[16];
                v31 = *(uint128_t *)&local_f58[32];
                v32 = *(uint32_u *)&local_f58[40];
                v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                v34 = v_shuffle32x4(v31, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3);
                v35 = v_shuffle32x4(v_shuffle32x4(v29, v30, 4, 5, 2, 3), v31, 0, 5, 2, 3);
                v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 4);
                v37 = v_fadd32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 6), v_shuffle32x4(v34, v34, 1, 2, 4, 5));
                v38 = v_fadd32x4(v37, v_shuffle32x4(v34, v34, 0, 1, 6, 4));
                v39 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v34, v37), v38, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v40 = rsqrtps(v39);
                v41 = v_shuffle32x4(v_shuffle32x4(v30, v31, 4, 5, 2, 3), v29, 2, 0, 5, 4);
                v42 = v_fadd32x4(v41, v36);
                v43 = v_fsub32x4(v41, v36);
                v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v45 = v_shuffle32x4(v42, v43, 4, 1, 2, 3);
                v46 = v_shuffle32x4(v42, v43, 0, 5, 2, 3);
                v47 = (uint32_t)v44;
                v48 = v_fmuladd32x4(v31, v31, v_fmuladd32x4(v30, v30, v_fmul32x4(v29, v29)));
                v49 = *(uint32_u *)local_f58;
                v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                v51 = *(uint32_u *)&local_f58[20];
                v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                v53 = (uint32_t)v_fcmp_olt32x4(0, v38);
                *(uint128_t *)local_e68 = v_select32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v_shuffle32x4(v43, v39, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v50, v33) & v_fcmp_olt32x4(v52, v33), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v42, v43, 1, 0, 6, 6), v39, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v50, v52), v_fmul32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v46, v46, 1, 2), v39, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v45, v45, 0, 2, 5, 4), v39, 4, 1, 2, 3)))));
                v54 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v55 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v54, v54), v16));
                v56 = v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
                v57 = rsqrtps(v48);
                *(uint128_t *)&local_e68[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v48);
                v58 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), ((uint128_t)v56 << 64) | v56, 0, 1, 2, 4);
            } else {
                sub_144fde390(((struct s_140380920_0 *)(a1)), local_e68, 0);
                v59 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v60 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v59, v59), v16));
                v61 = v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
                v58 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), ((uint128_t)v61 << 64) | v61, 0, 1, 2, 4);
            }
            *(uint128_t *)&local_e68[16] = v58;
            v62 = sub_144fde700(((struct s_144fde700_0 *)(a1)));
            sub_1452290f0(((struct s_141c96c90_0 *)(local_958)), local_e68, ((struct class_1462e6510 *)(sub_144fde790(a1->f0x40_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x4c_8))), (uint32_t)v62);
            v63 = *(v256_u *)&local_958[16];
            *(v256_u *)a1 = *(v256_u *)local_958;
            *(v256_u *)(((char *)((void *)a1)) + 16) = v63;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 48)), ((struct s_142b7ddb0_1 *)(local_928)));
            v64 = *(uint32_u *)&local_928[27];
            v2 = a5;
            v4 = ((uint64_t)a2 & 0xffffffffffffff00) | a6;
            a1->f0x48_32 = *(uint32_u *)&local_928[24];
            a1->f0x4b_32 = v64;
        } else {
            if ((uint8_t)sub_144fde3f0(a1) != 0) {
                sub_144fde390(((struct s_140380920_0 *)(a1)), local_958, 0);
                v14 = *(uint128_t *)&local_958[16];
                v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_f58[48] = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
            }
        }
        if ((uint8_t)v4 == 0) {
            if ((uint8_t)sub_144fde3f0(a1) != 0) {
                sub_144fde390(((struct s_140380920_0 *)(a1)), local_958, 0);
                v65 = *(uint128_t *)local_958;
                v66 = *(uint32_u *)&local_958[12];
                v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                v68 = v_fadd32x4(v65, v65);
                v69 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
                v70 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
                v71 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
                v72 = v_shuffle32x4(v68, v68, 2, 0, 5, 7);
                v73 = v_fmuladd32x4(v70, v68, v_fmul32x4(v71, v67));
                v74 = v_fmuladd32x4(v_fneg32x4(v67), v72, v_fmul32x4(v69, v68));
                v75 = v_fmuladd32x4(v_fneg32x4(v72), v70, v_fneg32x4(v_fmuladd32x4(v69, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)local_f58 = v_shuffle32x4(v74, v_shuffle32x4(v75, v73, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_f58[16] = v_shuffle32x4(v73, v_shuffle32x4(v74, v75, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_f58[32] = v_shuffle32x4(v75, v_shuffle32x4(v73, v74, 0, 5, 2, 3), 4, 5, 2, 3);
            }
        } else {
            v76 = (void *)a8;
            if (v76 == NULL) {
                *(ptr_u *)&local_f58[72] = a4;
                sub_1443153e0(((struct s_140118050_0 *)(local_958)), ((struct s_1402ca680_2 *)(a2)), ((struct s_142c3e400_36 *)(a3)), local_f58, ((uint64_t)(local_ed8)), 0);
                v77 = *(v256_u *)local_958;
                *(v256_u *)&local_f58[16] = *(v256_u *)&local_958[16];
                *(v256_u *)local_f58 = v77;
                v4 = v4;
                a4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_f58[72]));
            } else {
                v78 = *(uint32_u *)v76;
                v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
                v80 = (uint128_t)as_u32(as_f32((uint32_t)v79) * 0.63661975f);
                v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                v82 = (v81 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v83 = v_ftosi_rtz32x4(v_fadd32x4(v81, v82));
                v84 = v_sitof32x4(v83);
                v85 = v_fmuladd32x4(v84, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v84, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v79));
                v86 = v_fmul32x4(v85, v85);
                v87 = v_fmuladd32x4(v_fmul32x4(v86, v85), v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v85);
                v88 = v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v89 = v83 & u128(0x100000001, 0x100000001);
                v90 = v_select32x4(v_eq32x4(v89, 0), v87, v88);
                v91 = v_select32x4(v_sub32x4(0, v89), v87, v88);
                v92 = v_select32x4(v_eq32x4(v83 & u128(0x200000002, 0x200000002), 0), v90, v90 ^ u128(0x8000000080000000, 0x8000000080000000));
                v93 = v_select32x4(v_eq32x4(v_sub32x4(v83, v_eq32x4(v82, v82)) & u128(0x200000002, 0x200000002), 0), v91, v91 ^ u128(0x8000000080000000, 0x8000000080000000));
                *(uint128_t *)local_f58 = v_shuffle32x4(v_shuffle32x4(0, v93, 4, 1, 2, 3), v92, 0, 4, 1, 5);
                *(uint128_t *)&local_f58[16] = v_shuffle32x4(v_shuffle32x4(0, v92 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v93, 0, 4, 1, 5);
                *(uint64_u *)&local_f58[32] = 0;
                *(uint64_u *)&local_f58[40] = 0x3f8000003f800000;
            }
        }
        sub_144315970(local_f58, a2, ((struct s_142c3e400_36 *)(a3)), (uint8_t)v4);
        v94 = a2->f0x3c_32;
        if (((uint8_t)v94 & 0x18) == 0) {
            v95 = v94;
        } else {
            *(ptr_u *)&local_f58[72] = v8;
            if (__builtin_expect(!!(!v12 && ((a7 != 0) | (((uint8_t)v94 & 0x10) == 0)) == 0), 0)) {
                v96 = (struct s_144337940_33 *)sub_144e63d10(a3->f0x9c_32);
                if (v96 != NULL) {
                    v97 = (struct s_144337940_34 *)v96->f0x928_64;
                    if (v97 != NULL) {
                        local_ef8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                        sub_144dc3790(&local_ef8, local_958);
                        *(float_u *)&local_f58[56] = *(float_u *)&local_958[8] - v97->f0x28_f32;
                    }
                }
            }
            v98 = *(uint128_t *)&local_f58[48];
            v99 = ((uint64_t)(sub_140a31b90(a3)));
            if (v99 == 0) {
                v100 = 0;
            } else {
                v101 = ((struct s_1400016d0_33 *)(*(ptr_u *)v99));
                if (v101 == NULL) {
                    v100 = 0;
                } else {
                    v100 = ((uint64_t)(sub_1401d89d0(((struct s_1401eb240_34 *)(v99 + 128)), v101)));
                }
            }
            *(uint32_u *)&local_4b8[368] = 0;
            *(uint128_u *)&local_4b8[376] = 0;
            *(ptr_u *)&local_4b8[392] = local_328;
            *(uint32_u *)&local_4b8[384] = 6;
            *(uint64_u *)&local_328[48] = 128;
            *(uint32_u *)&local_328[568] = 0;
            sub_144f63ee0(((struct s_14010a590_0 *)(local_e68)));
            if (*(uint8_t *)(*(uint64_u *)local_e68 + 30) != 3) {
                memcpy(local_958, local_e68, 1296);
            } else {
                v102 = *(uint32_u *)&local_e68[36];
                *(v256_u *)local_958 = *(v256_u *)local_e68;
                *(uint64_u *)&local_958[32] = 256;
                if (v102 != 0) {
                    v103 = (uint64_t)v102 << 2;
                    if (v102 >= 257) {
                        *(uint32_u *)&local_958[32] = v102;
                    }
                    memcpy(&local_958[40], &local_e68[40], v103);
                    *(uint32_u *)&local_958[36] = v102;
                }
                v104 = *(v256_u *)&local_e68[1096];
                v105 = *(v256_u *)&local_e68[1128];
                v106 = *(v256_u *)&local_e68[1064];
                *(v256_u *)&local_928[1093] = *(v256_u *)&local_e68[1141];
                *(v256_u *)&local_928[1080] = v105;
                *(v256_u *)&local_928[1048] = v104;
                v107 = *(v256_u *)&local_e68[1184];
                v108 = *(v256_u *)&local_e68[1216];
                *(v256_u *)&local_928[1016] = v106;
                *(v256_u *)local_4b8 = v107;
                *(v256_u *)&local_4b8[32] = v108;
                v109 = *(v256_u *)&local_e68[1264];
                *(v256_u *)&local_4b8[64] = *(v256_u *)&local_e68[1248];
                *(v256_u *)&local_4b8[80] = v109;
            }
            *(ptr_u *)local_958 = local_4b8;
            *(uint64_u *)&local_928[1088] = 8324;
            *(ptr_u *)local_e88 = a3;
            *(ptr_u *)&local_e88[8] = a4;
            *(uint64_u *)&local_928[1104] = 0xd0000;
            *(uint64_u *)&local_e88[16] = v100;
            sub_1451ae770(((struct s_140095710_0 *)(local_958)), local_e88, 3, 0);
            *(uint64_u *)&local_928[1096] = 2560;
            *(ptr_u *)&local_f04[4] = a2;
            if (__builtin_expect(!!(a4 == NULL), 1)) {
                if (v12) {
                    v110 = 0;
                } else {
                    v111 = (struct s_144e43940_1 *)((struct class_1462f7170 *)((struct class_1462f7170 *)a3))->vf31();
                    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(v111, 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v112);
                    v110 = v112;
                }
            } else {
                v113 = (struct s_144e43940_1 *)a4->f0x38_64;
                ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(v113, 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v114);
                v110 = v114;
            }
            *(uint32_u *)&local_928[1112] = v110;
            v115 = (void *)sub_144febb80(local_958);
            *(uint128_t *)local_e68 = v_fadd32x4(v98, u128(0x3dcccccd, 0x0));
            *(uint128_t *)&local_e68[16] = v_fadd32x4(v98, u128(0x80000000bfc00000, 0x8000000080000000));
            local_e98 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
            sub_1453159b0(v115, local_e68, &local_e98);
            *(uint64_u *)local_e68 = 0;
            *(ptr_u *)&local_e68[8] = (void *)sub_144338ca0;
            sub_1451ae490(((struct s_140095710_0 *)(local_958)), local_e68);
            *(ptr_u *)&local_4b8[376] = local_e68;
            *(uint64_u *)&local_e68[16] = 0;
            *(uint128_t *)local_e68 = 0;
            *(uint64_u *)&local_e68[24] = 0x1ffffffff;
            *(uint32_u *)&local_e68[32] = 0;
            *(uint8_t *)&local_e68[36] = 0;
            sub_144ec6720();
            v116 = *(uint16_u *)&local_e68[28];
            v117 = (uint32_t)v116 << 6;
            v118 = (struct s_144337940_36 *)sub_144f97130(v117);
            if (v116 != 0 && v118 != NULL) {
                v119 = ((char *)((void *)v118)) + v117;
                v120 = v118;
                do {
                    *(v256_u *)(((char *)((void *)v120)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v120 = v256(0, 0, 0, 0);
                    v120->f0x20_64 = 0xffffffff00000000;
                    v120->f0x28_16 = 0xffff;
                    v120 = ((struct s_1400dd220_37 *)(((char *)((void *)v120)) + 64));
                } while (v120 != v119);
            }
            *(ptr_u *)local_e68 = v118;
            sub_144ec6670();
            *(uint8_t *)&local_e68[36] = 1;
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_958)), ((void *)(*(uint64_u *)local_e68)), *(uint16_u *)&local_e68[28], 0);
            *(ptr_u *)(*(uint64_u *)local_958 + 16) = local_e68;
            if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_958)), 0) != 0) {
                v121 = ((struct s_1400044d0_16 *)(*(ptr_u *)local_e68));
                v122 = v121->f0x8_f32;
                if (v122 != -1000000.0f) {
                    *(uint128_t *)&local_f58[48] = v_shuffle32x4(v98, *(uint128_u *)v121, 0, 1, 6, 3);
                }
            }
            sub_144e510e0(((struct class_1463708a0 *)(local_e68)));
            *(uint64_u *)&local_328[48] = 128;
            *(uint32_u *)&local_4b8[388] = 0;
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_f58[72]));
            v123 = *(uint64_u *)&local_4b8[392];
            if (__builtin_expect(!!((uint64_t)local_328 != v123 && v123 != 0), 1)) {
                sub_144d9c130(v123);
            }
            *(uint32_u *)&local_4b8[384] = 6;
            *(uint64_u *)&local_4b8[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_958)));
            a2 = ((struct s_1443156c0_1 *)(*(ptr_u *)&local_f04[4]));
            v95 = a2->f0x3c_32;
            v2 = a5;
        }
        if ((v95 & 4) != 0) {
            if (a4 == NULL) {
                if (v12) {
                    v124 = 0.0f;
                    *(float_u *)&local_f58[56] = v124 + *(float_u *)&local_f58[56];
                } else {
                    v125 = (void *)sub_140a31b90(a3);
                    if (v125 == NULL) {
                        v126 = 0.0f;
                        *(float_u *)&local_f58[56] = v126 + *(float_u *)&local_f58[56];
                    } else {
                        v127 = (struct s_1450ab140_0 *)sub_1406c11e0(v125);
                        if (v127 == NULL) {
                            v128 = 0.0f;
                        } else {
                            v129 = (struct s_144337940_43 *)sub_1450ab140(v127, 0xffffffff, 0);
                            if (v129 == NULL) {
                                ((struct class_146300e48 *)((struct class_146300e48 *)local_958))->ctor_6();
                                if ((uint8_t)sub_14550c740(v127, ((struct s_140050480_35 *)(local_958))) == 0) {
                                    v128 = 0.0f;
                                    goto L_b92;
                                }
                                v130 = *(uint32_u *)(*(uint64_u *)&local_958[8] + 32);
                                sub_140019da0(v130, local_e68);
                                if (*(uint32_u *)local_e68 == 0) {
                                    v128 = 0.0f;
                                    goto L_b92;
                                }
                                sub_140019da0(v130, local_f04);
                                v131 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
                                if (v131 == NULL) {
                                    v128 = 0.0f;
                                    goto L_b92;
                                }
                                v132 = *(uint32_u *)local_f04;
                                if (v132 == 0) {
                                    v128 = 0.0f;
                                    goto L_b92;
                                }
                                if (__builtin_expect(!!(v131->f0x20_8 != 1 || v131->f0x21_8 == 1), 0)) {
                                    v133 = v131->f0x14_32;
                                    if (v133 == 0) {
                                        v128 = 0.0f;
                                        goto L_b92;
                                    }
                                    v134 = (void *)v131->f0x18_64;
                                    v135 = *(ptr_u *)&g_14ab83ec0;
                                    v136 = (uint64_t)v133 << 2;
                                    v137 = 0;
                                    for (;;) {
                                        v138 = *(uint32_u *)(((char *)(v134)) + v137);
                                        v129 = ((struct s_1418b8610_37 *)(((char *)(v135)) + v138));
                                        if (*(uint32_u *)((v138 != 0 ? (uint64_t)v129 : (uint64_t)v138) + 32) == v132) break;
                                        v137 = v137 + 4;
                                        if (v136 == v137) {
                                            v128 = 0.0f;
                                            goto L_b92;
                                        }
                                    }
                                } else {
                                    v139 = v131->f0x14_32 - 1;
                                    if (v139 < 0) {
                                        v128 = 0.0f;
                                        goto L_b92;
                                    }
                                    v140 = (void *)v131->f0x18_64;
                                    v141 = *(ptr_u *)&g_14ab83ec0;
                                    v142 = 0;
                                    v143 = (uint32_t)v139;
                                    for (;;) {
                                        v144 = (uint32_t)(v142 + v143) >> 1;
                                        v145 = *(uint32_u *)(((char *)(v140)) + ((uint64_t)v144 << 2));
                                        v129 = ((struct s_1418b8610_37 *)(((char *)(v141)) + v145));
                                        v146 = *(uint32_u *)((v145 != 0 ? (uint64_t)v129 : (uint64_t)v145) + 32);
                                        if (v146 == v132) break;
                                        if (v146 > v132) {
                                            v143 = v144 - 1;
                                        } else {
                                            v142 = v144 + 1;
                                        }
                                        if ((int32_t)v142 > (int32_t)v143) {
                                            v128 = 0.0f;
                                            goto L_b92;
                                        }
                                    }
                                }
                                if (v129 == NULL) {
                                    v128 = 0.0f;
                                    goto L_b92;
                                }
                                if (v129->f0x19_8 == 0) {
                                    v128 = 0.0f;
                                    goto L_b92;
                                }
                            }
                            sub_1432ed8a0(v129->f0x2c_32, ((void *)(v129->f0x30_64)), local_958);
                            v147 = ((uint64_t)(sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), v129->f0x20_32)));
                            v148 = (struct s_144337940_45 *)sub_1400bf810(*(uint64_u *)(v147 == 0 ? (uint64_t)local_958 : v147 + 32), 0, 0);
                            if (__builtin_expect(!!(v148 == NULL), 1)) {
                                v128 = 0.0f;
                            } else {
                                v149 = v148->f0x48_f32;
                                v128 = f32_fma(v149 + v148->f0x38_f32, -0.5f, v149);
                            }
                        }
                    L_b92:
                        *(float_u *)&local_f58[56] = v128 + *(float_u *)&local_f58[56];
                    }
                }
            } else {
                sub_144e43940(((struct s_14016a100_0 *)(local_958)), ((struct s_14002cd70_0 *)(a4->f0x38_64)));
                v150 = *(uint32_u *)local_958;
                v151 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v150 << 4);
                if (*(uint16_u *)(v151 + 8) != (uint16_t)(v150 >> 16)) {
                    v152 = 0.0f;
                    *(float_u *)&local_f58[56] = v152 + *(float_u *)&local_f58[56];
                } else {
                    v153 = ((struct s_144337940_40 *)(*(ptr_u *)v151));
                    if (v153 == NULL) {
                        v154 = 0.0f;
                    } else {
                        v155 = ((struct s_144312510_37 *)(*(ptr_u *)(v153->f0x8_64 + 32)));
                        if (v155 == NULL) {
                            v154 = 0.0f;
                        } else {
                            if (v155->f0x10_8 == 6) {
                                v156 = *(uint16_u *)&local_958[4];
                                if (v156 != 0xfffe) {
                                    v157 = (uint16_t)sub_1403dc2f0(v153, v156);
                                    if (v157 == 0xffff) {
                                        v154 = 0.0f;
                                        goto L_b93;
                                    }
                                    if (v157 >= v155->f0x9a_16) {
                                        v154 = 0.0f;
                                        goto L_b93;
                                    }
                                    v155 = ((struct s_144312510_37 *)(*(ptr_u *)(v155->f0x70_64 + ((uint64_t)v157 << 3))));
                                    if (v155 == NULL) {
                                        v154 = 0.0f;
                                        goto L_b93;
                                    }
                                }
                            }
                            v158 = v155->f0x28_f32;
                            v154 = f32_fma(v158 + v155->f0x38_f32, -0.5f, v158);
                        }
                    }
                L_b93:
                    *(float_u *)&local_f58[56] = v154 + *(float_u *)&local_f58[56];
                }
            }
        }
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v159 = *(uint128_t *)&local_f58[32];
            v160 = *(uint128_t *)&local_f58[16];
            v161 = *(uint128_t *)&local_f58[48];
        } else {
            v162 = *(uint128_t *)local_f58;
            v160 = *(uint128_t *)&local_f58[16];
            v159 = *(uint128_t *)&local_f58[32];
            v163 = *(uint128_t *)&local_f58[48];
            if (*(uint8_t *)local_f5c == 0) {
                v164 = a2->f0x10_32;
                v165 = a2->f0x14_32;
                v166 = a2->f0x18_32;
                v167 = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
                v168 = v_shuffle32x4(v165, v165, 0, 0, 0, 0);
                v169 = v_shuffle32x4(v166, v166, 0, 0, 0, 0);
            } else {
                v170 = a2->f0x20_32;
                v171 = a2->f0x24_32;
                v172 = a2->f0x28_32;
                v167 = v_shuffle32x4(v170, v170, 0, 0, 0, 0);
                v168 = v_shuffle32x4(v171, v171, 0, 0, 0, 0);
                v169 = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
            }
            v161 = v_fmuladd32x4(v159, v169, v_fmuladd32x4(v160, v168, v_fmuladd32x4(v167, v162, v163)));
            *(uint128_t *)&local_f58[48] = v161;
        }
        v173 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
        v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
        v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
        v176 = rsqrtps(v175);
        v177 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v176, v176), v175), u128(0x3f0000003f000000, 0x3f0000003f000000)), v176, v176), v159);
        v178 = v_shuffle32x4(v177, v177, 2, 0, 5, 7);
        v179 = v_shuffle32x4(v177, v177, 1, 2, 4, 7);
        v180 = v_shuffle32x4(v177, v177, 2, 2, 6, 6);
        *(uint128_t *)&local_f58[32] = v177;
        v181 = v_fmuladd32x4(v_fneg32x4(v179), v_shuffle32x4(v160, v160, 2, 0, 5, 7), v_fmul32x4(v178, v_shuffle32x4(v160, v160, 1, 2, 4, 7)));
        v182 = v_shuffle32x4(v_fmul32x4(v181, v181), 0, 0, 1, 2, 7);
        v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
        v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
        v185 = rsqrtps(v184);
        v186 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v185, v185), v184), u128(0x3f0000003f000000, 0x3f0000003f000000)), v185, v185), v181);
        *(uint128_t *)local_f58 = v186;
        v187 = v_fmuladd32x4(v_fneg32x4(v178), v_shuffle32x4(v186, v186, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v186, v186, 2, 0, 5, 7), v179));
        *(uint128_t *)&local_f58[16] = v187;
        v188 = v_shuffle32x4(v177, v_shuffle32x4(v186, v187, 0, 5, 2, 3), 4, 5, 2, 3);
        v189 = v_shuffle32x4(v_shuffle32x4(v186, v187, 4, 5, 2, 3), v177, 0, 5, 2, 3);
        v190 = v_shuffle32x4(v189, v189, 1, 2, 4, 4);
        v191 = v_fadd32x4(v_shuffle32x4(v188, v188, 2, 0, 5, 6), v_shuffle32x4(v188, v188, 1, 2, 4, 5));
        v192 = v_fadd32x4(v191, v_shuffle32x4(v188, v188, 0, 1, 6, 4));
        v193 = (uint32_t)v_fcmp_olt32x4(0, v192);
        v194 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v188, v191), v192, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v195 = rsqrtps(v194);
        v196 = v_shuffle32x4(v_shuffle32x4(v187, v177, 4, 5, 2, 3), v186, 2, 0, 5, 4);
        v197 = v_fadd32x4(v196, v190);
        v198 = v_fsub32x4(v196, v190);
        v199 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v195, v195), v194), u128(0x3f0000003f000000, 0x3f0000003f000000)), v195, v195), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v200 = v_shuffle32x4(v197, v198, 4, 1, 2, 3);
        v201 = v_shuffle32x4(v197, v198, 0, 5, 2, 3);
        v202 = (uint32_t)v199;
        v203 = v_fmuladd32x4(v187, v187, v_fmuladd32x4(v186, v186, v_fmul32x4(v177, v177)));
        v204 = (uint32_t)v186;
        v205 = v_shuffle32x4(v204, v204, 0, 0, 0, 0);
        v206 = v_shuffle32x4(v187, v187, 1, 1, 5, 5);
        v207 = rsqrtps(v203);
        *(uint128_t *)local_958 = v_select32x4(v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v199, v199, 3, 3, 7, 7), v_shuffle32x4(v198, v194, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v206, v180) & v_fcmp_olt32x4(v205, v180), v_fmul32x4(v_shuffle32x4(v199, v199, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v197, v198, 1, 0, 6, 6), v194, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v205, v206), v_fmul32x4(v_shuffle32x4(v199, v199, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v201, v201, 1, 2), v194, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v202, v202, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v200, v200, 0, 2, 5, 4), v194, 4, 1, 2, 3)))));
        v208 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v209 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v208), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v208, v208), v161));
        v210 = v_truncsats32to16x4(v_ftosi_rtz32x4(v209));
        *(uint128_t *)&local_958[16] = v_shuffle32x4(v_shuffle32x4(v161, v_fmuladd32x4(v_fneg32x4(v209), u128(0x4200000042000000, 0x4200000042000000), v161), 4, 5, 2, 3), ((uint128_t)v210 << 64) | v210, 0, 1, 2, 4);
        *(uint128_t *)&local_958[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v203) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v207, v207), v203), u128(0x3f0000003f000000, 0x3f0000003f000000)), v207, v207), v203);
        *(uint128_t *)local_928 = 0;
        *(uint32_u *)&local_928[16] = 0x1ffff;
        *(uint64_u *)&local_928[20] = 0;
        *(uint16_u *)&local_928[28] = 255;
        *(uint8_t *)&local_928[30] = 0;
        sub_1453b2ce0(local_958);
        v211 = *(v256_u *)local_958;
        *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)&local_958[16];
        *(v256_u *)a1 = v211;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 48)), ((struct s_142b7ddb0_1 *)(local_928)));
        v212 = *(uint32_u *)&local_928[27];
        a1->f0x48_32 = *(uint32_u *)&local_928[24];
        a1->f0x4b_32 = v212;
        if (!v12) {
            if (v8 == NULL) {
                v8 = a3;
            } else if ((void *)v8 == a4) {
                v8 = (*(uint8_t *)(((char *)(sub_14520f7a0(a3->f0x9c_32))) + 20) & 0x10) != 0 ? a3 : v8;
            }
        }
        sub_141d14470(((struct s_1402da0c0_46 *)(a1)), a3, v8, ((struct s_1402da0c0_46 *)(a1)));
        v5 = ((uint64_t)(sub_144fde3f0(a1)));
    }
    return v5;
}

int32_t sub_144338ca0(struct s_144338ca0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_144338ca0_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return v1;
    }
    v2 = (struct s_144338ca0_32 *)a1->f0x48_64;
    if (((v2 == NULL) | ((a1->f0x154_8 & 1) == 0)) != 0) {
        return v1;
    }
    if ((uint8_t)sub_140740490(v2) != 0) {
        return 0;
    }
    if (v2->f0x30_8 != 4) {
        return v1;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144f40600(v3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144eaa590(v3) == 0 && (v2->f0x101_8 & 8) == 0 && (v2->f0x100_8 & 0x30) == 0 && ((v2->f0x34_8 & 1) != 0 || (v2->f0xb4_32 & 0x3e) != 10)) {
        return v1;
    }
    return 0;
}

void sub_144338d30(struct s_144338d30_0 *a1, uint32_t a2)
{
    uint16_t local_1e;
    uint8_t local_1c[4];

    if (a1->f0x0_8 != 0) {
        if (a1->f0x2_16 == a2) {
            return;
        }
    }
    sub_1437ac880(a1);
    local_1e = 0;
    sub_1419cfa60(((struct s_1437ac7c0_0 *)(local_1c)), 0, a2, 2, ((uint64_t)(&local_1e)));
    a1->f0x0_8 = *(uint8_t *)local_1c;
    a1->f0x1_8 = *(uint8_t *)&local_1c[1];
    a1->f0x2_16 = *(uint16_u *)&local_1c[2];
    return;
}

void sub_144338d90(struct s_144338d90_0 *a1, struct s_144338d90_1 *a2, struct s_144338d90_2 *a3, struct s_144338d90_3 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8)
{
    void *v1, *v6, *v15, *v16, *v24, *v26, *v56, *v57, *v75, *v76;
    uint8_t v2, v8, v9, v18;
    bool v3;
    float v4;
    struct s_144338d90_33 *v5;
    uint64_t v7, v11, v20, v25, v48, v52, v67, v71;
    uint32_t v10, v13, v14, v17, v19, v22, v23, v27, v38, v51, v54, v55, v70, v73, v74;
    struct s_144338d90_34 *v12;
    struct s_144338d90_37 *v21;
    uint128_t v28, v29, v30, v31, v32, v33, v34, v35, v36, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v49, v50, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v69, v77, v78, v79, v80, v81, v82,
        v83, v84, v85;
    struct s_14096b6e0_1 *v37;
    struct s_144338d90_38 *v53;
    struct s_144338d90_39 *v72;
    uint128_t local_118;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a5;
    v2 = a7;
    *(uint8_t *)v1 = 0;
    v3 = v2 == 0;
    if (v3) {
        sub_145118560(a3);
    } else if ((uint8_t)sub_145311e80(a3) == 0) {
        if ((uint8_t)sub_145311e80(a2) != 0) {
            a3->f0xd_64 = a2->f0xd_64;
            *(uint128_t *)a3 = *(uint128_t *)a2;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
            a3->f0x30_64 = a2->f0x30_64;
        }
    }
    v4 = as_f32(a8);
    v5 = (struct s_144338d90_33 *)sub_14520f7a0(a1->f0x9c_32);
    if (v5 != NULL) {
        v6 = ((char *)((void *)v5)) + 624;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v6))) != 0) {
            a3->f0xd_64 = v5->f0x27d_64;
            *(uint128_t *)a3 = *(uint128_t *)v6;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)v5)) + 648)));
            v7 = v5->f0x2a0_64;
            a3->f0x30_64 = v7;
            v8 = a3->f0x14_8 | 1;
            v9 = v8;
            a3->f0x14_8 = v8;
            v10 = a3->f0x28_32;
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 != 0x1ffff) {
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v12 != NULL) {
                    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                    if (((v13 >> 17) & 0x3ff) == v10 >> 22) {
                        v14 = v12->f0x30_32;
                        if ((v13 & v14) == v14) {
                            v15 = (void *)v12->f0x0_64;
                            if (v15 != NULL) {
                                v16 = ((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32;
                                if (*(uint8_t *)(((char *)(v16)) + 48) == 3 && (uint32_t)v7 == 0) {
                                    if ((uint8_t)sub_144ffa230(a3, &local_118, 1) != 0) {
                                        v17 = movemask32x4(v_fcmp_oeq32x4(0, local_118));
                                        v18 = ~(uint8_t)v17;
                                        if ((v18 & 7) != 0) goto L_b17;
                                    }
                                    local_78 = 0;
                                    sub_141029040(((struct s_1400ff690_0 *)(a3)), ((struct s_1400016d0_33 *)(v16)), 0x216b0232, &local_78);
                                L_b17:
                                    v9 = a3->f0x14_8 | 1;
                                }
                            }
                        }
                    }
                }
            }
            a3->f0x14_8 = v9;
            goto L_b43;
        }
    }
    if (a6 == 0) {
        if ((uint8_t)sub_145311e80(a2) != 0) {
            v19 = a2->f0x28_32;
            v20 = (uint64_t)v19 & 0x1ffff;
            if (v20 != 0x1ffff) {
                v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                if (v21 != NULL) {
                    v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                    if (((v22 >> 17) & 0x3ff) == v19 >> 22) {
                        v23 = v21->f0x30_32;
                        if ((v22 & v23) == v23) {
                            v24 = (void *)v21->f0x0_64;
                            if (v24 != NULL) {
                                v25 = (uint32_t)v20 * v21->f0x8_32;
                                local_fc = 0;
                                v26 = ((char *)(v24)) + v25;
                                sub_1443160f0(&local_118, ((struct s_1400016d0_33 *)(v26)), &local_fc, 0, 0xbf800000, 0xbf800000);
                                v27 = local_fc;
                                if (v27 == 0) {
                                    v28 = *(uint128_t *)(((char *)(v26)) + 64);
                                    v29 = *(uint128_t *)(((char *)(v26)) + 112);
                                    v30 = *(uint128_t *)(((char *)(v26)) + 80);
                                    v31 = *(uint128_t *)(((char *)(v26)) + 96);
                                    v32 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
                                    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v34 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v33, v33, 1, 3)), 0x4200000042000000, v_fneg32x4(v29)), local_118);
                                    v35 = v_shuffle32x4(v28, v31, 0, 4, 1, 5);
                                    v36 = (uint32_t)v34;
                                    local_b8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v28, v31, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v35, v32, 2, 6, 3, 7), v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v35, v32, 0, 4, 1, 5))));
                                    sub_14096b6e0(((struct s_1400ff690_0 *)(a2)), ((struct s_1400016d0_33 *)(v26)), &local_b8, 0);
                                } else {
                                    local_a8 = 0;
                                    sub_141029040(((struct s_1400ff690_0 *)(a2)), ((struct s_1400016d0_33 *)(v26)), v27, &local_a8);
                                }
                                a2->f0x14_8 = a2->f0x14_8 | 1;
                            }
                        }
                    }
                }
            }
        }
    } else {
        local_100 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_100 = 0;
        }
        v37 = (struct s_14096b6e0_1 *)sub_144315dd0(a1, -1.0f, 0, 0, 1, 0, 0, ((uint64_t)(&local_100)));
        if (v37 != NULL) {
            local_fc = 0;
            sub_1443160f0(&local_118, v37, &local_fc, 0, 0xbf800000, 0xbf800000);
            v38 = local_fc;
            if (v38 == 0) {
                v39 = *(uint128_t *)(((char *)((void *)v37)) + 64);
                v40 = *(uint128_t *)(((char *)((void *)v37)) + 112);
                v41 = *(uint128_t *)(((char *)((void *)v37)) + 80);
                v42 = *(uint128_t *)(((char *)((void *)v37)) + 96);
                v43 = v_shuffle32x4(v41, 0, 0, 4, 1, 5);
                v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v45 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v44, v44, 1, 3)), 0x4200000042000000, v_fneg32x4(v40)), local_118);
                v46 = v_shuffle32x4(v39, v42, 0, 4, 1, 5);
                v47 = (uint32_t)v45;
                local_98 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v39, v42, 2, 6, 3, 7), v_shuffle32x4(v41, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v46, v43, 2, 6, 3, 7), v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v46, v43, 0, 4, 1, 5))));
                sub_14096b6e0(((struct s_1400ff690_0 *)(a2)), v37, &local_98, 0);
            } else {
                local_88 = 0;
                sub_141029040(((struct s_1400ff690_0 *)(a2)), v37, v38, &local_88);
            }
            a2->f0x14_8 = a2->f0x14_8 | 1;
            *(uint8_t *)v1 = 1;
            goto L_b43;
        }
    }
    if (!v3) {
        if ((uint8_t)sub_145311e80(a4) != 0) {
            if ((uint8_t)sub_1451ab600(a3, a4, 1.1920929e-7f) == 0) {
                a3->f0xd_64 = a4->f0xd_64;
                *(uint128_t *)a3 = *(uint128_t *)a4;
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)a4)) + 24)));
                a3->f0x30_64 = a4->f0x30_64;
            }
        }
    }
L_b43:
    if (!(v4 > 0.0f)) {
        return;
    }
    v48 = ((int32_t (*)(FD_ANYARGS))sub_144fa06b0)(a2, &local_118,   &v49);
    if ((uint8_t)v48 != 0) {
        v50 = v_fadd32x4(v_shuffle32x4(v49, (uint128_t)as_u32(v4), -1, -1, 4, -1), local_118);
        local_118 = v50;
        v51 = a2->f0x28_32;
        v52 = (uint64_t)v51 & 0x1ffff;
        if (v52 != 0x1ffff) {
            v53 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3))));
            if (v53 != NULL) {
                v54 = *(uint32_u *)(v53->f0x28_64 + (v52 << 2));
                if (((v54 >> 17) & 0x3ff) == v51 >> 22) {
                    v55 = v53->f0x30_32;
                    if ((v54 & v55) == v55) {
                        v56 = (void *)v53->f0x0_64;
                        if (v56 != NULL) {
                            v57 = ((char *)(v56)) + (uint32_t)v52 * v53->f0x8_32;
                            v58 = *(uint128_t *)(((char *)(v57)) + 112);
                            v59 = *(uint128_t *)(((char *)(v57)) + 64);
                            v60 = *(uint128_t *)(((char *)(v57)) + 80);
                            v61 = *(uint128_t *)(((char *)(v57)) + 96);
                            v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v63 = v_shuffle32x4(v59, v61, 0, 4, 1, 5);
                            v64 = v_fadd32x4(v50, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v62, v62, 1, 3)), 0x4200000042000000, v_fneg32x4(v58)));
                            v65 = v_shuffle32x4(v60, 0, 0, 4, 1, 5);
                            v66 = (uint32_t)v64;
                            local_c8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v59, v61, 2, 6, 3, 7), v_shuffle32x4(v60, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v63, v65, 2, 6, 3, 7), v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v63, v65, 0, 4, 1, 5))));
                            sub_14096b6e0(((struct s_1400ff690_0 *)(a2)), ((struct s_1400016d0_33 *)(v57)), &local_c8, 0);
                            goto L_b52;
                        }
                    }
                }
            }
        }
        local_d8 = local_118;
        sub_145338810(a2, &local_d8);
    L_b52:
        a2->f0x14_8 = a2->f0x14_8 | 1;
    }
    v67 = ((int32_t (*)(FD_ANYARGS))sub_144fa06b0)(a3, &local_118,   &v68);
    if ((uint8_t)v67 == 0) {
        return;
    }
    v69 = v_fadd32x4(v_shuffle32x4(v68, (uint128_t)as_u32(v4), -1, -1, 4, -1), local_118);
    local_118 = v69;
    v70 = a3->f0x28_32;
    v71 = (uint64_t)v70 & 0x1ffff;
    if (v71 != 0x1ffff) {
        v72 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v70 >> 17) & 0x1f) << 3))));
        if (v72 != NULL) {
            v73 = *(uint32_u *)(v72->f0x28_64 + (v71 << 2));
            if (((v73 >> 17) & 0x3ff) == v70 >> 22) {
                v74 = v72->f0x30_32;
                if ((v73 & v74) == v74) {
                    v75 = (void *)v72->f0x0_64;
                    if (v75 != NULL) {
                        v76 = ((char *)(v75)) + (uint32_t)v71 * v72->f0x8_32;
                        v77 = *(uint128_t *)(((char *)(v76)) + 112);
                        v78 = *(uint128_t *)(((char *)(v76)) + 64);
                        v79 = *(uint128_t *)(((char *)(v76)) + 80);
                        v80 = *(uint128_t *)(((char *)(v76)) + 96);
                        v81 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v82 = v_shuffle32x4(v78, v80, 0, 4, 1, 5);
                        v83 = v_fadd32x4(v69, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v81, v81, 1, 3)), 0x4200000042000000, v_fneg32x4(v77)));
                        v84 = v_shuffle32x4(v79, 0, 0, 4, 1, 5);
                        v85 = (uint32_t)v83;
                        local_e8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v78, v80, 2, 6, 3, 7), v_shuffle32x4(v79, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v82, v84, 2, 6, 3, 7), v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v82, v84, 0, 4, 1, 5))));
                        sub_14096b6e0(((struct s_1400ff690_0 *)(a3)), ((struct s_1400016d0_33 *)(v76)), &local_e8, 0);
                        a3->f0x14_8 = a3->f0x14_8 | 1;
                        return;
                    }
                }
            }
        }
    }
    local_f8 = local_118;
    sub_145338810(a3, &local_f8);
    a3->f0x14_8 = a3->f0x14_8 | 1;
    return;
}

float sub_144339580(struct s_144339580_0 *a1, void *a2)
{
    uint128_t v1, v17, v18, v19, v20, v21, v22, v23;
    uint32_t v2;
    uint64_t v3, v24;
    v256_t v4, v5, v6, v7, v8, v9;
    struct s_144f65500_0 *v10;
    float v11, v14, v16;
    bool v12;
    struct s_144339580_35 *v13;
    struct s_144339580_36 *v15;
    uint8_t local_e48[16];
    uint32_t local_e2c;
    uint8_t local_e28[24];
    uint8_t local_e10[37];
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[1296];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        local_de8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_de8, local_e48);
        local_e2c = 0;
        local_dd8 = 0;
        sub_1405904e0(a1, &local_e2c, &local_dd8);
        sub_142f8cad0(local_e28, ((struct class_1462e6510 *)(a1)), local_e2c, ((struct s_140005a50_0 *)(&local_dd8)));
        *(uint32_u *)&local_418[368] = 0;
        *(uint128_u *)&local_418[376] = 0;
        *(ptr_u *)&local_418[392] = local_288;
        *(uint32_u *)&local_418[384] = 6;
        *(uint64_u *)&local_288[48] = 128;
        *(uint32_u *)&local_288[568] = 0;
        sub_144f63ee0(((struct s_14010a590_0 *)(local_dc8)));
        if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
            memcpy(local_8b8, local_dc8, 1296);
        } else {
            v2 = *(uint32_u *)&local_dc8[36];
            *(v256_u *)local_8b8 = *(v256_u *)local_dc8;
            *(uint64_u *)&local_8b8[32] = 256;
            if (v2 != 0) {
                v3 = (uint64_t)v2 << 2;
                if (v2 >= 257) {
                    *(uint32_u *)&local_8b8[32] = v2;
                }
                memcpy(local_890, &local_dc8[40], v3);
                *(uint32_u *)&local_8b8[36] = v2;
            }
            v4 = *(v256_u *)&local_dc8[1096];
            v5 = *(v256_u *)&local_dc8[1128];
            v6 = *(v256_u *)&local_dc8[1064];
            *(v256_u *)&local_890[1101] = *(v256_u *)&local_dc8[1141];
            *(v256_u *)&local_890[1088] = v5;
            *(v256_u *)&local_890[1056] = v4;
            v7 = *(v256_u *)&local_dc8[1184];
            v8 = *(v256_u *)&local_dc8[1216];
            *(v256_u *)&local_890[1024] = v6;
            *(v256_u *)local_418 = v7;
            *(v256_u *)&local_418[32] = v8;
            v9 = *(v256_u *)&local_dc8[1264];
            *(v256_u *)&local_418[64] = *(v256_u *)&local_dc8[1248];
            *(v256_u *)&local_418[80] = v9;
        }
        *(ptr_u *)local_8b8 = local_418;
        sub_14157ae30(((struct s_140095710_0 *)(local_8b8)), ((struct class_1462e6510 *)(a1)), local_e28, -1.0f);
        *(ptr_u *)&local_418[376] = local_e10;
        *(v256_u *)&local_dc8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_dc8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_dc8[32] = 0xffffffff00000000;
        *(ptr_u *)local_e10 = local_dc8;
        *(uint16_u *)&local_dc8[40] = 0xffff;
        v10 = ((struct class_146208640 *)(*(ptr_u *)local_8b8));
        *(uint128_u *)&local_e10[8] = 0;
        *(uint64_u *)&local_e10[24] = 0x1ffffffff;
        *(uint32_u *)&local_e10[32] = 0;
        *(uint8_t *)&local_e10[36] = 0;
        sub_144f65500(v10, local_dc8, 1, 0);
        *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = local_e10;
        if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_8b8, 0, 1)   != 0), 0)) {
            v11 = *(float_u *)(*(uint64_u *)local_e10 + 8);
            v12 = f32_unordered(v11, -1000000.0f);
            if (f32_lessgreater(v11, -1000000.0f)) {
                *(float_u *)&local_e48[8] = v11;
                goto L_14433989a;
            }
            if (v12) {
                *(float_u *)&local_e48[8] = v11;
                goto L_14433989a;
            }
        }
        v13 = (struct s_144339580_35 *)sub_144e63d10(a1->f0x9c_32);
        if (v13 != NULL) {
            v14 = v13->f0x648_f32;
            if (v14 != -1000000.0f) {
                sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v13)) + 1600)), local_e48);
            } else {
                v15 = (struct s_144339580_36 *)v13->f0x928_64;
                if (v15 == NULL) {
                    v1 = 0;
                    goto L_b25;
                }
                v16 = *(float_u *)&local_e48[8] - v15->f0x28_f32;
                *(float_u *)&local_e48[8] = v16;
            }
        }
    L_14433989a:
        v17 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)local_e48);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
        v23 = v_shuffle32x4(v22, v22, 2, 3, 4, 5);
        if (!(as_f32((uint32_t)v23) > -1.0f)) {
            v1 = 0xbfc90fdb;
        } else if (!(1.0f > as_f32((uint32_t)v23))) {
            v1 = 0x3fc90fdb;
        } else {
            v1 = asinf(v23);
        }
    L_b25:
        sub_144e510e0(((struct class_1463708a0 *)(local_e10)));
        *(uint64_u *)&local_288[48] = 128;
        *(uint32_u *)&local_418[388] = 0;
        v24 = *(uint64_u *)&local_418[392];
        if (__builtin_expect(!!((uint64_t)local_288 != v24 && v24 != 0), 0)) {
            sub_144d9c130(v24);
        }
        *(uint32_u *)&local_418[384] = 6;
        *(uint64_u *)&local_418[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    }
    return as_f32((uint32_t)v1);
}

void sub_1443399b0(struct s_1443399b0_0 *a1, uint128_t a2, struct s_1443399b0_2 *a3)
{
    uint32_t v1;
    struct s_1443399b0_32 *v2;
    float v3, v4, v5, v7, v10, v11, v12, v14, v17, v19, v21;
    uint128_t v6, v8, v9, v13, v16, v18, v20, v22;
    uint64_t v15;
    uint32_t local_c0;
    uint32_t local_bc;

    a1->f0x10_32 = a2;
    if (a3 == NULL) {
        return;
    }
    v1 = a3->f0x9c_32;
    v2 = (struct s_1443399b0_32 *)sub_14520f7a0(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1) == 0 && (v2->f0x10_8 & 0x20) != 0) {
        return;
    }
    local_bc = a2;
    if ((uint8_t)sub_142daf890(v2, &local_bc, 1) == 0) {
        return;
    }
    v3 = a1->f0x0_f32;
    v4 = as_f32((uint32_t)a2) - v3;
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v6 = fmodf(v5 + v4, 6.2831855f);
    v7 = as_f32((uint32_t)v6) - v5;
    v8 = insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32);
    v9 = v_select32x4(v8, 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
    if ((uint8_t)sub_144337440(a3, v3, v9, 0) == 0) {
        local_c0 = local_bc;
        if (__builtin_expect(!!((uint8_t)sub_142dafc80(v2, &local_c0, a2) == 0), 0)) {
            return;
        }
        v10 = as_f32(local_c0);
        v11 = v10 - v3;
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v13 = fmodf(v12 + v11, 6.2831855f);
        v14 = as_f32((uint32_t)v13) - v12;
        v15 = sub_144337440(a3, v3, v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32)), 1);
        a1->f0x10_f32 = v10;
        if ((uint8_t)v15 == 0) {
            return;
        }
    }
    v16 = v_select32x4(v8, 0x40490fdb, insert128(0x40c90fdb, as_u32(6.2831855f - as_f32(as_u32(v7) & 0x7fffffff)), 0, 32));
    v17 = f32_fma(-as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) == 0.0f), 0, 32) & 0x3f800000)), f32_min_x86(as_f32((uint32_t)v16), 3.1f), a1->f0x0_f32);
    v18 = insert128(v16, as_u32(v17), 0, 32);
    v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v20 = fmodf(v19 + v17, 6.2831855f);
    v21 = as_f32((uint32_t)v20) - v19;
    v22 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32));
    a1->f0x10_32 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17 + 3.1415927f), v18, v22), v22);
    return;
}

int8_t sub_144339c50(struct s_144339c50_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (a1 != NULL) {
        v1 = ((uint64_t)(sub_14520f7a0(a1->f0x9c_32)));
        if (v1 != 0) {
            v2 = 1;
            if (*(int8_t *)(v1 + 88) < 0 || (*(uint8_t *)(v1 + 882) & 2) != 0) {
                return v2;
            }
        }
    }
    return 0;
}

int32_t sub_144339c90(struct s_144339c90_0 *a1, struct s_1443179c0_0 *a2, struct s_145118560_0 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    void *v1, *v4, *v20, *v22, *v32, *v40, *v62, *v73, *v79;
    int32_t v2, v7, v14, v47, v48, v50, v52, v53, v74, v75;
    uint64_t v3, v5, v18, v19, v23, v24, v29, v41, v51, v57, v58, v59, v60, v61, v83, v84, v97;
    uint32_t v6, v12, v13, v17, v21, v28, v35, v65, v76, v77, v78, v80, v82, v92;
    float v8, v9, v10, v11, v49, v56, v72, v81, v90;
    uint128_t v15, v25, v26, v33, v34, v37, v42, v43, v44, v45, v46, v55, v63, v64, v66, v67, v68, v69,
        v70, v71, v85, v86, v87, v88, v89;
    uint8_t v16;
    bool v27;
    struct s_144339c90_34 *v30;
    struct s_1443160f0_1 *v31;
    struct s_141029040_1 *v36;
    struct s_144339c90_35 *v38;
    struct s_1453c60b0_0 *v39;
    int64_t v54;
    struct s_145338810_0 *v91;
    struct s_140c86180_0 *v93;
    struct s_140c86180_1 *v94;
    struct s_141029040_0 *v95;
    struct s_141029040_1 *v96;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_18c[12];
    uint32_t local_180;
    uint8_t local_17c[28];
    uint32_t local_15c;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[21];
    uint8_t local_120[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)a5;
    sub_145118560(a3);
    local_1a4 = 0x7fffffff;
    *(uint32_u *)a4 = 0xffffffff;
    *(uint32_u *)v1 = 0xffffffff;
    v2 = a1->f0x18_32;
    if (v2 >= 1) {
        v3 = a1->f0x10_32;
        v4 = (void *)a1->f0x8_64;
        v5 = 0;
        for (;;) {
            if (*(float_u *)(((char *)(v4)) + ((int64_t)(int32_t)sub_142c07d60((uint32_t)v2, (uint32_t)(v3 + v5)) << 7) + 4) > 0.5f) break;
            v6 = (uint32_t)v5 + 1;
            if ((uint32_t)v2 == v6) goto L_b6;
            v5 = v6;
        }
        local_1a4 = (uint32_t)v5 - 1;
    }
L_b6:
    v7 = local_1a4;
    if (v7 <= v2) {
        v8 = as_f32(a7);
        v9 = as_f32(a6);
        if (__builtin_expect(!!(v7 >= v2), 0)) {
            local_1a8 = 0;
            v10 = 3.4028235e38f;
            v11 = v8;
        } else {
            local_198 = (uint64_t)a2;
            *(ptr_u *)&local_18c[4] = a4;
            local_1a0 = (uint64_t)a3;
            local_1a8 = 0;
            *(ptr_u *)&local_17c[12] = ((char *)((void *)a3)) + 24;
            v12 = v2;
            v13 = v7;
            v14 = 0;
            v15 = 0;
            v16 = 0;
            v17 = 0;
            v10 = 3.4028235e38f;
            for (;;) {
                v18 = sub_142c07d60(v12, a1->f0x10_32 + v13);
                v19 = a1->f0x8_64 + ((int64_t)(int32_t)v18 << 7);
                v20 = (void *)(v19 + 4);
                if (*(float_u *)v20 >= v8) {
                    v11 = v8;
                    break;
                }
                v21 = *(uint32_u *)(v19 + 116);
                if (v21 == 0) {
                    v14 = (v16 & 1) != 0 ? 0 : v14;
                    v16 = 1;
                } else {
                    v22 = *(ptr_u *)(v19 + 120);
                    if (v14 >= 1) {
                        v23 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 6);
                        v24 = 0;
                        while ((v25 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)(((char *)(v22)) + v24 + 16)), 0, 0, 1, 2, 7), v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), !(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))))) {
                            v24 = v24 + 80;
                            if (v23 == v24) goto L_b19;
                        }
                        v14 = 0;
                    }
                L_b19:
                    v15 = *(uint128_t *)(((char *)(v22)) + 16);
                    v27 = v14 < 1;
                    if (*(int32_u *)a5 < 1) {
                        v28 = *(uint32_u *)v22;
                        if (v28 != 0) {
                            v29 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v28 << 4);
                            if (*(uint16_u *)(v29 + 8) == (uint16_t)(v28 >> 16)) {
                                v30 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v29));
                                if (v30 != NULL) {
                                    v31 = (struct s_1443160f0_1 *)v30->f0x48_64;
                                    if (((v31 == NULL) | ((v30->f0x154_8 & 1) == 0)) == 0) {
                                        *(uint32_u *)local_18c = 0;
                                        *(ptr_u *)&local_17c[4] = v31;
                                        v32 = (void *)(v19 + 64);
                                        v33 = *(uint128_t *)v32;
                                        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        local_148 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v33);
                                        sub_1443160f0(&local_158, v31, local_18c, &local_148, v9, 0xbf800000);
                                        v35 = *(uint32_u *)local_18c;
                                        if (v35 != 0) {
                                            v36 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_17c[4]));
                                            local_c8 = 0;
                                            sub_1400ff690(((struct s_1400ff690_0 *)(local_138)), v36, v35, &local_c8);
                                            v37 = *(uint128_t *)local_138;
                                            *(ptr_u *)&local_17c[20] = a1;
                                            v38 = (struct s_144339c90_35 *)local_1a0;
                                            v39 = ((struct s_1400028d0_0 *)(*(ptr_u *)&local_17c[12]));
                                            *(uint128_t *)v38 = v37;
                                            v38->f0xd_64 = *(uint64_u *)&local_138[13];
                                            sub_1453c60b0(v39, ((struct s_1400028d0_0 *)(local_120)));
                                            v40 = *(ptr_u *)&local_18c[4];
                                            v38->f0x30_64 = *(uint64_u *)&local_120[24];
                                            v41 = a5;
                                            *(uint32_u *)v40 = v13;
                                            a1 = ((struct s_142c07d80_0 *)(*(ptr_u *)&local_17c[20]));
                                            *(uint32_u *)v41 = v13;
                                            v42 = *(uint128_t *)v32;
                                            local_1a8 = (v41 & 0xffffffffffffff00) | 1;
                                            v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            v44 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v43, v43, 1, 3)), 0x4200000042000000, v_fneg32x4(v42)), local_158);
                                            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                                            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v47 = v17 + v27;
                    if (v47 > 1) {
                        v11 = f32_min_x86(v8, *(float_u *)v20);
                        break;
                    }
                    v12 = a1->f0x18_32;
                    v14 = v14 + 1;
                    v17 = v47;
                }
                v48 = v13 + 1;
                if (v48 >= (int32_t)v12) {
                    v11 = v8;
                    break;
                }
                v13 = v48;
            }
            a2 = (struct s_1443179c0_0 *)local_198;
            a3 = (struct s_145118560_0 *)local_1a0;
            a4 = *(ptr_u *)&local_18c[4];
        }
        *(uint128_t *)local_138 = 0;
        sub_1443179c0(a2, local_18c, &local_15c, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        *(uint32_u *)local_17c = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)local_17c = 0;
        }
        v49 = as_f32(local_15c);
        v50 = (uint32_t)sub_1443350f0(((struct s_140070be0_0 *)(local_138)), a2, v49 + v49, local_17c);
        if (v50 < 1) {
            v51 = local_1a8;
        } else {
            v52 = a1->f0x18_32;
            if ((int32_t)local_1a4 >= v52) {
                v51 = local_1a8;
            } else {
                v53 = local_1a4;
                local_1a0 = (uint64_t)a3;
                *(ptr_u *)&local_18c[4] = a4;
                local_198 = 0;
                *(uint32_u *)&local_17c[4] = 0xffffffff;
                *(uint32_u *)&local_17c[12] = 0;
                *(ptr_u *)&local_17c[20] = a1;
                v54 = (uint32_t)v52;
                v55 = 0;
                v56 = 3.4028235e38f;
                do {
                    v57 = sub_142c07d60(v54, a1->f0x10_32 + v53);
                    v58 = a1->f0x8_64 + ((int64_t)(int32_t)v57 << 7);
                    if (*(float_u *)(v58 + 4) > v11) break;
                    v59 = 0;
                    do {
                        v60 = v59 << 3;
                        v61 = *(uint64_u *)&local_138[8] + v60;
                        if (*(uint64_u *)v61 == 0) goto continue_b46;
                        local_180 = 0;
                        v62 = (void *)(v58 + 64);
                        v63 = *(uint128_t *)v62;
                        v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        local_148 = v_fmuladd32x4(v_shuffle64x2(v64, v64, 1, 3), 0x4200000042000000, v63);
                        sub_1443160f0(&local_158, ((struct s_1400016d0_33 *)(*(uint64_u *)v61)), &local_180, &local_148, 0xbf800000, 0xbf800000);
                        v65 = local_180;
                        if (v65 == 0) goto continue_b46;
                        v66 = *(uint128_t *)v62;
                        v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v68 = local_158;
                        v69 = v_fadd32x4(v68, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v67, v67, 1, 3)), 0x4200000042000000, v_fneg32x4(v66)));
                        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                        v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
                        if (v56 > v72) {
                            v73 = *(ptr_u *)&local_138[8];
                            *(uint32_u *)&local_17c[12] = v65;
                            *(uint32_u *)&local_17c[4] = v53;
                            local_198 = *(uint64_u *)(((char *)(v73)) + v60);
                            v55 = v68;
                            v56 = v72;
                        }
                    continue_b46:
                        v59 = v59 + 1;
                    } while ((uint32_t)v50 != v59);
                    a1 = ((struct s_142c07d80_0 *)(*(ptr_u *)&local_17c[20]));
                    v74 = v53 + 10;
                    v75 = a1->f0x18_32;
                    v53 = v74;
                    v54 = (uint32_t)v75;
                } while (v53 < v75);
                v76 = *(uint32_u *)&local_17c[4];
                v51 = local_1a8;
                if ((int32_t)v76 >= 0) {
                    v77 = v76 > 5 ? v76 : 5;
                    v78 = v77 - 5;
                    if (v78 < v77 + 6) {
                        v79 = *(ptr_u *)&local_18c[4];
                        v80 = v78;
                        v81 = f32_min_x86(f32_min_x86(v56, v10), v9 * v9);
                        v82 = 11;
                        for (;;) {
                            v83 = sub_142c07d60(a1->f0x18_32, a1->f0x10_32 + v80);
                            v84 = a1->f0x8_64 + ((int64_t)(int32_t)v83 << 7);
                            if (*(float_u *)(v84 + 4) > v11) break;
                            v85 = *(uint128_t *)(v84 + 64);
                            v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v87 = v_fadd32x4(v55, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v86, v86, 1, 3)), 0x4200000042000000, v_fneg32x4(v85)));
                            v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                            v90 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)));
                            if (!(v81 >= v90)) goto continue_b59;
                            if (local_198 == 0) {
                                v91 = (struct s_145338810_0 *)local_1a0;
                                local_f8 = v55;
                                sub_145338810(v91, &local_f8);
                            } else {
                                v92 = *(uint32_u *)&local_17c[12];
                                if (v92 == 0) {
                                    v93 = (struct s_140c86180_0 *)local_1a0;
                                    v94 = (struct s_140c86180_1 *)local_198;
                                    local_e8 = v55;
                                    sub_140c86180(v93, v94, &local_e8, 1);
                                } else {
                                    v95 = (struct s_141029040_0 *)local_1a0;
                                    v96 = (struct s_141029040_1 *)local_198;
                                    local_d8 = 0;
                                    sub_141029040(v95, v96, v92, &local_d8);
                                }
                            }
                            *(uint32_u *)v79 = v80;
                            v81 = v90;
                            v51 = (v51 & 0xffffffffffffff00) | 1;
                        continue_b59:
                            if (v82 == 1) break;
                            v80 = v80 + 1;
                            v82 = v82 - 1;
                        }
                    }
                }
            }
        }
        *(uint32_u *)&local_138[4] = 0;
        v97 = *(uint64_u *)&local_138[8];
        if (v97 != 0) {
            sub_144d9c130(v97);
        }
    } else {
        v51 = 0;
    }
    return (v51 & 0xffffffffffffff00) | ((uint8_t)v51 & 1);
}
