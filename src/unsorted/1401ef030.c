#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401ef030.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140064010.h"
#include "unsorted/140069300.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eea5f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145418fa0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1401ef030(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t rsi;
    struct s_1401ef030_33 *v1;
    struct s_1401ef030_35 *v2;
    uint64_t v3, v6, v11, v13, v19, v20, v21, v23, v24, v25, v31, v34, v35, v41, v43, v44, v45, v46, v58,
        v78, v79, v80, v81, v83;
    uint8_t v4, v17, v42, v65, v66, v71, v72, v95;
    struct s_1401ef030_38 *v5;
    uint128_t v7, v8, v9;
    uint16_t v10, v12, v15, v18, v29, v32, v69, v73, v76, v77;
    uint32_t v14, v27, v28, v37, v38, v47, v48, v49, v51, v52, v59, v67, v68, v84, v86, v88;
    bool v16, v22, v26, v30, v33, v39, v50, v56, v60, v61, v64, v70, v74, v82, v85, v90, v94;
    void *v36, *v53, *v57, *v75;
    struct s_1401ef030_37 *v40;
    int64_t v54, v55, v62, v63, v87, v89, v91, v92, v93;
    uint8_t local_60[8];
    uint8_t local_58[16];

    v1 = (struct s_1401ef030_33 *)sub_145418fa0(a1, 1);
    if (v1 == NULL) {
        v2 = (struct s_1401ef030_35 *)sub_144d9f7c0(a1);
        if (v2 == NULL) {
            v3 = (rsi & 0xffffffffffffff00) | 1;
            return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)(uint64_t)v2) & 1);
        }
        if ((uint8_t)a2 == 0) {
            v2 = (struct s_1401ef030_35 *)sub_144eea730(v2, 1, 0);
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)(uint64_t)v2) & 1);
        }
        v2 = (struct s_1401ef030_35 *)sub_144dc2170(v2->f0xf04_32);
    } else {
        if ((uint8_t)a3 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v5 = (struct s_1401ef030_38 *)sub_1450bb780(v1->f0x9c_32);
            if (v5 == NULL || v4 == 0) {
                ((void (*)(FD_ANYARGS))sub_144e40a00)(v5, local_58,   &v6);
                v7 = *(uint128_t *)local_58;
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v2 = (struct s_1401ef030_35 *)((v6 & 0xffffffffffffff00) | (uint8_t)(0.0225f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))));
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)(uint64_t)v2) & 1);
            }
            v10 = v5->f0x214_16;
            v11 = (uint64_t)v10 & 0xff;
            if (v11 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 5016) >> ((uint64_t)v10 & 0x3f)) & 1) {
                    ((void (*)(FD_ANYARGS))sub_144e40a00)(v5, local_58,   &v6);
                    v7 = *(uint128_t *)local_58;
                    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                    v2 = (struct s_1401ef030_35 *)((v6 & 0xffffffffffffff00) | (uint8_t)(0.0225f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))));
                    v3 = 0;
                    return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)(uint64_t)v2) & 1);
                }
            }
            v12 = ((uint32_t)v10 & 0xffffff00) + v11 + 256;
            v13 = v10;
            v14 = v10;
            for (;;) {
                v15 = v5->f0x214_16;
                v16 = (uint16_t)v13 == v15;
                v5->f0x214_16 = v16 ? v12 : v15;
                v13 = v16 ? v13 : (v13 & 0xffffffffffff0000) | v15;
                if (v16) break;
                v12 = (uint32_t)v13 + 256;
                v14 = v13;
            }
            if ((uint16_t)v14 > 255) {
                if ((uint8_t)v14 != 255) {
                    v17 = v14;
                } else {
                    do {
                        v18 = v5->f0x214_16;
                    } while ((uint8_t)v18 == 255);
                    v17 = v18;
                }
            } else {
                for (;;) {
                continue_1401ef1cb:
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
                            if ((uint16_t)(v23 >> 32) == 64) goto continue_1401ef1cb;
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
                v29 = v5->f0x214_16;
                v30 = (uint16_t)v28 == v29;
                v5->f0x214_16 = v30 ? (uint16_t)(v27 | 0x100) : v29;
                if (!v30) {
                    v31 = v30 ? (uint64_t)v28 : ((uint64_t)v28 & 0xffffffffffff0000) | v29;
                    for (;;) {
                        v32 = v5->f0x214_16;
                        v33 = (uint16_t)v31 == v32;
                        v5->f0x214_16 = v33 ? (uint16_t)(((uint32_t)v31 & 0xffffff00) | v27) : v32;
                        if ((uint16_t)v31 != v32) {
                            v31 = v33 ? v31 : (v31 & 0xffffffffffff0000) | v32;
                        } else {
                            break;
                        }
                    }
                }
            }
            v34 = (uint64_t)v17 * 24;
            v35 = v34 + (uint64_t)g_14a9b3708;
            v36 = (void *)g_14a9b3710 + v34;
            v37 = *(uint32_u *)v35;
            for (;;) {
                if ((v37 & 0x1ff0000) == 0) {
                    v38 = *(uint32_u *)v35;
                    v39 = v37 == v38;
                    *(uint32_u *)v35 = v39 ? v37 + 1 : v38;
                    if (v37 != v38) {
                        v37 = v39 ? (uint64_t)v37 : (uint64_t)v38;
                        continue;
                    }
                    v40 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v41 = (uint64_t)v40 + ((uint64_t)((uint32_t)v17 >> 6) << 3) + 5016;
                    *(uint64_u *)v41 = *(uint64_u *)v41 | ((uint64_t)1 << (v17 & 0x3f));
                    sub_144e40a00(v5, local_58);
                    v42 = v5->f0x214_16;
                    v43 = (uint64_t)v40 + ((uint64_t)((uint32_t)v42 >> 6) << 3) + 5016;
                    *(uint64_u *)v43 = *(uint64_u *)v43 & rol64(0xfffffffffffffffe, v42 & 0x3f);
                    v44 = (uint8_t)v5->f0x214_16;
                    v45 = v44 * 24;
                    v46 = v45 + (uint64_t)g_14a9b3708;
                    v47 = *(uint32_u *)v46 - 1;
                    *(uint32_u *)v46 = v47;
                    if ((uint8_t)v47 == 0) {
                        if ((v47 & 0xff0000) == 0) {
                            if ((v47 & 0xff00) != 0) {
                                v48 = *(uint32_u *)v46;
                                for (;;) {
                                    v49 = *(uint32_u *)v46;
                                    v50 = v48 == v49;
                                    *(uint32_u *)v46 = v50 ? v48 & 0xffff00ff : v49;
                                    v51 = v50 ? (uint64_t)v48 : (uint64_t)v49;
                                    if (v48 != v49) {
                                        v48 = v51;
                                    } else {
                                        break;
                                    }
                                }
                                v52 = (v51 >> 8) & 0xff;
                                if (v52 != 0) {
                                    v53 = (void *)g_14a9b3710 + v45;
                                    v54 = *(uint64_u *)v53;
                                    *(uint64_u *)local_60 = v54;
                                    for (;;) {
                                        if (v54 < 0) {
                                            if ((uint8_t)sub_1400062d0(v53, v52, local_60) != 0) break;
                                            v54 = *(uint64_u *)local_60;
                                        } else {
                                            v55 = *(uint64_u *)v53;
                                            v56 = v54 == v55;
                                            *(uint64_u *)v53 = v56 ? v54 + ((uint64_t)v52 << 32) : (uint64_t)v55;
                                            v54 = v56 ? v54 : v55;
                                            if (*(uint64_u *)local_60 == (uint64_t)v54) break;
                                            *(uint64_u *)local_60 = v54;
                                        }
                                    }
                                }
                            }
                        } else {
                            v57 = (void *)g_14a9b3718 + v45;
                            v58 = v47;
                            do {
                                if (((uint32_t)v58 & 0xff0000) == 0) break;
                                v59 = *(uint32_u *)v46;
                                v60 = (uint32_t)v58 == v59;
                                *(uint32_u *)v46 = v60 ? (uint32_t)(v58 - 0x10000) : v59;
                                v61 = (uint32_t)v58 != v59;
                                if (v61) {
                                    v58 = v60 ? (uint64_t)(uint32_t)v58 : (uint64_t)v59;
                                } else {
                                    v62 = *(uint64_u *)v57;
                                    for (;;) {
                                        *(uint64_u *)local_60 = v62;
                                        for (;;) {
                                            if (v62 > -1) {
                                                v63 = *(uint64_u *)v57;
                                                v64 = v62 == v63;
                                                *(uint64_u *)v57 = v64 ? v62 + 4294967296 : v63;
                                                v62 = v64 ? v62 : v63;
                                                if (*(uint64_u *)local_60 == (uint64_t)v62) goto break_b71;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v57, 1, local_60) != 0) goto break_b71;
                                            v62 = *(uint64_u *)local_60;
                                        }
                                    }
                                }
                            break_b71:;
                            } while (v61);
                        }
                    }
                    v65 = v5->f0x215_8;
                    v66 = v5->f0x214_8;
                    v67 = (uint64_t)v65 - 1;
                    v68 = ((uint32_t)v65 << 8) | v66;
                    v69 = v5->f0x214_16;
                    v70 = (uint16_t)v68 == v69;
                    v5->f0x214_16 = v70 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v67 == 0) | v66) | ((uint32_t)(uint8_t)v67 << 8)) : v69;
                    v6 = v70 ? (uint64_t)v68 : ((uint64_t)v68 & 0xffffffffffff0000) | v69;
                    if (v70) {
                        v71 = v67;
                    } else {
                        for (;;) {
                            v72 = (uint8_t)(v6 >> 8) - 1;
                            v73 = v5->f0x214_16;
                            v74 = (uint16_t)v6 == v73;
                            v5->f0x214_16 = v74 ? (uint16_t)(((uint8_t)(v6 >> 8) == 1 ? 255 : (uint32_t)v6 & 0xff) | ((uint32_t)v72 << 8)) : v73;
                            v75 = (void *)(v74 ? v6 : (v6 & 0xffffffffffff0000) | v73);
                            if ((uint16_t)v6 != v73) {
                                v6 = (uint64_t)v75;
                            } else {
                                v71 = v72;
                                v6 = (uint64_t)v75;
                                break;
                            }
                        }
                    }
                    if (v71 != 0) {
                        v7 = *(uint128_t *)local_58;
                        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                        v2 = (struct s_1401ef030_35 *)((v6 & 0xffffffffffffff00) | (uint8_t)(0.0225f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))));
                        v3 = 0;
                        return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)(uint64_t)v2) & 1);
                    }
                    v76 = *(uint16_u *)&g_14a9b3dac;
                    v77 = *(uint16_u *)&g_14a9b3dae;
                    v6 = *(uint32_u *)&g_14a9b3da8;
                    for (;;) {
                        v78 = v76;
                        *(uint16_u *)(g_14a9b3d20 + (v44 << 1)) = v76;
                        v79 = (uint32_t)v6;
                        v80 = (v78 << 32) | ((uint64_t)v77 << 48) | v79;
                        v81 = *(uint64_u *)&g_14a9b3da8;
                        v82 = v80 == v81;
                        *(uint64_u *)&g_14a9b3da8 = v82 ? (v78 << 48) | (v44 << 32) | v79 : v81;
                        v6 = v82 ? v80 : v81;
                        if (v80 == v81) {
                            v7 = *(uint128_t *)local_58;
                            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                            v2 = (struct s_1401ef030_35 *)((v6 & 0xffffffffffffff00) | (uint8_t)(0.0225f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))));
                            v3 = 0;
                            return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)(uint64_t)v2) & 1);
                        }
                        v76 = v6 >> 32;
                        v77 = v6 >> 48;
                    }
                } else {
                    v83 = v37;
                    v84 = *(uint32_u *)v35;
                    v85 = v37 == v84;
                    *(uint32_u *)v35 = v85 ? v37 + 256 : v84;
                    if (v37 != v84) {
                        v37 = v85 ? v83 : (uint64_t)v84;
                        continue;
                    }
                    v86 = ((uint32_t)*(uint64_u *)v36 >> 7) & 0xffffff;
                    if (v86 != 0) {
                        v87 = *(uint64_u *)v36;
                        v88 = v86;
                        for (;;) {
                            if (v87 < 4294967296) {
                                pause();
                                v87 = *(uint64_u *)v36;
                            } else {
                                v89 = *(uint64_u *)v36;
                                v90 = v87 == v89;
                                *(uint64_u *)v36 = v90 ? v87 + -4294967296 : v89;
                                v91 = v90 ? v87 : v89;
                                if (v87 == v91) goto L_b49;
                                v87 = v91;
                            }
                            if (v88 == 1) break;
                            v88 = v88 - 1;
                        }
                    }
                    v92 = *(uint64_u *)v36;
                    do {
                        *(uint64_u *)local_58 = v92;
                        for (; v92 <= 4294967295; v92 = *(uint64_u *)local_58) {
                            if ((uint8_t)sub_140006180(v36, 1, local_58) != 0) goto L_b49;
                        }
                        v93 = *(uint64_u *)v36;
                        v94 = v92 == v93;
                        *(uint64_u *)v36 = v94 ? v92 + -4294967296 : v93;
                        v92 = v94 ? v92 : v93;
                    } while (*(uint64_u *)local_58 != (uint64_t)v92);
                L_b49:
                    v37 = v83;
                }
            }
        } else {
            v95 = v1->f0x30_8;
            v6 = sub_144dd12a0(v95, v1->f0x9c_32, local_60);
            if ((uint8_t)v6 == 0) {
                *(uint128_t *)local_58 = 0;
            } else {
                v6 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v95 << 3)) + 8);
                *(uint128_t *)local_58 = *(uint128_t *)(v6 + ((uint64_t)*(uint32_u *)local_60 << 4));
            }
        }
        v7 = *(uint128_t *)local_58;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v2 = (struct s_1401ef030_35 *)((v6 & 0xffffffffffffff00) | (uint8_t)(0.0225f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))));
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)(uint64_t)v2) & 1);
}
