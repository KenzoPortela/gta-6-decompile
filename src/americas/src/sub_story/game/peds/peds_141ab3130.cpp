#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ab3130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/scene/scene_1400702a0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/script/script_14021ecb0.h"
#include "americas/src/sub_story/game/audio/audio_140320cf0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/peds/peds_140487310.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/network/network_1407df690.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a42650.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140bbbb70.h"
#include "americas/src/sub_story/game/system/system_140c4c140.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2c90.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14123c390.h"
#include "americas/src/sub_story/game/peds/peds_141305950.h"
#include "americas/src/sub_story/game/streaming/streaming_1413ae630.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/frontend/frontend_1414d57d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/physics/physics_1416c61d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/stats/stats_141ab4670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14210da30.h"
#include "americas/src/sub_story/game/frontend/frontend_14210dd90.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e500.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf6fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da45d0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144ed5c10.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe680.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/task/ai_1450e5570.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/system/system_14555f540.h"
#include "americas/src/sub_story/game/system/system_145824000.h"

void sub_141ab3130(struct class_146663950 *a1)
{
    struct s_141ab3130_32 *v1;
    uint64_t v2, v3, v8, v14, v21, v24, v31, v35, v40, v47, v50, v52, v53, v54;
    uint32_t v4, v7, v10, v11, v18, v22, v23, v26, v27, v29, v32, v37, v41, v42, v44, v45, v49;
    struct s_141ab3130_33 *v5;
    bool v6, v16;
    struct s_141ab3130_34 *v9;
    void *v12, *v13, *v28, *v30, *v34, *v46, *v48;
    struct s_141ab3130_35 *v15;
    struct s_141ab3130_36 *v17;
    uint8_t v19;
    struct s_141ab3130_40 *v20;
    struct s_141ab3130_37 *v25;
    uint128_t v33;
    struct class_14651e490 *v36;
    struct s_141ab3130_38 *v38;
    struct s_144ef62d0_0 *v39;
    struct s_141ab3130_39 *v43;
    float v51;
    uint8_t local_48[16];

    v1 = (struct s_141ab3130_32 *)a1->f0x10_64;
    sub_141ab3830(__noarg, local_48);
    v2 = a1->f0x4c0_64;
    v3 = *(uint64_u *)local_48 & v2;
    if (__builtin_expect(!!(v2 != v3), 0)) {
        a1->f0x4c0_64 = v3;
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_141ab3130_33 *)sub_144dd7540(v4);
    v6 = v5 == NULL;
    if (!v6) {
        v7 = a1->f0x140_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 != 0x1ffff) {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 != NULL) {
                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
                    v11 = v9->f0x30_32;
                    if ((v10 & v11) == v11) {
                        v12 = (void *)v9->f0x0_64;
                        if (v12 != NULL) {
                            v13 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
                            v14 = sub_144e58980(v4);
                            if (v14 == 0 || v14 == (uint64_t)v13) {
                                sub_1416c61d0(((struct class_146377ed0 *)(v5)), ((struct s_1400016d0_33 *)(v13)), 0xffffffff);
                            }
                        }
                    }
                }
            }
        }
    }
    v15 = (struct s_141ab3130_35 *)sub_1411d14d0(a1->f0x140_32);
    v16 = v15 == NULL;
    if (!v16) {
        sub_141ab3e40(a1, v15);
        if (__builtin_expect(!!((v15->f0xfa_8 & 0xfe) == 10), 0)) {
            if (sub_144eb3750(v15->f0x9c_32) == 0) {
                sub_1438380c0(v15, v1, 0, 1, 0, 0);
            }
        }
    }
    v17 = (struct s_141ab3130_36 *)sub_1450718b0(v1, 1);
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        sub_14501bda0(v17->f0x308_64, v17->f0x2a45_8, local_48, v17->f0x2b20_16, v17->f0x2b22_8);
        v18 = *(uint32_u *)&g_14a9b3f50;
        a1->f0x33b_8 = (uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_48))))), 0, 0.5f, v18);
    }
    if (__builtin_expect(!!(v16), 0)) {
        v19 = 0;
    } else {
        v19 = (uint8_t)sub_14123c390(v1, v15, a1->f0x310_32);
    }
    if ((a1->f0xd0_32 & 0xfe000000) != 0xa000000) {
        if (__builtin_expect(!!((a1->f0x1c9_8 & 0x20) != 0), 0)) {
            if (a1->f0x2fc_32 == -1) {
                v20 = (struct s_141ab3130_40 *)sub_1411d14d0(a1->f0x140_32);
                if (v20 != NULL) {
                    v21 = sub_144eb3780(v20->f0x9c_32);
                    if (v21 != 0) {
                        v22 = (uint32_t)sub_140a42650(((struct s_1404e0980_0 *)(v21 + 64)), v1);
                        if (v22 != -1) {
                            if (a1->f0x188_32 != v22) {
                                a1->f0x188_32 = v22;
                            }
                            a1->f0x2fc_32 = v22;
                        }
                    }
                }
            }
        }
        sub_141ab3970(a1, a1->f0x1a0_32);
        sub_141ab3840(a1, a1->f0x188_32);
        v23 = a1->f0x140_32;
        v24 = (uint64_t)v23 & 0x1ffff;
        if (__builtin_expect(!!(v24 != 0x1ffff), 0)) {
            v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v25 != NULL), 0)) {
                v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                if (((v26 >> 17) & 0x3ff) == v23 >> 22) {
                    v27 = v25->f0x30_32;
                    if ((v26 & v27) == v27) {
                        v28 = (void *)v25->f0x0_64;
                        if (v28 != NULL) {
                            v29 = a1->f0x310_32;
                            if ((uint8_t)sub_14092e5d0(((struct s_1400016d0_33 *)(((char *)(v28)) + (uint32_t)v24 * v25->f0x8_32)), v29) != 0) {
                                v30 = (void *)sub_1450e1790(((struct s_1400016d0_33 *)(sub_1450fb340(v23))), v29);
                                v31 = sub_1450e1760(v30, 0, a1->f0x314_32);
                                sub_14210dd90(a1, (uint32_t)v31);
                                v32 = a1->f0x310_32;
                                a1->f0x33d_8 = (uint8_t)sub_14210e500(((struct s_1400016d0_33 *)(sub_1450fb340(a1->f0x140_32))), v32);
                            }
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!(!v6 && a1->f0x300_32 != -1), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_141557dc0(a1) == 0), 1)) {
                sub_1414d57d0(((struct s_1403c4850_0 *)(((char *)((void *)v5)) + 1232)), 2);
                sub_141ac7af0(a1);
                if (v19 != 0) {
                    *(uint128_t *)local_48 = 0;
                    if ((uint8_t)sub_1446e7410(a1, local_48) != 0) {
                        v33 = *(uint128_t *)local_48;
                        v34 = ((char *)((void *)a1)) + 1040;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v33, *(uint128_u *)v34)) & 7) != 0) {
                            *(uint128_t *)v34 = v33;
                        }
                        a1->f0x454_32 = (uint32_t)(v33 >> 96);
                        *(uint128_t *)(((char *)((void *)v5)) + 2096) = *(uint128_t *)v34;
                    }
                }
            }
        }
        sub_141ab41a0(((struct s_1400016d0_33 *)(sub_140d761f0(a1->f0x140_32))));
    }
    v35 = ((uint64_t)(sub_14074f4f0(v1->f0x9c_32)));
    if (__builtin_expect(!!(((v19 ^ 1) | (v35 == 0)) == 0), 0)) {
        sub_140dd2c90(((void *)(v35)));
        sub_140424c20(((void *)(v35)));
        sub_140424c90(((void *)(v35)));
    }
    if (__builtin_expect(!!((uint8_t)sub_1411d21e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x140_32, __noarg) != 0), 0)) {
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 3, 1);
    }
    if (__builtin_expect(!!(a1->f0x170_32 == 6), 0)) {
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 34, 1);
    }
    if (__builtin_expect(!!(sub_140d761f0(a1->f0x140_32) != 0), 0)) {
        sub_1446dcce0(a1);
    }
    v36 = (struct class_14651e490 *)sub_144f12500(v1->f0x9c_32);
    if (v36 != NULL) {
        ((struct class_14651e490 *)(v36))->vf35(255);
    }
    v37 = a1->f0x140_32;
    v38 = (struct s_141ab3130_38 *)sub_140d761f0(v37);
    if (__builtin_expect(!!(v38 != NULL), 0)) {
        v39 = (struct s_144ef62d0_0 *)sub_144e59150(v1->f0x9c_32);
        if ((uint8_t)sub_144ef62d0(v39, 0) != 0) {
            v40 = ((uint64_t)(((char *)(sub_1400f7490(v38->f0x9c_32))) + 20));
            *(uint8_t *)v40 = *(uint8_t *)v40 | 1;
        }
        sub_14210da30(a1);
        v41 = a1->f0x140_32;
    } else {
        v41 = v37;
    }
    v42 = v41 & 0x1ffff;
    if (v42 != 0x1ffff) {
        v43 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3))));
        if (v43 != NULL) {
            v44 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)v42 << 2));
            if (((v44 >> 17) & 0x3ff) == v41 >> 22) {
                v45 = v43->f0x30_32;
                if ((v44 & v45) == v45) {
                    v46 = (void *)v43->f0x0_64;
                    if (v46 != NULL) {
                        v47 = v42 * v43->f0x8_32;
                        if ((uint8_t)sub_141557dc0(a1) == 0) {
                            v48 = ((char *)(v46)) + v47;
                            sub_141591a20(v1, v48, a1->f0x318_32, 0, 0);
                            v49 = a1->f0x1b8_32;
                            sub_141ab4070(v1, ((struct s_140001440_32 *)(sub_1411d14d0(a1->f0x140_32))), v49);
                            if (!v6) {
                                v50 = *(uint64_u *)&g_146df5b88;
                                v51 = *(float_u *)&g_14a95196c;
                                v52 = (uint64_t)(uint32_t)v50 * 0x5cdcfaa7 + (v50 >> 32);
                                *(uint64_u *)&g_146df5b88 = v52;
                                if (v51 >= (float)(int32_t)((uint32_t)v52 & 0x7fff) * 3.051851e-5f) {
                                    if ((uint8_t)sub_1406e4300(((struct s_1400016d0_33 *)(v48))) == 0) {
                                        if ((uint8_t)sub_1413e6420(v1, ((struct s_1400016d0_33 *)(v48)), 0xb724f1cf, a1->f0x310_32) != 0) {
                                            v5->f0x553_8 = v5->f0x553_8 | 2;
                                        }
                                    }
                                }
                            }
                        }
                        v53 = sub_141ab3880(a1);
                        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 130, (uint8_t)v53);
                        v54 = sub_141ab38f0(*(uint32_u *)(a1->f0x10_64 + 156));
                        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 159, (uint8_t)v54);
                        if (__builtin_expect(!!(!v6 && a1->f0x33a_8 != 0), 1)) {
                            sub_1414d57d0(((struct s_1403c4850_0 *)(((char *)((void *)v5)) + 1232)), 2);
                        }
                    }
                }
            }
        }
    }
    sub_141ab3c10(a1);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    sub_141ab39e0(v1, 0);
    a1->f0x33a_8 = 0;
    a1->f0x340_8 = 0;
    return;
}

void sub_141ab3830(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0x49408400;
    return;
}

void sub_141ab3840(struct class_146663950 *a1, uint32_t a2)
{
    struct s_141ab3840_33 *v1;

    a1->f0x314_32 = a2;
    if (__builtin_expect(!!(a1->f0x188_32 != a2), 0)) {
        a1->f0x188_32 = a2;
    }
    v1 = (struct s_141ab3840_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x5f8_32 = a2;
    }
    return;
}

int8_t sub_141ab3880(struct class_146663950 *a1)
{
    struct s_141ab3880_32 *v1;
    uint64_t v2;

    v1 = (struct s_141ab3880_32 *)sub_1411d14d0(a1->f0x140_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1413ae630(*(uint32_u *)(a1->f0x10_64 + 156), v1) != 0) {
        v2 = sub_144eb3780(v1->f0x9c_32);
        if (v2 != 0) {
            if ((uint8_t)sub_1450e5570(((struct s_1404e0980_0 *)(v2 + 64))) != 0) {
                return 0;
            }
        }
        sub_1446da9f0(a1);
        return 1;
    }
    return 0;
}

int32_t sub_141ab38f0(uint32_t a1)
{
    struct s_141ab38f0_32 *v1;
    uint32_t v2, v4, v5;
    struct s_141ab38f0_33 *v3;
    void *v6;

    v1 = (struct s_141ab38f0_32 *)sub_145226dc0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x660_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                return sub_145430e70(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156), 158);
            }
        }
    }
    return 0;
}

void sub_141ab3970(struct class_146663950 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_141ab3970_33 *v3;
    struct s_140070790_0 *v4;

    v1 = a1->f0x1a0_32;
    a1->f0x304_32 = v1;
    a1->f0x310_32 = a2;
    if (v1 != a2) {
        a1->f0x1a0_32 = a2;
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = (struct s_141ab3970_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x5f0_32 != a2) {
        v4 = (struct s_140070790_0 *)sub_14074f4f0(v2);
        if (v4 != NULL) {
            sub_140070790(v4, 8);
        }
    }
    v3->f0x5f0_32 = a2;
    return;
}

void sub_141ab39e0(struct s_141ab39e0_0 *a1, uint8_t a2)
{
    uint32_t v1, v13;
    struct s_141ab39e0_32 *v2;
    struct s_141ab39e0_33 *v3;
    struct s_141ab39e0_34 *v4;
    struct s_141ab39e0_35 *v5;
    struct s_141ab39e0_36 *v6;
    struct s_141ab39e0_37 *v7;
    uint128_t v8, v11;
    float v9, v16, v17;
    uint64_t v10;
    struct s_141ab39e0_38 *v12;
    struct s_141ab39e0_39 *v14;
    struct s_141ab39e0_40 *v15;
    uint32_t local_74;
    uint8_t local_70[4];
    uint32_t local_6c;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141ab39e0_32 *)sub_144e58940(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 != 2) {
        return;
    }
    v3 = (struct s_141ab39e0_33 *)sub_144dd7540(v1);
    v4 = (struct s_141ab39e0_34 *)sub_144eb3780(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL || v4 == NULL), 0)) {
        return;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v3->f0x740_32 = 0x3f800000;
        return;
    }
    v5 = (struct s_141ab39e0_35 *)sub_144ed5c10(v4->f0x8_64);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_141ab39e0_36 *)sub_1413060a0(v5->f0x70_64, ((struct class_1463e5de0 *)(v2->f0x20_64)));
    }
    sub_1407df9b0(&local_6c, ((struct class_1463e5de0 *)(a1->f0x20_64)));
    v7 = (struct s_141ab39e0_37 *)sub_1407df9d0(local_6c);
    if (v7 == NULL) {
        v3->f0x740_32 = 0x3f800000;
        return;
    }
    v8 = sub_140320cf0(a1);
    v9 = as_f32((uint32_t)v8) * v7->f0x10_f32;
    v10 = sub_1450e1ce0(v2->f0x9c_32, a1, 1, 1, 0);
    if ((uint32_t)v10 == -1) {
        v11 = 0x3f800000;
    } else {
        v12 = (struct s_141ab39e0_38 *)sub_145305070(v2, (uint32_t)v10);
        if (v12 == NULL || v6 == NULL) {
            v11 = 0x3f800000;
        } else {
            v13 = v12->f0x10_32;
            if (v13 == 0) {
                v11 = 0x3f800000;
            } else {
                v14 = (struct s_141ab39e0_39 *)v6->f0x10_64;
                v15 = (struct s_141ab39e0_40 *)sub_141ab3be0(((void *)(v14->f0x28_64)), v14->f0x30_16, v13);
                if (v15 == NULL || !(v9 >= v15->f0x4_f32)) {
                    v11 = 0x3f800000;
                } else {
                    v11 = insert128(0x400147ae, as_u32(f32_min_x86(2.02f - v9 + v15->f0x8_f32, 1.0f)), 0, 32);
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140c4c5a0(a1, &local_74, local_70, local_70) != 0 && local_74 == 1), 0)) {
        v16 = f32_min_x86(as_f32((uint32_t)v11), v9) + -0.1f;
        v11 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v16 < 0.8f), 0, 32), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), insert128(0x400147ae, as_u32(f32_min_x86(2.02f, v16)), 0, 32));
    }
    v17 = as_f32((uint32_t)v11) + -1.0f;
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v11, as_u32(v17), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v17)) {
        return;
    }
    v3->f0x740_32 = v11;
    return;
}

void *sub_141ab3be0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = (uint64_t)((uint32_t)a2 << 2) * 3;
        do {
            if (*(uint32_u *)a1 == a3) {
                return a1;
            }
            a1 = ((char *)(a1)) + 12;
            v1 = v1 - 12;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}

void sub_141ab3c10(struct class_146663950 *a1)
{
    uint64_t v1, v13;
    struct s_141ab3c10_32 *v2;
    struct s_141ab3c10_33 *v3;
    bool v4;
    struct s_141ab3c10_34 *v5;
    void *v6;
    struct s_141ab3c10_35 *v7, *v9, *v10;
    uint128_t v8, v12;
    float v11;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = a1->f0x4c0_64;
    if (__builtin_expect(!!((v1 >> 14) & 1), 0)) {
        a1->f0x4c0_64 = v1 & 0xffffffffffffbfff;
    }
    v2 = (struct s_141ab3c10_32 *)a1->f0x10_64;
    v3 = (struct s_141ab3c10_33 *)sub_144dd7540(v2->f0x9c_32);
    v4 = v3 == NULL;
    if (!v4) {
        v3->f0x557_8 = v3->f0x557_8 & 0xbf;
    }
    v5 = (struct s_141ab3c10_34 *)sub_1411d14d0(a1->f0x140_32);
    if (__builtin_expect(!!(v5 == NULL || (uint8_t)(v5->f0xfa_8 - 9) >= 3), 1)) {
        return;
    }
    if (a1->f0x310_32 == -1) {
        return;
    }
    if ((a1->f0x1ba_8 & 0x20) == 0) {
        return;
    }
    if ((a1->f0x1c9_8 & 0x40) != 0) {
        return;
    }
    v6 = (void *)v5->f0x20_64;
    if (v6 == NULL) {
        return;
    }
    if (sub_144e8f430(((char *)(v6)) + 16, *(uint32_u *)&g_149e43fa4) == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x780_64 == 0), 0)) {
        v7 = (struct s_141ab3c10_35 *)sub_144f97130(160);
        if (v7 != NULL) {
            sub_140c8c270(((struct class_1461bf888 *)(v7)));
        }
        a1->f0x780_64 = (uint64_t)v7;
    }
    sub_14096c770(local_78, v5, a1->f0x310_32, 0, 0);
    v8 = *(uint32_u *)&g_14a95198c;
    v9 = (struct s_141ab3c10_35 *)a1->f0x780_64;
    local_88 = *(uint128_t *)&local_78[48];
    if (__builtin_expect(!!((uint8_t)sub_142bf6fa0(&local_88, v8, ((struct s_140003c30_33 *)(v9)), v5) == 0), 0)) {
        v10 = (struct s_141ab3c10_35 *)a1->f0x780_64;
        if (v10 == NULL) {
            return;
        }
    } else {
        local_b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_b8, local_98);
        v10 = (struct s_141ab3c10_35 *)a1->f0x780_64;
        v11 = *(float_u *)&local_98[8];
        if (!(v11 > v10->f0x58_f32)) {
            v12 = *(uint128_t *)(((char *)((void *)v10)) + 80);
            local_d8 = *(uint128_t *)(((char *)((void *)v10)) + 144);
            local_c8 = v12;
            sub_140e78780(&local_c8, &local_d8, local_a8, v11);
            if (__builtin_expect(!!(!(*(float_u *)&local_a8[8] - v11 > *(float_u *)&g_14a951988)), 0)) {
                v13 = a1->f0x4c0_64;
                if (!((v13 >> 14) & 1)) {
                    a1->f0x4c0_64 = v13 | 0x4000;
                }
                if (v4) {
                    return;
                }
                v3->f0x557_8 = v3->f0x557_8 | 0x40;
                return;
            }
        }
    }
    sub_144d9c130(((uint64_t)(v10)));
    a1->f0x780_64 = 0;
    return;
}

uint64_t sub_141ab3e40(struct class_146663950 *a1, struct s_141ab3e40_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v22;
    struct s_141ab3e40_34 *v2;
    uint64_t v3, v9, v15, v16, v17, v20, v21;
    struct s_141ab3e40_36 *v8;
    void *v10, *v11, *v14;
    struct s_141ab3e40_35 *v12;
    uint8_t v13, v19;
    struct s_141ab3e40_32 *v18;
    struct s_141ab3e40_33 *v23;
    uint64_t local_48;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_14511c4e0(v1) == 0), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x0_64;
        v4 = v2->f0x8_32;
        local_48 = v3;
        v5 = (uint32_t)(((uint64_t)a1 - v3) / v4) & 0x1ffff;
        v6 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2));
        v7 = (v6 & 0xfffe0000) | v5;
        if ((uint8_t)sub_14511c4e0(v1) == 0) {
            v8 = (struct s_141ab3e40_36 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x30006, 0, 1, 5);
            if (v8 != NULL) {
                v9 = v8->f0x70_64;
                v10 = (void *)(((uint64_t)v8 + 31) & 0xfffffffffffffff0);
                if (v9 != 0) {
                    ((fn_t)v9)(v10);
                }
                if (v10 != NULL) {
                    *(ptr_u *)v10 = a2;
                    *(uint32_u *)(((char *)(v10)) + 8) = v7;
                    *(ptr_u *)(((char *)(v10)) + 16) = a2;
                }
                v8->f0x60_64 = (uint64_t)sub_1446debb0;
                v8->f0x68_64 = (uint64_t)sub_1422f3bd0;
                v8->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else if (v7 != 0x1ffff && (~v6 & v2->f0x30_32) == 0) {
            if (v3 != 0) {
                v11 = (void *)(v3 + v4 * v5);
                if (*(int8_t *)(((char *)(v11)) + 1217) >= 0) {
                    if ((*(uint8_t *)(((char *)(v11)) + 198) & 1) == 0) {
                        v12 = (struct s_141ab3e40_35 *)sub_1400f7490(v1);
                        if (v12 != NULL) {
                            v13 = atomic_add8((uint64_t)&v12->f0xf73_8, 1);
                            v14 = ((char *)(v11)) + 1216;
                            v15 = *(uint64_u *)v14;
                            if ((int16_t)v15 >= 0) {
                                *(uint64_u *)v14 = v15 | 0x8000;
                            }
                        }
                    }
                }
            }
        }
        v16 = a1->f0x4c0_64;
        if (!((v16 >> 8) & 1)) {
            v17 = v16 | 0x100;
            a1->f0x4c0_64 = v17;
        }
    } else if ((int8_t)a1->f0x4c1_8 >= 0) {
        v18 = (struct s_141ab3e40_32 *)sub_1400f7490(v1);
        if (v18 != NULL) {
            v19 = atomic_add8((uint64_t)&v18->f0xf73_8, 1);
            v20 = a1->f0x4c0_64;
            if ((int16_t)v20 >= 0) {
                v21 = v20 | 0x8000;
                a1->f0x4c0_64 = v21;
            }
        }
    }
    v22 = a2->f0x9c_32;
    v23 = (struct s_141ab3e40_33 *)sub_144db6340(v22);
    if ((v23->f0x6b0_8 & 4) != 0) {
        v23 = (struct s_141ab3e40_33 *)sub_144ffe680(v22);
        if ((uint8_t)(uint64_t)v23 == 0) {
            v23 = (struct s_141ab3e40_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x3001f, 0, 1, 5);
        }
    }
    return (uint64_t)v23;
}

void sub_141ab4070(void *a1, struct s_141ab4070_1 *a2, uint32_t a3)
{
    struct s_141ab4070_32 *v1;
    void *v2;
    uint32_t v3, v5, v7;
    struct s_141ab4070_33 *v4;
    uint64_t v6, v8, v10, v11;
    struct s_141ab4070_34 *v9;
    struct s_145824000_0 *v12;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = (uint64_t)a2;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if ((a3 & 0x200000) != 0) {
        return;
    }
    v1 = (struct s_141ab4070_32 *)sub_144eb3780(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)v1)) + 64;
    v3 = 0;
    for (;;) {
        if (v3 >= (uint32_t)sub_144db6280(v1->f0x8_64)) break;
        v4 = (struct s_141ab4070_33 *)sub_144db6390(v2, v3);
        local_50 = (uint64_t)v4;
        if (((v4 == a1) | (v4 == NULL)) != 0) goto continue_b6;
        v5 = v4->f0x9c_32;
        local_60 = (uint64_t)v4;
        v6 = ((uint64_t)(sub_144fdf400(v5)));
        if (v6 == 0) {
            v7 = v5;
        } else {
            v8 = sub_141ab4670(((struct class_14651fbb0 *)(v6 + 432)), 106);
            v9 = (struct s_141ab4070_34 *)local_60;
            if ((uint8_t)v8 != 0) goto continue_b6;
            v7 = v9->f0x9c_32;
        }
        if ((uint8_t)sub_144db7b40(v7) != 0) goto continue_b6;
        v10 = sub_144ef6280(v7);
        if (__builtin_expect(!!(v10 != 0), 1)) {
            if ((*(uint8_t *)(v10 + 20) & 1) != 0 || (*(uint8_t *)(v10 + 160) & 1) != 0) goto continue_b6;
        }
        v11 = sub_14506d5a0(v7);
        v12 = (struct s_145824000_0 *)local_60;
        if ((uint8_t)v11 != 0) {
            local_58 = (uint64_t)a1;
            sub_145824000(v12, &local_48, &local_50, &local_58);
        }
    continue_b6:
        v3 = v3 + 1;
    }
    return;
}

void sub_141ab41a0(struct s_144da4a20_0 *a1)
{
    struct s_141ab41a0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41;
    struct s_14555f540_0 *v42;
    uint8_t local_f8[48];

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (struct s_141ab41a0_32 *)sub_144da4a20(a1);
        if (v1 != NULL) {
            sub_144e2aa00(v1, 0, local_f8);
            v2 = *(uint128_t *)&local_f8[32];
            v3 = *(uint128_t *)&local_f8[16];
            v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = rsqrtps(v6);
            v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2);
            v9 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
            v10 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
            v11 = (uint32_t)v8;
            v12 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v9, v_shuffle32x4(v3, v3, 1, 2, 4, 7)));
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16));
            v18 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
            v19 = rcpps(v18);
            v20 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v10));
            v21 = v_fmuladd32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19));
            v22 = (uint32_t)v20;
            v23 = v_fmuladd32x4(v_fneg32x4(v17), v17, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v24 = rsqrtps(v23);
            v25 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v26 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v25), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v25));
            v27 = v_select32x4(v26, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23), v8, 1, 3), v_shuffle64x2(v8, v17, 1, 2), 2, 0, 6, 4), v_fmul32x4(v21, v_shuffle32x4(v11, v11, 0, 0, 0, 0)));
            v28 = v_select32x4(v26, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v20, v17, 1, 3), v17, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v21));
            v29 = rcpps(v27);
            v30 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
            v31 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v28);
            v32 = rcpps(v31);
            v33 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v34 = v_select32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v32, v_fneg32x4(v32)), v31);
            v35 = v_fmul32x4(v34, v34);
            v36 = v_fmul32x4(v35, v35);
            v37 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v35, v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v33 & ((v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v34)));
            v38 = v26 & v_select32x4(v_fcmp_oeq32x4(v27, v30), v_select32x4(v_fcmp_olt32x4(0, v28), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v27, v30), v_fadd32x4(v37, v_select32x4(v_fcmp_olt32x4(v28, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v37));
            v39 = v_shuffle32x4(v38, v38, 2, 3, 4, 5);
            if (as_f32((uint32_t)v39 & 0x7fffffff) > 1.5707964f) {
                v40 = *(uint128_t *)local_f8;
                v41 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x200000002, 0x200000002), v_eq32x4(v39, v39)) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                *(uint128_t *)local_f8 = v_fmuladd32x4(v3, u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v_fmul32x4(v41, v40));
                *(uint128_t *)&local_f8[16] = v_fmuladd32x4(v_fneg32x4(v40), u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v_fmul32x4(v41, v3));
                sub_1440a9660(v1, 0, ((struct s_140118050_0 *)(local_f8)));
                v42 = (struct s_14555f540_0 *)v1->f0x0_64;
                sub_14555f540(v42, 0, v42);
            }
        }
    }
    return;
}
