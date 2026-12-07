#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142566100.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140604a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbd90.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/stats/stats_141ba2310.h"
#include "americas/src/sub_story/game/network/network_1425590b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/network_14553f3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9ad0.h"

int32_t sub_142566100(struct s_142566100_0 *a1, void *a2, struct s_142566100_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *rbp;
    uint64_t v1, v3, v5, v9, v12, v13, v21, v23, v24, v27, v31, v32, v44, v51, v52, v53, v54, v58, v62,
        v71, v72, v76, v77, v87;
    struct s_142566100_32 *v2;
    bool v4, v8, v22;
    uint8_t v6, v29, v48;
    struct s_142566100_36 *v7;
    struct s_142566100_33 *v10;
    struct s_142566100_35 *v11, *v17;
    uint32_t v14, v15, v18, v26, v28, v30, v43, v46, v55, v73;
    uint16_t v16, v36, v60, v63, v78, v79;
    struct class_14651c7e0 *v19;
    struct class_14651c7e0 *v20;
    struct s_142566100_38 *v25;
    struct s_142566100_39 *v33;
    struct s_142566100_40 *v34;
    float v35, v41;
    struct s_142566100_42 *v37;
    int16_t v38;
    void *v39, *v86;
    uint128_t v40, v42, v47, v49, v64, v65, v66, v67, v68, v69, v70, v80, v81, v82, v83, v84, v85;
    struct s_142566100_43 *v45;
    struct class_14651c7e0 *v50;
    struct s_142566100_45 *v56;
    int32_t v57;
    struct s_142566100_46 *v59;
    struct s_142566100_48 *v61;
    struct s_142566100_50 *v74;
    struct s_142566100_51 *v75;
    uint8_t local_98[8];
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    if (a3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141ba2310(a1) == 0) {
        return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
    }
    v1 = a7;
    if ((uint16_t)v1 == *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 808)) {
        return 0;
    }
    v2 = (struct s_142566100_32 *)a8;
    v3 = a6;
    v4 = v2 == NULL;
    if (!v4) {
        if ((uint8_t)sub_1450e1330(v2, 243) != 0) {
            if ((uint8_t)sub_1450e1330(v2, 16) == 0) {
                v5 = sub_1450e1330(v2, 17);
                goto L_b10;
            }
        }
        v6 = a1 == NULL;
        v7 = (struct s_142566100_36 *)v2->f0x28_64;
        goto L_b26;
    }
    v5 = 0;
L_b10:
    v8 = a1 == NULL;
    v6 = v8;
    if (!v8 && (uint8_t)v5 == 0) {
        if (a1->f0x30_8 == 3) {
            v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
            if (*(uint16_u *)(v9 + 8) == (uint16_t)(v3 >> 16)) {
                v10 = *(ptr_u *)v9;
                if (v10 != NULL) {
                    v11 = *(ptr_u *)(v10->f0x8_64 + 32);
                    if (v11 == NULL) {
                        v12 = 0;
                    } else {
                        v13 = v3 >> 32;
                        if ((uint16_t)(v3 >> 32) == 0xfffe) {
                            rbp = (void *)v11->f0x0_64;
                            v14 = v3 >> 48;
                            VTCALL(rbp, 9)(v11, v14 != 0xffff ? v14 : 0,   &v12);
                        } else if (v11->f0x10_8 != 6) {
                            rbp = (void *)v11->f0x0_64;
                            v15 = v3 >> 48;
                            VTCALL(rbp, 9)(v11, v15 != 0xffff ? v15 : 0,   &v12);
                        } else {
                            v16 = (uint16_t)sub_1403dc2f0(v10, v13);
                            if (v16 == 0xffff) {
                                v12 = 0;
                            } else if (v16 >= v11->f0x9a_16) {
                                v12 = 0;
                            } else {
                                v17 = *(ptr_u *)(v11->f0x70_64 + ((uint64_t)v16 << 3));
                                if (v17 == NULL) {
                                    v12 = 0;
                                } else {
                                    rbp = (void *)v17->f0x0_64;
                                    v18 = v3 >> 48;
                                    VTCALL(rbp, 9)(v17, v18 != 0xffff ? v18 : 0,   &v12);
                                }
                            }
                        }
                    }
                    v19 = *(ptr_u *)&g_14a9b33c0;
                    if (((uint8_t (*)(FD_ANYARGS))v19->vt->vf13)(v19, v12, 0xf534a97e)   != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    if (v4) {
        v7 = NULL;
    } else {
        v7 = (struct s_142566100_36 *)v2->f0x28_64;
    }
L_b26:
    if ((*(uint8_t *)(a3->f0x10_64 + 360) & 0x40) != 0) {
        if (v6 != 0) {
            return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
        }
    } else {
        v20 = *(ptr_u *)&g_14a9b33c0;
        local_90 = (uint64_t)v7;
        *(uint8_t *)local_98 = v6;
        v21 = v20->f0x10_64 & v1;
        v22 = v21 >= v20->f0x18_32;
        if (v22) {
            v23 = 0;
        } else {
            v23 = v21;
        }
        v24 = v20->f0x1c_32;
        v25 = (struct s_142566100_38 *)v20->f0x20_64;
        v26 = *(uint32_u *)((void *)v25 + v23 * v24 + 64);
        if ((uint8_t)sub_144dd7660(v26, 1) == 0) {
        } else {
            if (v22) {
                v27 = 0;
            } else {
                v27 = v21;
            }
            v28 = *(uint32_u *)((void *)v25 + v27 * v24 + 64);
            if ((uint8_t)sub_144dd7660(v28, 0) == 0) {
                return 0;
            }
            rbp = NULL;
        }
        if (v22) {
            v29 = *(uint8_t *)local_98;
            if (!(v25->f0x78_f32 >= 100.0f)) goto L_b33;
            v21 = 0;
        } else {
            v29 = *(uint8_t *)local_98;
            if (!(*(float_u *)((void *)v25 + v21 * v24 + 120) >= 100.0f)) goto L_b33;
        }
        v30 = *(uint32_u *)((void *)v25 + v21 * v24 + 136) & 0x10;
        if ((v29 | (v30 == 0)) == 0) {
            rbp = (void *)(uint64_t)v30;
        } else {
            return v30 >> 4;
        L_b33:
            if (v29 != 0) {
                return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
            }
        }
        v3 = a6;
        v2 = (struct s_142566100_32 *)a8;
        if (a1->f0x30_8 != 4) {
            v7 = (struct s_142566100_36 *)local_90;
        } else {
            v31 = (uint32_t)v3 >> 16;
            v32 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
            if (*(uint16_u *)(v32 + 8) == (uint16_t)(v3 >> 16)) {
                v33 = *(ptr_u *)v32;
                if (v33 != NULL && (v33->f0xfb_8 & 4) != 0) {
                    v34 = (struct s_142566100_40 *)local_90;
                    if (v34 == NULL) {
                        v35 = 0.0f;
                    } else {
                        v35 = *(float_u *)(v34->f0x10_64 + 276);
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v33, 22))(v33, v31)   != 0) {
                        v36 = (uint16_t)sub_140193d70(v33, v3, 1);
                        if (v36 != 0xffff) {
                            v37 = (struct s_142566100_42 *)v33->f0x1a8_64;
                            v38 = *(uint16_u *)(v37->f0x28_64 + ((uint32_t)((uint64_t)v36 * 5) << 4) + 72);
                            if (v38 != -1) {
                                v39 = (void *)v37->f0x20_64;
                                v40 = VCALL(v33, 166)(v33, (uint32_t)v38);
                                if ((int8_t)v33->f0x1b9_8 < 0) {
                                    v41 = 101.0f;
                                } else {
                                    v41 = as_f32((uint32_t)v40) * v35;
                                }
                                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v39 + (int64_t)v38 * 112 + 48),   &v42);
                                if (!(as_f32((uint32_t)v42) > 0.0f)) {
                                    v42 = 0x7f7fffff;
                                }
                                if (as_f32((uint32_t)v42) >= v41) {
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
            v43 = a1->f0x9c_32;
            v44 = sub_144dd11b0(v43);
            v7 = (struct s_142566100_36 *)local_90;
            if ((uint8_t)v44 == 0) {
                rbp = (void *)(uint64_t)v43;
            } else {
                v45 = (struct s_142566100_43 *)sub_144de6230(v43);
                if (v45 != NULL && v45->f0x30_8 == 3) {
                    rbp = (void *)(uint64_t)v43;
                    return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
                }
                rbp = (void *)(uint64_t)v43;
            }
        }
    }
    v46 = a1->f0x30_32;
    v47 = *(uint128_t *)a5;
    if (((uint32_t)28 >> (v46 & 0x1f)) & 1) {
        if ((uint8_t)sub_144fa4c80(a1, 40) != 0) {
            return 0;
        }
        v48 = a1->f0x30_8;
    } else {
        v48 = v46;
    }
    v49 = v_shuffle32x4(v47, a4, 0, 1, 2, 4);
    if (v48 == 2) {
        if (a1->f0xfa_8 == 8) {
            return 0;
        }
        v50 = *(ptr_u *)&g_14a9b33c0;
        v51 = v1 & v50->f0x10_64;
        if (v51 >= v50->f0x18_32) {
            v51 = 0;
        }
        v52 = sub_144dd7660(*(uint32_u *)(v50->f0x20_64 + v50->f0x1c_32 * v51 + 64), 2);
        if (v2 != NULL) {
            v53 = sub_1450e1330(v2, 16);
            if ((uint8_t)v53 != 0) {
                v54 = (v53 & 0xffffffffffffff00) | 1;
            } else {
                v54 = sub_1450e1330(v2, 17);
            }
            if (((uint8_t)v52 & (uint8_t)v54) != 0) {
                return 0;
            }
        }
        v55 = a1->f0x9c_32;
        *(uint64_u *)local_98 = sub_144e25990(v55);
        v56 = (struct s_142566100_45 *)sub_14515d910(v55);
        v48 = 2;
        if (v56 == NULL) {
            rbp = (void *)(uint64_t)v55;
        } else {
            v57 = v56->f0x94_32;
            if (v57 < 1) {
                rbp = (void *)(uint64_t)v57;
            } else {
                v58 = 0;
                do {
                    v59 = *(ptr_u *)(v56->f0x98_64 + (v58 << 3));
                    v60 = v59->f0x11ae_16;
                    v61 = *(ptr_u *)(*(uint64_u *)local_98 + 24);
                    v62 = sub_140193d70(v61, v3, 1);
                    if ((uint16_t)v62 == 0xffff) {
                        v63 = 0xffff;
                    } else {
                        v63 = *(uint16_u *)(*(uint64_u *)(v61->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v62 * 5) << 4) + 72);
                    }
                    if (v60 == v63) {
                        return 0;
                    }
                    ((int8_t (*)(FD_ANYARGS))sub_14553f3e0)(v59, &local_88,   &v64);
                    v65 = v_shuffle32x4(local_88, v64, 0, 1, 2, 4);
                    v66 = v_fsub32x4(v49, v65);
                    v67 = v_fadd32x4(v65, v49);
                    v68 = v_fmul32x4(v67, v67);
                    v69 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)), v_shuffle32x4(v68, v68, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        return 0;
                    }
                    v58 = v58 + 1;
                } while ((uint64_t)v57 != v58);
                v48 = a1->f0x30_8;
                rbp = (void *)(uint64_t)v57;
            }
        }
    } else if (v48 == 4) {
        if ((a1->f0x100_8 & 0x18) != 0) {
            return 0;
        }
        v71 = sub_144f40600(a1->f0x9c_32);
        v48 = 4;
        if ((uint8_t)v71 != 0) {
            return 0;
        }
    } else if (v48 == 3) {
        if (((v7 != NULL) & (uint8_t)sub_1425590b0()) == 1) {
            if (*(int8_t *)(v7->f0x10_64 + 870) < 0) {
                if ((uint8_t)sub_145ed9ad0(a3->f0x10_64, a1->f0x9c_32) == 0) {
                    return 0;
                }
            }
        }
        v72 = sub_140f7a970(v3);
        v48 = 3;
        if ((uint8_t)v72 == 0) {
            return 0;
        }
    }
    if (((uint32_t)28 >> ((uint32_t)v48 & 0x1f)) & 1) {
        v73 = a1->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v73) != 0) {
            v74 = (struct s_142566100_50 *)sub_144de6230(v73);
            if (v74 != NULL) {
                if (v74->f0x30_8 == 3 && v48 != 3) {
                    return 0;
                }
            }
        }
        v75 = (struct s_142566100_51 *)sub_144e258f0(a1);
        if (v75 != NULL) {
            v76 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
            if (*(uint16_u *)(v76 + 8) == (uint16_t)(v3 >> 16) && (uint64_t)v75 == *(uint64_u *)v76) {
                if (v75->f0x170_64 != 0) {
                    v77 = sub_140193d70(v75, v3, 1);
                    rbp = (void *)(((uint64_t)rbp & 0xffffffffffff0000) | 0xffff);
                    if ((uint16_t)v77 == 0xffff) {
                        v78 = 0xffff;
                    } else {
                        v78 = *(uint16_u *)(*(uint64_u *)(v75->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v77 * 5) << 4) + 72);
                    }
                    v79 = (uint16_t)sub_140193d70(v75, v3, 1);
                    if (v79 != 0xffff) {
                        rbp = (void *)(uint64_t)*(uint16_u *)(*(uint64_u *)(v75->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v79 * 5) << 4) + 72);
                    }
                    if ((uint8_t)sub_144e3f970(v75->f0x170_64, (uint16_t)(uint64_t)rbp) != 0) {
                        return 0;
                    }
                    if ((uint8_t)sub_144eca4e0(a1->f0x9c_32, v78) != 0) {
                        sub_140cdbd90(&local_78, a1, v78, 0);
                        v80 = local_78;
                        v81 = v_fsub32x4(v49, v80);
                        v82 = v_fadd32x4(v80, v49);
                        v83 = v_fmul32x4(v82, v82);
                        v84 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)), v_shuffle32x4(v83, v83, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            return 0;
                        }
                        rbp = NULL;
                    }
                }
            }
        }
    }
    v86 = (void *)a1->f0x20_64;
    if (v86 == NULL) {
        return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
    }
    v87 = VCALL(v86, 16)(v86, &g_1492dfb50);
    return ((uint64_t)(uint32_t)v87 & 0xffffffffffffff00) | ((uint8_t)v87 ^ 1);
}
