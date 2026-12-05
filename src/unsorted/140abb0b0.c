#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140abb0b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14018aa50.h"
#include "unsorted/140aabe60.h"
#include "unsorted/140c96df0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/1455db8cc.h"

int32_t sub_140abb0b0(void *a1, struct s_140abb0b0_1 *a2, uint64_t a3, void *a4)
{
    uint64_t r12;
    uint64_t rbp;
    uint8_t v1, v3, v12, v49, v64, v87, v88, v93, v95;
    struct s_140abb0b0_35 *v2;
    uint32_t v4, v9, v22, v23, v31, v32, v34, v36, v38, v47, v69, v70, v71, v73, v74, v81, v89, v90;
    uint16_t v5, v7, v10, v13, v24, v27, v91, v96, v98, v99;
    uint64_t v6, v8, v14, v15, v16, v18, v19, v20, v26, v28, v29, v45, v65, v66, v67, v68, v80, v94, v100,
        v101, v102, v103, v104;
    bool v11, v17, v21, v25, v33, v35, v40, v44, v72, v78, v82, v83, v86, v92, v97, v105;
    void *v30, *v75, *v79;
    int64_t v37, v39, v41, v42, v43, v76, v77, v84, v85;
    struct s_140abb0b0_36 *v46;
    struct s_140abb0b0_37 *v48, *v53;
    float v50, v57, v58, v60, v63;
    uint128_t v51, v52, v54, v55, v56, v59, v61, v62;
    uint32_t local_10c;
    uint8_t local_108[96];
    uint128_t local_a8;
    uint128_t local_98;

    *(uint8_t *)a4 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_140abb0b0_35 *)sub_144f1bf10(a2->f0x9c_32);
    v3 = (v2 != NULL) & v1;
    v4 = (r12 & 0xffffffffffffff00) | v3;
    if (v3 == 1) {
        v5 = v2->f0x558_16;
        v6 = (uint64_t)v5 & 0xff;
        if (v6 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1) {
                v4 = 0;
                goto L_b40;
            }
        }
        v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
        v8 = v5;
        v9 = v5;
        for (;;) {
            v10 = v2->f0x558_16;
            v11 = (uint16_t)v8 == v10;
            v2->f0x558_16 = v11 ? v7 : v10;
            v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
            if (v11) break;
            v7 = (uint32_t)v8 + 256;
            v9 = v8;
        }
        *(ptr_u *)&local_108[88] = a4;
        local_10c = v4;
        *(ptr_u *)&local_108[80] = a1;
        *(ptr_u *)&local_108[72] = a2;
        *(uint64_u *)&local_108[64] = a3;
        if ((uint16_t)v9 > 255) {
            if ((uint8_t)v9 != 255) {
                v12 = v9;
            } else {
                do {
                    v13 = v2->f0x558_16;
                } while ((uint8_t)v13 == 255);
                v12 = v13;
            }
        } else {
            for (;;) {
            continue_140abb1e8:
                v14 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v14 >> 32) == 64) continue;
                v15 = v14 >> 48;
                v16 = *(uint64_u *)&g_14a9b3da8;
                v17 = v14 == v16;
                *(uint64_u *)&g_14a9b3da8 = v17 ? (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48)) : v16;
                if (v17) {
                    v12 = v14 >> 32;
                } else {
                    v18 = v17 ? v14 : v16;
                    for (;;) {
                        if ((uint16_t)(v18 >> 32) == 64) goto continue_140abb1e8;
                        v19 = v18 >> 48;
                        v20 = *(uint64_u *)&g_14a9b3da8;
                        v21 = v18 == v20;
                        *(uint64_u *)&g_14a9b3da8 = v21 ? (uint32_t)(v18 + 1) | ((v19 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v19 << 1)) << 48)) : v20;
                        if (v18 != v20) {
                            v18 = v21 ? v18 : v20;
                        } else {
                            v12 = v18 >> 32;
                            break;
                        }
                    }
                }
                if (v12 <= 63) break;
            }
            v22 = v12;
            v23 = v9 | 0x100;
            v24 = v2->f0x558_16;
            v25 = (uint16_t)v23 == v24;
            v2->f0x558_16 = v25 ? (uint16_t)(v22 | 0x100) : v24;
            v26 = v25 ? (uint64_t)v23 : ((uint64_t)v23 & 0xffffffffffff0000) | v24;
            while (!v25) {
                v27 = v2->f0x558_16;
                v25 = (uint16_t)v26 == v27;
                v2->f0x558_16 = v25 ? (uint16_t)(((uint32_t)v26 & 0xffffff00) | v22) : v27;
                v26 = v25 ? v26 : (v26 & 0xffffffffffff0000) | v27;
            }
        }
        v28 = (uint64_t)v12 * 24;
        v29 = v28 + (uint64_t)g_14a9b3708;
        v30 = (void *)g_14a9b3710 + v28;
        v31 = *(uint32_u *)v29;
        for (;;) {
        continue_b22:
            rbp = v31;
            if ((v31 & 0x1ff0000) == 0) {
                v32 = *(uint32_u *)v29;
                v33 = v31 == v32;
                *(uint32_u *)v29 = v33 ? v31 + 1 : v32;
                if (v31 == v32) break;
                v31 = v33 ? rbp : (uint64_t)v32;
            } else {
                v34 = *(uint32_u *)v29;
                v35 = v31 == v34;
                *(uint32_u *)v29 = v35 ? v31 + 256 : v34;
                if (v31 != v34) {
                    v31 = v35 ? rbp : (uint64_t)v34;
                    continue;
                }
                v36 = ((uint32_t)*(uint64_u *)v30 >> 7) & 0xffffff;
                v37 = *(uint64_u *)v30;
                v38 = v36;
                while (v38 != 0) {
                    if (v37 < 4294967296) {
                        pause();
                        v37 = *(uint64_u *)v30;
                    } else {
                        v39 = *(uint64_u *)v30;
                        v40 = v37 == v39;
                        *(uint64_u *)v30 = v40 ? v37 + -4294967296 : v39;
                        v41 = v40 ? v37 : v39;
                        if (v37 == v41) {
                            v31 = rbp;
                            goto continue_b22;
                        }
                        v37 = v41;
                    }
                    v38 = v38 - 1;
                }
                v42 = *(uint64_u *)v30;
                do {
                    *(uint64_u *)local_108 = v42;
                    for (; v42 <= 4294967295; v42 = *(uint64_u *)local_108) {
                        if ((uint8_t)sub_140006180(v30, 1, local_108) != 0) {
                            v31 = rbp;
                            goto continue_b22;
                        }
                    }
                    v43 = *(uint64_u *)v30;
                    v44 = v42 == v43;
                    *(uint64_u *)v30 = v44 ? v42 + -4294967296 : v43;
                    v42 = v44 ? v42 : v43;
                } while (*(uint64_u *)local_108 != (uint64_t)v42);
                v31 = rbp;
            }
        }
        a4 = *(ptr_u *)&local_108[88];
        v4 = local_10c;
        a1 = *(ptr_u *)&local_108[80];
        a2 = *(ptr_u *)&local_108[72];
        v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
        *(uint64_u *)v45 = *(uint64_u *)v45 | ((uint64_t)1 << (v12 & 0x3f));
        a3 = *(uint64_u *)&local_108[64];
    }
    if (v2 == NULL) {
        rbp = 0;
        return rbp;
    }
L_b40:
    v46 = (struct s_140abb0b0_36 *)sub_140c96df0(v2, a3);
    if (v46 == NULL) {
        rbp = 0;
    } else {
        v47 = v46->f0x18_32;
        if (v47 - 1 > 2) {
            rbp = 0;
        } else {
            v48 = (struct s_140abb0b0_37 *)v46->f0x8_64;
            v49 = v48->f0x18_8;
            if ((v49 & 2) != 0) {
                rbp = 0;
            } else if (v48->f0x2c_32 != 2) {
                rbp = 0;
            } else {
                if ((v49 & 1) == 0) {
                    if ((v46->f0x58_32 & 0x40000) == 0) {
                        v50 = v48->f0x8_f32;
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        if (0.0f > v50) goto L_b52;
                        if (!(f32_min_x86(1.0f, v50) > 0.9f)) goto L_b52;
                    }
                }
                VCALL(a2, 29)(a2, v48->f0x30_32, local_108);
                if (v47 == 3) {
                    v51 = *(uint128_t *)&local_108[32];
                } else if (v47 != 2) {
                    v51 = *(uint128_t *)local_108;
                } else {
                    v51 = *(uint128_t *)&local_108[16];
                }
                local_a8 = *(uint128_t *)(a1 + 112);
                sub_144dc3790(&local_a8, &local_98);
                v52 = *(uint128_t *)(a1 + 80);
                v53 = (struct s_140abb0b0_37 *)v46->f0x8_64;
                v54 = v_fsub32x4(local_98, *(uint128_u *)&local_108[48]);
                v55 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7)), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v_shuffle32x4(v54, v54, 1, 2, 4, 7))), v51), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = v53->f0x10_f32 - v53->f0x14_f32;
                v58 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v57), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v59 = fmodf(v58 + v57, 6.2831855f);
                v60 = as_f32((uint32_t)v59) - v58;
                v61 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), v_select32x4(insert128(v59, (uint32_t)-(int32_t)(v60 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v59, as_u32(v60), 0, 32)), 4, 1, 2, 3);
                v62 = v_select32x4(v_fcmp_olt32x4(v61, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v61, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v63 = as_f32((uint32_t)v_shuffle32x4(v62, v62, 1, 1, 3, 3));
                if (!f32_lessgreater(as_f32((uint32_t)v62), v63) && !f32_unordered(as_f32((uint32_t)v62), v63)) {
                    *(uint8_t *)a4 = 1;
                }
                rbp = (rbp & 0xffffffffffffff00) | 1;
            }
        }
    }
L_b52:
    if ((uint8_t)v4 == 0) {
        return rbp;
    }
    v64 = v2->f0x558_16;
    v65 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v64 >> 6) << 3) + 5016;
    *(uint64_u *)v65 = *(uint64_u *)v65 & rol64(0xfffffffffffffffe, v64 & 0x3f);
    v66 = (uint8_t)v2->f0x558_16;
    v67 = v66 * 24;
    v68 = v67 + (uint64_t)g_14a9b3708;
    v69 = *(uint32_u *)v68 - 1;
    *(uint32_u *)v68 = v69;
    if ((uint8_t)v69 == 0) {
        if ((v69 & 0xff0000) == 0) {
            if ((v69 & 0xff00) != 0) {
                v70 = *(uint32_u *)v68;
                for (;;) {
                    v71 = *(uint32_u *)v68;
                    v72 = v70 == v71;
                    *(uint32_u *)v68 = v72 ? v70 & 0xffff00ff : v71;
                    v73 = v72 ? (uint64_t)v70 : (uint64_t)v71;
                    if (v70 != v71) {
                        v70 = v73;
                    } else {
                        break;
                    }
                }
                v74 = (v73 >> 8) & 0xff;
                if (v74 != 0) {
                    v75 = (void *)g_14a9b3710 + v67;
                    v76 = *(uint64_u *)v75;
                    *(uint64_u *)local_108 = v76;
                    for (;;) {
                        if (v76 < 0) {
                            if ((uint8_t)sub_1400062d0(v75, v74, local_108) != 0) break;
                            v76 = *(uint64_u *)local_108;
                        } else {
                            v77 = *(uint64_u *)v75;
                            v78 = v76 == v77;
                            *(uint64_u *)v75 = v78 ? v76 + ((uint64_t)v74 << 32) : (uint64_t)v77;
                            v76 = v78 ? v76 : v77;
                            if (*(uint64_u *)local_108 == (uint64_t)v76) break;
                            *(uint64_u *)local_108 = v76;
                        }
                    }
                }
            }
        } else {
            v79 = (void *)g_14a9b3718 + v67;
            v80 = v69;
            for (;;) {
                if (((uint32_t)v80 & 0xff0000) == 0) break;
                v81 = *(uint32_u *)v68;
                v82 = (uint32_t)v80 == v81;
                *(uint32_u *)v68 = v82 ? (uint32_t)(v80 - 0x10000) : v81;
                v83 = (uint32_t)v80 != v81;
                if (v83) {
                    v80 = v82 ? (uint64_t)(uint32_t)v80 : (uint64_t)v81;
                } else {
                    v84 = *(uint64_u *)v79;
                    for (;;) {
                        *(uint64_u *)local_108 = v84;
                        for (;;) {
                            if (v84 > -1) {
                                v85 = *(uint64_u *)v79;
                                v86 = v84 == v85;
                                *(uint64_u *)v79 = v86 ? v84 + 4294967296 : v85;
                                v84 = v86 ? v84 : v85;
                                if (*(uint64_u *)local_108 == (uint64_t)v84) goto break_b75;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v79, 1, local_108) != 0) goto break_b75;
                            v84 = *(uint64_u *)local_108;
                        }
                    }
                }
            break_b75:
                if (!v83) break;
            }
        }
    }
    v87 = v2->f0x559_8;
    v88 = v2->f0x558_8;
    v89 = (uint64_t)v87 - 1;
    v90 = ((uint32_t)v87 << 8) | v88;
    v91 = v2->f0x558_16;
    v92 = (uint16_t)v90 == v91;
    v2->f0x558_16 = v92 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v89 == 0) | v88) | ((uint32_t)(uint8_t)v89 << 8)) : v91;
    if (v92) {
        v93 = v89;
    } else {
        v94 = v92 ? (uint64_t)v90 : ((uint64_t)v90 & 0xffffffffffff0000) | v91;
        for (;;) {
            v95 = (uint8_t)(v94 >> 8) - 1;
            v96 = v2->f0x558_16;
            v97 = (uint16_t)v94 == v96;
            v2->f0x558_16 = v97 ? (uint16_t)(((uint8_t)(v94 >> 8) == 1 ? 255 : (uint32_t)v94 & 0xff) | ((uint32_t)v95 << 8)) : v96;
            if ((uint16_t)v94 != v96) {
                v94 = v97 ? v94 : (v94 & 0xffffffffffff0000) | v96;
            } else {
                v93 = v95;
                break;
            }
        }
    }
    if (v93 != 0) {
        return rbp;
    }
    v98 = *(uint16_u *)&g_14a9b3dac;
    v99 = *(uint16_u *)&g_14a9b3dae;
    v100 = *(uint32_u *)&g_14a9b3da8;
    do {
        v101 = v98;
        *(uint16_u *)(g_14a9b3d20 + (v66 << 1)) = v98;
        v102 = (uint32_t)v100;
        v103 = (v101 << 32) | ((uint64_t)v99 << 48) | v102;
        v104 = *(uint64_u *)&g_14a9b3da8;
        v105 = v103 == v104;
        *(uint64_u *)&g_14a9b3da8 = v105 ? (v101 << 48) | (v66 << 32) | v102 : v104;
        v100 = v105 ? v103 : v104;
        v98 = v100 >> 32;
        v99 = v100 >> 48;
    } while (v103 != v104);
    return rbp;
}
