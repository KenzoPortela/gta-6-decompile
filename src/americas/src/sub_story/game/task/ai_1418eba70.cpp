#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1418eba70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400933f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/script/script_1400c6bb0.h"
#include "americas/src/sub_story/game/script/script_1400c6d90.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad260.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140434c00.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/audio/audio_140454ee0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/network/network_140d56b40.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/scene/scene_14132c240.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/audio/audio_1414dc920.h"
#include "americas/src/sub_story/game/renderer/renderer_1414dd630.h"
#include "americas/src/sub_story/game/network/network_1416defd0.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"
#include "americas/src/sub_story/game/renderer/renderer_1425239b0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/peds/peds_142d98d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e6ad0.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/scene/scene_1433f2bd0.h"
#include "americas/src/sub_story/game/animation/animation_144a7ca30.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/network/network_144da4db0.h"
#include "americas/src/sub_story/game/network/network_144da5670.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e3f570.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/audio/audio_1451e6cf0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"
#include "americas/src/sub_story/game/renderer/renderer_14536d360.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_1418eba70(struct s_1418eba70_0 *a1, uint32_t a2, struct s_1418eba70_2 *a3)
{
    int32_t v1, v10, v11, v12, v20, v27, v37, v41, v42, v46, v48, v49, v50, v52, v55, v60, v62, v63;
    void *v2, *v16, *v24, *v39, *v40, *v44, *v56;
    uint64_t v3, v4, v9, v13, v15, v18, v19, v21, v23, v26, v30, v32, v33, v34, v35, v38, v43, v47, v51,
        v53, v64;
    struct s_1418eba70_32 *v5;
    struct s_1418eba70_33 *v6;
    struct s_1418eba70_34 *v7;
    struct s_14086e7a0_2 *v8;
    struct s_1418eba70_43 *v14;
    struct s_1418eba70_42 *v17, *v25;
    struct s_1418eba70_41 *v22;
    struct s_140a22250_0 *v28;
    uint8_t v29;
    struct s_1418eba70_35 *v31;
    bool v36, v54;
    struct s_1418eba70_36 *v45;
    struct s_1418eba70_37 *v57;
    struct s_142d9aa50_0 *v58;
    uint16_t v59;
    struct s_1418eba70_38 *v61;
    uint64_t local_60;
    uint8_t local_58[16];
    uint32_t local_44;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = 0;
    for (;;) {
        v4 = v3 << 3;
        v5 = ((struct s_1400c6d90_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5->f0x60_32 == a2) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!(v1 == v3), 1)) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
        }
    }
    if (a3 != NULL) {
        v6 = (struct s_1418eba70_33 *)v5->f0x0_64;
        if (v6 != NULL) {
            v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
            v8 = (struct s_14086e7a0_2 *)sub_144f1ba00(v7->f0xc_32, ((void *)(v7->f0x10_64)), v5->f0x8_16);
            if (v8 != NULL) {
                sub_1418ec0d0(((struct s_1433ec420_0 *)(a1)), a3, v5, v8);
                sub_1418ebff0(v6, &local_44);
                v9 = ((uint64_t)(sub_14086e7a0(v5->f0x10_32, ((void *)(v5->f0x0_64)), v8)));
                v10 = local_44;
                if (__builtin_expect(!!(v10 != 0), 0)) {
                    if ((*(uint8_t *)(v9 + 81) & 0x20) != 0) {
                        v11 = (uint32_t)sub_1433e6ad0(v6);
                        if (__builtin_expect(!!(v11 == 2), 0)) {
                            v12 = a3->f0x9c_32;
                            if ((uint8_t)sub_1451a3890(v12) == 0) {
                                v13 = sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, 33, 0, 1, 5);
                                local_60 = v13;
                                if (v13 != 0) {
                                    v14 = (struct s_1418eba70_43 *)local_60;
                                    v15 = v14->f0x70_64;
                                    v16 = (void *)(((uint64_t)v14 + 31) & 0xfffffffffffffff0);
                                    if (v15 != 0) {
                                        ((fn_t)v15)(v16);
                                    }
                                    if (v16 != NULL) {
                                        *(uint32_u *)v16 = v10;
                                        *(ptr_u *)(((char *)(v16)) + 8) = a3;
                                    }
                                    v17 = (struct s_1418eba70_42 *)local_60;
                                    v17->f0x68_64 = (uint64_t)sub_1408d04c0;
                                    v17->f0x60_64 = (uint64_t)sub_1433f30c0;
                                    v18 = (uint64_t)sub_140004380;
                                    v17->f0x70_64 = v18;
                                }
                            } else {
                                v19 = ((uint64_t)(((char *)(sub_1450da490(v12))) + 2680));
                                if (*(uint32_u *)v19 != v10) {
                                    *(uint32_u *)v19 = v10;
                                }
                            }
                        } else if (v11 == 1) {
                            v20 = a3->f0x9c_32;
                            if (__builtin_expect(!!((uint8_t)sub_1451a3890(v20) == 0), 0)) {
                                v21 = sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, 33, 0, 1, 5);
                                local_60 = v21;
                                if (v21 != 0) {
                                    v22 = (struct s_1418eba70_41 *)local_60;
                                    v23 = v22->f0x70_64;
                                    v24 = (void *)(((uint64_t)v22 + 31) & 0xfffffffffffffff0);
                                    if (v23 != 0) {
                                        ((fn_t)v23)(v24);
                                    }
                                    if (v24 != NULL) {
                                        *(uint32_u *)v24 = v10;
                                        *(ptr_u *)(((char *)(v24)) + 8) = a3;
                                    }
                                    v25 = (struct s_1418eba70_42 *)local_60;
                                    v25->f0x60_64 = (uint64_t)sub_1433f3090;
                                    v25->f0x68_64 = (uint64_t)sub_1408d04c0;
                                    v26 = (uint64_t)sub_140004380;
                                    v25->f0x70_64 = v26;
                                }
                            } else {
                                *(uint32_u *)(((char *)(sub_1450da490(v20))) + 2800) = v10;
                            }
                        }
                    }
                }
                v27 = a3->f0x9c_32;
                v28 = (struct s_140a22250_0 *)sub_140f5f150(v27);
                if (__builtin_expect(!!(v28 != NULL), 0)) {
                    sub_140a22250(v28, ((void *)(v6->f0x10_64)));
                } else {
                    v29 = (uint8_t)sub_144f40610(v27) ^ 1;
                    v30 = sub_1400c6bb0(v6->f0x10_64);
                    a3->f0xec_32 = (a3->f0xec_32 & 0xfffeffff) | ((uint32_t)((uint8_t)v30 & v29) << 16);
                }
                v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e8d0));
                v32 = v31->f0x20_64;
                for (;;) {
                    if ((uint32_t)v32 == 0xfffffe) break;
                    v33 = (uint64_t)(uint32_t)v32 << 2;
                    v34 = (*(uint32_u *)(v31->f0x28_64 + v33) & 0xffffff) | (v32 & 0xffffffff00000000);
                    v35 = atomic_cas64((uint64_t)&v31->f0x20_64, v32, v34);
                    v36 = v32 == v35;
                    if (v32 == v35) {
                        v37 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
                        v38 = v31->f0x28_64 + v33;
                        *(uint32_u *)v38 = *(uint32_u *)v38 | v31->f0x30_32;
                        v39 = (void *)v31->f0x0_64;
                        if (v39 == NULL) break;
                        v40 = ((char *)(v39)) + v31->f0x8_32 * (uint32_t)v32;
                        if (v31->f0x18_64 != 0) {
                            sub_14004c030(v31, v40);
                        }
                        sub_1418ec060(((struct s_1418ec060_0 *)(v40)), ((struct s_140090fb0_0 *)(v5->f0x0_64)), v5->f0x8_16, v5->f0xc_32, ((uint64_t)(a3)), v5->f0x34_f32 * 1.44f, 1, 0);
                        v41 = a1->f0x34_32;
                        if (__builtin_expect(!!(v41 == a1->f0x30_32), 0)) {
                            v42 = v41 >> 1;
                            ((void * (*)(FD_ANYARGS))sub_145791040)(((char *)((void *)a1)) + 48, (v41 > 1 ? v42 : 1) + v41, (uint8_t)v42);
                            v43 = a1->f0x34_32;
                        } else {
                            v43 = v41;
                        }
                        v44 = (void *)a1->f0x38_64;
                        a1->f0x34_32 = v43 + 1;
                        *(ptr_u *)(((char *)(v44)) + ((uint64_t)(uint32_t)v43 << 3)) = v40;
                        v5->f0x60_32 = 0xffffffff;
                        ((void (*)(FD_ANYARGS))sub_1414dce60)(v5, __noarg);
                        v45 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e8c8));
                        v46 = ((uint64_t)v5 - v45->f0x0_64) / v45->f0x8_32;
                        v47 = v45->f0x20_64;
                        v48 = ((*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) & 0x7f000000) | v46) + 0x1000000;
                        v49 = (v48 & 0x7f000000) != 0 ? v48 : (v46 & 0xffffff) | 0x1000000;
                        v50 = atomic_add32((uint64_t)&v45->f0x10_32, 0xffffffff);
                        v52 = v49 & 0x7f000000;
                        v51 = v49 & 0xffffff;
                        for (;;) {
                            *(uint32_u *)(v45->f0x28_64 + (v51 << 2)) = ((uint32_t)v47 & 0xffffff) | v52;
                            v53 = atomic_cas64((uint64_t)&v45->f0x20_64, v47, (v47 & 0xffffffff00000000) + v51 + 0x100000000);
                            v54 = v47 == v53;
                            if (v47 != v53) {
                                v47 = v54 ? v47 : v53;
                            } else {
                                break;
                            }
                        }
                        if (__builtin_expect(!!(v45->f0x18_64 != 0), 0)) {
                            sub_140189080(v45, v5);
                        }
                        v55 = a1->f0x24_32 - 1;
                        if (v55 != (uint32_t)v3) {
                            v56 = (void *)a1->f0x28_64;
                            *(uint64_u *)(((char *)(v56)) + v4) = *(uint64_u *)(((char *)(v56)) + ((uint64_t)v55 << 3));
                            v3 = a1->f0x24_32 - 1;
                        }
                        a1->f0x24_32 = v3;
                        if ((uint8_t)sub_140d56bf0(v6->f0x70_32) == 0 || (*(uint8_t *)(v9 + 82) & 1) == 0) {
                            return;
                        }
                        *(uint32_u *)local_58 = 0;
                        *(uint64_u *)&local_58[8] = 0;
                        sub_1453b7790(((struct s_14075cca0_32 *)(local_58)));
                        v57 = (struct s_1418eba70_37 *)sub_14075a460(((struct s_1400b0140_32 *)(v6)));
                        if (v57 != NULL && v57->f0x30_8 == 3) {
                            v58 = (struct s_142d9aa50_0 *)sub_144e23bb0(v57->f0x9c_32);
                            if (v58 != NULL) {
                                v59 = *(uint16_u *)(((char *)(v40)) + 8);
                                if (v59 != 0) {
                                    v60 = *(uint32_u *)(((char *)(v40)) + 16);
                                    if (v60 != 0x1ffff) {
                                        v61 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                                        v62 = v60 & 0x1ffff;
                                        v63 = *(uint32_u *)(v61->f0x28_64 + ((uint64_t)v62 << 2));
                                        if ((~v63 & v61->f0x30_32) == 0) {
                                            if ((v63 & 0x7fe0000) == (v60 & 0xfffe0000)) {
                                                v64 = v61->f0x0_64;
                                                if (v64 != 0) {
                                                    sub_142d9aa50(v58, v59, v64 + v62 * v61->f0x8_32, *(uint32_u *)(((char *)(v40)) + 12));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (*(uint32_u *)local_58 == 0) {
                            return;
                        }
                        do {
                            sub_1453b77c0(((struct s_14075cca0_32 *)(local_58)));
                        } while (*(uint32_u *)local_58 != 0);
                        return;
                    }
                    v32 = v36 ? v32 : v35;
                }
                __trap("bp");
            }
        }
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1();
    }
    v5->f0x60_32 = 0xffffffff;
    v5->f0x38_32 = 5;
    return;
}

void sub_1418ebff0(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3;
    struct s_1418ebff0_32 *v5;
    void *v7;

    v1 = *(uint32_u *)(((char *)(a1)) + 72);
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) + 40);
        if ((v4 & 0x3f8000) == 0xa8000) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return;
        }
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f738));
    v6 = v4 & 0x7fff;
    v7 = (void *)v5->f0x0_64;
    if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) == 0) {
        v2 = *(uint32_u *)(((char *)(v7)) + v6 * v5->f0x8_32 + 4);
        *(uint32_u *)a2 = v2;
        return;
    }
    v2 = 0;
    *(uint32_u *)a2 = v2;
    return;
}

struct s_1418ec060_0 *sub_1418ec060(struct s_1418ec060_0 *a1, struct s_1418ec060_1 *a2, uint16_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_1418ec060_32 *v5;

    v1 = a7;
    v2 = a8;
    v3 = a6;
    v4 = a5;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_16 = a3;
    a1->f0xc_32 = a4;
    a1->f0x10_32 = 0x1ffff;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v6 = (uint32_t)((v4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    a1->f0x10_32 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    a1->f0x14_32 = v3;
    a1->f0x18_8 = v1;
    a1->f0x19_8 = v2;
    a1->f0x1a_8 = 0;
    a2->f0x72_8 = a2->f0x72_8 | 4;
    return a1;
}

void sub_1418ec0d0(struct s_1433ec420_0 *a1, struct s_1418ec0d0_1 *a2, struct s_1418ec0d0_2 *a3, struct s_14086e7a0_2 *a4)
{
    struct s_1418ec0d0_32 *v1;
    struct s_1418ec0d0_33 *v2;
    uint32_t v3, v37, v40, v50;
    struct s_140d0edd0_0 *v4;
    struct s_1418ec0d0_34 *v5;
    struct s_1418ec0d0_35 *v6;
    uint64_t v7, v35, v41, v45, v46;
    struct s_1418ec0d0_36 *v8;
    struct s_1418ec0d0_37 *v9;
    struct s_1418ec0d0_41 *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33;
    void *v34, *v36, *v39, *v42, *v51, *v53;
    struct s_1418ec0d0_38 *v38;
    struct class_14655f2f0 *v43;
    struct s_144da4db0_0 *v44;
    uint8_t v47;
    struct s_1418ec0d0_39 *v48;
    struct s_1426970e0_0 *v49;
    struct s_1418ec0d0_40 *v52;
    uint32_t local_3c9c;
    uint8_t local_3c98[24];
    uint8_t local_3c58[64];
    uint8_t local_3c10[68];
    uint64_t local_3bc8;

    __chkstk();
    v1 = (struct s_1418ec0d0_32 *)sub_14086e7a0(a3->f0x10_32, ((void *)(a3->f0x0_64)), a4);
    v2 = (struct s_1418ec0d0_33 *)sub_1414dd9d0(a3->f0x20_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = a2->f0x9c_32;
        if ((v1->f0x51_8 & 1) != 0) {
            v4 = (struct s_140d0edd0_0 *)sub_140adfb80(v3);
            sub_140d0edd0(v4, 42);
            sub_140d0edd0(v4, 38);
            goto L_b2;
        }
        v5 = (struct s_1418ec0d0_34 *)v2->f0x28_64;
        v6 = (struct s_1418ec0d0_35 *)sub_144eaa5a0(v3);
        if (v5 != NULL) {
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v7 = v6->f0x14_32;
            }
            if ((uint8_t)sub_14120dcf0(v2, v7) != 0 && v5->f0x118_16 != 0) {
                v8 = ((struct s_1418ec0d0_36 *)(*(ptr_u *)v5->f0x110_64));
                if (v8 != NULL) {
                    local_3bc8 = (uint64_t)a2;
                    v9 = (struct s_1418ec0d0_37 *)v8->f0x10_64;
                    sub_142523f50(&local_3bc8, v9->f0xc_32, v2->f0x20_32, v8->f0x20_32, 0, v9->f0x18_32, 0x3f800000, v9->f0x1c_32, 1);
                }
            }
        }
    }
    if (__builtin_expect(!!((v1->f0x51_8 & 4) != 0), 0)) {
        v10 = (struct s_1418ec0d0_41 *)sub_144e258f0(a2);
        if (v10 != NULL) {
            v10->f0x1ba_8 = v10->f0x1ba_8 | 1;
        }
    }
L_b2:
    if ((v1->f0x51_8 & 0x40) != 0) {
        sub_141430390(a2, 1, 1, 0);
    }
    v11 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    v12 = v_shuffle32x4(v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(((char *)((void *)v1)) + 48)), 0, 0, 1, 2, 7);
    v13 = v_fmul32x4(v12, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
    v16 = v_sitof32x4(v15);
    v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v12));
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
    v20 = v15 & u128(0x100000001, 0x100000001);
    v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v_select32x4(v_eq32x4(v20, 0), v19, v21);
    v23 = v_select32x4(v_sub32x4(0, v20), v19, v21);
    v24 = v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
    v25 = v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
    v26 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
    v27 = v_shuffle32x4(v25, v24, 2, 6, 3, 7);
    v28 = v_shuffle32x4(v_shuffle32x4(v26, v25, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v29 = (uint32_t)v24;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = (uint32_t)v25;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = v_fmul32x4(v27, v_shuffle32x4(v24, v25, 1, 1, 5, 4));
    *(uint128_t *)local_3c58 = v_fmul32x4(v27, v_shuffle32x4(v25, v26, 1, 1, 5, 4));
    *(uint128_t *)&local_3c58[16] = v_fmuladd32x4(v28, v32, v_fmul32x4(v33, v30));
    *(uint128_t *)&local_3c58[32] = v_fmuladd32x4(v_fneg32x4(v30), v28, v_fmul32x4(v33, v32));
    *(uint128_t *)&local_3c58[48] = v11;
    sub_1418ec710(((struct s_140090fb0_0 *)(a3->f0x0_64)), a2, ((struct s_14029a420_1 *)(local_3c58)));
    if (v1->f0x4c_8 == 0 && v1->f0x8_32 == 0) {
        v34 = (void *)a2->f0x20_64;
        if (__builtin_expect(!!(v34 == NULL), 0)) {
            v35 = 0;
        } else {
            v35 = VCALL(v34, 16)(v34, &g_1499ff060);
        }
        sub_14509ce30(a2, (uint8_t)v35, 0, 0);
    }
    if (v1->f0x4d_8 == 1) {
        v36 = (void *)sub_1450bb780(a2->f0x9c_32);
        VCALL(v36, 48)(v36, *(uint8_t *)&g_149fedda8);
        VCALL(v36, 59)(v36, 1, 0, 0);
    }
    v37 = a3->f0x44_32;
    if (v37 != 0) {
        v38 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v39 = (void *)v38->f0x28_64;
        v40 = (uint32_t)sub_141abd610(v38->f0x20_32, v39, v37);
        v41 = v40 != -1 ? ((v40 & 0xf) << 4) + ((uint64_t)(v40 >> 4) * 272 + (uint64_t)v39) + 16 : 0;
        if (v40 != -1) {
            v42 = (void *)(v41 + 4);
            local_3c9c = 0;
            if ((uint8_t)sub_140434c00(((struct s_140018d40_32 *)(v42)), &local_3c9c, 1) != 0) {
                v43 = (struct class_14655f2f0 *)sub_1403854c0(((struct s_140018d40_32 *)(v42)), &local_3c9c);
                if (v43 != NULL) {
                    if ((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)a2) == 0) {
                        sub_140ae0b10(a2, 1);
                    }
                    v44 = (struct s_144da4db0_0 *)((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->vf20();
                    if (v44 != NULL) {
                        v45 = class_1462e6510__vf22((struct class_1462e6510 *)a2);
                        sub_144e3f570(((struct s_140034e90_1 *)(local_3c98)));
                        sub_144a7ca30(((struct s_140034e90_1 *)(local_3c98)), v45);
                        *(ptr_u *)&local_3c98[16] = (void *)&g_14ab6cf90;
                        sub_14521d490(v43, local_3c98, __noarg);
                        ((void (*)(FD_ANYARGS))sub_144da5670)(local_3c98, v44, 0, &g_14abbebc8);
                        sub_144da4db0(v44);
                        v46 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a2)));
                        if (v46 != 0) {
                            v47 = *(uint8_t *)(v46 + *(uint8_t *)&g_14ab7f600 + 192);
                            if (v47 != 255) {
                                v48 = ((struct s_14016e410_2 *)(*(ptr_u *)(v46 + ((uint64_t)v47 << 3) + 16)));
                                if (v48 != NULL) {
                                    v48->f0x70_8 = 1;
                                    sub_1401ad260(((struct s_1401ad260_0 *)(v48)), 1);
                                }
                            }
                        }
                        v49 = (struct s_1426970e0_0 *)sub_144e258f0(a2);
                        if (v49 != NULL) {
                            sub_14536d360(((struct class_146696f80 *)(&local_3bc8)), v44, ((struct s_140034e90_1 *)(local_3c98)));
                            *(ptr_u *)local_3c10 = &local_3bc8;
                            *(uint128_u *)&local_3c10[8] = 0;
                            *(uint64_u *)&local_3c10[22] = 0;
                            *(uint32_u *)&local_3c10[30] = 0x10001;
                            *(uint64_u *)&local_3c10[40] = 0;
                            *(uint32_u *)&local_3c10[48] = 0;
                            *(uint64_u *)&local_3c10[56] = 0;
                            *(uint32_u *)&local_3c10[64] = 0;
                            sub_1426970e0(v49, ((struct s_1426970e0_1 *)(local_3c10)));
                            sub_144e2aa90(&local_3bc8);
                        }
                        sub_144e3f350(((struct s_140034e90_1 *)(local_3c98)));
                    }
                }
            }
        }
    }
    v50 = a3->f0x3c_32;
    if (v50 != 0) {
        v51 = (void *)sub_144d9fa40(a2->f0x9c_32);
        if (v51 != NULL) {
            v52 = (struct s_1418ec0d0_40 *)sub_144f124c0(v51, 0);
            if (v52 != NULL) {
                sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v52)) + (uint64_t)v52->f0x10_32 * 48 + 24)), v50, a3->f0x40_32);
            }
        }
    }
    v53 = (void *)a3->f0x50_64;
    if (v53 != NULL) {
        sub_1433ec420(a1, a2, *(uint64_u *)v53);
    }
    return;
}

void sub_1418ec710(struct s_1418ec710_0 *a1, struct s_1418ec710_1 *a2, struct s_1418ec710_2 *a3)
{
    struct s_1418ec710_32 *v1, *v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint8_t local_138[64];
    uint8_t local_f8[107];

    if ((a1->f0x58_8 & 0x10) != 0) {
        return;
    }
    if ((uint8_t)sub_144dd11b0(a2->f0x9c_32) != 0) {
        return;
    }
    v1 = (struct s_1418ec710_32 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2->f0x30_32;
        if (!(((uint32_t)28 >> (v3 & 0x1f)) & 1)) break;
        v2 = (struct s_1418ec710_32 *)sub_144de6230(v2->f0x9c_32);
    } while (v2 != NULL);
    if ((uint8_t)v3 == 2) {
        sub_140454ee0(((uint64_t)(a1)), local_138);
        v4 = *(uint128_t *)local_138;
        v5 = a3->f0x0_32;
        v6 = *(uint128_t *)&local_138[16];
        v7 = a3->f0x4_32;
        v8 = *(uint128_t *)&local_138[32];
        v9 = a3->f0x8_32;
        v10 = a3->f0x18_32;
        v11 = a3->f0x28_32;
        v12 = a3->f0x10_32;
        v13 = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0))));
        v14 = a3->f0x14_32;
        v15 = a3->f0x20_32;
        v16 = a3->f0x30_32;
        v17 = v_fmuladd32x4(v4, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)&local_138[48]);
        v18 = v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
        v19 = a3->f0x24_32;
        v20 = a3->f0x34_32;
        v21 = v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
        v22 = a3->f0x38_32;
        *(uint8_t *)&local_f8[106] = 0;
        *(ptr_u *)local_f8 = v1;
        *(uint64_u *)&local_f8[8] = 0xffffffff00000000;
        v23 = v_shuffle32x4(v_shuffle32x4(v13, v18, 4, 5, 2, 3), v21, 0, 5, 2, 3);
        v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 4);
        v25 = v_shuffle32x4(v21, v_shuffle32x4(v13, v18, 0, 5, 2, 3), 4, 5, 2, 3);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 6), v_shuffle32x4(v25, v25, 1, 2, 4, 5));
        v27 = v_fadd32x4(v26, v_shuffle32x4(v25, v25, 0, 1, 6, 4));
        v28 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v25, v26), v27, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = rsqrtps(v28);
        v30 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
        v31 = v_shuffle32x4(v21, v21, 2, 2, 6, 6);
        v32 = v_shuffle32x4(v_shuffle32x4(v18, v21, 4, 5, 2, 3), v13, 2, 0, 5, 4);
        v33 = (uint32_t)v13;
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = v_fadd32x4(v24, v32);
        v36 = v_fsub32x4(v32, v24);
        v37 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29));
        v38 = v_shuffle32x4(v35, v36, 4, 1, 2, 3);
        v39 = v_shuffle32x4(v35, v36, 0, 5, 2, 3);
        v40 = (uint32_t)v37;
        *(uint128_t *)&local_f8[64] = 0;
        v41 = (uint32_t)v_fcmp_olt32x4(0, v27);
        *(uint64_u *)&local_f8[88] = 0x3f80000000000000;
        *(uint64_u *)&local_f8[80] = 0;
        *(uint16_u *)&local_f8[104] = 0;
        *(uint64_u *)&local_f8[16] = 0xffffffff00000000;
        *(uint128_t *)&local_f8[32] = v_fmuladd32x4(v8, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v17));
        *(uint128_t *)&local_f8[48] = v_select32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v_shuffle32x4(v36, v28, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v34, v31) & v_fcmp_olt32x4(v30, v31), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v35, v36, 1, 0, 6, 6), v28, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v34, v30), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v39, v39, 1, 2), v28, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v38, v38, 0, 2, 5, 4), v28, 4, 1, 2, 3), v_shuffle32x4(v40, v40, 0, 0, 0, 0)))));
        *(uint64_u *)&local_f8[96] = 1025;
        sub_1412854e0(((uint64_t)(a2)), local_f8);
    }
    return;
}
