#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdef0.h"
#include "americas/src/sub_story/game/camera/camera_1400c0fb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/scene/scene_1401c0190.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f589a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/audio/audio_14147a440.h"
#include "americas/src/sub_story/game/renderer/renderer_14274f7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427504f0.h"
#include "americas/src/sub_story/game/physics/physics_142e253c0.h"
#include "americas/src/sub_story/game/text/text_143d675b0.h"
#include "americas/src/sub_story/game/system/system_143d6a6d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3cd10.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ebf7f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/scene/scene_145082fa0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/audio/audio_1451a4ca0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56f0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/scene/scene_145254e50.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0230.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/scene/scene_1454c0f00.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1461f7650__vf131(struct class_1461f7650 *self, uint32_t a2, void *a3)
{
    uint32_t v1, v10, v16, v19, v20, v22, v23, v32, v34, v40, v41, v46;
    struct s_1402e5390_32 *v2;
    struct s_1402e5390_33 *v3;
    bool v4, v9, v15;
    uint128_t v5, v6, v7, v8, v56, v57, v58;
    uint8_t v11, v17, v18, v25, v28, v30, v35, v38, v45, v47, v52, v53, v54, v55;
    struct s_1402e5390_34 *v12;
    struct s_1402e5390_35 *v13;
    float v14, v36;
    uint64_t v21, v43, v50, v59, v60;
    struct s_1402e5390_37 *v24;
    struct s_1402e5390_38 *v26;
    struct s_1402e5390_36 *v27, *v33;
    struct s_1402e5390_39 *v29;
    struct s_1402e5390_40 *v31;
    struct s_1402e5390_41 *v37;
    struct s_1402e5390_42 *v39;
    struct s_1402e5390_43 *v42;
    struct s_1402e5390_44 *v44;
    struct s_1402e5390_45 *v48;
    struct s_1402e5390_46 *v49;
    struct s_1402e5390_47 *v51;
    uint8_t local_718[4];
    uint8_t local_711;
    uint64_t local_710;
    uint128_t local_708;
    uint128_t local_6f8;
    uint8_t local_6e8[16];
    uint128_t local_6d8;
    uint8_t local_6c8[32];
    uint8_t local_6a8[292];
    uint8_t local_578[32];

    *(uint8_t *)a3 = 0;
    local_710 = (uint64_t)a3;
    v1 = self->f0x9c_32;
    v2 = (struct s_1402e5390_32 *)sub_144da0df0(v1);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        if ((v2->f0x14_8 & 0x40) != 0) {
            return 1;
        }
    }
    v3 = (struct s_1402e5390_33 *)sub_144f855e0(v1);
    v4 = v3 == NULL;
    if (!v4) {
        if (v3->f0x1e0_8 == 14 || (v3->f0x11_8 & 0x40) != 0) {
            return 3;
        }
        if ((uint8_t)sub_1451a56f0(v3->f0x40_32, v3->f0x44_32, 1000) != 0) {
            v5 = *(uint128_t *)(*(uint8_t *)&g_14a210ca8 != 0 ? (uint64_t)&g_14a210c80 : (uint64_t)&g_14a15dff0);
            local_6f8 = *(uint128_t *)(((char *)((void *)self)) + 112);
            ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_6f8, &local_6d8, 232);
            v6 = v_fsub32x4(v5, local_6d8);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 625.0f) {
                return 3;
            }
        }
    }
    v9 = a2 != 3;
    if (v9) {
        v10 = a2;
    } else {
        v11 = v2->f0x28_32;
        if ((uint8_t)sub_144f80b40(((struct s_140001440_32 *)(v2->f0x20_64)), v11) != 0 || (uint8_t)(self->f0xfa_8 - 7) > 1) {
            v10 = 3;
        } else {
            v12 = (struct s_1402e5390_34 *)sub_144e24670(v1);
            if (v12 != NULL) {
                v13 = (struct s_1402e5390_35 *)sub_144f581d0((uint8_t)v12->f0x130_32, v12->f0x178_64);
                if (v13 != NULL) {
                    if ((uint8_t)sub_1400c0fb0(v13->f0x3c_32) != 0) {
                        v10 = 3;
                        goto L_b16;
                    }
                }
            }
            v14 = v2->f0x64_f32;
            v15 = (v11 & 4) == 0;
            if (!(v14 > 0.040000003f)) {
                v10 = 3;
            } else if (!(*(float_u *)(g_146168478 + ((uint64_t)v15 << 2)) > v14)) {
                v10 = 3;
            } else {
                v16 = *(uint32_u *)(self->f0x20_64 + 44);
                local_708 = *(uint128_t *)(((char *)((void *)self)) + 112);
                sub_144dc3790(&local_708, local_6e8);
                v10 = (uint32_t)(uint8_t)sub_1410479a0(local_6e8, v16, 140.0f, 20.0f) ^ 3;
            }
        }
    }
L_b16:
    v17 = v2->f0x14_32;
    if ((v17 & 8) != 0) {
        v18 = 1;
    } else {
        v18 = (v2->f0x10_8 & 4) >> 2;
    }
    if ((v17 & 4) != 0) {
        v19 = 1;
    } else if ((v2->f0x10_32 >> 10) & 1) {
        v19 = 1;
    } else {
        v19 = v9 ? v10 : ((v18 & 1) == 0 ? v10 : 2);
    }
    v20 = (v17 & 2) != 0 ? 1 : v19;
    v21 = sub_1454d8740(v2->f0x9c_32);
    v22 = self->f0x9c_32;
    v23 = (uint8_t)v21 == 0 ? v20 : 1;
    v24 = (struct s_1402e5390_37 *)sub_144eb34d0(v22);
    if (v24 == NULL) {
        v25 = 0;
    } else {
        v25 = (v24->f0x10_8 & 2) >> 1;
    }
    v26 = (struct s_1402e5390_38 *)sub_144fe39f0(v22);
    local_711 = v18;
    if (v26 != NULL) {
        v27 = (struct s_1402e5390_36 *)sub_1451a5640(((struct s_1402e66e0_0 *)(v26)));
        if ((uint8_t)(uint64_t)v27 != 0) {
            *(uint32_u *)local_718 = 0;
            v28 = 1;
            goto L_b29;
        }
    }
    v29 = (struct s_1402e5390_39 *)self->f0x38_64;
    v30 = v29->f0x156_8;
    v27 = (struct s_1402e5390_36 *)(((uint64_t)v29 & 0xffffffffffffff00) | (uint8_t)(v30 != 1));
    *(uint32_u *)local_718 = (uint32_t)(uint64_t)v27;
    if (((v30 == 1) | v18 | (v23 != 2)) == 0) {
        sub_144ee9d60(((struct s_144ee9d60_0 *)(local_578)), ((struct s_1400016d0_33 *)(self)));
        sub_140acc3f0(((struct s_140acc3f0_0 *)(local_578)), ((struct s_1404610f0_1 *)(local_6a8)), 0);
        v31 = (struct s_1402e5390_40 *)sub_1451f53e0(*(uint32_u *)&local_6a8[276]);
        if (__builtin_expect(!!(v31 == NULL), 0)) {
            v32 = 3;
            sub_1451f5440(((struct s_1404610f0_1 *)(local_6a8)));
            v28 = 0;
            goto L_b54;
        }
        if (((uint32_t)28 >> (v31->f0x30_32 & 0x1f)) & 1) {
            if (!(10.0f > *(float_u *)&local_6a8[288])) {
                v32 = 2;
            } else {
                v32 = 3;
            }
        } else {
            v32 = 3;
        }
        sub_1451f5440(((struct s_1404610f0_1 *)(local_6a8)));
        v28 = 0;
        goto L_b54;
    }
    v28 = 0;
L_b29:
    if (v23 != 1) {
        if (v23 != 3) {
            v32 = v20;
        } else {
            v27 = (struct s_1402e5390_36 *)self->f0x20_64;
            if (v27 == NULL || (v27->f0x41c_8 & 8) == 0) {
                v32 = 3;
            } else {
                v27 = (struct s_1402e5390_36 *)sub_1451a55f0(((struct s_1400016d0_33 *)(self)));
                if (((uint8_t)*(uint32_u *)local_718 & (uint8_t)(uint64_t)v27) == 1) {
                    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_578)), ((struct s_1400016d0_33 *)(self)));
                    sub_140acc3f0(((struct s_140acc3f0_0 *)(local_578)), ((struct s_1404610f0_1 *)(local_6a8)), 0);
                    v33 = (struct s_1402e5390_36 *)sub_1451f53e0(*(uint32_u *)&local_6a8[276]);
                    if (v33 == NULL) {
                        v32 = 3;
                    } else {
                        v34 = v33->f0x30_32;
                        v35 = ((uint32_t)28 >> (v34 & 0x1f)) & 1;
                        v33 = (struct s_1402e5390_36 *)(((uint64_t)v34 & 0xffffffffffffff00) | v35);
                        v32 = (uint32_t)((*(float_u *)&local_6a8[288] > 10.0f) & v35) ^ 3;
                    }
                    sub_1451f5440(((struct s_1404610f0_1 *)(local_6a8)));
                    *(uint32_u *)local_718 = ((uint64_t)v33 & 0xffffffffffffff00) | 1;
                    goto L_b54;
                }
                v32 = (uint32_t)(uint8_t)(uint64_t)v27 ^ 3;
            }
        }
        if (*(uint8_t *)local_718 == 0) {
            v36 = self->f0x68_f32;
            if ((uint8_t)sub_144f1bdb0(self->f0x48_32) == 0) {
                if (__builtin_expect(!!(!(0.0f > v36)), 1)) {
                    *(uint32_u *)local_718 = 0;
                    goto L_b54;
                }
            }
            if (0.0f > v36) {
                v32 = 1;
                *(uint32_u *)local_718 = 0;
            } else if (v25 != 1) {
                v32 = 1;
                *(uint32_u *)local_718 = 0;
            } else {
                if (self->f0xfa_8 != 8) {
                    if ((uint8_t)sub_1451bb770(*(uint32_u *)(self->f0x20_64 + 92)) == 0) {
                        v32 = 1;
                        *(uint32_u *)local_718 = 0;
                        goto L_b54;
                    }
                }
                v37 = (struct s_1402e5390_41 *)sub_145048680(self->f0x9c_32);
                if (v37 == NULL) {
                    v32 = 1;
                    *(uint32_u *)local_718 = 0;
                } else if (((uint8_t)v37->f0x10_32 & 1) == 0) {
                    *(uint32_u *)local_718 = 0;
                } else {
                    v32 = 1;
                    *(uint32_u *)local_718 = 0;
                }
            }
        } else {
            *(uint32_u *)local_718 = ((uint64_t)v27 & 0xffffffffffffff00) | 1;
        }
    L_b54:
        v38 = self->f0xfa_8;
        if (v38 <= 6 && ((uint32_t)98 >> ((uint32_t)v38 & 0x1f)) & 1) {
            if (((uint8_t (*)(FD_ANYARGS))self->vt->vf144)(self, 1)   != 0) {
                v32 = (uint8_t)sub_144dd0a60(self->f0x9c_32) != 0 ? 1 : v32;
            }
        }
        if (((v28 ^ 1) | v25) == 0 && (v26->f0x64_8 & 2) == 0) {
            v39 = (struct s_1402e5390_42 *)sub_145299740(self->f0x9c_32);
            if (v39 == NULL) {
                v32 = 1;
            } else {
                v32 = ((uint8_t)v39->f0x10_32 & 2) == 0 ? 1 : v32;
            }
        }
        if ((v2->f0x11_8 & 1) == 0 && ((self->f0xe8_32 & 0x380000) == 0x180000 || (!v4 && v3->f0x1e0_8 == 29))) {
            if (v28 == 0) {
                v40 = v32;
            } else {
                if ((uint8_t)sub_1402e66e0(((struct s_1402e66e0_0 *)(v26))) != 0) goto L_b73;
                v40 = 1;
            }
            if (!(v2->f0x64_f32 >= 0.010000001f)) {
                v32 = v40;
            } else {
                v32 = 1;
            }
        }
    L_b73:
        v41 = self->f0x9c_32;
        v42 = (struct s_1402e5390_43 *)sub_144eb3780(v41);
        if (v42 == NULL || v42->f0xf71_8 == 0) {
            if (__builtin_expect(!!(v32 == 2), 1)) {
                if (v25 != 0) {
                    v32 = 2;
                } else if ((uint8_t)sub_144e72d10(((struct s_14006bfa0_0 *)(self->f0x20_64))) == 0) {
                    v32 = 2;
                } else {
                    v43 = sub_1452efd70(v41);
                    v32 = (uint8_t)v43 == 0 ? (uint32_t)(((uint64_t)(local_711 ^ 1) << 1) + 1) : 2;
                }
                v44 = (struct s_1402e5390_44 *)sub_144f80af0(v41);
                if (v44 != NULL) {
                    if (*(uint8_t *)local_718 == 0) {
                        v45 = 1;
                        if (v44->f0x688_f32 > 0.0f) {
                            if (__builtin_expect(!!((uint8_t)sub_143d6a6d0(((struct s_143d6a6d0_0 *)(v44))) != 0), 0)) {
                                v45 = (v44->f0x668_8 & 8) >> 3;
                            }
                        }
                    } else {
                        v45 = 0;
                    }
                    if ((uint8_t)sub_1451a55f0(((struct s_1400016d0_33 *)(self))) != 0) {
                        *(ptr_u *)local_578 = local_6a8;
                        *(ptr_u *)local_6a8 = self;
                        *(ptr_u *)&local_578[8] = (void *)sub_142e2aa30;
                        *(ptr_u *)&local_578[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_578[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_578)));
                        if (v45 != 0) goto L_b88;
                    }
                }
            }
            if (v32 != 1) {
                return v32;
            }
        }
    }
L_b88:
    v46 = self->f0x9c_32;
    v47 = 1;
    if ((v2->f0x14_8 & 2) != 0) {
        v48 = (struct s_1402e5390_45 *)sub_144fe39f0(v46);
        if (v48 == NULL || (v48->f0x64_8 & 2) != 0) {
            v47 = 0;
        }
    }
    v49 = (struct s_1402e5390_46 *)sub_1454c0f00(v46);
    if (v49 == NULL) {
        v50 = ((uint64_t)(sub_145299740(v46)));
        v51 = (struct s_1402e5390_47 *)sub_144f80af0(v46);
        v52 = v50 == 0;
        v53 = v51 == NULL;
        if ((v53 | v52) != 0) {
            if (__builtin_expect(!!(((v50 != 0) | v53) == 0), 1)) {
                v54 = !(v51->f0x688_f32 > 0.0f);
            } else {
                v54 = v47 & v52;
            }
        } else if (((uint8_t (*)(FD_ANYARGS))self->vt->vf144)(self, 1)   == 0) {
            v54 = !(v51->f0x688_f32 > 0.0f);
        } else {
            v54 = 0;
        }
    } else {
        v54 = v49->f0x10_32 != 0;
    }
    v55 = self->f0xfa_8;
    if (v55 <= 6 && ((uint32_t)98 >> ((uint32_t)v55 & 0x1f)) & 1) {
        v56 = ((uint32_t (*)(FD_ANYARGS))self->vt->vf67)(self, local_6a8);
        v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        v58 = v_shuffle32x4(v57, *(uint128_u *)local_6a8, 4, 5, 6, 3);
        *(v256_u *)local_6c8 = v256(0, 0, 0, 0);
        *(uint128_t *)local_578 = v_fsub32x4(v58, v57);
        *(uint128_t *)&local_578[16] = v_fadd32x4(v57, v58);
        v59 = sub_145254e50(((struct s_1403030f0_0 *)(&g_14aad3e50)), local_578, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0, ((uint64_t)(local_6c8)));
        if (v54 == 0) {
            v60 = sub_1402e66e0(((struct s_1402e66e0_0 *)(sub_144fe39f0(self->f0x9c_32))));
            v32 = (uint32_t)sub_140f589a0(v2, (uint8_t)v59, (uint8_t)v60);
            return v32;
        }
        return ((uint64_t)((uint8_t)v59 ^ 1) << 1) + 1;
    }
    if (v54 == 0) {
        return 1;
    }
    if ((uint8_t)sub_1451a55f0(((struct s_1400016d0_33 *)(self))) != 0) {
        return 1;
    }
    if ((uint8_t)sub_142750790(((struct s_1400016d0_33 *)(self))) != 0) {
        return 1;
    }
    *(uint8_t *)local_710 = 1;
    return 3;
}

void *sub_1402e5b80(int32_t a1, struct s_1402e5b80_1 *a2)
{
    uint64_t v1, v3, v4, v5;
    void *v2, *v9;
    struct s_1402425d0_0 *v6;
    int32_t v7;
    uint32_t v8;
    uint8_t local_48[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v3 = a2->f0x0_64;
        v4 = a2->f0x8_64;
        if (v3 == 0) {
            return ((void *)(((fn_t)v4)(v3)));
        }
        return ((void *)(((fn_t)v4)(v3)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v5 = a1;
    v6 = ((struct s_1402425d0_0 *)(*(ptr_u *)(((char *)(v2)) + (v5 << 3))));
    if (v6 == NULL) {
        v7 = *(uint32_u *)(g_14ab56e40 + (v5 << 2));
        if (v7 == -1) {
            v3 = a2->f0x0_64;
            v4 = a2->f0x8_64;
            if (v3 == 0) {
                return ((void *)(((fn_t)v4)(v3)));
            }
            return ((void *)(((fn_t)v4)(v3)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(ptr_u *)v1;
        }
        v6 = ((struct s_1402425d0_0 *)(*(ptr_u *)(((char *)(v2)) + ((int64_t)v7 << 3))));
        if (v6 == NULL) {
            v3 = a2->f0x0_64;
            v4 = a2->f0x8_64;
            if (v3 == 0) {
                return ((void *)(((fn_t)v4)(v3)));
            }
            return ((void *)(((fn_t)v4)(v3)));
        }
        v8 = v7;
    } else {
        v8 = a1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (int32_t)v8 + 5136) & 1) != 0) {
        v3 = a2->f0x0_64;
        v4 = a2->f0x8_64;
        if (v3 == 0) {
            return ((void *)(((fn_t)v4)(v3)));
        }
        return ((void *)(((fn_t)v4)(v3)));
    }
    *(v256_u *)local_48 = *(v256_u *)a2;
    sub_1402425d0(v6, ((struct s_1400548c0_2 *)(local_48)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)(*(uint64_u *)v1 + 256);
    if (v9 == NULL) {
        return v9;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = *(ptr_u *)(*(uint64_u *)v1 + 256);
    }
    return ((void *)(((fn_t)v9)(v8)));
}

int32_t class_146512660::vf131(uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct s_1402e5d40_33 *v4;

    v1 = class_1461f7650__vf131((struct class_1461f7650 *)this, a2, a3);
    v3 = a2 == 2 ? 1 : (uint32_t)v1;
    v2 = this->f0x9c_32;
    if ((*(uint8_t *)(((char *)(sub_144e2a320(v2))) + 484) & 4) == 0) {
        v4 = (struct s_1402e5d40_33 *)sub_1454c0f00(v2);
        if (v4 == NULL || (v4->f0x10_32 == 0 && (v4->f0x3c_8 & 4) == 0)) {
            return v3;
        }
    }
    return 1;
}

int8_t class_1462e6510__vf107(struct class_1462e6510 *self)
{
    uint32_t v1;
    struct s_1402e5da0_32 *v2;
    struct s_1402e5da0_34 *v3;
    uint128_t v4, v5, v6, v7, v9, v10, v11;
    uint64_t v8, v12;
    uint8_t local_9a;
    uint8_t local_99;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[16];
    uint8_t local_58[32];
    uint8_t local_30[32];

    if ((int8_t)self->f0xa5_8 < 0) {
        return 0;
    }
    v1 = self->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) != 0) {
        v2 = (struct s_1402e5da0_32 *)sub_144f57850(v1);
        if ((~*(uint32_u *)(v2->f0x188_64 + 164) & 0x3fffff) == 0) {
            v3 = (struct s_1402e5da0_34 *)v2->f0x38_64;
            if (v3 == NULL) {
                return 0;
            }
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3->f0x10_32 != 0);
        }
    }
    v4 = self->vt->vf67(self, &local_98);
    if ((self->f0xea_8 & 2) == 0) {
        v5 = (uint32_t)v4;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = v_shuffle32x4(v6, local_98, 4, 5, 6, 3);
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
        *(uint128_t *)local_88 = v_fsub32x4(v7, v6);
        *(uint128_t *)&local_88[16] = v_fadd32x4(v6, v7);
        v8 = sub_145254e50(((struct s_1403030f0_0 *)(&g_14aad3e50)), local_88, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0, ((uint64_t)(local_58)));
        return v8;
    }
    v9 = (uint32_t)v4;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = v_shuffle32x4(v10, local_98, 4, 5, 6, 3);
    *(ptr_u *)local_68 = &local_99;
    local_99 = 0;
    local_9a = 1;
    *(ptr_u *)&local_68[8] = &local_9a;
    *(ptr_u *)local_30 = local_68;
    *(ptr_u *)&local_30[8] = (void *)sub_14274f990;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint128_t *)local_88 = v_fsub32x4(v11, v10);
    *(uint128_t *)&local_88[16] = v_fadd32x4(v10, v11);
    v12 = sub_145254e50(((struct s_1403030f0_0 *)(&g_14aad3e50)), local_88, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0, ((uint64_t)(local_30)));
    if ((uint8_t)v12 != 0) {
        return (v12 & 0xffffffffffffff00) | 1;
    }
    return (v12 & 0xffffffffffffff00) | (local_9a & local_99);
}

int8_t sub_1402e5f10(struct s_144ebf7f0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint32_t)a2 != -1), 0)) {
        v1 = sub_143d675b0(a1, a2);
    } else {
        v1 = ((uint64_t)(sub_144ebf7f0(a1)));
    }
    return v1 != 0;
}

int32_t sub_1402e5f30(struct s_1402e5f30_0 *a1, uint64_t a2)
{
    uint64_t rbx;
    uint32_t v1, v7, v9, v11, v13, v19;
    struct s_1402e5f30_32 *v2;
    struct s_1402e5f30_33 *v3;
    struct s_1402e5f30_34 *v4;
    uint8_t v5, v6, v20;
    uint64_t v8, v10, v12;
    struct s_1402e5f30_35 *v14;
    uint128_t v15, v16, v17, v18;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_14511c4e0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_1402e5f30_32 *)sub_144da0df0(v1);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x14_8 & 0x40) != 0), 0)) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    v3 = (struct s_1402e5f30_33 *)sub_144f80af0(v1);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (v3->f0x688_f32 > 0.0f) goto L_b10;
    } else {
        v4 = (struct s_1402e5f30_34 *)sub_145299740(v1);
        if (v4 != NULL) {
            v5 = (v4->f0x11_8 & 2) >> 1;
        } else {
            v5 = 0;
        }
        v6 = a1->f0xfa_8;
        if ((v6 & 0xfe) == 12) goto L_b10;
        if (v6 <= 6 && ((uint32_t)98 >> ((uint32_t)v6 & 0x1f)) & 1) {
            if (__builtin_expect(!!((v5 | ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1)) != 0), 1)) {
                a2 = __clobbered_rdx;
                goto L_b10;
            }
        }
    }
    if ((uint8_t)sub_1451a55f0(a1) == 0) {
        return 0;
    }
    a2 = __clobbered_rdx;
L_b10:
    v7 = a1->f0x9c_32;
    v8 = ((uint64_t)(sub_144e4f2a0(v7)));
    if (__builtin_expect(!!(v8 != 0), 0)) {
        if ((uint8_t)sub_1402e5f30(((struct s_1400016d0_33 *)(v8)), a2)   == 0) {
            return 0;
        }
        v9 = a1->f0x9c_32;
    } else {
        v9 = v7;
    }
    v10 = sub_145082fa0(v9);
    if (__builtin_expect(!!((int32_t)v10 > 0), 0)) {
        v11 = 0;
        for (;;) {
            rbx = (uint32_t)v10;
            v12 = ((uint64_t)(sub_1401c0190(a1->f0x9c_32, v11)));
            if (v12 != 0) {
                if (__builtin_expect(!!((uint8_t)sub_1402e5f30(((struct s_1400016d0_33 *)(v12)), v11)   == 0), 1)) {
                    return 0;
                }
            }
            v13 = v11 + 1;
            if ((uint32_t)v10 != v13) {
                v11 = v13;
                v10 = rbx;
            } else {
                break;
            }
        }
        v9 = a1->f0x9c_32;
    }
    v14 = (struct s_1402e5f30_35 *)sub_144f855e0(v9);
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        if (v14->f0x1e0_8 == 14 || (v14->f0x11_8 & 0x40) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1451a56f0(v14->f0x40_32, v14->f0x44_32, 1000) != 0) {
            v15 = *(uint128_t *)(*(uint8_t *)&g_14a210ca8 != 0 ? (uint64_t)&g_14a210c80 : (uint64_t)&g_14a15dff0);
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_48, &local_38, 232);
            v16 = v_fsub32x4(v15, local_38);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 625.0f) {
                return 0;
            }
            rbx = (uint64_t)&local_38;
        }
    }
    v19 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)(a1->f0xfa_8 - 7) >= 2) {
        return v19;
    }
    if ((uint8_t)sub_1453d0230(v9) != 0) {
        return v19;
    }
    if ((uint8_t)sub_144e3cd10(v9) == 0) {
        return v19;
    }
    if ((uint8_t)sub_144ee7290(v9) == 0) {
        return v19;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f666d0(v9) == 0), 0)) {
        v20 = 0;
    } else {
        v20 = *(uint8_t *)(sub_144eb3780(v9) + 3953);
    }
    v19 = ((uint64_t)a1 & 0xffffffffffffff00) | ((sub_144eb3750(v9) != 0) | v20);
    return v19;
}

int32_t sub_1402e61b0(struct s_1402e61b0_0 *a1, struct s_1402e61b0_1 *a2)
{
    v256_t v1, v6, v7, v8, v9, v10, v11;
    uint128_t v2, v3, v12, v13;
    uint32_t v4, v16, v27, v31;
    uint64_t v5, v18, v19, v20, v21, v23, v29, v32, v34;
    void *v14, *v17, *v25;
    struct s_1402e61b0_35 *v15;
    uint16_t v22, v28;
    struct s_1402e61b0_38 *v24, *v26;
    struct s_1402e61b0_37 *v30;
    int32_t v33;
    uint8_t local_e88[37];
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint8_t local_e18[64];
    uint8_t local_dd8[40];
    uint8_t local_db0[1272];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    if (a1->f0xfa_8 != 1) {
        return 3;
    }
    if ((uint8_t)sub_14147b000(*(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 4), a1->f0x9c_32, &local_e48, &local_e58) == 0) {
        return 3;
    }
    *(uint64_u *)&local_e88[24] = 0x20ffffffff;
    *(uint64_u *)&local_e88[16] = 0;
    *(uint128_t *)local_e88 = 0;
    *(uint32_u *)&local_e88[32] = 0;
    *(uint8_t *)&local_e88[36] = 0;
    v1 = *(v256_u *)(((char *)((void *)a1)) + 64);
    *(v256_u *)&local_e18[16] = *(v256_u *)(((char *)((void *)a1)) + 80);
    *(v256_u *)local_e18 = v1;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_e18[48] = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    sub_14010a590(((struct s_14010a590_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8b8, local_dd8, 1312);
    } else {
        v4 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_8b8[32] = v4;
            }
            memcpy(local_890, local_db0, v5);
            *(uint32_u *)&local_8b8[36] = v4;
        }
        v6 = *(v256_u *)&local_db0[1056];
        v7 = *(v256_u *)&local_db0[1088];
        v8 = *(v256_u *)&local_db0[1024];
        *(v256_u *)&local_890[1101] = *(v256_u *)&local_db0[1101];
        *(v256_u *)&local_890[1088] = v7;
        *(v256_u *)&local_890[1056] = v6;
        v9 = *(v256_u *)&local_db0[1144];
        v10 = *(v256_u *)&local_db0[1176];
        *(v256_u *)&local_890[1024] = v8;
        *(v256_u *)local_418 = v9;
        *(v256_u *)&local_418[32] = v10;
        v11 = *(v256_u *)&local_db0[1240];
        *(v256_u *)&local_418[64] = *(v256_u *)&local_db0[1208];
        *(v256_u *)&local_418[96] = v11;
    }
    v12 = local_e58;
    v13 = local_e48;
    *(ptr_u *)local_8b8 = local_418;
    v14 = (void *)sub_144febb80(local_8b8);
    local_e38 = v12;
    local_e28 = v13;
    sub_14010a690(v14, local_e18, &local_e28, &local_e38);
    *(uint64_u *)&local_890[1096] = 0x20000c0;
    *(uint8_t *)&local_890[1124] = 6;
    sub_144f64030(((struct s_140095710_0 *)(local_8b8)), a1, 0);
    *(uint32_u *)&local_288[568] = 4480;
    v15 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_8b8));
    v15->f0x1f_8 = (v15->f0x1f_8 & 0xf8) | 6;
    *(uint8_t *)&local_890[1131] = 1;
    v15->f0x8_64 = sub_1452b3730(4480);
    *(ptr_u *)&local_418[376] = local_e88;
    v16 = *(uint32_u *)&local_e88[32];
    if (__builtin_expect(!!(v16 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_e88[24]);
        *(uint16_u *)&local_e88[30] = 0;
        *(uint32_u *)&local_e88[32] = 0;
        v17 = *(ptr_u *)local_e88;
        if (v17 == NULL) goto L_b35;
        memset(v17, 0, (uint32_t)*(uint16_u *)&local_e88[28] << 6);
        if (*(uint16_u *)&local_e88[28] != 0) {
            v18 = 0;
            v19 = 42;
            do {
                v18 = v18 + 1;
                v20 = *(uint64_u *)local_e88 + v19;
                *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                *(uint8_t *)v20 = 0;
                *(uint16_u *)(v20 - 2) = 0xffff;
                v19 = v19 + 64;
            } while (v18 < *(uint16_u *)&local_e88[28]);
        }
    }
    v21 = *(uint64_u *)local_e88;
    if (__builtin_expect(!!(v21 == 0), 0)) {
    L_b35:
        sub_144ec6720();
        v22 = *(uint16_u *)&local_e88[28];
        v23 = (uint32_t)v22 << 6;
        v24 = (struct s_1402e61b0_38 *)sub_144f97130(v23);
        if (v22 != 0 && v24 != NULL) {
            v25 = ((char *)((void *)v24)) + v23;
            v26 = v24;
            do {
                *(v256_u *)(((char *)((void *)v26)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v26 = v256(0, 0, 0, 0);
                v26->f0x20_64 = 0xffffffff00000000;
                v26->f0x28_16 = 0xffff;
                v26 = ((struct s_1400dd220_37 *)(((char *)((void *)v26)) + 64));
            } while (v26 != v25);
        }
        *(ptr_u *)local_e88 = v24;
        sub_144ec6670();
        *(uint8_t *)&local_e88[36] = 1;
        v21 = *(uint64_u *)local_e88;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8b8)), ((void *)(v21)), *(uint16_u *)&local_e88[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = local_e88;
    sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 0);
    if (*(uint16_u *)&local_e88[30] == 0) {
        v27 = 3;
    } else {
        v28 = *(uint16_u *)&local_e88[28];
        if (v28 == 0) {
            v27 = 3;
        } else {
            v29 = 0;
            v27 = 3;
            do {
                v30 = (struct s_1402e61b0_37 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_e88 + (v29 << 6) + 32));
                if (v30 == NULL || v30->f0x30_8 != 2) goto continue_b24;
                v31 = a2->f0x4_32;
                if (v31 != 0) {
                    v32 = 0;
                    do {
                        if (*(uint64_u *)(((char *)((void *)a2)) + (v32 << 3) + 8) == (uint64_t)v30) {
                            if (v31 >= a2->f0x0_32) goto break_b25;
                            goto L_b23;
                        }
                        v32 = v32 + 1;
                    } while (v31 != v32);
                }
                if (v31 >= a2->f0x0_32) break;
                a2->f0x4_32 = v31 + 1;
                *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v31 << 3) + 8) = v30;
            L_b23:
                v33 = (uint32_t)sub_144e2a3b0(v30->f0x9c_32);
                v27 = v33 < (int32_t)v27 ? (uint32_t)v33 : v27;
            continue_b24:
                v29 = v29 + 1;
            } while (v29 != v28);
        }
    }
break_b25:
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v34 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v34 && v34 != 0), 1)) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_e88)));
    return v27;
}

int32_t class_146512660::vf132(uint32_t a2)
{
    uint64_t rax;
    uint32_t v1;

    if (a2 == 3) {
        return ((struct class_1461f7650 *)((struct class_1461f7650 *)this))->vf132(3);
    }
    if (a2 - 1 > 1) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_1402e66e0(struct s_1402e66e0_0 *a1)
{
    struct s_144f3ea40_0 *v1;
    struct s_1402e66e0_32 *v2;
    struct s_1402e66e0_33 *v3;
    uint8_t v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144f3ea40_0 *)a1->f0x80_64;
    v2 = (struct s_1402e66e0_32 *)sub_144eb7510(v1, 1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((v2->f0x501_8 & 1) != 0) {
            if (__builtin_expect(!!((v2->f0x510_32 & 0x100001) == 0), 1)) {
                return 1;
            }
        }
    }
    v3 = (struct s_1402e66e0_33 *)sub_144eb7510(v1, 141);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = 1;
        if (__builtin_expect(!!((int8_t)v3->f0x224_8 <= -1), 1)) {
            return v4;
        }
    }
    return 0;
}
