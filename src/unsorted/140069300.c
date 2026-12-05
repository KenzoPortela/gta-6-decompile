#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140069300.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/1400f8850.h"
#include "unsorted/140610710.h"
#include "unsorted/1406edf70.h"
#include "unsorted/1409c9a60.h"
#include "unsorted/140d204f0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1453446d0.h"
#include "unsorted/1455db8cc.h"

void sub_140069300(struct s_140069300_0 *a1, struct s_140069300_1 *a2, struct s_140069300_2 *a3)
{
    uint64_t rbp;
    struct s_1453446d0_1 *v1;
    uint128_t v2, v3, v4, v52, v53;
    uint8_t v5, v7, v16, v54, v77, v78, v83, v85;
    struct s_140069300_35 *v6;
    uint32_t v8, v13, v26, v27, v35, v36, v39, v41, v43, v51, v59, v60, v61, v63, v64, v71, v79, v80;
    uint16_t v9, v11, v14, v17, v28, v31, v81, v86, v88, v89;
    uint64_t v10, v12, v18, v19, v20, v22, v23, v24, v30, v32, v33, v38, v50, v55, v56, v57, v58, v70,
        v84, v90, v91, v92, v93, v94;
    bool v15, v21, v25, v29, v37, v40, v45, v49, v62, v68, v72, v73, v76, v82, v87, v95;
    void *v34, *v65, *v69;
    int64_t v42, v44, v46, v47, v48, v66, v67, v74, v75;
    struct s_140610710_0 *v96;
    uint8_t local_d8[48];
    uint8_t local_a8[32];
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = (struct s_1453446d0_1 *)a3->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)local_78 = 0;
    sub_1406edf70(a3, a2, local_78);
    v2 = *(uint128_t *)local_78;
    v3 = *(uint32_u *)&local_78[12];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint128_t *)local_a8 = v_fsub32x4(v2, v4);
    *(uint128_t *)&local_a8[16] = v_fadd32x4(v4, v2);
    if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v6 = (struct s_140069300_35 *)sub_1450bb780(a2->f0x9c_32);
        v7 = (v6 != NULL) & v5;
        v8 = (rbp & 0xffffffffffffff00) | v7;
        if (v7 == 1) {
            v9 = v6->f0x214_16;
            v10 = (uint64_t)v9 & 0xff;
            if (v10 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v10 >> 6) << 3) + 5016) >> ((uint64_t)v9 & 0x3f)) & 1) {
                    v8 = 0;
                    goto L_b42;
                }
            }
            v11 = ((uint32_t)v9 & 0xffffff00) + v10 + 256;
            v12 = v9;
            v13 = v9;
            for (;;) {
                v14 = v6->f0x214_16;
                v15 = (uint16_t)v12 == v14;
                v6->f0x214_16 = v15 ? v11 : v14;
                v12 = v15 ? v12 : (v12 & 0xffffffffffff0000) | v14;
                if (v15) break;
                v11 = (uint32_t)v12 + 256;
                v13 = v12;
            }
            *(ptr_u *)&local_d8[40] = v1;
            *(ptr_u *)&local_d8[24] = a1;
            *(uint32_u *)&local_d8[36] = v8;
            if ((uint16_t)v13 > 255) {
                if ((uint8_t)v13 != 255) {
                    v16 = v13;
                } else {
                    do {
                        v17 = v6->f0x214_16;
                    } while ((uint8_t)v17 == 255);
                    v16 = v17;
                }
            } else {
                for (;;) {
                continue_140069467:
                    v18 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v18 >> 32) == 64) continue;
                    v19 = v18 >> 48;
                    v20 = *(uint64_u *)&g_14a9b3da8;
                    v21 = v18 == v20;
                    *(uint64_u *)&g_14a9b3da8 = v21 ? (uint32_t)(v18 + 1) | ((v19 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v19 << 1)) << 48)) : v20;
                    if (v21) {
                        v16 = v18 >> 32;
                    } else {
                        v22 = v21 ? v18 : v20;
                        for (;;) {
                            if ((uint16_t)(v22 >> 32) == 64) goto continue_140069467;
                            v23 = v22 >> 48;
                            v24 = *(uint64_u *)&g_14a9b3da8;
                            v25 = v22 == v24;
                            *(uint64_u *)&g_14a9b3da8 = v25 ? (uint32_t)(v22 + 1) | ((v23 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v23 << 1)) << 48)) : v24;
                            if (v22 != v24) {
                                v22 = v25 ? v22 : v24;
                            } else {
                                v16 = v22 >> 32;
                                break;
                            }
                        }
                    }
                    if (v16 <= 63) break;
                }
                v26 = v16;
                v27 = v13 | 0x100;
                v28 = v6->f0x214_16;
                v29 = (uint16_t)v27 == v28;
                v6->f0x214_16 = v29 ? (uint16_t)(v26 | 0x100) : v28;
                v30 = v29 ? (uint64_t)v27 : ((uint64_t)v27 & 0xffffffffffff0000) | v28;
                while (!v29) {
                    v31 = v6->f0x214_16;
                    v29 = (uint16_t)v30 == v31;
                    v6->f0x214_16 = v29 ? (uint16_t)(((uint32_t)v30 & 0xffffff00) | v26) : v31;
                    v30 = v29 ? v30 : (v30 & 0xffffffffffff0000) | v31;
                }
            }
            v32 = (uint64_t)v16 * 24;
            v33 = v32 + (uint64_t)g_14a9b3708;
            v34 = (void *)g_14a9b3710 + v32;
            v35 = *(uint32_u *)v33;
            for (;;) {
                if ((v35 & 0x1ff0000) == 0) {
                    v36 = *(uint32_u *)v33;
                    v37 = v35 == v36;
                    *(uint32_u *)v33 = v37 ? v35 + 1 : v36;
                    if (v35 == v36) break;
                    v35 = v37 ? (uint64_t)v35 : (uint64_t)v36;
                } else {
                    v38 = v35;
                    v39 = *(uint32_u *)v33;
                    v40 = v35 == v39;
                    *(uint32_u *)v33 = v40 ? v35 + 256 : v39;
                    if (v35 != v39) {
                        v35 = v40 ? v38 : (uint64_t)v39;
                        continue;
                    }
                    v41 = ((uint32_t)*(uint64_u *)v34 >> 7) & 0xffffff;
                    if (v41 != 0) {
                        v42 = *(uint64_u *)v34;
                        v43 = v41;
                        for (;;) {
                            if (v42 < 4294967296) {
                                pause();
                                v42 = *(uint64_u *)v34;
                            } else {
                                v44 = *(uint64_u *)v34;
                                v45 = v42 == v44;
                                *(uint64_u *)v34 = v45 ? v42 + -4294967296 : v44;
                                v46 = v45 ? v42 : v44;
                                if (v42 == v46) goto L_b40;
                                v42 = v46;
                            }
                            if (v43 == 1) break;
                            v43 = v43 - 1;
                        }
                    }
                    v47 = *(uint64_u *)v34;
                    do {
                        *(uint64_u *)local_d8 = v47;
                        for (; v47 <= 4294967295; v47 = *(uint64_u *)local_d8) {
                            if ((uint8_t)sub_140006180(v34, 1, local_d8) != 0) goto L_b40;
                        }
                        v48 = *(uint64_u *)v34;
                        v49 = v47 == v48;
                        *(uint64_u *)v34 = v49 ? v47 + -4294967296 : v48;
                        v47 = v49 ? v47 : v48;
                    } while (*(uint64_u *)local_d8 != (uint64_t)v47);
                L_b40:
                    v35 = v38;
                }
            }
            a1 = *(ptr_u *)&local_d8[24];
            v8 = *(uint32_u *)&local_d8[36];
            v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v16 >> 6) << 3) + 5016;
            *(uint64_u *)v50 = *(uint64_u *)v50 | ((uint64_t)1 << (v16 & 0x3f));
            v1 = *(ptr_u *)&local_d8[40];
        }
        if (v6 == NULL) {
            v51 = 0;
            v52 = 0;
            goto L_b51;
        }
    L_b42:
        sub_144e40a00(v6, local_d8);
        v53 = *(uint32_u *)&g_14875e500;
        v51 = *(uint32_u *)&g_14875e504;
        v52 = v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)local_d8);
        if ((uint8_t)v8 != 0) {
            *(ptr_u *)&local_d8[24] = a1;
            v54 = v6->f0x214_16;
            v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v54 >> 6) << 3) + 5016;
            *(uint64_u *)v55 = *(uint64_u *)v55 & rol64(0xfffffffffffffffe, v54 & 0x3f);
            v56 = (uint8_t)v6->f0x214_16;
            v57 = v56 * 24;
            v58 = v57 + (uint64_t)g_14a9b3708;
            v59 = *(uint32_u *)v58 - 1;
            *(uint32_u *)v58 = v59;
            if ((uint8_t)v59 == 0) {
                if ((v59 & 0xff0000) == 0) {
                    if ((v59 & 0xff00) != 0) {
                        v60 = *(uint32_u *)v58;
                        for (;;) {
                            v61 = *(uint32_u *)v58;
                            v62 = v60 == v61;
                            *(uint32_u *)v58 = v62 ? v60 & 0xffff00ff : v61;
                            v63 = v62 ? (uint64_t)v60 : (uint64_t)v61;
                            if (v60 != v61) {
                                v60 = v63;
                            } else {
                                break;
                            }
                        }
                        v64 = (v63 >> 8) & 0xff;
                        if (v64 != 0) {
                            v65 = (void *)g_14a9b3710 + v57;
                            v66 = *(uint64_u *)v65;
                            *(uint64_u *)local_d8 = v66;
                            for (;;) {
                                if (v66 < 0) {
                                    if ((uint8_t)sub_1400062d0(v65, v64, local_d8) != 0) break;
                                    v66 = *(uint64_u *)local_d8;
                                } else {
                                    v67 = *(uint64_u *)v65;
                                    v68 = v66 == v67;
                                    *(uint64_u *)v65 = v68 ? v66 + ((uint64_t)v64 << 32) : (uint64_t)v67;
                                    v66 = v68 ? v66 : v67;
                                    if (*(uint64_u *)local_d8 == (uint64_t)v66) break;
                                    *(uint64_u *)local_d8 = v66;
                                }
                            }
                        }
                    }
                } else {
                    v69 = (void *)g_14a9b3718 + v57;
                    v70 = v59;
                    for (;;) {
                        if (((uint32_t)v70 & 0xff0000) == 0) break;
                        v71 = *(uint32_u *)v58;
                        v72 = (uint32_t)v70 == v71;
                        *(uint32_u *)v58 = v72 ? (uint32_t)(v70 - 0x10000) : v71;
                        v73 = (uint32_t)v70 != v71;
                        if (v73) {
                            v70 = v72 ? (uint64_t)(uint32_t)v70 : (uint64_t)v71;
                        } else {
                            v74 = *(uint64_u *)v69;
                            for (;;) {
                                *(uint64_u *)local_d8 = v74;
                                for (;;) {
                                    if (v74 > -1) {
                                        v75 = *(uint64_u *)v69;
                                        v76 = v74 == v75;
                                        *(uint64_u *)v69 = v76 ? v74 + 4294967296 : v75;
                                        v74 = v76 ? v74 : v75;
                                        if (*(uint64_u *)local_d8 == (uint64_t)v74) goto break_b65;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v69, 1, local_d8) != 0) goto break_b65;
                                    v74 = *(uint64_u *)local_d8;
                                }
                            }
                        }
                    break_b65:
                        if (!v73) break;
                    }
                }
            }
            v77 = v6->f0x215_8;
            v78 = v6->f0x214_8;
            v79 = (uint64_t)v77 - 1;
            v80 = ((uint32_t)v77 << 8) | v78;
            v81 = v6->f0x214_16;
            v82 = (uint16_t)v80 == v81;
            v6->f0x214_16 = v82 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v79 == 0) | v78) | ((uint32_t)(uint8_t)v79 << 8)) : v81;
            if (v82) {
                v83 = v79;
            } else {
                v84 = v82 ? (uint64_t)v80 : ((uint64_t)v80 & 0xffffffffffff0000) | v81;
                for (;;) {
                    v85 = (uint8_t)(v84 >> 8) - 1;
                    v86 = v6->f0x214_16;
                    v87 = (uint16_t)v84 == v86;
                    v6->f0x214_16 = v87 ? (uint16_t)(((uint8_t)(v84 >> 8) == 1 ? 255 : (uint32_t)v84 & 0xff) | ((uint32_t)v85 << 8)) : v86;
                    if ((uint16_t)v84 != v86) {
                        v84 = v87 ? v84 : (v84 & 0xffffffffffff0000) | v86;
                    } else {
                        v83 = v85;
                        break;
                    }
                }
            }
            if (v83 == 0) {
                v88 = *(uint16_u *)&g_14a9b3dac;
                v89 = *(uint16_u *)&g_14a9b3dae;
                v90 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v91 = v88;
                    *(uint16_u *)(g_14a9b3d20 + (v56 << 1)) = v88;
                    v92 = (uint32_t)v90;
                    v93 = (v91 << 32) | ((uint64_t)v89 << 48) | v92;
                    v94 = *(uint64_u *)&g_14a9b3da8;
                    v95 = v93 == v94;
                    *(uint64_u *)&g_14a9b3da8 = v95 ? (v91 << 48) | (v56 << 32) | v92 : v94;
                    v90 = v95 ? v93 : v94;
                    v88 = v90 >> 32;
                    v89 = v90 >> 48;
                } while (v93 != v94);
            }
            a1 = *(ptr_u *)&local_d8[24];
        }
    } else {
        v51 = 0;
        v52 = 0;
    }
L_b51:
    sub_140004b40(&g_14875e4d0);
    v96 = (struct s_140610710_0 *)a1->f0x38_64;
    local_88 = v52;
    sub_1409c9a60(v96, v1, local_a8, &local_88, v51);
    sub_144d9dab0(&g_14875e4d0);
    return;
}
