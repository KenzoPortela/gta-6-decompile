#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1431b77b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/peds/peds_14038da30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_140ae6d40.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68010.h"
#include "americas/src/sub_story/game/audio/audio_144e68080.h"
#include "americas/src/sub_story/game/peds/peds_144e68830.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92460.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/task/ai_1451c9000.h"
#include "americas/src/sub_story/game/physics/physics_1455be6f0.h"

int8_t sub_1431b77b0(struct s_1431b77b0_0 *a1)
{
    uint64_t rbp;
    uint64_t rdx;
    struct s_1431b77b0_32 *v1;
    uint64_t v2, v8, v11, v12, v24, v30, v41, v58;
    struct s_1431b77b0_33 *v3, *v18;
    uint8_t v4, v9, v13, v15, v16, v17, v19, v20, v21, v22, v23, v25, v27, v33, v34, v43, v44, v45, v46,
        v47, v48, v49, v52, v53, v54, v60, v64, v65, v69;
    struct s_1431b77b0_34 *v5, *v89;
    struct s_140c24aa0_0 *v6;
    uint128_t v7, v73, v74, v76, v77, v78, v81, v82, v92, v93, v94, v95;
    void *v10, *v35, *v37, *v40, *v42, *v85;
    uint32_t v14, v29, v31, v32, v39, v55, v62, v63, v67, v68, v70, v71;
    struct s_1431b77b0_36 *v26;
    int32_t v28, v56, v57;
    struct s_1431b77b0_37 *v36;
    uint16_t v38;
    struct s_1431b77b0_38 *v50;
    struct s_1431b77b0_39 *v51;
    struct s_1431b77b0_40 *v59;
    struct s_1431b77b0_41 *v61;
    struct s_1431b77b0_42 *v66;
    float v72, v75, v79, v80, v83, v84, v87, v90, v91;
    struct s_1431b77b0_43 *v86;
    struct s_1431b77b0_35 *v88;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = *(ptr_u *)a1->f0x40_64;
    v2 = sub_144e52860(v1->f0x9c_32);
    v3 = (struct s_1431b77b0_33 *)(uint64_t)(uint32_t)v2;
    v4 = (a1->f0xcc_8 & 0xfd) | (uint8_t)((uint32_t)v2 << 1);
    a1->f0xcc_8 = v4;
    a1->f0xcc_8 = (v4 & 0xf7) | ((uint8_t)sub_144e72540(v1->f0x9c_32) << 3);
    v5 = (struct s_1431b77b0_34 *)sub_144f12500(v1->f0x9c_32);
    if (v5 == NULL) {
        return v5 != NULL;
    }
    if ((uint8_t)v2 == 0) {
        if ((a1->f0xc8_8 & 1) == 0) {
            v6 = *(ptr_u *)&g_14ab56e38;
            if (v6 != NULL) {
                v7 = a1->f0x98_32;
                local_78 = *(uint128_t *)((void *)a1 + 16);
                if ((uint8_t)sub_1431b7e90(v1, &local_78, v7, v6) == 0) {
                    rdx = __clobbered_rdx;
                } else {
                    a1->f0xc8_8 = a1->f0xc8_8 | 1;
                    rdx = __clobbered_rdx;
                }
            }
        }
    }
    v8 = v5->f0x8_64 & 0xfffffffffffffff0;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v10 = (void *)(v8 + 156);
        v11 = sub_144e72580(*(uint32_u *)v10);
        if ((uint8_t)v11 == 0) {
            v12 = sub_140051b90(*(uint64_u *)(v8 + 32));
            v13 = a1->f0xcc_8;
            v14 = (rbp & 0xffffffffffffff00) | v13;
            if ((uint8_t)v12 == 0) {
                v15 = 0;
            } else {
                v15 = (~v13 << 1) & 4;
            }
        } else {
            v14 = (rbp & 0xffffffffffffff00) | a1->f0xcc_8;
            v15 = 4;
        }
        v16 = ((uint8_t)v14 & 0xfb) | v15;
        a1->f0xcc_8 = v16;
        v17 = (v16 & 0xef) | ((uint8_t)sub_144e70fe0(*(uint32_u *)v10) << 4);
        a1->f0xcc_8 = v17;
        v18 = (struct s_1431b77b0_33 *)sub_144dd7510(*(uint32_u *)v10);
        if (v18 == NULL) {
            a1->f0xcc_8 = v17 & 0x1f;
            v9 = 0;
        } else {
            v19 = v17 | 0x20;
            a1->f0xcc_8 = v19;
            v20 = v18->f0xfa_8;
            v21 = (v19 & 0x7f) | ((v20 < 7) << 7);
            a1->f0xcc_8 = v21;
            if (v20 > 6) {
                v22 = v21 & 0xbf;
            } else if ((uint8_t)sub_144e68080(v18) == 0) {
                v23 = 0;
                v22 = (a1->f0xcc_8 & 0xbf) | v23;
            } else {
                v24 = sub_144e68010(v18);
                if ((uint8_t)v24 == 0) {
                    v25 = 0;
                } else {
                    v25 = (0.05f > v5->f0x980_f32) << 6;
                }
                v22 = (a1->f0xcc_8 & 0xbf) | v25;
            }
            a1->f0xcc_8 = v22;
            v3 = v18;
            v9 = v18->f0xfa_8 == 8;
        }
        v26 = (struct s_1431b77b0_36 *)sub_144da10f0(*(uint32_u *)v10);
        if (v26 == NULL) {
            v27 = 0;
        } else {
            if ((int64_t)v26->f0x3c0_64 < 0) {
                v28 = v26->f0x3b8_32;
                if (v28 < 1) {
                    v29 = 0xffffffff;
                } else {
                    v30 = 0;
                    do {
                        v31 = *(uint32_u *)((void *)v26 + (v30 << 2) + 848);
                        if ((v31 & 0xffff0000) == 0xbf0000) {
                            v32 = v31;
                            v27 = v32 != -1;
                            goto L_b28;
                        }
                        v30 = v30 + 1;
                    } while ((uint64_t)v28 != v30);
                    v29 = 0xffffffff;
                }
            } else {
                v29 = 0xffffffff;
            }
            v27 = v29 != -1;
        }
    L_b28:
        v33 = (a1->f0xcd_8 & 0xfe) | v27;
        a1->f0xcd_8 = v33;
        v34 = (v33 & 0xfd) | ((uint8_t)sub_144e92460(*(uint32_u *)v10) << 1);
        a1->f0xcd_8 = v34;
        rdx = __clobbered_rdx;
        v3 = (struct s_1431b77b0_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | v34);
    }
    v35 = (void *)(v8 + 156);
    v36 = (struct s_1431b77b0_37 *)sub_144e23bb0(*(uint32_u *)v35);
    if (v36 != NULL && (v36->f0x10_8 & 1) != 0) {
        v37 = (void *)sub_145130f70(v36, 0);
        v38 = 256;
        if (v37 != NULL) {
            v39 = (uint32_t)sub_1455be6f0(v37);
            if (v39 <= 3) {
                v38 = (uint64_t)0x400020001000800 >> ((uint8_t)(v39 << 4) & 0x3f);
            }
        }
        a1->f0xc2_16 = a1->f0xc2_16 | v38;
        rdx = __clobbered_rdx;
    }
    v40 = (void *)a1->f0x40_64;
    v41 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v42 = v40 + v41;
    v43 = *(uint8_t *)(v42 + 24);
    if (v43 != 30) {
        v44 = v43;
    } else {
        v45 = *(uint8_t *)(v42 + 25);
        if (v45 != 30) {
            v44 = v45;
        } else {
            v46 = *(uint8_t *)(v42 + 26);
            if (v46 != 30) {
                v44 = v46;
            } else {
                v47 = *(uint8_t *)(v42 + 27);
                if (v47 != 30) {
                    v44 = v47;
                } else {
                    v48 = *(uint8_t *)(v42 + 28);
                    if (v48 != 30) {
                        v44 = v48;
                    } else {
                        v49 = *(uint8_t *)(v42 + 29);
                        if (v49 == 30) goto L_b60;
                        v44 = v49;
                    }
                }
            }
        }
    }
    v50 = *(ptr_u *)(v40 + ((uint64_t)v44 << 3) + 160);
    if (v50 != NULL) {
        sub_1451c9000(v5, v50);
        v51 = (struct s_1431b77b0_39 *)sub_144e68850(v1->f0x9c_32);
        if (v51 == NULL) {
            v52 = v50->f0x119_8;
        } else {
            v53 = (v50->f0x119_8 & 0xdf) | ((v51->f0x10_8 << 4) & 0x20);
            v50->f0x119_8 = v53;
            v52 = v53;
        }
        v54 = a1->f0xca_8;
        v55 = v5->f0x218_32;
        v56 = *(uint32_u *)(g_1463d17e0 + ((uint64_t)v54 << 2));
        v57 = (v55 >> 23) & 2;
        v50->f0x118_8 = v54 != 3 ? (v56 > v57 ? v56 : v57) : (v56 < v57 ? v56 : v57);
        v50->f0x119_8 = (v52 & 0xbf) | (((v55 & 0x6000000) != 0) << 6);
        if (v9 != 0) {
            v58 = v5->f0x8_64 & 0xfffffffffffffff0;
            v59 = (struct s_1431b77b0_40 *)sub_144dd7510(*(uint32_u *)v35);
            v60 = *(uint8_t *)(v58 + 48);
            v61 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v60 << 3));
            v62 = (uint32_t)((v58 - v61->f0x0_64) / v61->f0x8_32) << 2;
            v63 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v60 << 4)) + ((uint64_t)(v62 >> 5) << 2));
            v64 = (uint8_t)v62 & 0x1f;
            if (((uint8_t)lshr32(~v63, v64) & 3) != 0 || (shl32(4, v64) & v63) == 0) {
                v65 = v59->f0x30_8;
                v66 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v65 << 3));
                v67 = (uint32_t)(((uint64_t)v59 - v66->f0x0_64) / v66->f0x8_32) << 2;
                v68 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v65 << 4)) + ((uint64_t)(v67 >> 5) << 2));
                v69 = v67 & 0x1c;
                v70 = shl32(4, v69);
                if (((uint8_t)lshr32(~v68, v69) & 3) == 0) {
                    if ((v70 & v68) != 0) goto L_b51;
                }
                v71 = lshr32(v68, v69);
                if ((((v70 & v68) != 0) | ((v71 & 1) | ((v71 & 2) >> 1))) == 0) goto L_b53;
            }
        L_b51:
            v72 = *(float_u *)&g_149a62e30;
            v73 = *(uint128_t *)&g_149a62e00;
            v74 = sub_140ae6ec0(v72);
            v75 = a1->f0x98_f32;
            v76 = v_fsub32x4(*(uint128_t *)((void *)a1 + 16), v73);
            v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
            v80 = as_f32(rsqrtss(as_u32(v79)));
            v81 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v80 * v80 * v79, -0.5f, 0.5f), v80, v80) * v79), 0, 32);
            v82 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v79), 0, 32) & v81;
            v83 = as_f32((uint32_t)v82) * as_f32((uint32_t)v74);
            v84 = (v75 + as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v59, 66))(v59, v82, v81, 1.1754944e-38f))) / v83;
            if (as_f32((uint32_t)as_u128(atanf(v84))) * 57.29578f / v72 >= 0.01f) {
                v50->f0x119_8 = v50->f0x119_8 | 0x40;
            }
        }
    L_b53:
        if (*(uint8_t *)&g_146b55c5c == 1 && *(uint8_t *)&g_14800a198 == 1) {
            v85 = *(ptr_u *)(v8 + 40);
            v86 = (struct s_1431b77b0_43 *)VCALL(v85, 35)(v85);
            if (v86 != NULL) {
                if (a1->f0x86_8 == 4) {
                    v87 = v86->f0x38_f32;
                    if (v87 != 1.0f) {
                        v50->f0x9a_8 = 3;
                        v50->f0xa0_32 = 0x3f800000;
                        v50->f0xe2_8 = v50->f0xe2_8 | 4;
                    }
                }
            }
        }
    }
L_b60:
    v88 = *(ptr_u *)(v8 + 32);
    if ((uint8_t)sub_144ead9e0(v88->f0x264_32) == 0) {
        return v5 != NULL;
    }
    v89 = (struct s_1431b77b0_34 *)sub_144e63cf0(v88, *(uint32_u *)v35);
    if (v89 != NULL && (uint8_t)(v89->f0xc_8 - 1) <= 1) {
        v90 = a1->f0xb8_f32 - a1->f0xa8_f32;
        VCALL(v89, 16)(v89, local_88);
        v91 = *(float_u *)&local_88[4];
        if (v90 / (v91 + 1.1920929e-7f) > 0.95f) {
            v92 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
            v93 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v92), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v92, v92), *(uint128_u *)local_88);
            v94 = *(uint128_t *)((void *)a1 + 16);
            v95 = v_shuffle32x4(v93, v93, 0, 2, 5, 7);
            *(uint128_t *)((void *)a1 + 160) = v_fsub32x4(v94, v95);
            *(uint128_t *)((void *)a1 + 176) = v_fadd32x4(v95, v94);
            a1->f0x98_f32 = f32_max_x86(v91 * 0.5f, 1e-6f);
        }
    }
    return v5 != NULL;
}

int8_t sub_1431b7e90(struct s_1431b7e90_0 *a1, struct s_1431b7e90_1 *a2, uint128_t a3, struct s_140c24aa0_0 *a4)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_38;

    if (sub_140c24aa0(a4) == 0 || a1->f0x30_8 != 3) {
        v1 = 0;
    } else {
        v2 = a2->f0x0_32;
        local_38 = a2->f0x4_64;
        if ((uint8_t)sub_144e3bf50(v2, &local_38, a3) != 0) {
            v3 = sub_1432a85b0(a1);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
        v1 = 0;
    }
    return v1;
}
