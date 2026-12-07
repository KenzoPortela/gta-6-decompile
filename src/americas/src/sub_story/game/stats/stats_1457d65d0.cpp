#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d65d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/audio/audio_140310ff0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd5b0.h"
#include "americas/src/sub_story/game/peds/peds_140dc1400.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/peds/peds_141154fd0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf990.h"
#include "americas/src/sub_story/game/stats/stats_141fd8600.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/system/system_14246d750.h"
#include "americas/src/sub_story/game/stats/stats_14254aba0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/network/network_1426e7850.h"
#include "americas/src/sub_story/game/peds/peds_142882050.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/audio/audio_142dcab80.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_145253d10.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"
#include "americas/src/sub_story/game/stats/stats_145717730.h"
#include "americas/src/sub_story/game/animation/animation_1457557e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f8a0.h"

void sub_1457d65d0(struct s_1457d65d0_0 *a1, struct s_1457d65d0_1 *a2)
{
    struct s_141154fd0_0 *v1;
    struct s_141154fd0_0 *v2;
    void *v3;
    uint32_t v4, v6, v13, v15, v16, v18, v24, v35, v37;
    struct s_1418bb740_0 *v5;
    struct s_14578f8a0_0 *v7;
    struct s_1457d65d0_32 *v8;
    struct s_1457d65d0_33 *v9;
    struct s_1457d65d0_34 *v10;
    struct s_1457d65d0_35 *v11;
    struct s_1457d65d0_36 *v12;
    uint64_t v14, v17, v20, v33;
    struct s_1457d65d0_37 *v19;
    struct s_1457d65d0_38 *v21, *v26;
    struct s_1457d65d0_48 *v22;
    struct s_14179f7e0_1 *v23;
    struct s_1457d65d0_39 *v25;
    struct s_1457d65d0_49 *v27;
    struct s_1457d65d0_50 *v28;
    struct s_1457d65d0_51 *v29;
    struct s_1457d65d0_40 *v30;
    struct s_1457d65d0_47 *v31;
    struct s_1457d65d0_53 *v32;
    struct s_1402779c0_0 *v34;
    struct s_1402779c0_0 *v36;
    struct s_142dcab80_0 *v38;
    struct s_1457d65d0_41 *v39;
    struct s_1457d65d0_42 *v40, *v41;
    uint8_t local_50[48];

    v1 = (struct s_141154fd0_0 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_141154fd0(v1);
    }
    v2 = (struct s_141154fd0_0 *)sub_144fa1860(a2->f0x9c_32);
    if (v2 != NULL) {
        sub_141154fd0(v2);
    }
    sub_1457d6c20(a1, a2);
    v3 = (void *)sub_144e3bfa0(a2);
    if (__builtin_expect(!!(sub_144e8f430(v3, *(uint32_u *)&g_14aae383c) != 0), 0)) {
        sub_145253d10(a2, 0);
    }
    v4 = a2->f0x9c_32;
    v5 = (struct s_1418bb740_0 *)sub_144fdf400(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        sub_1418bb740(v5);
        v6 = a2->f0x9c_32;
    }
    sub_1457557e0(v6);
    v7 = (struct s_14578f8a0_0 *)sub_144eda820(a2->f0x9c_32);
    if (v7 != NULL) {
        v8 = (struct s_1457d65d0_32 *)sub_14578f8a0(v7);
        if (v8 != NULL) {
            v8->f0x1c9_8 = 0;
        }
    }
    v9 = (struct s_1457d65d0_33 *)sub_144e63d10(a1->f0x9c_32);
    if (v9 != NULL) {
        v9->f0x236_8 = v9->f0x236_8 & 0x9f;
    }
    v10 = (struct s_1457d65d0_34 *)sub_1450f21c0(a2->f0x9c_32);
    if (__builtin_expect(!!(v10 != NULL && (v10->f0x4ac_8 & 0xf) == 0), 0)) {
        sub_141fd8600(((struct s_1400643a0_34 *)(v10)), 2);
    }
    v11 = (struct s_1457d65d0_35 *)sub_1452da260(a1);
    v12 = (struct s_1457d65d0_36 *)sub_1452da260(a2);
    if (v11 != NULL) {
        v11->f0x15cb_8 = v11->f0x15cb_8 & 0xdf;
    }
    if (v12 != NULL) {
        v12->f0x1730_32 = 0x3f800000;
        v12->f0x15cb_8 = v12->f0x15cb_8 | 0x20;
        v12->f0x17f0_32 = 0xc6ee6b4c;
        v13 = v12->f0x17f8_32;
        if (v13 != 0) {
            v14 = v13;
        } else {
            v15 = v12->f0x17f4_32;
            v14 = v15 != 0 ? v15 : 0xc6ee6b4c;
        }
        sub_140fc68b0(((struct s_1404c2bb0_0 *)(((char *)((void *)v12)) + 6016)), v14, 1);
        sub_1457d6d40(((struct s_140876f40_0 *)(sub_145451dc0(v12))));
        v12->f0x1828_32 = 0;
    }
    ((struct class_1462f7170 *)((struct class_1462f7170 *)a2))->vf98(6);
    v16 = a2->f0x9c_32;
    v17 = ((uint64_t)(sub_144ef4370(v16)));
    if (__builtin_expect(!!(v17 != 0), 0)) {
        sub_140dc1400(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 248))), ((void *)(v17)));
        sub_145717730(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 264))), ((void *)(v17)));
        v18 = a2->f0x9c_32;
    } else {
        v18 = v16;
    }
    v19 = (struct s_1457d65d0_37 *)sub_1450e1520(v18);
    v20 = ((uint64_t)(sub_1450ab0d0(v18)));
    if (__builtin_expect(!!(v19 != NULL && v20 != 0), 0)) {
        v21 = (struct s_1457d65d0_38 *)v19->f0x88_64;
        if (v21 != NULL) {
            v22 = (struct s_1457d65d0_48 *)v21->f0x20_64;
            if (v22 != NULL) {
                v23 = (struct s_14179f7e0_1 *)v22->f0x28_64;
                if (v23 != NULL) {
                    if ((uint8_t)sub_14179f7e0(((struct class_146396d00 *)(v20 + 400)), v23) != 0) {
                        *(uint64_u *)local_50 = 0x300000002;
                        *(uint8_t *)&local_50[12] = 0;
                        *(uint32_u *)&local_50[8] = 0;
                        *(uint16_u *)&local_50[13] = 257;
                        *(uint32_u *)&local_50[15] = 0;
                        *(uint16_u *)&local_50[19] = 0;
                        *(uint128_u *)&local_50[24] = 0;
                        *(uint64_u *)&local_50[40] = 0;
                        sub_141463af0(((char *)((void *)v19)) + 16, 1, ((struct s_1405332f0_3 *)(local_50)));
                    }
                }
            }
        }
        v24 = a2->f0x9c_32;
        v25 = (struct s_1457d65d0_39 *)sub_144eda820(v24);
        if (v25 == NULL) {
            v18 = v24;
        } else if ((v25->f0x13_8 & 0x10) != 0) {
            v26 = (struct s_1457d65d0_38 *)v19->f0x88_64;
            if (v26 == NULL) {
                v18 = v24;
            } else {
                v27 = (struct s_1457d65d0_49 *)sub_14553bf20(v26->f0x18_32);
                if (v27 == NULL) {
                    v18 = v24;
                } else {
                    v28 = (struct s_1457d65d0_50 *)v27->f0x28_64;
                    if (v28 == NULL) {
                        v18 = v24;
                    } else {
                        v29 = (struct s_1457d65d0_51 *)v28->f0x28_64;
                        if (v29 == NULL || (*(uint8_t *)(v29->f0x10_64 + 849) & 1) == 0) {
                            v18 = v24;
                        } else {
                            sub_14254aba0(v24);
                            v18 = a2->f0x9c_32;
                        }
                    }
                }
            }
        } else {
            v18 = v24;
        }
    }
    v30 = (struct s_1457d65d0_40 *)sub_144dd7540(v18);
    if (__builtin_expect(!!(v30 != NULL), 0)) {
        v31 = (struct s_1457d65d0_47 *)v30->f0x898_64;
        if (((v31 != NULL) & (v30->f0x10_8 >> 5)) == 1) {
            v32 = (struct s_1457d65d0_53 *)sub_144da0df0(v31->f0x9c_32);
            if (v32 != NULL && (v32->f0x28_8 & 6) != 0) {
                ((void (*)(FD_ANYARGS))sub_140271460)(v32, 1, 0);
                sub_1402895d0(v32);
                v18 = a2->f0x9c_32;
            }
            v33 = 1;
        } else {
            v33 = 0;
        }
    } else {
        v33 = 0;
    }
    sub_1405625b0(v18, 1.0f, v33);
    sub_1419cf990(a2);
    sub_144f4e390(((uint64_t)(a1)), 2);
    v34 = (struct s_1402779c0_0 *)sub_14531ddb0(a2->f0x9c_32);
    if (v34 != NULL) {
        sub_1402779c0(v34, 6, 0);
    }
    v35 = a1->f0x9c_32;
    v36 = (struct s_1402779c0_0 *)sub_14531ddb0(v35);
    if (v36 == NULL) {
        v37 = v35;
    } else {
        sub_1402779c0(v36, 6, 0);
        v37 = a1->f0x9c_32;
    }
    sub_140310ff0(((struct s_1401dfbb0_32 *)(sub_144e59150(v37))));
    sub_140310ff0(((struct s_1401dfbb0_32 *)(sub_144e59150(a2->f0x9c_32))));
    v38 = (struct s_142dcab80_0 *)sub_141169b70(a2->f0x9c_32);
    if (v38 != NULL) {
        sub_142dcab80(v38);
    }
    sub_1457d6aa0(a2);
    v39 = (struct s_1457d65d0_41 *)sub_144da6540(a2->f0x9c_32);
    if (v39 != NULL) {
        v40 = (struct s_1457d65d0_42 *)v39->f0x2e40_64;
        if (v40 != NULL) {
            sub_1428825a0(((struct class_1462fb020 *)(v40)), __noarg, __noarg);
            v41 = (struct s_1457d65d0_42 *)v39->f0x2e40_64;
            if (v41 != NULL) {
                VCALL(v41, 0)(v41, 1);
            }
            v39->f0x2e40_64 = 0;
        }
    }
    sub_1418bb810(a1, a2);
    sub_1418bb6c0(a1, a2);
    return;
}

void sub_1457d6aa0(struct s_1457d6b40_0 *a1)
{
    sub_1457d6ac0(0);
    sub_1457d6b40(a1); return;
}

void sub_1457d6ac0(uint8_t a1)
{
    sub_1457d6b00(0);
    sub_1457d6b00(1);
    if (__builtin_expect(!!(a1 != 0), 0)) {
        sub_1457d6b00(2); return;
    }
    return;
}

void sub_1457d6b00(uint32_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a1 << 4;
    v2 = ((char *)((void *)g_149e711b0)) + v1;
    if (__builtin_expect(!!(*(uint64_u *)v2 != 0), 0)) {
        sub_1408925f0(v2);
        *(uint32_u *)(g_149e711b8 + v1) = 0;
    }
    return;
}

void sub_1457d6b40(struct s_1457d6b40_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2;
    struct s_1457d6b40_32 *v3;
    struct s_1457d6b40_33 *v4;
    uint32_t local_20;
    uint32_t local_1c;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_140a77e00(a1->f0x30_8, v1) == 0), 0)) {
        if ((uint8_t)sub_140a77e10(a1) == 0) {
            return;
        }
    }
    v2 = ((uint64_t)(sub_144f3a1d0(v1)));
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = (struct s_1457d6b40_32 *)sub_145097680(((struct s_140407090_0 *)(v2 + 5136)), 0);
    if (v3 == NULL) {
        return;
    }
    local_20 = 0;
    if (__builtin_expect(!!((uint8_t)sub_14246d910(((struct s_140534fa0_44 *)(v3)), &local_20) == 0), 1)) {
        local_1c = 0;
        v4 = (struct s_1457d6b40_33 *)sub_140533960(((struct class_1463e5de0 *)(a1->f0x20_64)), v1, &local_1c);
        if (v4->f0x0_64 != 0 && v4->f0x8_64 != 0) {
            local_20 = local_1c;
        }
    }
    v5 = local_20;
    if (v5 != 0) {
        if (sub_14243bf90(v5) != 0) {
            sub_14246d950(a1, v5, v3->f0xa0_32, v3->f0x54_32);
        }
    }
    return;
}

void sub_1457d6c20(struct s_1457d6c20_0 *a1, struct s_1457d6c20_1 *a2)
{
    struct s_1457d6c20_32 *v1;
    struct s_1400b25e0_0 *v2;
    struct s_1457d6c20_33 *v3;
    struct s_1400b25e0_0 *v4;

    v1 = (struct s_1457d6c20_32 *)sub_1451cada0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x180c_8 = 1;
        v1->f0x17fc_32 = 0x8451f94f;
        v1->f0x1808_32 = 0xffffffff;
        v2 = (struct s_1400b25e0_0 *)sub_1452c44c0(a1);
        if (v2 != NULL) {
            sub_1400b25e0(v2, 0x155e7622f);
            sub_1400b25e0(v2, 0x18cfa884c);
        }
        if ((uint8_t)sub_1408726b0((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x6d8_8) != 0) {
            sub_14255d8b0(((struct s_1401eaba0_0 *)(((char *)((void *)v1)) + 1600)));
        }
    }
    v3 = (struct s_1457d6c20_33 *)sub_1451cada0(a2->f0x9c_32);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v3->f0x180d_8 = 1;
        v3->f0x17fc_32 = 0x8451f94f;
        v3->f0x1808_32 = 0xffffffff;
        v4 = (struct s_1400b25e0_0 *)sub_1452c44c0(a2);
        if (v4 != NULL) {
            sub_1400b25e0(v4, 0x155e7622f);
            sub_1400b25e0(v4, 0x18cfa884c); return;
        }
    }
    return;
}

void sub_1457d6d40(struct s_1457d6d40_0 *a1)
{
    if ((uint8_t)sub_1457d70f0(a1, 0) != 0) {
        sub_140a23300(a1, 0);
    }
    if ((uint8_t)sub_1457d70f0(a1, 1) != 0) {
        sub_140a23300(a1, 1);
    }
    if ((uint8_t)sub_1457d70f0(a1, 2) != 0) {
        sub_140a23300(a1, 2);
    }
    if ((uint8_t)sub_1457d70f0(a1, 3) != 0) {
        sub_140a23300(a1, 3);
    }
    if ((uint8_t)sub_1457d70f0(a1, 4) != 0) {
        sub_140a23300(a1, 4);
    }
    if ((uint8_t)sub_1457d70f0(a1, 5) != 0) {
        sub_140a23300(a1, 5);
    }
    if ((uint8_t)sub_1457d70f0(a1, 6) != 0) {
        sub_140a23300(a1, 6);
    }
    if ((uint8_t)sub_1457d70f0(a1, 7) != 0) {
        sub_140a23300(a1, 7);
    }
    if (a1->f0x88_32 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(a1, ((char *)((void *)a1)) + 136, 0, 0);
    }
    if (a1->f0xa4_32 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(a1, ((char *)((void *)a1)) + 164, 0, 0);
    }
    if (a1->f0xc0_32 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(a1, ((char *)((void *)a1)) + 192, 0, 0);
    }
    if (a1->f0xdc_32 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(a1, ((char *)((void *)a1)) + 220, 0, 0);
    }
    if (a1->f0xf8_32 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(a1, ((char *)((void *)a1)) + 248, 0, 0);
    }
    if (a1->f0x114_32 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(a1, ((char *)((void *)a1)) + 276, 0, 0);
    }
    if (a1->f0x130_32 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(a1, ((char *)((void *)a1)) + 304, 0, 0);
    }
    if (a1->f0x14c_32 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(a1, ((char *)((void *)a1)) + 332, 0, 0);
    }
    if (a1->f0x168_32 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(a1, ((char *)((void *)a1)) + 360, 0, 0);
    }
    if (a1->f0x184_32 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(a1, ((char *)((void *)a1)) + 388, 0, 0);
    }
    if (a1->f0x1a0_32 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(a1, ((char *)((void *)a1)) + 416, 0, 0);
    }
    if (a1->f0x1bc_32 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(a1, ((char *)((void *)a1)) + 444, 0, 0);
    }
    if (a1->f0x1d8_32 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(a1, ((char *)((void *)a1)) + 472, 0, 0);
    }
    if (a1->f0x1f4_32 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(a1, ((char *)((void *)a1)) + 500, 0, 0);
    }
    if (a1->f0x210_32 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(a1, ((char *)((void *)a1)) + 528, 0, 0);
    }
    if (a1->f0x22c_32 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(a1, ((char *)((void *)a1)) + 556, 0, 0); return;
    }
    return;
}

int8_t sub_1457d70f0(void *a1, uint32_t a2)
{
    return *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 4) + 8) != 0;
}
