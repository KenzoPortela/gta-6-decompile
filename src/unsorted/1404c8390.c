#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404c8390.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14088c0b0.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144e3fa80.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1404c8390(struct s_1404c8390_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v5, v14, v27, v28, v36, v37, v40, v42, v44, v62, v63, v64, v66, v67, v74, v82, v83;
    struct s_1404c8390_33 *v2;
    uint128_t v3, v53, v55;
    uint64_t v4, v11, v13, v19, v20, v21, v23, v24, v25, v31, v33, v34, v39, v51, v54, v58, v59, v60,
        v61, v73, v90, v93, v94, v95, v96;
    uint8_t v6, v8, v17, v56, v57, v80, v81, v86, v87;
    struct s_1404c8390_36 *v7;
    bool v9, v16, v22, v26, v30, v38, v41, v46, v50, v65, v71, v75, v76, v79, v85, v89, v97;
    uint16_t v10, v12, v15, v18, v29, v32, v84, v88, v91, v92;
    void *v35, *v68, *v72;
    int64_t v43, v45, v47, v48, v49, v69, v70, v77, v78;
    struct s_144e3fa80_0 *v52;
    uint8_t local_60[32];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1404c8390_33 *)sub_144db7b80(v1);
    if (v2 == NULL) {
        v3 = ((float (*)(FD_ANYARGS))sub_14088c0b0)(a1, 1,   &v4);
        *(uint32_u *)a2 = v3;
        *(uint32_u *)a3 = v3;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v5 = v1;
        } else {
            sub_1455db994();
            v5 = a1->f0x9c_32;
        }
        v6 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v7 = (struct s_1404c8390_36 *)sub_144db7b80(v5);
        v8 = 1;
        v9 = v7 == NULL;
        if (!v9 && v6 != 0) {
            v10 = v7->f0x2be_16;
            v11 = (uint64_t)v10 & 0xff;
            if (v11 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 5016) >> ((uint64_t)v10 & 0x3f)) & 1)) {
                v12 = ((uint32_t)v10 & 0xffffff00) + v11 + 256;
                v13 = v10;
                v14 = v10;
                for (;;) {
                    v15 = v7->f0x2be_16;
                    v16 = (uint16_t)v13 == v15;
                    v7->f0x2be_16 = v16 ? v12 : v15;
                    v13 = v16 ? v13 : (v13 & 0xffffffffffff0000) | v15;
                    if (v16) break;
                    v12 = (uint32_t)v13 + 256;
                    v14 = v13;
                }
                *(ptr_u *)&local_60[24] = a3;
                *(ptr_u *)&local_60[16] = a2;
                *(ptr_u *)&local_60[8] = v2;
                if ((uint16_t)v14 > 255) {
                    if ((uint8_t)v14 != 255) {
                        v17 = v14;
                    } else {
                        do {
                            v18 = v7->f0x2be_16;
                        } while ((uint8_t)v18 == 255);
                        v17 = v18;
                    }
                } else {
                    for (;;) {
                    continue_1404c84bc:
                        v19 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v19 >> 32) == 64) continue;
                        v20 = v19 >> 48;
                        v21 = *(uint64_u *)&g_14a9b3da8;
                        v22 = v19 == v21;
                        *(uint64_u *)&g_14a9b3da8 = v22 ? (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48)) : v21;
                        if (v22) {
                            v17 = v19 >> 32;
                        } else {
                            v23 = v22 ? v19 : v21;
                            for (;;) {
                                if ((uint16_t)(v23 >> 32) == 64) goto continue_1404c84bc;
                                v24 = v23 >> 48;
                                v25 = *(uint64_u *)&g_14a9b3da8;
                                v26 = v23 == v25;
                                *(uint64_u *)&g_14a9b3da8 = v26 ? (uint32_t)(v23 + 1) | ((v24 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v24 << 1)) << 48)) : v25;
                                if (v23 != v25) {
                                    v23 = v26 ? v23 : v25;
                                } else {
                                    v17 = v23 >> 32;
                                    break;
                                }
                            }
                        }
                        if (v17 <= 63) break;
                    }
                    v27 = v17;
                    v28 = v14 | 0x100;
                    v29 = v7->f0x2be_16;
                    v30 = (uint16_t)v28 == v29;
                    v7->f0x2be_16 = v30 ? (uint16_t)(v27 | 0x100) : v29;
                    v31 = v30 ? (uint64_t)v28 : ((uint64_t)v28 & 0xffffffffffff0000) | v29;
                    while (!v30) {
                        v32 = v7->f0x2be_16;
                        v30 = (uint16_t)v31 == v32;
                        v7->f0x2be_16 = v30 ? (uint16_t)(((uint32_t)v31 & 0xffffff00) | v27) : v32;
                        v31 = v30 ? v31 : (v31 & 0xffffffffffff0000) | v32;
                    }
                }
                v33 = (uint64_t)v17 * 24;
                v34 = v33 + (uint64_t)g_14a9b3708;
                v35 = (void *)g_14a9b3710 + v33;
                v36 = *(uint32_u *)v34;
                for (;;) {
                    if ((v36 & 0x1ff0000) == 0) {
                        v37 = *(uint32_u *)v34;
                        v38 = v36 == v37;
                        *(uint32_u *)v34 = v38 ? v36 + 1 : v37;
                        if (v36 == v37) break;
                        v36 = v38 ? (uint64_t)v36 : (uint64_t)v37;
                    } else {
                        v39 = v36;
                        v40 = *(uint32_u *)v34;
                        v41 = v36 == v40;
                        *(uint32_u *)v34 = v41 ? v36 + 256 : v40;
                        if (v36 != v40) {
                            v36 = v41 ? v39 : (uint64_t)v40;
                            continue;
                        }
                        v42 = ((uint32_t)*(uint64_u *)v35 >> 7) & 0xffffff;
                        v43 = *(uint64_u *)v35;
                        v44 = v42;
                        while (v44 != 0) {
                            if (v43 < 4294967296) {
                                pause();
                                v43 = *(uint64_u *)v35;
                            } else {
                                v45 = *(uint64_u *)v35;
                                v46 = v43 == v45;
                                *(uint64_u *)v35 = v46 ? v43 + -4294967296 : v45;
                                v47 = v46 ? v43 : v45;
                                if (v43 == v47) goto L_b39;
                                v43 = v47;
                            }
                            v44 = v44 - 1;
                        }
                        v48 = *(uint64_u *)v35;
                        do {
                            *(uint64_u *)local_60 = v48;
                            for (; v48 <= 4294967295; v48 = *(uint64_u *)local_60) {
                                if ((uint8_t)sub_140006180(v35, 1, local_60) != 0) goto L_b39;
                            }
                            v49 = *(uint64_u *)v35;
                            v50 = v48 == v49;
                            *(uint64_u *)v35 = v50 ? v48 + -4294967296 : v49;
                            v48 = v50 ? v48 : v49;
                        } while (*(uint64_u *)local_60 != (uint64_t)v48);
                    L_b39:
                        v36 = v39;
                    }
                }
                a3 = *(ptr_u *)&local_60[24];
                a2 = *(ptr_u *)&local_60[16];
                v2 = *(ptr_u *)&local_60[8];
                v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v17 >> 6) << 3) + 5016;
                *(uint64_u *)v51 = *(uint64_u *)v51 | ((uint64_t)1 << (v17 & 0x3f));
                v8 = 0;
            }
        }
        v52 = (struct s_144e3fa80_0 *)v2->f0x20_64;
        ((struct s_144e3fa80_16 * (*)(FD_ANYARGS))sub_144e3fa80)(v52,   &v53);
        *(uint32_u *)a2 = v53;
        v54 = ((struct s_1450dbef0_16 * (*)(FD_ANYARGS))sub_1450dbef0)(v52,   &v55);
        *(uint32_u *)a3 = v55;
        v56 = v9 | v8;
        if (v56 != 0) {
            return (v54 & 0xffffffffffffff00) | v56;
        }
        v57 = v7->f0x2be_16;
        v58 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v57 >> 6) << 3) + 5016;
        *(uint64_u *)v58 = *(uint64_u *)v58 & rol64(0xfffffffffffffffe, v57 & 0x3f);
        v59 = (uint8_t)v7->f0x2be_16;
        v60 = v59 * 24;
        v61 = v60 + (uint64_t)g_14a9b3708;
        v62 = *(uint32_u *)v61 - 1;
        *(uint32_u *)v61 = v62;
        if ((uint8_t)v62 == 0) {
            if ((v62 & 0xff0000) == 0) {
                if ((v62 & 0xff00) != 0) {
                    v63 = *(uint32_u *)v61;
                    for (;;) {
                        v64 = *(uint32_u *)v61;
                        v65 = v63 == v64;
                        *(uint32_u *)v61 = v65 ? v63 & 0xffff00ff : v64;
                        v66 = v65 ? (uint64_t)v63 : (uint64_t)v64;
                        if (v63 != v64) {
                            v63 = v66;
                        } else {
                            break;
                        }
                    }
                    v67 = (v66 >> 8) & 0xff;
                    if (v67 != 0) {
                        v68 = (void *)g_14a9b3710 + v60;
                        v69 = *(uint64_u *)v68;
                        *(uint64_u *)local_60 = v69;
                        for (;;) {
                            if (v69 < 0) {
                                if ((uint8_t)sub_1400062d0(v68, v67, local_60) != 0) break;
                                v69 = *(uint64_u *)local_60;
                            } else {
                                v70 = *(uint64_u *)v68;
                                v71 = v69 == v70;
                                *(uint64_u *)v68 = v71 ? v69 + ((uint64_t)v67 << 32) : (uint64_t)v70;
                                v69 = v71 ? v69 : v70;
                                if (*(uint64_u *)local_60 == (uint64_t)v69) break;
                                *(uint64_u *)local_60 = v69;
                            }
                        }
                    }
                }
            } else {
                v72 = (void *)g_14a9b3718 + v60;
                v73 = v62;
                for (;;) {
                    if (((uint32_t)v73 & 0xff0000) == 0) break;
                    v74 = *(uint32_u *)v61;
                    v75 = (uint32_t)v73 == v74;
                    *(uint32_u *)v61 = v75 ? (uint32_t)(v73 - 0x10000) : v74;
                    v76 = (uint32_t)v73 != v74;
                    if (v76) {
                        v73 = v75 ? (uint64_t)(uint32_t)v73 : (uint64_t)v74;
                    } else {
                        v77 = *(uint64_u *)v72;
                        for (;;) {
                            *(uint64_u *)local_60 = v77;
                            for (;;) {
                                if (v77 > -1) {
                                    v78 = *(uint64_u *)v72;
                                    v79 = v77 == v78;
                                    *(uint64_u *)v72 = v79 ? v77 + 4294967296 : v78;
                                    v77 = v79 ? v77 : v78;
                                    if (*(uint64_u *)local_60 == (uint64_t)v77) goto break_b61;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v72, 1, local_60) != 0) goto break_b61;
                                v77 = *(uint64_u *)local_60;
                            }
                        }
                    }
                break_b61:
                    if (!v76) break;
                }
            }
        }
        v80 = v7->f0x2bf_8;
        v81 = v7->f0x2be_8;
        v82 = (uint64_t)v80 - 1;
        v83 = ((uint32_t)v80 << 8) | v81;
        v84 = v7->f0x2be_16;
        v85 = (uint16_t)v83 == v84;
        v7->f0x2be_16 = v85 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v82 == 0) | v81) | ((uint32_t)(uint8_t)v82 << 8)) : v84;
        v4 = v85 ? (uint64_t)v83 : ((uint64_t)v83 & 0xffffffffffff0000) | v84;
        if (v85) {
            v86 = v82;
        } else {
            for (;;) {
                v87 = (uint8_t)(v4 >> 8) - 1;
                v88 = v7->f0x2be_16;
                v89 = (uint16_t)v4 == v88;
                v7->f0x2be_16 = v89 ? (uint16_t)(((uint8_t)(v4 >> 8) == 1 ? 255 : (uint32_t)v4 & 0xff) | ((uint32_t)v87 << 8)) : v88;
                v90 = v89 ? v4 : (v4 & 0xffffffffffff0000) | v88;
                if ((uint16_t)v4 != v88) {
                    v4 = v90;
                } else {
                    v86 = v87;
                    v4 = v90;
                    break;
                }
            }
        }
        if (v86 == 0) {
            v91 = *(uint16_u *)&g_14a9b3dac;
            v92 = *(uint16_u *)&g_14a9b3dae;
            v4 = *(uint32_u *)&g_14a9b3da8;
            do {
                v93 = v91;
                *(uint16_u *)(g_14a9b3d20 + (v59 << 1)) = v91;
                v94 = (uint32_t)v4;
                v95 = (v93 << 32) | ((uint64_t)v92 << 48) | v94;
                v96 = *(uint64_u *)&g_14a9b3da8;
                v97 = v95 == v96;
                *(uint64_u *)&g_14a9b3da8 = v97 ? (v93 << 48) | (v59 << 32) | v94 : v96;
                v4 = v97 ? v95 : v96;
                v91 = v4 >> 32;
                v92 = v4 >> 48;
            } while (v95 != v96);
        }
    }
    return v4;
}
