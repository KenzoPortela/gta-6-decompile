#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144377170.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"

int32_t sub_144377170(struct s_144377170_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v5, v15, v18, v20, v21, v23, v26, v34, v59, v83, v86, v88, v91, v98, v99;
    void *v3, *v14, *v36, *v37, *v39, *v61, *v62, *v64, *v82;
    int32_t v4, v49;
    uint128_t v6, v33, v41, v42, v43, v44, v45, v46, v47, v50, v58, v66, v67, v68, v69, v70, v71, v74,
        v76, v77, v94, v95;
    uint32_t v7, v12, v13, v22, v27, v28, v30, v31, v35, v48, v51, v54, v56, v60, v72, v73, v80, v81,
        v89, v90, v93, v96, v97;
    struct s_144377170_42 *v8;
    struct s_144377170_35 *v9, *v55, *v75;
    struct s_144377170_39 *v10, *v19, *v24, *v78, *v87, *v92;
    struct s_144377170_44 *v11;
    struct s_144377170_45 *v16;
    struct s_144e05fa0_0 *v17;
    struct s_144377170_46 *v25;
    struct s_144377170_43 *v29;
    struct s_144377170_49 *v32;
    struct s_144377170_50 *v38;
    struct s_144377170_51 *v40;
    struct s_144377170_33 *v52;
    struct s_144377170_34 *v53;
    struct s_144377170_36 *v57;
    struct s_144377170_37 *v63;
    struct s_144377170_38 *v65;
    struct s_144377170_40 *v79;
    struct s_144377170_41 *v84;
    struct s_144e05fa0_0 *v85;
    uint32_t local_15c;
    uint64_t local_158;
    uint8_t local_150[24];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[12];
    uint8_t local_108[32];
    uint8_t local_e8[32];

    *(uint64_u *)&local_e8[16] = a2;
    local_158 = (uint64_t)a1;
    v1 = 0;
    do {
        v2 = *(uint64_u *)&local_e8[16];
        *(uint64_u *)&local_e8[24] = v1;
        v3 = (void *)sub_144df3760(v2, v1);
        v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3, v1);
        v5 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 579));
        *(ptr_u *)&local_150[16] = v3;
        local_15c = v4;
        if ((uint8_t)v5 == 0) {
            if (v4 < 1) {
                v6 = 0;
            } else {
                v7 = 0;
                v6 = 0;
                do {
                    v8 = (struct s_144377170_42 *)VCALL(v3, 3)(v3, v7);
                    VCALL(v8, 2)(v8);
                    sub_144df3710(v8->f0x8_64, v8->f0x20_32, local_150);
                    v9 = (struct s_144377170_35 *)a1->f0x8_64;
                    if (*(uint8_t *)a1->f0x0_64 != 1 || *(uint32_u *)&local_150[8] == v9->f0x8_32) {
                        v10 = (struct s_144377170_39 *)v9->f0x0_64;
                        if (v10 != NULL) {
                            v11 = *(ptr_u *)local_150;
                            if ((void *)v10 == v11) {
                                v12 = *(uint32_u *)&local_150[8];
                                if (v12 != (uint32_t)sub_144e05fa0(v11->f0x8_64)) {
                                    v13 = v9->f0x8_32;
                                    if (v13 == (uint32_t)sub_144e05fa0(v10->f0x8_64)) {
                                        sub_144df3700(v8, 0.0f);
                                        goto continue_b80;
                                    }
                                    v14 = (void *)v11->f0x0_64;
                                    v15 = *(uint64_u *)(v14 + 224);
                                    if (v15 != (uint64_t)sub_144e3bfa0) {
                                        v16 = (struct s_144377170_45 *)((fn_t)v15)(v11);
                                        v11 = *(ptr_u *)local_150;
                                        if (v16 == NULL) {
                                            v17 = (struct s_144e05fa0_0 *)v11->f0x8_64;
                                            if (v17 == NULL) goto L_b62;
                                            v18 = VCALL(v11, 30)(v11, *(uint32_u *)&local_150[8]);
                                            v19 = (struct s_144377170_39 *)v9->f0x0_64;
                                            v20 = ((uint32_t (*)(FD_ANYARGS))VCALL(v19, 30))(v19, v9->f0x8_32);
                                            v21 = (uint32_t)v18;
                                            goto L_b56;
                                        }
                                        v22 = *(uint32_u *)&local_150[8];
                                        v14 = (void *)v11->f0x0_64;
                                    } else {
                                        v22 = v12;
                                        v16 = (void *)v11 + 16;
                                    }
                                    v23 = ((fn_t)*(uint64_u *)(v14 + 240))(v11, v22);
                                    v24 = (struct s_144377170_39 *)v9->f0x0_64;
                                    v20 = ((uint32_t (*)(FD_ANYARGS))VCALL(v24, 30))(v24, v9->f0x8_32);
                                    v17 = (struct s_144e05fa0_0 *)v16->f0x8_64;
                                    v21 = (uint32_t)v23;
                                L_b56:
                                    if ((uint8_t)sub_144e06070(v17, v20, v21) != 0) {
                                        sub_144df3700(v8, 0.0f);
                                        goto continue_b80;
                                    }
                                }
                            }
                        }
                    L_b62:
                        v25 = (struct s_144377170_46 *)local_158;
                        v26 = v25->f0x8_64 + 8;
                        if (*(uint32_u *)v26 == *(uint32_u *)v25->f0x20_64) {
                            if (*(uint32_u *)(v8->f0x8_64 + 20) == 0) {
                                v27 = *(uint32_u *)*(uint64_u *)(local_158 + 48);
                                v28 = v8->f0x28_32;
                                if (((v28 & 0xfffffffd) | v27) != 0) {
                                    if (v27 != 1) {
                                        sub_144df3700(v8, 0.0f);
                                        goto continue_b80;
                                    }
                                    if (v28 - 1 >= 2) {
                                        sub_144df3700(v8, 0.0f);
                                        goto continue_b80;
                                    }
                                }
                            }
                        }
                        if (*(uint8_t *)*(uint64_u *)(local_158 + 16) != 1) goto continue_b80;
                        v29 = (struct s_144377170_43 *)v8->f0x8_64;
                        v30 = v29->f0x14_32;
                        if (v30 != 3 && v30 != 0) goto continue_b80;
                        VCALL(v29, 6)(v29, local_118);
                        v31 = *(uint32_u *)&local_118[8];
                        if (v31 != *(uint32_u *)v26) goto continue_b80;
                        v32 = *(ptr_u *)local_118;
                        if (v31 == (uint32_t)sub_144e05fa0(v32->f0x8_64)) {
                            v33 = 0;
                        } else {
                            v34 = VCALL(v32, 30)(v32, v31);
                            VCALL(v32, 33)(v32, (uint32_t)v34, local_108);
                            v33 = *(uint128_t *)&local_108[16];
                        }
                        sub_144df3790(v8);
                        v35 = v29->f0x14_32;
                        if (v35 == 3) {
                            v36 = *(ptr_u *)(v29->f0x18_64 + 24);
                            VCALL(v36, 28)(v36, &local_128);
                            sub_144df38c0(v29, &local_138);
                        } else if (v35 == 0) {
                            v37 = (void *)v29->f0x20_64;
                            VCALL(v37, 7)(v37, &local_128);
                            v38 = (struct s_144377170_50 *)v29->f0x18_64;
                            VCALL(v38, 3)(v38, local_108);
                            v39 = (void *)v29->f0x20_64;
                            v40 = (struct s_144377170_51 *)VCALL(v39, 8)(v39);
                            *(uint128_t *)local_e8 = *(uint128_t *)local_108;
                            sub_144df3830(v40->f0x20_64, &local_138, local_e8);
                        }
                        v41 = v_fsub32x4(v33, local_128);
                        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) > 9.999999e-9f)) {
                            sub_144df3700(v8, 0.0f);
                        } else {
                            v44 = v_fsub32x4(v33, local_138);
                            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) > 9.999999e-9f)) {
                                sub_144df3700(v8, 0.0f);
                            }
                        }
                    } else {
                        sub_144df3700(v8, 0.0f);
                    }
                continue_b80:
                    v47 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8);
                    a1 = (struct s_144377170_0 *)local_158;
                    v48 = v7 + 1;
                    v6 = v_fadd32x4(v6, v_shuffle32x4(v47, v47, 0, 0, 0, 0));
                    v3 = *(ptr_u *)&local_150[16];
                    v7 = v48;
                } while (local_15c != v7);
            }
        } else {
            if (v4 < 1) {
                v49 = v4;
                v50 = 0;
                v6 = 0;
            } else {
                v51 = 0;
                v50 = 0;
                v6 = 0;
                v49 = v4;
                do {
                    v52 = (struct s_144377170_33 *)VCALL(v3, 3)(v3, v51);
                    VCALL(v52, 2)(v52);
                    sub_144df3700(v52, 1.0f);
                    sub_144df3710(v52->f0x8_64, v52->f0x20_32, local_150);
                    if (*(uint8_t *)a1->f0x0_64 != 1 || *(uint32_u *)&local_150[8] == *(uint32_u *)(a1->f0x8_64 + 8)) {
                        if (*(uint8_t *)a1->f0x10_64 == 1) {
                            v53 = (struct s_144377170_34 *)v52->f0x8_64;
                            v54 = v53->f0x14_32;
                            if (v54 == 3 || v54 == 0) {
                                v55 = (struct s_144377170_35 *)a1->f0x8_64;
                                VCALL(v53, 6)(v53, local_118);
                                v56 = *(uint32_u *)&local_118[8];
                                if (v56 != v55->f0x8_32) {
                                    v49 = local_15c;
                                } else {
                                    v57 = *(ptr_u *)local_118;
                                    if (v56 == (uint32_t)sub_144e05fa0(v57->f0x8_64)) {
                                        v58 = 0;
                                    } else {
                                        v59 = VCALL(v57, 30)(v57, v56);
                                        VCALL(v57, 33)(v57, (uint32_t)v59, local_108);
                                        v58 = *(uint128_t *)&local_108[16];
                                    }
                                    v49 = local_15c;
                                    sub_144df3790(v52);
                                    v60 = v53->f0x14_32;
                                    if (v60 == 3) {
                                        v61 = *(ptr_u *)(v53->f0x18_64 + 24);
                                        VCALL(v61, 28)(v61, &local_128);
                                        sub_144df38c0(v53, &local_138);
                                    } else if (v60 == 0) {
                                        v62 = (void *)v53->f0x20_64;
                                        VCALL(v62, 7)(v62, &local_128);
                                        v63 = (struct s_144377170_37 *)v53->f0x18_64;
                                        VCALL(v63, 3)(v63, local_108);
                                        v64 = (void *)v53->f0x20_64;
                                        v65 = (struct s_144377170_38 *)VCALL(v64, 8)(v64);
                                        *(uint128_t *)local_e8 = *(uint128_t *)local_108;
                                        sub_144df3830(v65->f0x20_64, &local_138, local_e8);
                                    }
                                    v66 = v_fsub32x4(v58, local_128);
                                    v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))) > 9.999999e-9f)) {
                                        sub_144df3700(v52, 0.0f);
                                        goto continue_b37;
                                    }
                                    v69 = v_fsub32x4(v58, local_138);
                                    v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                                    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))) > 9.999999e-9f)) {
                                        sub_144df3700(v52, 0.0f);
                                        goto continue_b37;
                                    }
                                }
                            }
                        }
                        if (*(uint32_u *)(a1->f0x8_64 + 8) == *(uint32_u *)a1->f0x20_64) {
                            if (*(uint32_u *)(v52->f0x8_64 + 20) == 0) {
                                v72 = *(uint32_u *)a1->f0x30_64;
                                v73 = v52->f0x28_32;
                                if (((v73 & 0xfffffffd) | v72) != 0) {
                                    if (v72 != 1) {
                                        sub_144df3700(v52, 0.0f);
                                        goto continue_b37;
                                    }
                                    if (v73 - 1 >= 2) {
                                        sub_144df3700(v52, 0.0f);
                                        goto continue_b37;
                                    }
                                }
                            }
                        }
                        v74 = VCALL(v52, 1)(v52);
                        v75 = (struct s_144377170_35 *)a1->f0x8_64;
                        v76 = (uint32_t)v74;
                        v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
                        v78 = (struct s_144377170_39 *)v75->f0x0_64;
                        if (v78 == NULL) {
                            v6 = v_fadd32x4(v77, v6);
                            v49 = local_15c;
                            v50 = v_fadd32x4(v77, v50);
                        } else {
                            v79 = *(ptr_u *)local_150;
                            if ((void *)v78 != v79) {
                                v6 = v_fadd32x4(v77, v6);
                                v49 = local_15c;
                                v50 = v_fadd32x4(v77, v50);
                            } else {
                                v80 = *(uint32_u *)&local_150[8];
                                if (v80 == (uint32_t)sub_144e05fa0(v79->f0x8_64)) {
                                    v6 = v_fadd32x4(v77, v6);
                                    v49 = local_15c;
                                    v50 = v_fadd32x4(v77, v50);
                                } else {
                                    v81 = v75->f0x8_32;
                                    if (v81 != (uint32_t)sub_144e05fa0(v78->f0x8_64)) {
                                        v82 = (void *)v79->f0x0_64;
                                        v83 = *(uint64_u *)(v82 + 224);
                                        if (v83 != (uint64_t)sub_144e3bfa0) {
                                            v84 = (struct s_144377170_41 *)((fn_t)v83)(v79);
                                            v79 = *(ptr_u *)local_150;
                                            if (v84 == NULL) {
                                                v85 = (struct s_144e05fa0_0 *)v79->f0x8_64;
                                                a1 = (struct s_144377170_0 *)local_158;
                                                if (v85 != NULL) {
                                                    v86 = VCALL(v79, 30)(v79, *(uint32_u *)&local_150[8]);
                                                    v87 = (struct s_144377170_39 *)v75->f0x0_64;
                                                    v88 = VCALL(v87, 30)(v87, v75->f0x8_32);
                                                    v89 = v86;
                                                    goto L_b25;
                                                }
                                                v3 = *(ptr_u *)&local_150[16];
                                                v6 = v_fadd32x4(v77, v6);
                                                v49 = local_15c;
                                                v50 = v_fadd32x4(v77, v50);
                                                goto continue_b37;
                                            }
                                            v90 = *(uint32_u *)&local_150[8];
                                            v82 = (void *)v79->f0x0_64;
                                            a1 = (struct s_144377170_0 *)local_158;
                                        } else {
                                            v90 = v80;
                                            v84 = (void *)v79 + 16;
                                        }
                                        v91 = ((fn_t)*(uint64_u *)(v82 + 240))(v79, v90);
                                        v92 = (struct s_144377170_39 *)v75->f0x0_64;
                                        v88 = VCALL(v92, 30)(v92, v75->f0x8_32);
                                        v89 = v91;
                                        v85 = (struct s_144e05fa0_0 *)v84->f0x8_64;
                                    L_b25:
                                        if ((uint8_t)sub_144e06070(v85, (uint32_t)v88, v89) == 0) {
                                            v6 = v_fadd32x4(v77, v6);
                                        }
                                    }
                                    v3 = *(ptr_u *)&local_150[16];
                                    v49 = local_15c;
                                    v50 = v_fadd32x4(v77, v50);
                                }
                            }
                        }
                    } else {
                        sub_144df3700(v52, 0.0f);
                    }
                continue_b37:
                    v93 = v51 + 1;
                    v51 = v93;
                } while ((uint32_t)v49 != v51);
            }
            if (v49 >= 1) {
                v94 = rcpps(v50);
                v95 = insert128(0x3a83126f, (uint32_t)-(int32_t)(0.001f < as_f32((uint32_t)v50)), 0, 32) & insert128(v6, as_u32(as_f32((uint32_t)v6) * f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v50, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v94), as_f32((uint32_t)v94))), 0, 32);
                v96 = 0;
                do {
                    sub_144df3700(VCALL(v3, 3)(v3, v96), v95);
                    v97 = v96 + 1;
                    v96 = v97;
                } while ((uint32_t)v49 != v96);
            }
        }
        v98 = *(uint64_u *)&local_e8[24];
        if (*(uint8_t *)a1->f0x38_64 == 1) {
            v99 = a1->f0x40_64 + (v98 << 4);
            *(uint128_t *)v99 = v_fmax_x86_32x4(*(uint128_t *)v99, v6);
        }
        v1 = v98 + 1;
    } while (v98 != 2);
    return 0;
}
