#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407dad90.h"
#include "unsorted/140004380.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140034cb0.h"
#include "unsorted/14005aef0.h"
#include "unsorted/1401ad1e0.h"
#include "unsorted/1401ad260.h"
#include "unsorted/1403aa150.h"
#include "unsorted/1403e0520.h"
#include "unsorted/14060b4b0.h"
#include "unsorted/140692440.h"
#include "unsorted/1407a03d0.h"
#include "unsorted/140867100.h"
#include "unsorted/140867120.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1414a79d0.h"
#include "unsorted/142b98300.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"
#include "unsorted/1451fb510.h"
#include "unsorted/14556cfa0.h"
#include "unsorted/1455b4d80.h"

int32_t sub_1407dad90(struct s_1407dad90_0 *a1, struct s_1407dad90_1 *a2, void *a3, struct s_1407dad90_3 *a4, uint8_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint8_t a10)
{
    struct s_1407dad90_32 *rbp;
    uint32_t v1, v3, v4, v14, v27, v37, v51, v65, v68, v71, v80;
    uint64_t v2, v5, v12, v22, v23, v25, v28, v29, v30, v32, v33, v34, v36, v38, v40, v41, v42, v44, v46,
        v47, v48, v52, v55, v73, v74, v75, v76, v79;
    uint8_t v6, v9, v10, v13, v50, v54, v58, v59, v62;
    struct s_1407dad90_32 *v7, *v21, *v24, *v26, *v53;
    void *v8, *v56, *v57, *v60, *v63, *v64, *v66, *v69, *v70, *v78, *v81;
    struct s_1407dad90_33 *v11;
    float v15, v17, v18;
    int8_t v16, v19, v20;
    struct s_1407dad90_35 *v31, *v39, *v43;
    struct s_1407dad90_37 *v35;
    struct s_1407dad90_41 *v45;
    struct s_1407dad90_38 *v49;
    bool v61, v67;
    int64_t v72;
    struct s_1407dad90_40 *v77;
    uint8_t local_ad;
    uint8_t local_ac[4];
    uint64_t local_a8;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint64_t local_68;
    uint8_t local_60[32];

    a4->f0x0_32 = 0xffffffff;
    a4->f0x9_8 = a4->f0x9_8 & 0xfc;
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)a3;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = a9;
            if ((~v3 & 0x3fffff) != 0) {
                v4 = v3;
                v5 = 0;
            } else {
                sub_142b9ff20(local_88, v2);
                v4 = *(uint32_u *)local_88;
                v5 = (uint64_t)local_88;
            }
            local_9c = v4;
            v6 = a5;
            v7 = (struct s_1407dad90_32 *)((v5 & 0xffffffffffffff00) | v6);
            v8 = (void *)sub_144db7870(a1->f0x8_64);
            v9 = a2->f0x1a_8;
            if (v9 == 1) {
                v10 = *(uint8_t *)(v8 + *(uint8_t *)&g_14ab7f600 + 192);
                if (v10 != 255) {
                    v11 = *(ptr_u *)(v8 + ((uint64_t)v10 << 3) + 16);
                    if (v11 != NULL && v11->f0x71_8 == 1) {
                        v12 = sub_1401ad260(v11, 0);
                        v13 = a2->f0x1a_8;
                        goto L_b9;
                    }
                }
                *(uint32_u *)local_ac = 0;
                v13 = 1;
                v14 = 0;
                goto L_b15;
            }
            v13 = v9;
            v12 = (uint64_t)v8;
        L_b9:
            v14 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v13 == 3);
            *(uint32_u *)local_ac = (v12 & 0xffffffffffffff00) | (uint8_t)(v13 == 2);
            if (v13 == 2) {
                v15 = *(float_u *)(g_1465c3624 + ((int64_t)(int32_t)a1->f0xd4_32 << 2));
                v16 = a2->f0x1b_8;
                if (v16 < 0) {
                    v17 = 1.0f / f32_fma((float)-(int32_t)v16, 0.0078125f, 1.0f);
                } else {
                    v17 = f32_fma((float)(int32_t)v16, 0.0078125f, 1.0f);
                }
                v18 = a2->f0x2b4_f32 / v15;
                a1->f0x1b0_f32 = f32_max_x86(a1->f0x1b0_f32, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < 0.5f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x40000000, as_u32(f32_min_x86(2.0f, v18)), 0, 32))) * v17);
                v19 = a1->f0x1c6_8;
                v20 = a2->f0x1b_8;
                a1->f0x1c6_8 = v19 > v20 ? (uint32_t)(uint8_t)v19 : (uint32_t)(uint8_t)v20;
            }
        L_b15:
            *(uint64_u *)local_98 = 0;
            local_a8 = (uint64_t)a2;
            local_ad = v13;
            *(ptr_u *)&local_88[24] = v8;
            *(uint32_u *)&local_98[12] = v14;
            if (v6 != 0) {
                v21 = NULL;
            } else if (a1->f0x64_32 == 0) {
                v21 = NULL;
            } else if ((uint8_t)v14 == 0) {
                v22 = 0;
                v21 = NULL;
                v23 = 0;
                do {
                    rbp = (struct s_1407dad90_32 *)a1->f0x68_64;
                    v24 = (void *)rbp + v22;
                    if (v24->f0x18_64 != *(uint64_u *)a3) goto continue_b59;
                    if (v21 == NULL) {
                        if ((uint8_t)sub_1414a79d0(a1, v24, a8) != 0) {
                            a4->f0x9_8 = (a4->f0x9_8 & 0xfe) | (v24->f0x28_8 & 1);
                            v24->f0x28_8 = v24->f0x28_8 | 1;
                            *(ptr_u *)local_98 = v24;
                            a4->f0x9_8 = a4->f0x9_8 | 2;
                            v21 = v24;
                            v7 = v24;
                            goto continue_b59;
                        }
                    }
                    sub_140867100(a1, v24, 1);
                    v7 = v24;
                continue_b59:
                    v23 = v23 + 1;
                    v22 = v22 + 56;
                } while (v23 < a1->f0x64_32);
            } else {
                v7 = NULL;
                v21 = NULL;
                v25 = 0;
                do {
                    v26 = (void *)v7 + a1->f0x68_64;
                    if (v26->f0x18_64 == *(uint64_u *)a3) {
                        if (v21 == NULL) {
                            if ((uint8_t)sub_1414a79d0(a1, v26, a8) != 0) {
                                a4->f0x9_8 = (a4->f0x9_8 & 0xfe) | (v26->f0x28_8 & 1);
                                v26->f0x28_8 = v26->f0x28_8 | 1;
                                a4->f0x0_32 = *(uint32_u *)((void *)v26 + 32);
                                if ((v26->f0x28_8 & 0x10) == 0) {
                                    v27 = a4->f0x4_32;
                                    if (v27 != *(uint32_u *)&v26->f0x30_64) {
                                        sub_1403aa150(v27);
                                        if ((v26->f0x28_8 & 0x10) != 0) {
                                            v28 = 0xffffffff;
                                            v29 = (__clobbered_r9 & 0xffffffffffffff00) | 255;
                                        } else {
                                            v28 = v26->f0x30_64;
                                            v29 = v28 >> 32;
                                        }
                                        v30 = v26->f0x18_64;
                                        v31 = *(ptr_u *)(*(uint64_u *)a1->f0x8_64 + 32);
                                        if (v31 == NULL) {
                                            v32 = 0;
                                        } else {
                                            v32 = v31->f0x60_64;
                                        }
                                        sub_140867390(v32, v30, v28, v29);
                                        v33 = a4->f0x8_8;
                                        v34 = a4->f0x4_32;
                                        v26->f0x28_8 = v26->f0x28_8 & 0xef;
                                        v26->f0x30_64 = (v33 << 32) | v34;
                                    }
                                }
                                *(ptr_u *)local_98 = v26;
                                a4->f0x9_8 = a4->f0x9_8 | 2;
                                v21 = v26;
                                goto continue_b28;
                            }
                        }
                        sub_140867100(a1, v26, 1);
                    }
                continue_b28:
                    v25 = v25 + 1;
                    v7 = (void *)v7 + 56;
                } while (v25 < a1->f0x64_32);
                rbp = v21;
            }
            if (*(uint8_t *)local_ac == 0) {
                if (v21 != NULL) {
                    v1 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                    goto L_b108;
                }
                if (*(uint8_t *)&local_98[12] == 0) goto L_b64;
                v35 = *(ptr_u *)(*(uint64_u *)&local_88[24] + 128);
                if (v35 == NULL) {
                    v36 = 0;
                } else {
                    v36 = v35->f0x40_64;
                }
                v37 = (uint32_t)sub_14060b4b0(local_a8, v36);
                a4->f0x0_32 = v37;
                if (v37 != -1) {
                    sub_1403aa150(a4->f0x4_32);
                    goto L_b64;
                }
            } else {
                v38 = *(uint64_u *)a3;
                v39 = *(ptr_u *)(*(uint64_u *)a1->f0x8_64 + 32);
                if (v39 == NULL) {
                    v40 = 0;
                } else {
                    v40 = v39->f0x60_64;
                }
                if ((uint8_t)sub_142b9ffa0(local_a8, v40, v38, (void *)a4 + 4, (void *)a4 + 8) != 0) {
                    if (v21 == NULL) goto L_b64;
                    v1 = ((uint64_t)&a4->f0x8_8 & 0xffffffffffffff00) | 1;
                    if ((v21->f0x28_8 & 0x10) != 0) goto L_b108;
                    v41 = v21->f0x30_64;
                    if (a4->f0x4_32 == (uint32_t)v41) goto L_b108;
                    v42 = v21->f0x18_64;
                    v43 = *(ptr_u *)(*(uint64_u *)a1->f0x8_64 + 32);
                    if (v43 == NULL) {
                        v44 = 0;
                    } else {
                        v44 = v43->f0x60_64;
                    }
                    sub_140867390(v44, v42, v41, v41 >> 32);
                    *(ptr_u *)local_60 = local_88;
                    *(ptr_u *)&local_60[8] = (void *)sub_142ba0110;
                    *(ptr_u *)local_88 = local_98;
                    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_88[8] = a4;
                    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                    sub_14005aef0(a1->f0x8_64, 255, local_60);
                    v45 = *(ptr_u *)local_98;
                    v46 = a4->f0x8_8;
                    v47 = a4->f0x4_32;
                    v45->f0x28_8 = v45->f0x28_8 & 0xef;
                    v45->f0x30_64 = (v46 << 32) | v47;
                    goto L_b108;
                }
                a4->f0x8_8 = 255;
                if (v21 != NULL) {
                    v21->f0x28_8 = v21->f0x28_8 & 0xfe;
                    sub_140867120(a1, v21, 0);
                    v1 = 0;
                    goto L_b108;
                }
            }
            v1 = 0;
            goto L_b108;
        L_b64:
            v48 = a8;
            if (v48 == 0) {
                v49 = (struct s_1407dad90_38 *)local_a8;
                v48 = 0;
            } else {
                v49 = (struct s_1407dad90_38 *)local_a8;
                v50 = v49->f0x1a_8;
                if (v50 > 5) {
                    v48 = 0;
                } else if (!(((uint32_t)50 >> ((uint32_t)v50 & 0x1f)) & 1)) {
                    v48 = 0;
                }
            }
            v51 = a1->f0x64_32;
            if (v51 == a1->f0x60_32) {
                sub_1451fb510((void *)a1 + 96, (v51 > 1 ? v51 >> 1 : 1) + v51);
                v52 = a1->f0x64_32;
            } else {
                v52 = v51;
            }
            v53 = (struct s_1407dad90_32 *)a1->f0x68_64;
            v54 = a10;
            a1->f0x64_32 = v52 + 1;
            v55 = (uint64_t)(uint32_t)v52 * 56 + (uint64_t)v53;
            if (v53 != NULL) {
                *(uint128_u *)(v55 + 8) = 0;
                *(uint64_u *)(v55 + 24) = 0;
                *(uint32_u *)(v55 + 36) = 0xfffffff;
                *(uint64_u *)(v55 + 48) = 0;
            }
            sub_142ba01a0(local_88, v49);
            v56 = (void *)(v55 + 20);
            *(uint32_u *)v56 = *(uint32_u *)local_88;
            *(uint32_u *)(v55 + 16) = a6;
            *(uint64_u *)(v55 + 24) = *(uint64_u *)a3;
            *(ptr_u *)v55 = v49;
            *(uint32_u *)(v55 + 32) = a4->f0x0_32;
            v57 = (void *)(v55 + 40);
            v58 = (v54 << 2) | (*(uint8_t *)v57 & 0xf0);
            v59 = v58 | 3;
            *(uint8_t *)v57 = v59;
            v60 = (void *)(v55 + 41);
            *(uint8_t *)v60 = v48 == 0;
            v61 = (local_ad & 0xfe) != 2;
            if (v61) {
                v62 = v58 | 0x13;
            } else {
                v62 = v59 & 0xe7;
                v48 = ((uint64_t)a4->f0x8_8 << 32) | a4->f0x4_32;
            }
            v63 = (void *)a7;
            *(uint8_t *)v57 = v62;
            v64 = (void *)(v55 + 48);
            *(uint64_u *)v64 = v48;
            v65 = local_9c;
            v66 = *(ptr_u *)v63;
            v67 = v66 == NULL;
            v68 = v65 & 0x3fffff;
            if (((v68 != 0x3fffff) & v67) != 1) {
                if (!v67) {
                    if (v68 != 0x3fffff) {
                        sub_1451d0a60(local_88, v65, *(uint32_u *)&g_149251184);
                        sub_144fefc40(v55 + 36, *(uint32_u *)local_88, (__clobbered_r8 & 0xffffffffffff0000) | 16);
                        v66 = *(ptr_u *)a7;
                    }
                    v69 = (void *)(v55 + 8);
                    v70 = *(ptr_u *)v69;
                    if (v70 != v66) {
                        if (v66 != NULL) {
                            VCALL(v66, 1)(v66);
                            v70 = *(ptr_u *)v69;
                        }
                        if (v70 != NULL) {
                            VCALL(v70, 2)(v70);
                        }
                        *(ptr_u *)v69 = v66;
                    }
                }
            } else {
                sub_1451d0a60(local_88, v65, *(uint32_u *)&g_149251184);
                sub_144fefc40(v55 + 36, *(uint32_u *)local_88, (__clobbered_r8 & 0xffffffffffff0000) | 16);
            }
            v71 = *(uint32_u *)v56;
            if (v61 || v71 != 0x7d8f3db3) {
                v72 = v71;
            } else {
                *(uint32_u *)v56 = 0xcb1b5fde;
                v72 = 0xcb1b5fde;
            }
            v73 = sub_140867340(v72);
            if ((uint8_t)v73 == 254) {
                *(uint32_u *)v56 = 0x7d8f3db3;
                v73 = sub_140867340(0x7d8f3db3);
            }
            if (*(uint8_t *)v60 != 1) {
                v74 = (uint64_t)local_88;
            } else {
                v74 = (uint32_t)v73;
                v75 = (uint64_t)a1 + ((uint32_t)(int8_t)v73 >> 3) + 377;
                *(uint8_t *)v75 = *(uint8_t *)v75 | (1 << ((uint8_t)v73 & 7));
                v76 = (uint64_t)a1 + ((uint64_t)(uint8_t)sub_1408673c0(*(uint8_t *)(*(uint64_u *)v55 + 26), *(uint32_u *)v56) << 1) + 436;
                *(uint16_u *)v76 = *(uint16_u *)v76 + 1;
                v73 = v74;
            }
            v1 = (v74 & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)v57 & 0x10) != 0) {
                v77 = *(ptr_u *)v64;
                if (v77 != NULL) {
                    if ((uint8_t)(v77->f0x8_8 - 1) <= 1 && v77->f0x14_32 == 1) {
                        *(uint64_u *)v64 = *(uint64_u *)v77->f0x18_64;
                    }
                    v78 = (void *)a1 + ((uint32_t)sub_1455b4d80((uint8_t)v73) << 4) + 128;
                    if ((*(uint8_t *)v57 & 0x10) == 0) {
                        v79 = 0;
                    } else {
                        v79 = *(uint64_u *)v64;
                    }
                    local_68 = v79;
                    sub_14556cfa0(v78, local_88, &local_68);
                    if (*(uint8_t *)&local_88[16] == 1) {
                        v80 = *(uint32_u *)&local_88[12];
                        *(uint64_u *)((uint64_t)(v80 >> 4) * 144 + *(uint64_u *)local_88 + ((uint64_t)(v80 & 0xf) << 3) + 16) = v79;
                    }
                }
            }
        }
    }
L_b108:
    v81 = *(ptr_u *)a7;
    if (v81 != NULL) {
        VCALL(v81, 2)(v81);
    }
    return v1;
}
