#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c92b90.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"

int32_t sub_143c92b90(struct s_143c92b90_0 *a1, void *a2, uint64_t a3)
{
    void *rbp;
    uint32_t v1, v45, v47;
    uint64_t v2, v3, v4, v10, v11, v12, v18, v19, v24, v25, v30, v36, v39, v40, v41, v44, v48;
    struct s_143c92b90_32 *v5;
    struct s_143c92b90_34 *v6, *v8;
    uint16_t v7, v15, v22, v28, v33, v38, v42, v43, v51;
    struct class_14651c7e0 *v9;
    struct s_143c92b90_35 *v13;
    struct s_143c92b90_37 *v14, *v16;
    struct class_14651c7e0 *v17;
    struct s_143c92b90_38 *v20;
    struct s_143c92b90_40 *v21;
    struct class_14651c7e0 *v23;
    struct s_143c92b90_41 *v26;
    struct s_143c92b90_43 *v27;
    struct class_14651c7e0 *v29;
    struct s_143c92b90_44 *v31;
    struct s_143c92b90_46 *v32;
    struct s_143c92b90_49 *v34;
    struct s_143c92b90_50 *v35, *v37;
    float v46;
    uint128_t v49, v50;
    uint64_t local_88;
    uint64_t local_80;

    local_88 = (uint64_t)a2;
    for (;;) {
        v1 = a3 >> 48;
        v2 = (uint32_t)(uint16_t)a3 << 4;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(a3 >> 16)) {
            v4 = 0;
        } else {
            v5 = *(ptr_u *)v3;
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v6 = *(ptr_u *)(v5->f0x8_64 + 32);
                if (v6 == NULL) {
                    v4 = 0;
                } else if ((uint16_t)(a3 >> 32) == 0xfffe) {
                    rbp = (void *)v6->f0x0_64;
                    VTCALL(rbp, 9)(v6, v1 == 0xffff ? 0 : v1,   &v4);
                } else if (v6->f0x10_8 != 6) {
                    rbp = (void *)v6->f0x0_64;
                    VTCALL(rbp, 9)(v6, v1 == 0xffff ? 0 : v1,   &v4);
                } else {
                    v7 = (uint16_t)sub_1403dc2f0(v5, (uint16_t)(uint32_t)(a3 >> 32));
                    if (v7 == 0xffff) {
                        v4 = 0;
                    } else if (v7 >= v6->f0x9a_16) {
                        v4 = 0;
                    } else {
                        v8 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)v7 << 3));
                        if (v8 == NULL) {
                            v4 = 0;
                        } else {
                            rbp = (void *)v8->f0x0_64;
                            VTCALL(rbp, 9)(v8, v1 == 0xffff ? 0 : v1,   &v4);
                        }
                    }
                }
            }
        }
        v9 = *(ptr_u *)&g_14a9b33c0;
        v10 = v9->vt->vf13(v9, v4, 0xdee0669f);
        rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
        if ((uint8_t)v10 != 0) break;
        v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
        if (*(uint16_u *)(v11 + 8) != (uint16_t)(a3 >> 16)) {
            v12 = 0;
        } else {
            v13 = *(ptr_u *)v11;
            if (v13 == NULL) {
                v12 = 0;
            } else {
                v14 = *(ptr_u *)(v13->f0x8_64 + 32);
                if (v14 == NULL) {
                    v12 = 0;
                } else if ((uint16_t)(a3 >> 32) == 0xfffe) {
                    VCALL(v14, 9)(v14, v1 == 0xffff ? 0 : v1,   &v12);
                } else if (v14->f0x10_8 != 6) {
                    VCALL(v14, 9)(v14, v1 == 0xffff ? 0 : v1,   &v12);
                } else {
                    v15 = (uint16_t)sub_1403dc2f0(v13, (uint16_t)(uint32_t)(a3 >> 32));
                    if (v15 == 0xffff) {
                        v12 = 0;
                    } else if (v15 >= v14->f0x9a_16) {
                        v12 = 0;
                    } else {
                        v16 = *(ptr_u *)(v14->f0x70_64 + ((uint64_t)v15 << 3));
                        if (v16 == NULL) {
                            v12 = 0;
                        } else {
                            VCALL(v16, 9)(v16, v1 == 0xffff ? 0 : v1,   &v12);
                        }
                    }
                }
            }
        }
        v17 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v17->vt->vf13)(v17, v12, 0x169c62d9)   != 0) break;
        v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
        if (*(uint16_u *)(v18 + 8) != (uint16_t)(a3 >> 16)) {
            v19 = 0;
        } else {
            v20 = *(ptr_u *)v18;
            if (v20 == NULL) {
                v19 = 0;
            } else {
                v21 = *(ptr_u *)(v20->f0x8_64 + 32);
                if (v21 == NULL) {
                    v19 = 0;
                } else {
                    if ((uint16_t)(a3 >> 32) != 0xfffe && v21->f0x10_8 == 6) {
                        v22 = (uint16_t)sub_1403dc2f0(v20, (uint16_t)(uint32_t)(a3 >> 32));
                        if (v22 == 0xffff) {
                            v19 = 0;
                            goto L_b33;
                        }
                        if (v22 >= v21->f0x9a_16) {
                            v19 = 0;
                            goto L_b33;
                        }
                        v21 = *(ptr_u *)(v21->f0x70_64 + ((uint64_t)v22 << 3));
                        if (v21 == NULL) {
                            v19 = 0;
                            goto L_b33;
                        }
                    }
                    VCALL(v21, 9)(v21, v1 == 0xffff ? 0 : v1,   &v19);
                }
            }
        }
    L_b33:
        v23 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v23->vt->vf13)(v23, v19, 0xf5cfb709)   != 0) break;
        v24 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
        if (*(uint16_u *)(v24 + 8) != (uint16_t)(a3 >> 16)) {
            v25 = 0;
        } else {
            v26 = *(ptr_u *)v24;
            if (v26 == NULL) {
                v25 = 0;
            } else {
                v27 = *(ptr_u *)(v26->f0x8_64 + 32);
                if (v27 == NULL) {
                    v25 = 0;
                } else {
                    if ((uint16_t)(a3 >> 32) != 0xfffe && v27->f0x10_8 == 6) {
                        v28 = (uint16_t)sub_1403dc2f0(v26, (uint16_t)(uint32_t)(a3 >> 32));
                        if (v28 == 0xffff) {
                            v25 = 0;
                            goto L_b44;
                        }
                        if (v28 >= v27->f0x9a_16) {
                            v25 = 0;
                            goto L_b44;
                        }
                        v27 = *(ptr_u *)(v27->f0x70_64 + ((uint64_t)v28 << 3));
                        if (v27 == NULL) {
                            v25 = 0;
                            goto L_b44;
                        }
                    }
                    VCALL(v27, 9)(v27, v1 == 0xffff ? 0 : v1,   &v25);
                }
            }
        }
    L_b44:
        v29 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v29->vt->vf13)(v29, v25, 0x179fbe97)   != 0) break;
        v30 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
        if (*(uint16_u *)(v30 + 8) != (uint16_t)(a3 >> 16)) {
            rbp = NULL;
            return (uint64_t)rbp;
        }
        v31 = *(ptr_u *)v30;
        if (v31 == NULL) {
            rbp = NULL;
            return (uint64_t)rbp;
        }
        v32 = *(ptr_u *)(v31->f0x8_64 + 32);
        if (v32 == NULL) {
            rbp = NULL;
            return (uint64_t)rbp;
        }
        if ((uint16_t)(a3 >> 32) != 0xfffe && v32->f0x10_8 == 6) {
            v33 = (uint16_t)sub_1403dc2f0(v31, (uint16_t)(uint32_t)(a3 >> 32));
            if (v33 == 0xffff || v33 >= v32->f0x9a_16 || *(uint64_u *)(v32->f0x70_64 + ((uint64_t)v33 << 3)) == 0) {
                rbp = NULL;
                return (uint64_t)rbp;
            }
        }
        v34 = *(ptr_u *)(sub_1450f21c0(*(uint32_u *)(local_88 + 156)) + 40);
        v35 = (struct s_143c92b90_50 *)v34->f0x1a8_64;
        v36 = sub_140193d70(v34, a3, 1);
        v37 = (struct s_143c92b90_50 *)v34->f0x1a8_64;
        if ((uint16_t)v36 == 0xffff) {
            v38 = 0xffff;
        } else {
            v38 = *(uint16_u *)(v37->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v36 * 5) << 4) + 72);
        }
        v39 = (uint32_t)sub_1454e3ba0(v34->f0x170_64, v38) << 2;
        v40 = (int64_t)(int16_t)v38 * 112;
        v41 = v37->f0x20_64 + v40;
        v42 = *(uint16_u *)(v41 + ((int64_t)*(int32_u *)(g_1466c7130 + v39) << 1) + 26);
        v43 = *(uint16_u *)(v41 + ((int64_t)*(int32_u *)(g_146161460 + v39) << 1) + 26);
        if (v42 >= v43) {
            v44 = v42;
        } else {
            v44 = v42;
            for (;;) {
                if (((uint16_t (*)(FD_ANYARGS))VCALL(v34, 129))(v34, (uint32_t)v44)   != 0xffff) break;
                v45 = (uint32_t)v44 + 1;
                if (v43 == (uint16_t)v45) {
                    v46 = 0.0f;
                    goto L_b65;
                }
                v44 = v45;
            }
        }
        if ((uint16_t)v44 >= v43) {
            v46 = 0.0f;
        } else {
            v46 = 0.0f;
            for (;;) {
                v46 = v46 + *(float_u *)(v35->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v44 * 5) << 4) + 44);
                do {
                    v47 = v44 + 1;
                    if ((uint16_t)v47 >= v43) goto L_b65;
                    v48 = VCALL(v34, 129)(v34, v47);
                    v44 = (uint32_t)v44 + 1;
                } while ((uint16_t)v48 == 0xffff);
            }
        }
    L_b65:
        v49 = v34->f0x7c_32;
        v50 = v_fadd32x4(v_shuffle32x4(*(uint128_t *)((void *)v34 + 96), v_shuffle32x4(v49, v49, 0, 0, 0, 0), 3, 3, 4, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (v46 * (as_f32((uint32_t)v_shuffle32x4(v50, v50, 1, 1, 3, 3)) * as_f32((uint32_t)v50) * as_f32((uint32_t)v_shuffle64x2(v50, v50, 1, 2))) > 0.5f * *(float_u *)(a1->f0x928_64 + 32)) {
            v51 = *(uint16_u *)(v35->f0x20_64 + v40 + 22);
            if (v51 == 0xffff) break;
            goto continue_143c9303f;
        }
        rbp = NULL;
        return (uint64_t)rbp;
    continue_143c9303f:
        sub_144e25b10(v34, &local_80, v51);
        a3 = local_80;
    }
    return (uint64_t)rbp;
}
