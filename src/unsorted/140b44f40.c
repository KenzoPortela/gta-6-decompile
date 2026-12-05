#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b44f40.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140031d50.h"
#include "unsorted/140038eb0.h"
#include "unsorted/1401416f0.h"
#include "unsorted/140d5cf40.h"
#include "unsorted/143b97500.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/1455db8cc.h"

void *sub_140b44f40(struct s_140b44f40_0 *a1, uint32_t a2)
{
    uint64_t r11;
    uint32_t v1, v8, v21, v22, v30, v31, v34, v36, v38, v54, v55, v56, v58, v59, v67, v76, v77;
    uint8_t v2, v11, v47, v48, v49, v74, v75, v80, v82;
    struct s_140b44f40_35 *v3;
    uint16_t v4, v6, v9, v12, v23, v26, v78, v83, v85, v86;
    uint64_t v5, v7, v13, v14, v15, v17, v18, v19, v25, v27, v28, v33, v46, v50, v51, v52, v53, v62, v66,
        v73, v81, v87, v88, v89, v90, v91, v93;
    bool v10, v16, v20, v24, v32, v35, v40, v44, v57, v64, v68, v69, v72, v79, v84, v92;
    void *v29, *v60, *v65, *v94, *v96, *v98;
    int64_t v37, v39, v41, v42, v43, v61, v63, v70, v71;
    struct s_140b44f40_34 *v45;
    struct s_140b44f40_36 *v95;
    struct s_140b44f40_37 *v97;
    uint8_t local_59;
    uint8_t local_58[24];

    v1 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        r11 = __clobbered_r11;
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_140b44f40_35 *)sub_144e59150(a1->f0x9c_32);
    if (v3 != NULL && v2 != 0) {
        v4 = v3->f0x2c_16;
        v5 = (uint64_t)v4 & 0xff;
        if (v5 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v5 >> 6) << 3) + 5016) >> ((uint64_t)v4 & 0x3f)) & 1)) {
            v6 = ((uint32_t)v4 & 0xffffff00) + v5 + 256;
            v7 = v4;
            v8 = v4;
            for (;;) {
                v9 = v3->f0x2c_16;
                v10 = (uint16_t)v7 == v9;
                v3->f0x2c_16 = v10 ? v6 : v9;
                v7 = v10 ? v7 : (v7 & 0xffffffffffff0000) | v9;
                if (v10) break;
                v6 = (uint32_t)v7 + 256;
                v8 = v7;
            }
            *(ptr_u *)&local_58[16] = a1;
            *(uint32_u *)&local_58[12] = a2;
            if ((uint16_t)v8 > 255) {
                if ((uint8_t)v8 != 255) {
                    v11 = v8;
                } else {
                    do {
                        v12 = v3->f0x2c_16;
                    } while ((uint8_t)v12 == 255);
                    v11 = v12;
                }
            } else {
                for (;;) {
                continue_140b45027:
                    v13 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v13 >> 32) == 64) continue;
                    v14 = v13 >> 48;
                    r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v14 << 1)) << 48;
                    v15 = *(uint64_u *)&g_14a9b3da8;
                    v16 = v13 == v15;
                    *(uint64_u *)&g_14a9b3da8 = v16 ? (uint32_t)(v13 + 1) | ((v14 << 32) | r11) : v15;
                    if (v16) {
                        v11 = v13 >> 32;
                    } else {
                        v17 = v16 ? v13 : v15;
                        for (;;) {
                            if ((uint16_t)(v17 >> 32) == 64) goto continue_140b45027;
                            v18 = v17 >> 48;
                            r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v18 << 1)) << 48;
                            v19 = *(uint64_u *)&g_14a9b3da8;
                            v20 = v17 == v19;
                            *(uint64_u *)&g_14a9b3da8 = v20 ? (uint32_t)(v17 + 1) | ((v18 << 32) | r11) : v19;
                            if (v17 != v19) {
                                v17 = v20 ? v17 : v19;
                            } else {
                                v11 = v17 >> 32;
                                break;
                            }
                        }
                    }
                    if (v11 <= 63) break;
                }
                v21 = v11;
                v22 = v8 | 0x100;
                v23 = v3->f0x2c_16;
                v24 = (uint16_t)v22 == v23;
                v3->f0x2c_16 = v24 ? (uint16_t)(v21 | 0x100) : v23;
                v25 = v24 ? (uint64_t)v22 : ((uint64_t)v22 & 0xffffffffffff0000) | v23;
                while (!v24) {
                    v26 = v3->f0x2c_16;
                    v24 = (uint16_t)v25 == v26;
                    v3->f0x2c_16 = v24 ? (uint16_t)(((uint32_t)v25 & 0xffffff00) | v21) : v26;
                    v25 = v24 ? v25 : (v25 & 0xffffffffffff0000) | v26;
                }
            }
            v27 = (uint64_t)v11 * 24;
            v28 = v27 + (uint64_t)g_14a9b3708;
            v29 = (void *)g_14a9b3710 + v27;
            v30 = *(uint32_u *)v28;
            for (;;) {
                if ((v30 & 0x1ff0000) == 0) {
                    v31 = *(uint32_u *)v28;
                    v32 = v30 == v31;
                    *(uint32_u *)v28 = v32 ? v30 + 1 : v31;
                    if (v30 == v31) break;
                    v30 = v32 ? (uint64_t)v30 : (uint64_t)v31;
                } else {
                    v33 = v30;
                    v34 = *(uint32_u *)v28;
                    v35 = v30 == v34;
                    *(uint32_u *)v28 = v35 ? v30 + 256 : v34;
                    if (v30 != v34) {
                        v30 = v35 ? v33 : (uint64_t)v34;
                        continue;
                    }
                    v36 = ((uint32_t)*(uint64_u *)v29 >> 7) & 0xffffff;
                    v37 = *(uint64_u *)v29;
                    v38 = v36;
                    while (v38 != 0) {
                        if (v37 < 4294967296) {
                            pause();
                            v37 = *(uint64_u *)v29;
                        } else {
                            v39 = *(uint64_u *)v29;
                            v40 = v37 == v39;
                            *(uint64_u *)v29 = v40 ? v37 + -4294967296 : v39;
                            v41 = v40 ? v37 : v39;
                            if (v37 == v41) goto L_b39;
                            v37 = v41;
                        }
                        v38 = v38 - 1;
                    }
                    v42 = *(uint64_u *)v29;
                    do {
                        *(uint64_u *)local_58 = v42;
                        for (; v42 <= 4294967295; v42 = *(uint64_u *)local_58, r11 = __clobbered_r11) {
                            if ((uint8_t)sub_140006180(v29, 1, local_58) != 0) {
                                r11 = __clobbered_r11;
                                goto L_b39;
                            }
                        }
                        v43 = *(uint64_u *)v29;
                        v44 = v42 == v43;
                        *(uint64_u *)v29 = v44 ? v42 + -4294967296 : v43;
                        v42 = v44 ? v42 : v43;
                    } while (*(uint64_u *)local_58 != (uint64_t)v42);
                L_b39:
                    v30 = v33;
                }
            }
            v45 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v46 = (uint64_t)v45 + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 5016;
            *(uint64_u *)v46 = *(uint64_u *)v46 | ((uint64_t)1 << (v11 & 0x3f));
            v47 = v3->f0x2b_8;
            v48 = v47;
            v49 = v3->f0x2c_16;
            v50 = (uint64_t)v45 + ((uint64_t)((uint32_t)v49 >> 6) << 3) + 5016;
            *(uint64_u *)v50 = *(uint64_u *)v50 & rol64(0xfffffffffffffffe, v49 & 0x3f);
            v51 = (uint8_t)v3->f0x2c_16;
            v52 = v51 * 24;
            v53 = v52 + (uint64_t)g_14a9b3708;
            v54 = *(uint32_u *)v53 - 1;
            *(uint32_u *)v53 = v54;
            a1 = *(ptr_u *)&local_58[16];
            if ((uint8_t)v54 == 0) {
                local_59 = v47;
                if ((v54 & 0xff0000) == 0) {
                    if ((v54 & 0xff00) != 0) {
                        v55 = *(uint32_u *)v53;
                        for (;;) {
                            v56 = *(uint32_u *)v53;
                            v57 = v55 == v56;
                            *(uint32_u *)v53 = v57 ? v55 & 0xffff00ff : v56;
                            v58 = v57 ? (uint64_t)v55 : (uint64_t)v56;
                            if (v55 != v56) {
                                v55 = v58;
                            } else {
                                break;
                            }
                        }
                        v59 = (v58 >> 8) & 0xff;
                        if (v59 != 0) {
                            v60 = (void *)g_14a9b3710 + v52;
                            v61 = *(uint64_u *)v60;
                            *(uint64_u *)local_58 = v61;
                            for (;;) {
                                if (v61 < 0) {
                                    v62 = sub_1400062d0(v60, v59, local_58);
                                    v48 = local_59;
                                    if ((uint8_t)v62 != 0) break;
                                    v61 = *(uint64_u *)local_58;
                                } else {
                                    v63 = *(uint64_u *)v60;
                                    v64 = v61 == v63;
                                    *(uint64_u *)v60 = v64 ? v61 + ((uint64_t)v59 << 32) : (uint64_t)v63;
                                    v61 = v64 ? v61 : v63;
                                    if (*(uint64_u *)local_58 == (uint64_t)v61) break;
                                    *(uint64_u *)local_58 = v61;
                                }
                            }
                        }
                    }
                } else {
                    v65 = (void *)g_14a9b3718 + v52;
                    v66 = v54;
                    for (;;) {
                        if (((uint32_t)v66 & 0xff0000) == 0) break;
                        v67 = *(uint32_u *)v53;
                        v68 = (uint32_t)v66 == v67;
                        *(uint32_u *)v53 = v68 ? (uint32_t)(v66 - 0x10000) : v67;
                        v69 = (uint32_t)v66 != v67;
                        if (v69) {
                            v66 = v68 ? (uint64_t)(uint32_t)v66 : (uint64_t)v67;
                        } else {
                            v70 = *(uint64_u *)v65;
                            for (;;) {
                                *(uint64_u *)local_58 = v70;
                                for (;;) {
                                    if (v70 > -1) {
                                        v71 = *(uint64_u *)v65;
                                        v72 = v70 == v71;
                                        *(uint64_u *)v65 = v72 ? v70 + 4294967296 : v71;
                                        v70 = v72 ? v70 : v71;
                                        if (*(uint64_u *)local_58 == (uint64_t)v70) goto break_b71;
                                        break;
                                    }
                                    v73 = sub_1400062d0(v65, 1, local_58);
                                    v48 = local_59;
                                    if ((uint8_t)v73 != 0) goto break_b71;
                                    v70 = *(uint64_u *)local_58;
                                }
                            }
                        }
                    break_b71:
                        if (!v69) break;
                    }
                }
            }
            v74 = v3->f0x2d_8;
            v75 = v3->f0x2c_8;
            v76 = (uint64_t)v74 - 1;
            v77 = ((uint32_t)v74 << 8) | v75;
            v78 = v3->f0x2c_16;
            v79 = (uint16_t)v77 == v78;
            v3->f0x2c_16 = v79 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v76 == 0) | v75) | ((uint32_t)(uint8_t)v76 << 8)) : v78;
            if (v79) {
                v80 = v76;
            } else {
                v81 = v79 ? (uint64_t)v77 : ((uint64_t)v77 & 0xffffffffffff0000) | v78;
                for (;;) {
                    v82 = (uint8_t)(v81 >> 8) - 1;
                    v83 = v3->f0x2c_16;
                    v84 = (uint16_t)v81 == v83;
                    v3->f0x2c_16 = v84 ? (uint16_t)(((uint8_t)(v81 >> 8) == 1 ? 255 : (uint32_t)v81 & 0xff) | ((uint32_t)v82 << 8)) : v83;
                    if ((uint16_t)v81 != v83) {
                        v81 = v84 ? v81 : (v81 & 0xffffffffffff0000) | v83;
                    } else {
                        v80 = v82;
                        break;
                    }
                }
            }
            v1 = *(uint32_u *)&local_58[12];
            if (v80 == 0) {
                v85 = *(uint16_u *)&g_14a9b3dac;
                v86 = *(uint16_u *)&g_14a9b3dae;
                v87 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v88 = v85;
                    *(uint16_u *)(g_14a9b3d20 + (v51 << 1)) = v85;
                    v89 = (uint32_t)v87;
                    v90 = (v88 << 32) | ((uint64_t)v86 << 48) | v89;
                    v91 = *(uint64_u *)&g_14a9b3da8;
                    v92 = v90 == v91;
                    *(uint64_u *)&g_14a9b3da8 = v92 ? (v88 << 48) | (v51 << 32) | v89 : v91;
                    v87 = v92 ? v90 : v91;
                    v85 = v87 >> 32;
                    v86 = v87 >> 48;
                } while (v90 != v91);
            }
            if ((v48 & 2) == 0) goto L_b49;
            goto L_b47;
        }
    }
    if ((v3->f0x2b_8 & 2) == 0) goto L_b49;
L_b47:
    v93 = sub_140d5d820();
    if (v93 != 0) {
        v94 = *(ptr_u *)v93;
        if (v94 != NULL) {
            return v94;
        }
    }
L_b49:
    if (v1 != 0) {
        v94 = (void *)sub_143b97620(v1);
        if (v94 != NULL) {
            return v94;
        }
    }
    v95 = (struct s_140b44f40_36 *)sub_144e59150(a1->f0x9c_32);
    if (v95 != NULL) {
        v96 = (void *)v95->f0x128_64;
        if (v96 != NULL) {
            v94 = *(ptr_u *)v96;
            if (v94 != NULL) {
                return v94;
            }
        }
    }
    v97 = (struct s_140b44f40_37 *)a1->f0x20_64;
    if (v97 != NULL) {
        v98 = (void *)v97->f0x1c0_64;
        if (v98 != NULL) {
            return *(ptr_u *)v98;
        }
    }
    return NULL;
}
