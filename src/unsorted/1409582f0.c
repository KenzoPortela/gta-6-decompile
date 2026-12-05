#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409582f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140047ce0.h"
#include "unsorted/140069300.h"
#include "unsorted/1400bffd0.h"
#include "unsorted/14205ca70.h"
#include "unsorted/1420734f0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145361c50.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1409582f0(struct s_1409582f0_0 *a1, struct s_1409582f0_1 *a2)
{
    uint64_t rbp;
    struct s_1409582f0_33 *v1;
    float v2, v38;
    uint128_t v3, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v33, v34, v36, v37, v39, v41, v90, v91, v92;
    uint16_t v4, v47, v49, v52, v55, v66, v69, v121, v125, v128, v129;
    uint64_t v5, v6, v29, v32, v35, v48, v50, v56, v57, v58, v60, v61, v62, v68, v70, v71, v76, v88, v95,
        v96, v97, v98, v110, v127, v130, v131, v132, v133;
    void *v7, *v30, *v42, *v72, *v89, *v93, *v105, *v109;
    uint8_t v8, v31, v43, v45, v54, v94, v117, v118, v123, v124;
    uint32_t v40, v46, v51, v64, v65, v73, v74, v77, v79, v81, v99, v100, v101, v103, v104, v111, v119,
        v120;
    struct s_1409582f0_37 *v44;
    bool v53, v59, v63, v67, v75, v78, v83, v87, v102, v108, v112, v113, v116, v122, v126, v134;
    int64_t v80, v82, v84, v85, v86, v106, v107, v114, v115;
    uint8_t local_180[24];
    uint8_t local_168[60];
    uint8_t local_128[64];
    uint128_t local_e8;

    v1 = (struct s_1409582f0_33 *)a2->f0x8_64;
    if ((v1->f0x18_8 & 1) != 0) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x8_f32;
    v3 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    if (0.01f > f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v3)) && (a2->f0x5c_8 & 7) == 0) {
        return (uint64_t)v1;
    }
    v4 = a2->f0x70_16;
    if (v4 > 2047) {
        return v4;
    }
    v5 = (uint64_t)v4 * 1696;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32) + v5;
    v7 = (void *)(v6 + 1681);
    v8 = *(uint8_t *)v7;
    for (; (v8 & 1) != 0; v8 = *(uint8_t *)v7) {
    }
    v1 = (struct s_1409582f0_33 *)sub_14205ca70(a2, local_168, (a2->f0x5c_8 & 7) != 0);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v9 = *(uint128_t *)((void *)a1 + 64);
    v10 = *(uint32_u *)local_168;
    v11 = *(uint128_t *)((void *)a1 + 80);
    v12 = *(uint32_u *)&local_168[4];
    v13 = *(uint128_t *)((void *)a1 + 96);
    v14 = *(uint128_t *)((void *)a1 + 112);
    v15 = *(uint32_u *)&local_168[16];
    v16 = *(uint32_u *)&local_168[8];
    v17 = *(uint32_u *)&local_168[32];
    v18 = *(uint32_u *)&local_168[48];
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = *(uint32_u *)&local_168[20];
    v21 = v_fmuladd32x4(v13, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v9)));
    v22 = *(uint32_u *)&local_168[24];
    v23 = *(uint32_u *)&local_168[36];
    *(uint128_t *)local_128 = v21;
    v24 = v_fmuladd32x4(v13, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v9)));
    v25 = *(uint32_u *)&local_168[40];
    v26 = *(uint32_u *)&local_168[52];
    *(uint128_t *)&local_128[16] = v24;
    v27 = v_fmuladd32x4(v13, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v9)));
    v28 = *(uint32_u *)&local_168[56];
    *(uint128_t *)&local_128[32] = v27;
    *(uint128_t *)&local_128[48] = v_fmuladd32x4(v13, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v14))));
    ((uint64_t (*)(FD_ANYARGS))sub_145361c50)(  &v29);
    v30 = (void *)(v6 + 1682);
    v31 = *(uint8_t *)v30;
    *(uint8_t *)v30 = 1;
    v32 = v31 == 0 ? (uint64_t)v30 : 0;
    if (v31 != 0) {
        return (v29 & 0xffffffffffffff00) | v31;
    }
    v33 = v_shuffle64x2(v24, v24, 1, 2);
    v34 = v_shuffle64x2(v27, v27, 1, 2);
    sub_1420734f0(v6 + 672, a2, local_128);
    v35 = *(uint64_u *)atan2f;
    v36 = ((fn_t)v35)(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v24, v24, 1, 1, 3, 3));
    v37 = ((fn_t)v35)(v27, v21);
    v38 = f32_max_x86(as_f32((uint32_t)v33 ^ 0x80000000), as_f32((uint32_t)v33)) + -1.0f;
    *(uint32_u *)(v6 + 1280) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v38), v37, v36);
    v39 = ((fn_t)v35)(v_shuffle64x2(v21, v21, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000), v34);
    if (v38 >= 0.0f) {
        v40 = 0;
    } else {
        v40 = v39;
    }
    *(uint32_u *)(v6 + 1284) = v40;
    if (!(as_f32((uint32_t)v33) > -1.0f)) {
        v41 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v33))) {
        v41 = 0x3fc90fdb;
    } else {
        v41 = asinf(v33);
    }
    *(uint32_u *)(v6 + 1288) = v41;
    *(uint32_u *)(v6 + 1292) = v34;
    v42 = (void *)(v6 + 1665);
    *(uint8_t *)v42 = *(uint8_t *)v42 | 2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v43 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v44 = (struct s_1409582f0_37 *)sub_1450bb780(a1->f0x9c_32);
    v45 = (v44 != NULL) & v43;
    v46 = (rbp & 0xffffffffffffff00) | v45;
    if (v45 != 1) {
        v1 = (struct s_1409582f0_33 *)v44;
    } else {
        v47 = v44->f0x214_16;
        v48 = (uint64_t)v47 & 0xff;
        if (v48 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v48 >> 6) << 3) + 5016) >> ((uint64_t)v47 & 0x3f)) & 1) {
                v46 = 0;
                goto L_b56;
            }
        }
        v49 = ((uint32_t)v47 & 0xffffff00) + v48 + 256;
        v50 = v47;
        v51 = v47;
        for (;;) {
            v52 = v44->f0x214_16;
            v53 = (uint16_t)v50 == v52;
            v44->f0x214_16 = v53 ? v49 : v52;
            v50 = v53 ? v50 : (v50 & 0xffffffffffff0000) | v52;
            if (v53) break;
            v49 = (uint32_t)v50 + 256;
            v51 = v50;
        }
        *(uint64_u *)&local_180[16] = v32;
        *(uint32_u *)&local_180[12] = v46;
        if ((uint16_t)v51 > 255) {
            if ((uint8_t)v51 != 255) {
                v54 = v51;
            } else {
                do {
                    v55 = v44->f0x214_16;
                } while ((uint8_t)v55 == 255);
                v54 = v55;
            }
        } else {
            for (;;) {
            continue_1409586d8:
                v56 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v56 >> 32) == 64) continue;
                v57 = v56 >> 48;
                v58 = *(uint64_u *)&g_14a9b3da8;
                v59 = v56 == v58;
                *(uint64_u *)&g_14a9b3da8 = v59 ? (uint32_t)(v56 + 1) | ((v57 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v57 << 1)) << 48)) : v58;
                if (v59) {
                    v54 = v56 >> 32;
                } else {
                    v60 = v59 ? v56 : v58;
                    for (;;) {
                        if ((uint16_t)(v60 >> 32) == 64) goto continue_1409586d8;
                        v61 = v60 >> 48;
                        v62 = *(uint64_u *)&g_14a9b3da8;
                        v63 = v60 == v62;
                        *(uint64_u *)&g_14a9b3da8 = v63 ? (uint32_t)(v60 + 1) | ((v61 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v61 << 1)) << 48)) : v62;
                        if (v60 != v62) {
                            v60 = v63 ? v60 : v62;
                        } else {
                            v54 = v60 >> 32;
                            break;
                        }
                    }
                }
                if (v54 <= 63) break;
            }
            v64 = v54;
            v65 = v51 | 0x100;
            v66 = v44->f0x214_16;
            v67 = (uint16_t)v65 == v66;
            v44->f0x214_16 = v67 ? (uint16_t)(v64 | 0x100) : v66;
            v68 = v67 ? (uint64_t)v65 : ((uint64_t)v65 & 0xffffffffffff0000) | v66;
            while (!v67) {
                v69 = v44->f0x214_16;
                v67 = (uint16_t)v68 == v69;
                v44->f0x214_16 = v67 ? (uint16_t)(((uint32_t)v68 & 0xffffff00) | v64) : v69;
                v68 = v67 ? v68 : (v68 & 0xffffffffffff0000) | v69;
            }
        }
        v70 = (uint64_t)v54 * 24;
        v71 = v70 + (uint64_t)g_14a9b3708;
        v72 = (void *)g_14a9b3710 + v70;
        v73 = *(uint32_u *)v71;
        for (;;) {
            if ((v73 & 0x1ff0000) == 0) {
                v74 = *(uint32_u *)v71;
                v75 = v73 == v74;
                *(uint32_u *)v71 = v75 ? v73 + 1 : v74;
                if (v73 == v74) break;
                v73 = v75 ? (uint64_t)v73 : (uint64_t)v74;
            } else {
                v76 = v73;
                v77 = *(uint32_u *)v71;
                v78 = v73 == v77;
                *(uint32_u *)v71 = v78 ? v73 + 256 : v77;
                if (v73 != v77) {
                    v73 = v78 ? v76 : (uint64_t)v77;
                    continue;
                }
                v79 = ((uint32_t)*(uint64_u *)v72 >> 7) & 0xffffff;
                if (v79 != 0) {
                    v80 = *(uint64_u *)v72;
                    v81 = v79;
                    for (;;) {
                        if (v80 < 4294967296) {
                            pause();
                            v80 = *(uint64_u *)v72;
                        } else {
                            v82 = *(uint64_u *)v72;
                            v83 = v80 == v82;
                            *(uint64_u *)v72 = v83 ? v80 + -4294967296 : v82;
                            v84 = v83 ? v80 : v82;
                            if (v80 == v84) goto L_b54;
                            v80 = v84;
                        }
                        if (v81 == 1) break;
                        v81 = v81 - 1;
                    }
                }
                v85 = *(uint64_u *)v72;
                do {
                    *(uint64_u *)local_180 = v85;
                    for (; v85 <= 4294967295; v85 = *(uint64_u *)local_180) {
                        if ((uint8_t)sub_140006180(v72, 1, local_180) != 0) goto L_b54;
                    }
                    v86 = *(uint64_u *)v72;
                    v87 = v85 == v86;
                    *(uint64_u *)v72 = v87 ? v85 + -4294967296 : v86;
                    v85 = v87 ? v85 : v86;
                } while (*(uint64_u *)local_180 != (uint64_t)v85);
            L_b54:
                v73 = v76;
            }
        }
        v32 = *(uint64_u *)&local_180[16];
        v46 = *(uint32_u *)&local_180[12];
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v88 = (uint64_t)v1 + ((uint64_t)((uint32_t)v54 >> 6) << 3) + 5016;
        *(uint64_u *)v88 = *(uint64_u *)v88 | ((uint64_t)1 << (v54 & 0x3f));
    }
    if (v44 == NULL) {
        v89 = (void *)(v6 + 1667);
        *(uint8_t *)v89 = *(uint8_t *)v89 & 0xdf;
        *(uint8_t *)v32 = 0;
        return (uint64_t)v1;
    }
L_b56:
    sub_144e40a00(v44, &local_e8);
    v90 = local_e8;
    v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = (void *)(v6 + 1664);
    v1 = (struct s_1409582f0_33 *)(uint64_t)((uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7))) > 1.0f) << 29);
    *(uint64_u *)v93 = (*(uint64_u *)v93 & 0xffffffffdfffffff) | (uint64_t)v1;
    if ((uint8_t)v46 != 0) {
        v94 = v44->f0x214_16;
        v95 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v94 >> 6) << 3) + 5016;
        *(uint64_u *)v95 = *(uint64_u *)v95 & rol64(0xfffffffffffffffe, v94 & 0x3f);
        v96 = (uint8_t)v44->f0x214_16;
        v97 = v96 * 24;
        v98 = v97 + (uint64_t)g_14a9b3708;
        v99 = *(uint32_u *)v98 - 1;
        *(uint32_u *)v98 = v99;
        if ((uint8_t)v99 == 0) {
            if ((v99 & 0xff0000) == 0) {
                if ((v99 & 0xff00) != 0) {
                    v100 = *(uint32_u *)v98;
                    for (;;) {
                        v101 = *(uint32_u *)v98;
                        v102 = v100 == v101;
                        *(uint32_u *)v98 = v102 ? v100 & 0xffff00ff : v101;
                        v103 = v102 ? (uint64_t)v100 : (uint64_t)v101;
                        if (v100 != v101) {
                            v100 = v103;
                        } else {
                            break;
                        }
                    }
                    v104 = (v103 >> 8) & 0xff;
                    if (v104 != 0) {
                        v105 = (void *)g_14a9b3710 + v97;
                        v106 = *(uint64_u *)v105;
                        *(uint64_u *)local_180 = v106;
                        for (;;) {
                            if (v106 < 0) {
                                if ((uint8_t)sub_1400062d0(v105, v104, local_180) != 0) break;
                                v106 = *(uint64_u *)local_180;
                            } else {
                                v107 = *(uint64_u *)v105;
                                v108 = v106 == v107;
                                *(uint64_u *)v105 = v108 ? v106 + ((uint64_t)v104 << 32) : (uint64_t)v107;
                                v106 = v108 ? v106 : v107;
                                if (*(uint64_u *)local_180 == (uint64_t)v106) break;
                                *(uint64_u *)local_180 = v106;
                            }
                        }
                    }
                }
            } else {
                v109 = (void *)g_14a9b3718 + v97;
                v110 = v99;
                for (;;) {
                    if (((uint32_t)v110 & 0xff0000) == 0) break;
                    v111 = *(uint32_u *)v98;
                    v112 = (uint32_t)v110 == v111;
                    *(uint32_u *)v98 = v112 ? (uint32_t)(v110 - 0x10000) : v111;
                    v113 = (uint32_t)v110 != v111;
                    if (v113) {
                        v110 = v112 ? (uint64_t)(uint32_t)v110 : (uint64_t)v111;
                    } else {
                        v114 = *(uint64_u *)v109;
                        for (;;) {
                            *(uint64_u *)local_180 = v114;
                            for (;;) {
                                if (v114 > -1) {
                                    v115 = *(uint64_u *)v109;
                                    v116 = v114 == v115;
                                    *(uint64_u *)v109 = v116 ? v114 + 4294967296 : v115;
                                    v114 = v116 ? v114 : v115;
                                    if (*(uint64_u *)local_180 == (uint64_t)v114) goto break_b80;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v109, 1, local_180) != 0) goto break_b80;
                                v114 = *(uint64_u *)local_180;
                            }
                        }
                    }
                break_b80:
                    if (!v113) break;
                }
            }
        }
        v117 = v44->f0x215_8;
        v118 = v44->f0x214_8;
        v119 = (uint64_t)v117 - 1;
        v120 = ((uint32_t)v117 << 8) | v118;
        v121 = v44->f0x214_16;
        v122 = (uint16_t)v120 == v121;
        v44->f0x214_16 = v122 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v119 == 0) | v118) | ((uint32_t)(uint8_t)v119 << 8)) : v121;
        v1 = (struct s_1409582f0_33 *)(v122 ? (uint64_t)v120 : ((uint64_t)v120 & 0xffffffffffff0000) | v121);
        if (v122) {
            v123 = v119;
        } else {
            for (;;) {
                v124 = (uint8_t)((uint64_t)v1 >> 8) - 1;
                v125 = v44->f0x214_16;
                v126 = (uint16_t)(uint64_t)v1 == v125;
                v44->f0x214_16 = v126 ? (uint16_t)(((uint8_t)((uint64_t)v1 >> 8) == 1 ? 255 : (uint32_t)(uint64_t)v1 & 0xff) | ((uint32_t)v124 << 8)) : v125;
                v127 = v126 ? (uint64_t)v1 : ((uint64_t)v1 & 0xffffffffffff0000) | v125;
                if ((uint16_t)(uint64_t)v1 != v125) {
                    v1 = (struct s_1409582f0_33 *)v127;
                } else {
                    v123 = v124;
                    v1 = (struct s_1409582f0_33 *)v127;
                    break;
                }
            }
        }
        if (v123 == 0) {
            v128 = *(uint16_u *)&g_14a9b3dac;
            v129 = *(uint16_u *)&g_14a9b3dae;
            v1 = (struct s_1409582f0_33 *)(uint64_t)*(uint32_u *)&g_14a9b3da8;
            do {
                v130 = v128;
                *(uint16_u *)(g_14a9b3d20 + (v96 << 1)) = v128;
                v131 = (uint32_t)(uint64_t)v1;
                v132 = (v130 << 32) | ((uint64_t)v129 << 48) | v131;
                v133 = *(uint64_u *)&g_14a9b3da8;
                v134 = v132 == v133;
                *(uint64_u *)&g_14a9b3da8 = v134 ? (v130 << 48) | (v96 << 32) | v131 : v133;
                v1 = (struct s_1409582f0_33 *)(v134 ? v132 : v133);
                v128 = (uint64_t)v1 >> 32;
                v129 = (uint64_t)v1 >> 48;
            } while (v132 != v133);
        }
    }
    *(uint8_t *)v32 = 0;
    return (uint64_t)v1;
}
