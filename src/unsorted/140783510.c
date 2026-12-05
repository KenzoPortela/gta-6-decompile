#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140783510.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140006180.h"
#include "unsorted/14000a6e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140129a70.h"
#include "unsorted/14013b010.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1405cbca0.h"
#include "unsorted/140c0e1c0.h"
#include "unsorted/140c23180.h"
#include "unsorted/14399b020.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144eb12e0.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/144eea5f0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f03110.h"
#include "unsorted/14501c6b0.h"
#include "unsorted/1450af8d0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145418fa0.h"
#include "unsorted/145464da0.h"
#include "unsorted/145573b00.h"
#include "unsorted/145573b30.h"
#include "unsorted/1455c2c90.h"
#include "unsorted/1455db8cc.h"

void sub_140783510(struct s_140783510_0 *a1, uint64_t a2, uint64_t a3, struct s_140783510_3 *a4)
{
    uint16_t v1, v7, v19, v31, v34, v37, v40, v51, v54, v105, v108, v111;
    uint32_t v2, v10, v17, v18, v36, v49, v50, v58, v59, v62, v64, v65, v82, v83, v84, v86, v87, v94,
        v102, v103, v104, v119, v120, v121, v122, v123, v125, v128, v143;
    void *v3, *v57, *v88, *v92;
    uint128_t v4, v5, v6, v74, v75, v76;
    struct s_145573b30_0 *v8;
    uint64_t v9, v11, v12, v15, v16, v24, v25, v32, v35, v41, v42, v43, v45, v46, v47, v53, v55, v56,
        v61, v73, v78, v79, v80, v81, v93, v112, v113, v132, v133, v136, v138, v139, v140, v141, v142,
        v145, v149;
    struct s_144f02e30_0 *v13;
    struct s_140783510_33 *v14;
    struct s_140783510_34 *v20;
    struct s_140783510_35 *v21;
    struct s_140783510_36 *v22;
    struct s_140783510_38 *v23, *v27, *v29, *v110, *v114, *v115;
    uint8_t v26, v28, v30, v33, v39, v77, v100, v101, v107, v127, v129, v130, v131, v135, v144, v147,
        v148, v150, v151;
    bool v38, v44, v48, v52, v60, v63, v68, v72, v85, v91, v95, v96, v99, v106, v109, v116;
    int64_t v66, v67, v69, v70, v71, v89, v90, v97, v98;
    struct s_140783510_39 *v117;
    struct s_140783510_40 *v118;
    struct s_140783510_41 *v124;
    struct s_140783510_42 *v126;
    struct s_140783510_43 *v134;
    struct s_1405cbca0_1 *v137;
    struct s_1405cbca0_2 *v146;
    struct s_1450af8d0_0 *v152;
    uint8_t local_108;
    uint8_t local_fa;
    uint8_t local_f9;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_cc[20];
    uint8_t local_b8[96];
    uint128_t local_58;

    v1 = a1->f0x10_32;
    *(uint64_u *)&local_b8[16] = a3;
    if ((uint8_t)sub_145573b00(v1) != 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        local_58 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_58, local_e8);
        v3 = (void *)a1 + 208;
        v4 = v_fsub32x4(*(uint128_t *)local_e8, *(uint128_u *)v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (!(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
            a1->f0xbc_32 = v2;
        } else if (a1->f0xbc_32 >= 2001) {
            if (v2 < a1->f0xc0_32 + 200) {
                return;
            }
        }
        a1->f0xc0_32 = v2;
        *(uint128_t *)v3 = *(uint128_t *)local_e8;
    }
    v7 = a1->f0x10_32;
    *(ptr_u *)&local_b8[56] = a1;
    v8 = (struct s_145573b30_0 *)sub_144ee7140(v7);
    *(ptr_u *)local_b8 = v8;
    *(uint32_u *)local_cc = (uint32_t)sub_145573b30(v8);
    v9 = sub_145464da0(a2);
    v10 = *(uint32_u *)(a2 + 156);
    v11 = v9 == 0 ? a2 : v9;
    v12 = sub_144f02de0(v10);
    v13 = (struct s_144f02e30_0 *)sub_144f02de0(*(uint32_u *)(v11 + 156));
    *(uint64_u *)&local_b8[88] = v12;
    if (v12 == 0 || v13 == NULL) {
        v14 = NULL;
        v15 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 0;
    } else {
        v14 = (struct s_140783510_33 *)sub_144f02e30(v13, 1);
        if (v14 == NULL) {
            v15 = 0;
            v16 = 0;
            v17 = 0;
            v18 = 0;
        } else {
            v19 = v14->f0x12e8_16;
            v18 = ((uint32_t)v19 >> 8) & 1;
            v15 = (uint32_t)sub_140c0e5c0(((uint64_t)264 & 0xffffffffffffff00) | v14->f0x124c_8);
            v20 = (struct s_140783510_34 *)v14->f0x1250_64;
            v17 = ((uint32_t)v19 >> 9) & 1;
            if (v20 == NULL || v20->f0x480_32 != 13) {
                v16 = 0;
                v11 = v19;
            } else {
                v16 = v20->f0x9a9_8;
                v11 = v19;
            }
        }
    }
    *(ptr_u *)&local_b8[48] = v14;
    *(uint64_u *)&local_b8[72] = v15;
    *(uint64_u *)&local_b8[80] = v16;
    *(uint32_u *)&local_b8[28] = v17;
    *(uint64_u *)&local_b8[40] = sub_144dd79f0(v10);
    v21 = (struct s_140783510_35 *)sub_144dd7540(v10);
    *(uint64_u *)&local_b8[64] = sub_144f03110(v10);
    v22 = (struct s_140783510_36 *)sub_145418fa0(v10, 1);
    *(uint64_u *)&local_b8[8] = a2;
    *(ptr_u *)&local_cc[4] = a4;
    local_f4 = v18;
    *(ptr_u *)&local_cc[12] = v22;
    if (v22 == NULL) {
        if (a4 != NULL) {
            local_fa = 1;
            v23 = (struct s_140783510_38 *)sub_144eea730(a4, 1, 0);
            if ((uint8_t)(uint64_t)v23 != 0) {
                v24 = __clobbered_rcx;
                v25 = __clobbered_rdx;
                v26 = a4->f0x1d14_8;
                goto L_b88;
            }
        }
        v27 = (struct s_140783510_38 *)sub_140c24b30(a2, *(uint64_u *)&local_b8[16], v21);
        local_fa = (uint8_t)(uint64_t)v27;
        v24 = __clobbered_rcx;
        v25 = __clobbered_rdx;
    } else {
        local_f0 = (uint64_t)v21;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v28 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v29 = (struct s_140783510_38 *)sub_1450bb780(v22->f0x9c_32);
        v30 = (v29 != NULL) & v28;
        if (v30 != 1) {
            v27 = v29;
            v24 = __clobbered_rcx;
            v25 = __clobbered_rdx;
        } else {
            v31 = v29->f0x214_16;
            v32 = (uint64_t)v31 & 0xff;
            if (v32 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v32 >> 6) << 3) + 5016) >> ((uint64_t)v31 & 0x3f)) & 1) {
                    v33 = 0;
                    goto L_b59;
                }
            }
            v34 = ((uint32_t)v31 & 0xffffff00) + v32 + 256;
            v35 = v31;
            v36 = v31;
            for (;;) {
                v37 = v29->f0x214_16;
                v38 = (uint16_t)v35 == v37;
                v29->f0x214_16 = v38 ? v34 : v37;
                v35 = v38 ? v35 : (v35 & 0xffffffffffff0000) | v37;
                if (v38) break;
                v34 = (uint32_t)v35 + 256;
                v36 = v35;
            }
            if ((uint16_t)v36 > 255) {
                if ((uint8_t)v36 != 255) {
                    v39 = v36;
                } else {
                    do {
                        v40 = v29->f0x214_16;
                    } while ((uint8_t)v40 == 255);
                    v39 = v40;
                }
            } else {
                for (;;) {
                continue_140783865:
                    v41 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v41 >> 32) == 64) continue;
                    v42 = v41 >> 48;
                    v43 = *(uint64_u *)&g_14a9b3da8;
                    v44 = v41 == v43;
                    *(uint64_u *)&g_14a9b3da8 = v44 ? (uint32_t)(v41 + 1) | ((v42 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v42 << 1)) << 48)) : v43;
                    if (v44) {
                        v39 = v41 >> 32;
                    } else {
                        v45 = v44 ? v41 : v43;
                        for (;;) {
                            if ((uint16_t)(v45 >> 32) == 64) goto continue_140783865;
                            v46 = v45 >> 48;
                            v47 = *(uint64_u *)&g_14a9b3da8;
                            v48 = v45 == v47;
                            *(uint64_u *)&g_14a9b3da8 = v48 ? (uint32_t)(v45 + 1) | ((v46 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v46 << 1)) << 48)) : v47;
                            if (v45 != v47) {
                                v45 = v48 ? v45 : v47;
                            } else {
                                v39 = v45 >> 32;
                                break;
                            }
                        }
                    }
                    if (v39 <= 63) break;
                }
                v49 = v39;
                v50 = v36 | 0x100;
                v51 = v29->f0x214_16;
                v52 = (uint16_t)v50 == v51;
                v29->f0x214_16 = v52 ? (uint16_t)(v49 | 0x100) : v51;
                v53 = v52 ? (uint64_t)v50 : ((uint64_t)v50 & 0xffffffffffff0000) | v51;
                while (!v52) {
                    v54 = v29->f0x214_16;
                    v52 = (uint16_t)v53 == v54;
                    v29->f0x214_16 = v52 ? (uint16_t)(((uint32_t)v53 & 0xffffff00) | v49) : v54;
                    v53 = v52 ? v53 : (v53 & 0xffffffffffff0000) | v54;
                }
            }
            v55 = (uint64_t)v39 * 24;
            v56 = v55 + (uint64_t)g_14a9b3708;
            v57 = (void *)g_14a9b3710 + v55;
            v58 = *(uint32_u *)v56;
            v25 = (uint64_t)g_14a9b3708;
            for (;;) {
            continue_b41:
                if ((v58 & 0x1ff0000) == 0) {
                    v59 = *(uint32_u *)v56;
                    v60 = v58 == v59;
                    *(uint32_u *)v56 = v60 ? v58 + 1 : v59;
                    if (v58 == v59) break;
                    v58 = v60 ? (uint64_t)v58 : (uint64_t)v59;
                } else {
                    v61 = v58;
                    v62 = *(uint32_u *)v56;
                    v63 = v58 == v62;
                    *(uint32_u *)v56 = v63 ? v58 + 256 : v62;
                    if (v58 != v62) {
                        v58 = v63 ? v61 : (uint64_t)v62;
                        continue;
                    }
                    v64 = ((uint32_t)*(uint64_u *)v57 >> 7) & 0xffffff;
                    if (v64 == 0) {
                        v65 = v64;
                    } else {
                        v66 = *(uint64_u *)v57;
                        v25 = v64;
                        for (;;) {
                            if (v66 < 4294967296) {
                                pause();
                                v66 = *(uint64_u *)v57;
                            } else {
                                v67 = *(uint64_u *)v57;
                                v68 = v66 == v67;
                                *(uint64_u *)v57 = v68 ? v66 + -4294967296 : v67;
                                v69 = v68 ? v66 : v67;
                                if (v66 == v69) {
                                    v58 = v61;
                                    goto continue_b41;
                                }
                                v66 = v69;
                            }
                            v65 = (uint32_t)v25 - 1;
                            if ((uint32_t)v25 != 1) {
                                v25 = v65;
                            } else {
                                break;
                            }
                        }
                    }
                    v70 = *(uint64_u *)v57;
                    do {
                        *(uint64_u *)local_e8 = v70;
                        for (; v70 <= 4294967295; v70 = *(uint64_u *)local_e8, v65 = __clobbered_rdx) {
                            if ((uint8_t)sub_140006180(v57, 1, local_e8) != 0) {
                                v25 = __clobbered_rdx;
                                v58 = v61;
                                goto continue_b41;
                            }
                        }
                        v71 = *(uint64_u *)v57;
                        v72 = v70 == v71;
                        *(uint64_u *)v57 = v72 ? v70 + -4294967296 : v71;
                        v70 = v72 ? v70 : v71;
                    } while (*(uint64_u *)local_e8 != (uint64_t)v70);
                    v25 = v65;
                    v58 = v61;
                }
            }
            a2 = *(uint64_u *)&local_b8[8];
            a4 = *(ptr_u *)&local_cc[4];
            v22 = *(ptr_u *)&local_cc[12];
            v24 = (uint64_t)1 << (v39 & 0x3f);
            v11 = (uint32_t)v39 >> 6;
            v27 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v73 = (uint64_t)v27 + (v11 << 3) + 5016;
            *(uint64_u *)v73 = *(uint64_u *)v73 | v24;
        }
        if (v29 == NULL) {
            local_fa = 1;
            v21 = (struct s_140783510_35 *)local_f0;
            v18 = local_f4;
            goto L_b85;
        }
        v33 = v30;
    L_b59:
        ((void (*)(FD_ANYARGS))sub_144e40a00)(v29, local_e8,   &v27);
        v74 = *(uint128_t *)local_e8;
        v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        local_fa = 0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)));
        if (((v33 ^ 1) | (v29 == NULL)) != 0) {
            v24 = __clobbered_rcx;
            v25 = __clobbered_rdx;
            v11 = (uint64_t)local_e8;
            v21 = (struct s_140783510_35 *)local_f0;
            v18 = local_f4;
        } else {
            v77 = v29->f0x214_16;
            v78 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v77 >> 6) << 3) + 5016;
            *(uint64_u *)v78 = *(uint64_u *)v78 & rol64(0xfffffffffffffffe, v77 & 0x3f);
            v79 = (uint8_t)v29->f0x214_16;
            v80 = v79 * 24;
            v81 = v80 + (uint64_t)g_14a9b3708;
            v82 = *(uint32_u *)v81 - 1;
            *(uint32_u *)v81 = v82;
            if ((uint8_t)v82 == 0) {
                if ((v82 & 0xff0000) == 0) {
                    if ((v82 & 0xff00) == 0) {
                        v11 = (uint64_t)local_e8;
                    } else {
                        v83 = *(uint32_u *)v81;
                        for (;;) {
                            v84 = *(uint32_u *)v81;
                            v85 = v83 == v84;
                            *(uint32_u *)v81 = v85 ? v83 & 0xffff00ff : v84;
                            v86 = v85 ? (uint64_t)v83 : (uint64_t)v84;
                            if (v83 != v84) {
                                v83 = v86;
                            } else {
                                break;
                            }
                        }
                        v87 = (v86 >> 8) & 0xff;
                        if (v87 == 0) {
                            v11 = (uint64_t)local_e8;
                        } else {
                            v88 = (void *)g_14a9b3710 + v80;
                            v89 = *(uint64_u *)v88;
                            *(uint64_u *)local_e8 = v89;
                            for (;;) {
                                if (v89 < 0) {
                                    if ((uint8_t)sub_1400062d0(v88, v87, local_e8) != 0) {
                                        v11 = (uint64_t)local_e8;
                                        break;
                                    }
                                    v89 = *(uint64_u *)local_e8;
                                } else {
                                    v90 = *(uint64_u *)v88;
                                    v91 = v89 == v90;
                                    *(uint64_u *)v88 = v91 ? v89 + ((uint64_t)v87 << 32) : (uint64_t)v90;
                                    v89 = v91 ? v89 : v90;
                                    if (*(uint64_u *)local_e8 == (uint64_t)v89) {
                                        v11 = (uint64_t)local_e8;
                                        break;
                                    }
                                    *(uint64_u *)local_e8 = v89;
                                }
                            }
                        }
                    }
                } else {
                    v92 = (void *)g_14a9b3718 + v80;
                    v93 = v82;
                    for (;;) {
                        if (((uint32_t)v93 & 0xff0000) == 0) {
                            v11 = 0x100000000;
                            break;
                        }
                        v94 = *(uint32_u *)v81;
                        v95 = (uint32_t)v93 == v94;
                        *(uint32_u *)v81 = v95 ? (uint32_t)(v93 - 0x10000) : v94;
                        v96 = (uint32_t)v93 != v94;
                        if (v96) {
                            v93 = v95 ? (uint64_t)(uint32_t)v93 : (uint64_t)v94;
                        } else {
                            v97 = *(uint64_u *)v92;
                            for (;;) {
                                *(uint64_u *)local_e8 = v97;
                                for (;;) {
                                    if (v97 > -1) {
                                        v98 = *(uint64_u *)v92;
                                        v99 = v97 == v98;
                                        *(uint64_u *)v92 = v99 ? v97 + 4294967296 : v98;
                                        v97 = v99 ? v97 : v98;
                                        if (*(uint64_u *)local_e8 == (uint64_t)v97) goto break_b80;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v92, 1, local_e8) != 0) goto break_b80;
                                    v97 = *(uint64_u *)local_e8;
                                }
                            }
                        }
                    break_b80:
                        if (!v96) {
                            v11 = 0x100000000;
                            break;
                        }
                    }
                }
            } else {
                v11 = (uint64_t)local_e8;
            }
            v100 = v29->f0x215_8;
            v101 = v29->f0x214_8;
            v102 = (uint64_t)v100 - 1;
            v103 = ((uint32_t)v100 << 8) | v101;
            v104 = (uint32_t)(uint8_t)v102 << 8;
            v105 = v29->f0x214_16;
            v106 = (uint16_t)v103 == v105;
            v29->f0x214_16 = v106 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v102 == 0) | v101) | v104) : v105;
            v27 = (struct s_140783510_38 *)(v106 ? (uint64_t)v103 : ((uint64_t)v103 & 0xffffffffffff0000) | v105);
            v21 = (struct s_140783510_35 *)local_f0;
            if (v106) {
                v24 = v102;
                v25 = v104;
            } else {
                for (;;) {
                    v107 = (uint8_t)((uint64_t)v27 >> 8) - 1;
                    v108 = v29->f0x214_16;
                    v109 = (uint16_t)(uint64_t)v27 == v108;
                    v29->f0x214_16 = v109 ? (uint16_t)(((uint8_t)((uint64_t)v27 >> 8) == 1 ? 255 : (uint32_t)(uint64_t)v27 & 0xff) | ((uint32_t)v107 << 8)) : v108;
                    v110 = (struct s_140783510_38 *)(v109 ? (uint64_t)v27 : ((uint64_t)v27 & 0xffffffffffff0000) | v108);
                    if ((uint16_t)(uint64_t)v27 != v108) {
                        v27 = v110;
                    } else {
                        v24 = ((uint64_t)((uint32_t)(uint64_t)v27 >> 8) & 0xffffffffffffff00) | v107;
                        v27 = v110;
                        v25 = 255;
                        break;
                    }
                }
            }
            a4 = *(ptr_u *)&local_cc[4];
            v22 = *(ptr_u *)&local_cc[12];
            if ((uint8_t)v24 == 0) {
                v18 = local_f4;
                v25 = v79 << 32;
                v24 = *(uint16_u *)&g_14a9b3dac;
                v111 = *(uint16_u *)&g_14a9b3dae;
                v27 = (struct s_140783510_38 *)(uint64_t)*(uint32_u *)&g_14a9b3da8;
                do {
                    v112 = (uint16_t)v24;
                    *(uint16_u *)(g_14a9b3d20 + (v79 << 1)) = v24;
                    v113 = (uint32_t)(uint64_t)v27;
                    v114 = (struct s_140783510_38 *)((v112 << 32) | ((uint64_t)v111 << 48) | v113);
                    v115 = *(ptr_u *)&g_14a9b3da8;
                    v116 = v114 == v115;
                    *(uint64_u *)&g_14a9b3da8 = v116 ? (v112 << 48) | v25 | v113 : (uint64_t)v115;
                    v27 = v116 ? v114 : v115;
                    v24 = (uint64_t)v27 >> 32;
                    v111 = (uint64_t)v27 >> 48;
                } while (v114 != v115);
            } else {
                v18 = local_f4;
            }
        }
    }
L_b85:
    if (a4 == NULL) {
        v26 = 0;
    } else {
        v26 = a4->f0x1d14_8;
    }
L_b88:
    v117 = *(ptr_u *)&local_b8[64];
    if (v117 == NULL) {
        v118 = NULL;
    } else {
        v119 = v117->f0x50_32;
        if (v119 == 0x1ffff) {
            v25 = v119;
            v118 = NULL;
        } else {
            v24 = *(uint64_u *)&g_14abb6918;
            v120 = v119 & 0x1ffff;
            v121 = *(uint32_u *)(*(uint64_u *)(v24 + 40) + ((uint64_t)v120 << 2));
            if ((~v121 & *(uint32_u *)(v24 + 48)) != 0) {
                v25 = v119;
                v118 = NULL;
            } else {
                v122 = v119 & 0xfffe0000;
                if ((v121 & 0x7fe0000) != v122) {
                    v25 = v122;
                    v118 = NULL;
                } else {
                    v118 = (struct s_140783510_40 *)(v120 * *(uint32_u *)(v24 + 8) + *(uint64_u *)v24);
                    v25 = v122;
                }
            }
        }
    }
    local_f8 = (v24 & 0xffffffffffffff00) | 1;
    if (v26 == 0) {
        if (v118 == NULL) {
            local_f8 = 0;
        } else {
            v123 = v118->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v123) == 0) {
                v11 = v123;
                local_f8 = 0;
            } else if ((uint8_t)sub_14501cbf0(v123) == 0) {
                v11 = v123;
                local_f8 = 0;
            } else {
                v124 = (struct s_140783510_41 *)sub_144d9f7c0(v123);
                local_f8 = ((uint64_t)v124 & 0xffffffffffffff00) | v124->f0x1d14_8;
                v11 = v123;
            }
        }
    }
    *(ptr_u *)&local_b8[32] = v118;
    v125 = *(uint32_u *)(a2 + 156);
    v126 = (struct s_140783510_42 *)sub_144e371c0(v125);
    if (v21 == NULL) {
        v127 = 0;
    } else {
        v128 = v21->f0x10_32;
        if (((uint8_t)v128 & 0x20) == 0) {
            v129 = (v21->f0x8e8_64 != 0) & (uint8_t)(v128 >> 11);
            v127 = (v22 == NULL) & v129;
        } else {
            v130 = 1;
            if (v21->f0x898_64 == 0) {
                v130 = (v21->f0x8e8_64 != 0) & (uint8_t)(v128 >> 11);
            }
            v127 = (v22 == NULL) & v130;
        }
    }
    if (v126 == NULL) {
        v131 = 0;
    } else {
        v131 = (v126->f0x63_8 & 2) >> 1;
    }
    v132 = sub_144e23920(v125);
    local_f9 = (uint8_t)sub_144eb12e0(v125);
    v133 = sub_144e63d10(v125);
    v134 = *(ptr_u *)&local_b8[56];
    local_f0 = v133;
    if ((uint8_t)sub_1455c2c90(v134->f0xc4_8, v131, (uint8_t)v18) != 0) {
        v135 = local_fa;
        v136 = sub_144ef6280(v125);
        v137 = *(ptr_u *)&local_b8[8];
        v138 = *(uint64_u *)&local_b8[40];
        v139 = *(uint64_u *)&local_cc[4];
        v140 = *(uint64_u *)&local_b8[16];
        sub_14399b020(v134, v137, local_b8, local_cc, v140, v139, v138, v136, *(uint64_u *)&local_b8[64], local_f0, v22 != NULL, v127, v131 & v135, (uint8_t)local_f8, (uint8_t)v132, local_f9);
        v141 = *(uint64_u *)&local_b8[48];
        v142 = *(uint64_u *)&local_cc[12];
        v143 = *(uint32_u *)((void *)v134 + ((uint64_t)v135 << 2) + 180);
        v22 = *(ptr_u *)&local_cc[12];
        v18 = local_f4;
        v144 = *(uint64_u *)&local_b8[72];
        v145 = local_f0;
        v146 = *(ptr_u *)&local_b8[32];
        v147 = *(uint64_u *)&local_b8[80];
        v148 = *(uint32_u *)&local_b8[28];
        v149 = *(uint64_u *)&local_b8[88];
        local_108 = local_f9;
        if ((uint8_t)sub_1405cbca0(v134, v137, v146, local_b8, local_cc, v143, v149, v140, v139, v138, v145, v136, v142, v141, (uint8_t)local_f4, v148, v147, v144, (uint8_t)local_f8, (uint8_t)v132, __unset(stack_a8)) == 0) {
            sub_144ee71e0(*(uint64_u *)local_b8, 4);
            return;
        }
    }
    v150 = local_f9;
    if (local_f0 == 0) {
        return;
    }
    v151 = local_fa;
    v152 = *(ptr_u *)&local_b8[56];
    sub_144ee71e0(*(uint64_u *)local_b8, *(uint32_u *)((void *)v152 + ((uint64_t)v151 << 2) + 180));
    sub_1450af8d0(v152, *(uint64_u *)&local_b8[8], *(uint64_u *)&local_b8[32], local_b8, *(uint64_u *)&local_cc[4], *(uint64_u *)&local_b8[40], local_f0, *(uint64_u *)&local_b8[16], v22, *(uint64_u *)&local_b8[48], v151 ^ 1, (uint8_t)local_f8, (uint8_t)v18, (uint8_t)v132, v150);
    return;
}
