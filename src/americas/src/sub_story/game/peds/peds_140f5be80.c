#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140f5be80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/task/ai_140548a60.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14085eec0.h"
#include "americas/src/sub_story/game/scene/scene_14094f4f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/peds/peds_140c181f0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bc520.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d9d80.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"
#include "americas/src/sub_story/game/control/control_14528a130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"

int32_t sub_140f5be80(struct s_140f5be80_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v3, *v17, *v28;
    uint32_t v2, v10, v15, v22, v23, v37;
    struct s_140f5be80_32 *v4;
    struct s_140f5be80_33 *v5;
    struct s_140f5be80_34 *v6;
    struct s_140f5be80_35 *v7;
    struct s_140f5be80_43 *v8;
    struct s_140f5be80_44 *v9;
    struct s_140f5be80_36 *v11;
    struct s_144f02e30_0 *v12;
    struct s_140f5be80_37 *v13;
    struct s_140f5be80_38 *v14;
    struct s_140f5be80_39 *v16;
    struct s_140f5be80_41 *v18;
    struct s_140f5be80_42 *v19;
    uint8_t v20;
    struct s_140f5be80_45 *v21;
    uint64_t v24;
    struct s_14004d4a0_0 *v25;
    struct s_140f5be80_46 *v26;
    struct s_140f5be80_47 *v27;
    struct s_140f5be80_48 *v29;
    struct s_140f5be80_51 *v30;
    struct s_14094f4f0_0 *v31;
    uint128_t v32, v33, v34;
    struct s_140f5be80_49 *v35;
    struct s_144f3add0_0 *v36;
    struct s_140f5be80_50 *v38;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        if (*(float_u *)&g_14ab46204 > 0.1f) {
            return 40;
        }
        if (*(float_u *)&g_14ab46208 > 0.1f) {
            return 40;
        }
        if (__builtin_expect(!!((uint8_t)sub_140ba9e00(a1->f0x78_32) == 0), 1)) {
            v3 = v1 + 156;
            if ((uint8_t)sub_14528a130(*(uint32_u *)v3) != 0) {
                return 25;
            }
            v4 = *(ptr_u *)&g_14abbe2e8;
            if (__builtin_expect(!!(v4 != NULL && v4->f0xc_32 == v4->f0x10_32), 0)) {
                return 2;
            }
            v5 = *(ptr_u *)&g_14ab83d70;
            if (__builtin_expect(!!(v5 != NULL && v5->f0xc_32 == v5->f0x10_32), 0)) {
                return 32;
            }
            v6 = *(ptr_u *)&g_1499aafb8;
            if (__builtin_expect(!!(v6 != NULL && v6->f0xc_32 == v6->f0x10_32), 0)) {
                return 37;
            }
            v7 = *(ptr_u *)&g_14ab56e38;
            if (v7 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_1450a0e20(v7, 0) != 0), 0)) {
                    v8 = (struct s_140f5be80_43 *)sub_144da6540(v7->f0x9c_32);
                    if (v8 != NULL) {
                        v9 = (struct s_140f5be80_44 *)v8->f0x1078_64;
                        if (v9 != NULL) {
                            if ((int32_t)v9->f0x1dc_32 > 15) {
                                return 41;
                            }
                        }
                    }
                }
            }
            if (__builtin_expect(!!(((uint8_t)a2 & 0x10) == 0 && (a1->f0x14_8 & 4) != 0), 0)) {
                return 3;
            }
            v10 = *(uint32_u *)v3;
            v11 = (struct s_140f5be80_36 *)sub_144f3e9a0(v10, 0, 0xffffffff);
            if (((uint8_t)a2 & 1) == 0) {
                if (v11 != NULL) {
                    return 4;
                }
            } else if (v11 != NULL) {
                v12 = (struct s_144f02e30_0 *)sub_144f02de0(v10);
                if (v12 != NULL) {
                    v13 = (struct s_140f5be80_37 *)sub_144f02e30(v12, 0);
                    if (v13 != NULL) {
                        if (__builtin_expect(!!(sub_144f3a220(v13->f0xe80_32) == (uint64_t)v1), 1)) {
                            v14 = (struct s_140f5be80_38 *)v13->f0x1250_64;
                            if (v14 != NULL && v14->f0x480_32 == 13) {
                                if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v14->f0x9aa_8) != 0) {
                                    if (((uint8_t)a2 & 0x40) == 0) {
                                        return 38;
                                    }
                                    if ((uint8_t)sub_1452fec40(v11->f0xd0_32, v11->f0x1e0_64, 0) == 0) {
                                        return 38;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (((uint8_t)a2 & 8) != 0) {
                v15 = v10;
            } else {
                if (__builtin_expect(!!((uint8_t)sub_140f5c5d0(v1) != 0), 0)) {
                    return 23;
                }
                v15 = *(uint32_u *)v3;
            }
            v16 = (struct s_140f5be80_39 *)sub_144da10f0(v15);
            if (v16 != NULL) {
                if (__builtin_expect(!!(((uint8_t)a2 & 2) == 0 && *(uint64_u *)(v16->f0x658_64 + 40) != 0), 0)) {
                    return 5;
                }
                v17 = (void *)v16 + 848;
                if (__builtin_expect(!!((uint32_t)sub_144e92640(v17, 207) != -1), 0)) {
                    return 31;
                }
                if ((uint32_t)sub_144e92640(v17, 452) != -1) {
                    return 33;
                }
                if ((uint32_t)sub_144e92640(v17, 453) != -1) {
                    return 33;
                }
                v18 = (struct s_140f5be80_41 *)sub_144f3ea40(v16->f0x650_64, 119);
                if (v18 != NULL) {
                    if ((uint8_t)sub_140f5c6e0(v18->f0x14c_32) != 0) {
                        return 6;
                    }
                }
                if ((uint32_t)sub_144e92640(v17, 100) != -1) {
                    return 27;
                }
                if ((uint32_t)sub_144e92640(v17, 346) != -1) {
                    return 36;
                }
                if ((uint32_t)sub_144e92640(v17, 459) != -1) {
                    return 39;
                }
                if (((uint8_t)a2 & 0x20) == 0) {
                    if ((uint32_t)sub_144e92640(v17, 157) != -1) {
                        return 34;
                    }
                    if ((uint32_t)sub_144e92640(v17, 2) != -1) {
                        return 35;
                    }
                }
            }
            v19 = (struct s_140f5be80_42 *)sub_144e23bb0(v15);
            if (v19 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_140f5c650(v19, 1) == 0), 1)) {
                    return 7;
                }
                v20 = v19->f0x10_32;
                if (__builtin_expect(!!((v20 & 2) != 0), 0)) {
                    return 8;
                }
                if (__builtin_expect(!!((v20 & 8) != 0), 0)) {
                    return 9;
                }
                v15 = *(uint32_u *)v3;
            }
            v21 = (struct s_140f5be80_45 *)sub_144ef6280(v15);
            if (v21 != NULL) {
                if ((v21->f0x26_8 & 0x10) != 0 || (v21->f0xb2_8 & 0x10) != 0) {
                    v2 = 30;
                    goto L_b95;
                }
                v22 = v21->f0x68_32;
                if (((uint8_t)v22 & 1) != 0) {
                    return 10;
                }
                v23 = v21->f0xf4_32;
                if (((uint8_t)v23 & 1) != 0) {
                    return 10;
                }
                if ((v21->f0x54_8 & 0x10) != 0 || (v21->f0xe0_8 & 0x10) != 0) {
                    return 12;
                }
                if (__builtin_expect(!!(((uint8_t)(v23 | v22) & 0x20) != 0), 0)) {
                    return 13;
                }
            }
            v24 = sub_144e6ea40(v15);
            if (v24 != 0) {
                v25 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v24);
                *(uint8_t *)local_58 = 0;
                sub_14004d4a0(v25, 0x11e338f84, local_58);
                if (__builtin_expect(!!(*(uint8_t *)local_58 != 0), 0)) {
                    return 14;
                }
                v15 = *(uint32_u *)v3;
            }
            v26 = (struct s_140f5be80_46 *)sub_144dd7510(v15);
            v27 = (struct s_140f5be80_47 *)sub_144fa1860(v15);
            if (v27 != NULL) {
                if (__builtin_expect(!!((v27->f0xe5c_8 & 8) != 0), 0)) {
                    return 16;
                }
                if (__builtin_expect(!!(v26 == NULL), 1)) {
                    if (__builtin_expect(!!((uint8_t)sub_1410bc520(v15, 0x2288d237) != 0), 0)) {
                        if (__builtin_expect(!!((uint8_t)sub_141313a40(v1) == 0), 1)) {
                            return 17;
                        }
                    }
                }
            }
            v28 = (void *)sub_144dd30b0(*(uint32_u *)v3);
            if (v28 != NULL) {
                v29 = (struct s_140f5be80_48 *)sub_144dd9c70(VCALL(v28, 44)(v28), 0xe5191663);
                if (__builtin_expect(!!(v29 != NULL), 0)) {
                    v30 = (struct s_140f5be80_51 *)v29->f0x68_64;
                    if (v30 != NULL) {
                        if (v30->f0x559_8 != 0) {
                            return 18;
                        }
                    }
                }
            }
            v31 = (struct s_14094f4f0_0 *)sub_144f20ff0(*(uint32_u *)v3);
            if (v31 != NULL) {
                if ((uint8_t)sub_14094f4f0(v31) != 0) {
                    if ((uint8_t)sub_140c181f0(v1, 0) != 0) {
                        return 28;
                    }
                }
            }
            sub_144da3570(local_58);
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_58[8]) != 0) {
                return 19;
            }
            sub_140548b00(&local_48);
            v32 = local_48;
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > 900.0f) {
                return 20;
            }
            if (((uint8_t)a2 & 4) == 0) {
                if ((uint8_t)sub_140704870(v1, 0, 0) != 0) {
                    if ((uint8_t)sub_140704870(v1, 1, 0) != 0) {
                        return 21;
                    }
                }
                if ((uint8_t)sub_1451a5a90(v1) != 0) {
                    return 21;
                }
            }
            v35 = (struct s_140f5be80_49 *)sub_144f013e0(*(uint32_u *)v3);
            if (v35 != NULL && (v35->f0x5a1_8 & 1) != 0) {
                v36 = (struct s_144f3add0_0 *)sub_144f01450(v35);
                if (v36 != NULL) {
                    if (__builtin_expect(!!((uint8_t)sub_144f3ad40(v36) != 0), 0)) {
                        return 22;
                    }
                }
            }
            if (v26 == NULL) {
                return 0;
            }
            v37 = v26->f0x9c_32;
            if (sub_144eb3750(v37) == (uint64_t)v1) {
                v38 = (struct s_140f5be80_50 *)sub_144eb34d0(v37);
                if (v38 != NULL) {
                    if (__builtin_expect(!!((int8_t)v38->f0x10_8 < 0), 1)) {
                        return 24;
                    }
                }
            }
            return 0;
        }
        v2 = 26;
    L_b95:
        if (a3 != NULL) {
            *(uint8_t *)a3 = 1;
        }
    }
    return v2;
}

int8_t sub_140f5c5d0(struct s_140f5c5d0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6;
    uint8_t v2;

    v1 = sub_144f3aef0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = sub_1450e52e0(v1 + 16, 190);
        v4 = ((int8_t (*)(FD_ANYARGS))sub_144f982f0)((uint32_t)v3, 190);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            v2 = 1;
        } else {
            v5 = sub_144dc06c0((uint32_t)v3);
            v6 = sub_140f5c630(a1->f0x9c_32);
            v2 = (uint32_t)v5 < (uint32_t)v6;
        }
    }
    return v2;
}

int32_t sub_140f5c630(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint8_t)sub_144da28f0(a1) != 0 ? (uint32_t)0x7530 : 6000;
    return v1;
}

int8_t sub_140f5c650(struct s_140f5c650_0 *a1, uint8_t a2)
{
    struct s_140f5c650_32 *v1, *v3;
    uint8_t v2;
    uint64_t v4;
    uint8_t local_21;

    if ((a1->f0x11_8 & 0x20) == 0) {
        v1 = (struct s_140f5c650_32 *)sub_140d6b8e0(a1);
        v2 = 1;
        if (v1 == NULL) {
            return ((uint8_t)(uint64_t)v1 | v2) & 1;
        }
        v3 = (struct s_140f5c650_32 *)sub_140d6b8d0(v1->f0xd0_64);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v3 != 0), 0)) {
            v1 = NULL;
        } else {
            if ((v1->f0xb_8 & 0x10) != 0) {
                v1 = v3;
                return ((uint8_t)(uint64_t)v1 | v2) & 1;
            }
            if (a2 == 0) {
                v1 = NULL;
            } else if ((a1->f0x10_8 & 3) == 0) {
                local_21 = 0;
                if ((uint8_t)sub_140b9fa00(v1, &local_21) != 0) {
                    v1 = NULL;
                } else if (local_21 == 1) {
                    v1 = NULL;
                } else {
                    v4 = sub_140f5c750(a1->f0x8_64);
                    if ((uint8_t)v4 != 0) {
                        v1 = (struct s_140f5c650_32 *)((v4 & 0xffffffffffffff00) | 1);
                        v2 = 0;
                        return ((uint8_t)(uint64_t)v1 | v2) & 1;
                    }
                    v1 = NULL;
                }
            } else {
                v1 = NULL;
            }
        }
        v2 = 0;
        return ((uint8_t)(uint64_t)v1 | v2) & 1;
    }
    return 0 & 1;
}

int8_t sub_140f5c6e0(uint32_t a1)
{
    struct s_140f5c6e0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;
    struct s_140f5c6e0_33 *v6;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14a02ceb0;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff) {
        return 0;
    }
    v4 = v1->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 != NULL) {
        v6 = (struct s_140f5c6e0_33 *)sub_140578dd0(v5 + v2 * v1->f0x8_32);
        if (__builtin_expect(!!(v6 != NULL && v6->f0x38_64 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_140f5c750(uint64_t a1)
{
    uint32_t v1;
    struct s_140f5c750_32 *v2;
    struct s_140f5c750_33 *v3;
    uint64_t v4, v7;
    void *v5;
    uint128_t v6;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_140f5c750_32 *)sub_144da10f0(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140f5c750_33 *)sub_144f3ea40(v2->f0x650_64, 232);
        if (v3 != NULL) {
            v4 = sub_144f3e9a0(v1, 0, 0xffffffff);
            v5 = (void *)v3->f0x10_64;
            if ((uint8_t)sub_1415da110(v5, *(uint32_u *)(g_146167bf0 + ((uint64_t)(v4 == 0) << 2))) != 0) {
                return 0;
            }
            v6 = *(uint128_t *)(v5 + 112);
            local_38 = *(uint128_t *)((void *)v3 + 288);
            local_28 = v6;
            v7 = sub_1415da290(&local_28, &local_38, 5.0f);
            return ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
        }
    }
    return 0;
}
