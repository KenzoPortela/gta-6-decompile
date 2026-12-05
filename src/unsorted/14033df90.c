#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14033df90.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/1455db8cc.h"

void sub_14033df90(void *a1, void *a2, struct s_14033df90_2 *a3)
{
    uint128_t v1, v4, v5, v6, v10, v11, v12, v13, v14, v15, v16;
    uint16_t v2, v19, v21, v24, v27, v38, v41, v78, v83, v85, v86, v93, v106;
    void *v3, *v7, *v44, *v62, *v66;
    uint64_t v8, v9, v20, v22, v28, v29, v30, v32, v33, v34, v40, v42, v43, v49, v52, v53, v54, v55, v67,
        v81, v87, v88, v89, v90, v91, v94;
    uint8_t v17, v26, v50, v51, v74, v75, v80, v82;
    struct s_14033df90_35 *v18;
    uint32_t v23, v36, v37, v45, v46, v56, v57, v58, v60, v61, v68, v76, v77, v95, v97, v99;
    bool v25, v31, v35, v39, v47, v59, v65, v69, v70, v73, v79, v84, v92, v96, v101, v105;
    struct s_14033df90_34 *v48;
    int64_t v63, v64, v71, v72, v98, v100, v102, v103, v104;
    uint8_t local_50[16];

    v1 = *(uint128_t *)a2;
    v2 = *(uint16_u *)&g_149090490;
    *(uint128_t *)a1 = 0;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_149090488;
        v4 = *(uint32_u *)(v3 + 8);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(v1, v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v6 = v5;
            v7 = v3;
            v8 = 0;
            v5 = 0;
        } else {
            v8 = 0;
            v7 = v3;
            for (;;) {
                if ((uint64_t)v2 - 1 == v8) {
                    v9 = (uint32_t)v2 - 1;
                    v10 = *(uint32_u *)(v3 + v9 * 12 + 4);
                    *(uint128_t *)a1 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
                    return;
                }
                v11 = *(uint32_u *)(v7 + 20);
                v6 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                v7 = v7 + 12;
                v8 = v8 + 1;
                if ((v_fcmp_uge32x4(v1, v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v5 = v6;
                } else {
                    break;
                }
            }
        }
        v12 = v_fsub32x4(v6, v5);
        v13 = *(uint32_u *)v7;
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = rcpps(v12);
        v16 = (uint128_t)as_u32(*(float_u *)(v7 + 4) - as_f32((uint32_t)v14));
        *(uint128_t *)a1 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v15, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v_fsub32x4(v5, v1)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v14);
        if ((uint32_t)v8 == v2) {
            v9 = (uint32_t)v2 - 1;
            v10 = *(uint32_u *)(v3 + v9 * 12 + 4);
            *(uint128_t *)a1 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            return;
        }
    }
    if (a3 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v18 = (struct s_14033df90_35 *)sub_144db7a10(a3->f0x9c_32);
    if (v18 != NULL && v17 != 0) {
        v19 = v18->f0x214_16;
        v20 = (uint64_t)v19 & 0xff;
        if (v20 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v20 >> 6) << 3) + 5016) >> ((uint64_t)v19 & 0x3f)) & 1)) {
            v21 = ((uint32_t)v19 & 0xffffff00) + v20 + 256;
            v22 = v19;
            v23 = v19;
            for (;;) {
                v24 = v18->f0x214_16;
                v25 = (uint16_t)v22 == v24;
                v18->f0x214_16 = v25 ? v21 : v24;
                v22 = v25 ? v22 : (v22 & 0xffffffffffff0000) | v24;
                if (v25) break;
                v21 = (uint32_t)v22 + 256;
                v23 = v22;
            }
            *(ptr_u *)&local_50[8] = a1;
            if ((uint16_t)v23 > 255) {
                if ((uint8_t)v23 != 255) {
                    v26 = v23;
                } else {
                    do {
                        v27 = v18->f0x214_16;
                    } while ((uint8_t)v27 == 255);
                    v26 = v27;
                }
            } else {
                for (;;) {
                continue_14033e154:
                    v28 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v28 >> 32) == 64) continue;
                    v29 = v28 >> 48;
                    v30 = *(uint64_u *)&g_14a9b3da8;
                    v31 = v28 == v30;
                    *(uint64_u *)&g_14a9b3da8 = v31 ? (uint32_t)(v28 + 1) | ((v29 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v29 << 1)) << 48)) : v30;
                    if (v31) {
                        v26 = v28 >> 32;
                    } else {
                        v32 = v31 ? v28 : v30;
                        for (;;) {
                            if ((uint16_t)(v32 >> 32) == 64) goto continue_14033e154;
                            v33 = v32 >> 48;
                            v34 = *(uint64_u *)&g_14a9b3da8;
                            v35 = v32 == v34;
                            *(uint64_u *)&g_14a9b3da8 = v35 ? (uint32_t)(v32 + 1) | ((v33 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v33 << 1)) << 48)) : v34;
                            if (v32 != v34) {
                                v32 = v35 ? v32 : v34;
                            } else {
                                v26 = v32 >> 32;
                                break;
                            }
                        }
                    }
                    if (v26 <= 63) break;
                }
                v36 = v26;
                v37 = v23 | 0x100;
                v38 = v18->f0x214_16;
                v39 = (uint16_t)v37 == v38;
                v18->f0x214_16 = v39 ? (uint16_t)(v36 | 0x100) : v38;
                v40 = v39 ? (uint64_t)v37 : ((uint64_t)v37 & 0xffffffffffff0000) | v38;
                while (!v39) {
                    v41 = v18->f0x214_16;
                    v39 = (uint16_t)v40 == v41;
                    v18->f0x214_16 = v39 ? (uint16_t)(((uint32_t)v40 & 0xffffff00) | v36) : v41;
                    v40 = v39 ? v40 : (v40 & 0xffffffffffff0000) | v41;
                }
            }
            v42 = (uint64_t)v26 * 24;
            v43 = v42 + (uint64_t)g_14a9b3708;
            v44 = (void *)g_14a9b3710 + v42;
            v45 = *(uint32_u *)v43;
            for (;;) {
                if ((v45 & 0x1ff0000) == 0) {
                    v46 = *(uint32_u *)v43;
                    v47 = v45 == v46;
                    *(uint32_u *)v43 = v47 ? v45 + 1 : v46;
                    if (v45 != v46) {
                        v45 = v47 ? (uint64_t)v45 : (uint64_t)v46;
                        continue;
                    }
                    v48 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v49 = (uint64_t)v48 + ((uint64_t)((uint32_t)v26 >> 6) << 3) + 5016;
                    *(uint64_u *)v49 = *(uint64_u *)v49 | ((uint64_t)1 << (v26 & 0x3f));
                    v50 = (*(uint16_u *)&g_149090490 != 0) & v18->f0x228_8;
                    v51 = v18->f0x214_16;
                    v52 = (uint64_t)v48 + ((uint64_t)((uint32_t)v51 >> 6) << 3) + 5016;
                    *(uint64_u *)v52 = *(uint64_u *)v52 & rol64(0xfffffffffffffffe, v51 & 0x3f);
                    v53 = (uint8_t)v18->f0x214_16;
                    v54 = v53 * 24;
                    v55 = v54 + (uint64_t)g_14a9b3708;
                    v56 = *(uint32_u *)v55 - 1;
                    *(uint32_u *)v55 = v56;
                    if ((uint8_t)v56 == 0) {
                        if ((v56 & 0xff0000) == 0) {
                            if ((v56 & 0xff00) != 0) {
                                v57 = *(uint32_u *)v55;
                                for (;;) {
                                    v58 = *(uint32_u *)v55;
                                    v59 = v57 == v58;
                                    *(uint32_u *)v55 = v59 ? v57 & 0xffff00ff : v58;
                                    v60 = v59 ? (uint64_t)v57 : (uint64_t)v58;
                                    if (v57 != v58) {
                                        v57 = v60;
                                    } else {
                                        break;
                                    }
                                }
                                v61 = (v60 >> 8) & 0xff;
                                if (v61 != 0) {
                                    v62 = (void *)g_14a9b3710 + v54;
                                    v63 = *(uint64_u *)v62;
                                    *(uint64_u *)local_50 = v63;
                                    for (;;) {
                                        if (v63 < 0) {
                                            if ((uint8_t)sub_1400062d0(v62, v61, local_50) != 0) break;
                                            v63 = *(uint64_u *)local_50;
                                        } else {
                                            v64 = *(uint64_u *)v62;
                                            v65 = v63 == v64;
                                            *(uint64_u *)v62 = v65 ? v63 + ((uint64_t)v61 << 32) : (uint64_t)v64;
                                            v63 = v65 ? v63 : v64;
                                            if (*(uint64_u *)local_50 == (uint64_t)v63) break;
                                            *(uint64_u *)local_50 = v63;
                                        }
                                    }
                                }
                            }
                        } else {
                            v66 = (void *)g_14a9b3718 + v54;
                            v67 = v56;
                            for (;;) {
                                if (((uint32_t)v67 & 0xff0000) == 0) break;
                                v68 = *(uint32_u *)v55;
                                v69 = (uint32_t)v67 == v68;
                                *(uint32_u *)v55 = v69 ? (uint32_t)(v67 - 0x10000) : v68;
                                v70 = (uint32_t)v67 != v68;
                                if (v70) {
                                    v67 = v69 ? (uint64_t)(uint32_t)v67 : (uint64_t)v68;
                                } else {
                                    v71 = *(uint64_u *)v66;
                                    for (;;) {
                                        *(uint64_u *)local_50 = v71;
                                        for (;;) {
                                            if (v71 > -1) {
                                                v72 = *(uint64_u *)v66;
                                                v73 = v71 == v72;
                                                *(uint64_u *)v66 = v73 ? v71 + 4294967296 : v72;
                                                v71 = v73 ? v71 : v72;
                                                if (*(uint64_u *)local_50 == (uint64_t)v71) goto break_b73;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v66, 1, local_50) != 0) goto break_b73;
                                            v71 = *(uint64_u *)local_50;
                                        }
                                    }
                                }
                            break_b73:
                                if (!v70) break;
                            }
                        }
                    }
                    v74 = v18->f0x215_8;
                    v75 = v18->f0x214_8;
                    v76 = (uint64_t)v74 - 1;
                    v77 = ((uint32_t)v74 << 8) | v75;
                    v78 = v18->f0x214_16;
                    v79 = (uint16_t)v77 == v78;
                    v18->f0x214_16 = v79 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v76 == 0) | v75) | ((uint32_t)(uint8_t)v76 << 8)) : v78;
                    if (v79) {
                        v80 = v76;
                    } else {
                        v81 = v79 ? (uint64_t)v77 : ((uint64_t)v77 & 0xffffffffffff0000) | v78;
                        for (;;) {
                            v82 = (uint8_t)(v81 >> 8) - 1;
                            v83 = v18->f0x214_16;
                            v84 = (uint16_t)v81 == v83;
                            v18->f0x214_16 = v84 ? (uint16_t)(((uint8_t)(v81 >> 8) == 1 ? 255 : (uint32_t)v81 & 0xff) | ((uint32_t)v82 << 8)) : v83;
                            if ((uint16_t)v81 != v83) {
                                v81 = v84 ? v81 : (v81 & 0xffffffffffff0000) | v83;
                            } else {
                                v80 = v82;
                                break;
                            }
                        }
                    }
                    a1 = *(ptr_u *)&local_50[8];
                    if (v80 == 0) {
                        v85 = *(uint16_u *)&g_14a9b3dac;
                        v86 = *(uint16_u *)&g_14a9b3dae;
                        v87 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v88 = v85;
                            *(uint16_u *)(g_14a9b3d20 + (v53 << 1)) = v85;
                            v89 = (uint32_t)v87;
                            v90 = (v88 << 32) | ((uint64_t)v86 << 48) | v89;
                            v91 = *(uint64_u *)&g_14a9b3da8;
                            v92 = v90 == v91;
                            *(uint64_u *)&g_14a9b3da8 = v92 ? (v88 << 48) | (v53 << 32) | v89 : v91;
                            v87 = v92 ? v90 : v91;
                            v85 = v87 >> 32;
                            v86 = v87 >> 48;
                        } while (v90 != v91);
                    }
                    if (v50 == 0) {
                        return;
                    }
                    v93 = *(uint16_u *)&g_149090490;
                    v9 = (uint32_t)v93 - 1;
                    v3 = *(ptr_u *)&g_149090488;
                    v10 = *(uint32_u *)(v3 + v9 * 12 + 4);
                    *(uint128_t *)a1 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
                    return;
                }
                v94 = v45;
                v95 = *(uint32_u *)v43;
                v96 = v45 == v95;
                *(uint32_u *)v43 = v96 ? v45 + 256 : v95;
                if (v45 != v95) {
                    v45 = v96 ? v94 : (uint64_t)v95;
                    continue;
                }
                v97 = ((uint32_t)*(uint64_u *)v44 >> 7) & 0xffffff;
                v98 = *(uint64_u *)v44;
                v99 = v97;
                while (v99 != 0) {
                    if (v98 < 4294967296) {
                        pause();
                        v98 = *(uint64_u *)v44;
                    } else {
                        v100 = *(uint64_u *)v44;
                        v101 = v98 == v100;
                        *(uint64_u *)v44 = v101 ? v98 + -4294967296 : v100;
                        v102 = v101 ? v98 : v100;
                        if (v98 == v102) goto L_b49;
                        v98 = v102;
                    }
                    v99 = v99 - 1;
                }
                v103 = *(uint64_u *)v44;
                do {
                    *(uint64_u *)local_50 = v103;
                    for (; v103 <= 4294967295; v103 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180(v44, 1, local_50) != 0) goto L_b49;
                    }
                    v104 = *(uint64_u *)v44;
                    v105 = v103 == v104;
                    *(uint64_u *)v44 = v105 ? v103 + -4294967296 : v104;
                    v103 = v105 ? v103 : v104;
                } while (*(uint64_u *)local_50 != (uint64_t)v103);
            L_b49:
                v45 = v94;
            }
        }
    }
    v106 = *(uint16_u *)&g_149090490;
    if ((v18->f0x228_8 & (v106 != 0)) != 0) {
        v93 = v106;
        v9 = (uint32_t)v93 - 1;
        v3 = *(ptr_u *)&g_149090488;
        v10 = *(uint32_u *)(v3 + v9 * 12 + 4);
        *(uint128_t *)a1 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        return;
    }
    return;
}
