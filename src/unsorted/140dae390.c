#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dae390.h"
#include "unsorted/140001000.h"
#include "unsorted/140005d90.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14018d860.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140301860.h"
#include "unsorted/143159870.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1454c0ef0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_140dae390(void)
{
    sub_140dae3b0(*(uint64_u *)&g_148003108);
    return 1;
}

void sub_140dae3b0(struct s_140dae3b0_0 *a1)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v3, v5, v8;
    void *v4;

    v1 = a1->f0x74_32;
    if (v1 == 0) {
        v2 = 0;
        a1->f0x3c098_32 = (uint32_t)v2 > 8 ? (uint32_t)v2 : 8;
        return;
    }
    if (a1->f0x74_32 != 0) {
        v3 = 0;
        do {
            sub_140dae4e0(*(uint64_u *)(a1->f0x78_64 + (v3 << 3)));
            v3 = v3 + 1;
        } while (v3 < a1->f0x74_32);
    }
    if (v1 > 8) {
        v4 = (void *)a1->f0x78_64;
        v5 = a1->f0x74_32;
        sub_140dae740(v4, v4 + (v5 << 3), v5);
        if (*(int32_u *)&g_148004470 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_148004470);
            if (*(uint32_u *)&g_148004470 == -1) {
                *(uint32_u *)&g_14800446c = 0x3e4ccccd;
                sub_1455db934(&g_148004470);
            }
        }
        if (v1 < 41) {
            v6 = 8;
            goto L_b6;
        }
        v7 = f32_to_i64_trunc(f32_fma(f32_min_x86(f32_fma((float)(int64_t)(uint64_t)(v1 - 40), *(float_u *)&g_14800446c, 8.0f), 24.0f), 0.25f, (float)(int64_t)(uint64_t)a1->f0x3c098_32 * 0.75f));
    } else {
        v7 = v1;
    }
    if (v7 == 0) {
        v2 = 0;
        a1->f0x3c098_32 = (uint32_t)v2 > 8 ? (uint32_t)v2 : 8;
        return;
    }
    v6 = v7;
L_b6:
    v2 = v6;
    v8 = 0;
    do {
        sub_140dae4f0(a1, *(uint64_u *)(a1->f0x78_64 + (v8 << 3)));
        v8 = v8 + 1;
    } while (v2 != v8);
    a1->f0x3c098_32 = (uint32_t)v2 > 8 ? (uint32_t)v2 : 8;
    return;
}

void sub_140dae4e0(struct s_140dae4e0_0 *a1)
{
    if ((a1->f0x49_8 & 8) == 0) {
        sub_140dae570(a1); return;
    }
    return;
}

void sub_140dae4f0(struct s_140dae4f0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0xc4_32;
    if (v1 == a1->f0xc0_32) {
        sub_143159870((void *)a1 + 192, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0xc4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0xc8_64;
    a1->f0xc4_32 = v2 + 1;
    *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    return;
}

uint64_t sub_140dae570(struct s_140dae570_0 *a1)
{
    uint32_t v1, v3, v5, v6, v7, v9, v10, v13, v14, v15, v16, v19, v21, v25, v27;
    struct s_140dae570_32 *v2;
    void *v4, *v11, *v18, *v20, *v26;
    uint128_t v8, v12;
    struct s_140dae570_33 *v17;
    uint64_t v22, v23, v24;

    a1->f0x49_8 = a1->f0x49_8 | 8;
    a1->f0xe24_8 = 255;
    sub_1450f8c10(a1);
    v1 = a1->f0x458_32;
    if (v1 == 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1454c0ef0)(a1);
    }
    v2 = *(ptr_u *)&g_14a9ecac8;
    v3 = v2->f0x8_32;
    if (v3 == 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1454c0ef0)(a1);
    }
    v4 = (void *)v2->f0x10_64;
    v5 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & (v3 - 1);
        v11 = v4 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + 16 + (v15 << 4)) != v1) goto continue_140dae716;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return ((uint64_t (*)(FD_ANYARGS))sub_1454c0ef0)(a1);
                }
                v17 = *(ptr_u *)(v4 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                if (v17 == NULL) {
                    return ((uint64_t (*)(FD_ANYARGS))sub_1454c0ef0)(a1);
                }
                v18 = (void *)v17->f0x918_64;
                v19 = v17->f0x914_32;
                if (v19 == 0) {
                    v20 = v18;
                } else {
                    v21 = a1->f0x60_32;
                    v22 = (uint64_t)v19 << 2;
                    v23 = 0;
                    for (;;) {
                        v20 = v18 + v23;
                        if (*(uint32_u *)v20 == v21) break;
                        v23 = v23 + 4;
                        if (v22 == v23) {
                            a1->f0x458_32 = 0;
                            return ((uint64_t (*)(FD_ANYARGS))sub_1454c0ef0)(a1);
                        }
                    }
                    if (v22 - 4 != v23) {
                        v24 = v23 + 4;
                        do {
                            v25 = *(uint32_u *)(v18 + v24);
                            if (v25 != v21) {
                                *(uint32_u *)v20 = v25;
                                v20 = v20 + 4;
                            }
                            v24 = v24 + 4;
                        } while (v22 != v24);
                    }
                }
                v26 = v18 + ((uint64_t)v19 << 2);
                if (v20 == v26) {
                    a1->f0x458_32 = 0;
                    return ((uint64_t (*)(FD_ANYARGS))sub_1454c0ef0)(a1);
                }
                memmove(v20, v26, (v17->f0x914_32 - (uint64_t)v19) << 2);
                v17->f0x914_32 = v17->f0x914_32 - (uint32_t)(((uint64_t)v26 - (uint64_t)v20) >> 2);
                a1->f0x458_32 = 0;
                return ((uint64_t (*)(FD_ANYARGS))sub_1454c0ef0)(a1);
            continue_140dae716:
                v27 = (v14 - 1) & v14;
                v14 = v27;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1454c0ef0)(a1);
}

void sub_140dae740(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v45, v50, v60, v84, v90, v91, v93, v94, v95;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v46, *v55, *v58, *v62, *v68, *v77, *v78, *v79, *v80,
        *v85, *v89, *v92, *v96, *v97, *v101, *v102;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_140dae740_43 *v7;
    uint32_t v11, v22, v31, v32, v34, v43, v44, v48, v53, v54, v57, v64, v65, v67, v72, v73, v75, v82,
        v83, v87, v88, v99;
    struct s_140dae740_46 *v13;
    struct s_140dae740_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v47, *v49, *v63, *v66, *v81, *v86,
        *v98, *v100;
    struct s_140dae740_49 *v25;
    struct s_140dae740_33 *v51;
    struct s_140dae740_34 *v52, *v56;
    struct s_140dae740_35 *v59;
    struct s_140dae740_36 *v61;
    struct s_140dae740_37 *v69;
    struct s_140dae740_38 *v70;
    struct s_140dae740_39 *v71;
    struct s_140dae740_40 *v74;
    struct s_140dae740_41 *v76;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            if (*(uint32_u *)(*(uint64_u *)(v10 + 16) + 2844) < *(uint32_u *)(*(uint64_u *)(v10 + 8) + 2844)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0xb1c_32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = *(ptr_u *)(a1 + (v12 << 3));
                            if (v13->f0xb1c_32 >= v11) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v14 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = a1 + (v20 << 4);
                            if (*(uint32_u *)(*(uint64_u *)(v21 + 16) + 2844) < *(uint32_u *)(*(uint64_u *)(v21 + 8) + 2844)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(a1 + (v18 << 3)) = *(uint64_u *)(a1 + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b110;
                    v22 = v14->f0xb1c_32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(ptr_u *)(a1 + (v24 << 3));
                        if (v25->f0xb1c_32 >= v22) break;
                        *(ptr_u *)(a1 + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
                    *(ptr_u *)(a1 + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = a2 - 8;
            v27 = a1 + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = *(ptr_u *)v27;
                v30 = *(ptr_u *)a1;
                v31 = v29->f0xb1c_32;
                if (v31 >= v30->f0xb1c_32) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = *(ptr_u *)v27;
                    v32 = v29->f0xb1c_32;
                }
                v33 = *(ptr_u *)v26;
                v34 = v33->f0xb1c_32;
                if (v34 >= v32) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = *(ptr_u *)a1;
                    if (v34 >= v36->f0xb1c_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = *(ptr_u *)a1;
                v39 = v37 & 0xfffffffffffffff8;
                v40 = a1 + v39;
                v41 = *(ptr_u *)v40;
                v42 = v37 >> 3;
                v43 = v41->f0xb1c_32;
                if (v43 >= v38->f0xb1c_32) {
                    v44 = v43;
                } else {
                    *(ptr_u *)v40 = v38;
                    *(ptr_u *)a1 = v41;
                    v41 = *(ptr_u *)v40;
                    v44 = v41->f0xb1c_32;
                }
                v45 = v42 << 4;
                v46 = a1 + v45;
                v47 = *(ptr_u *)v46;
                v48 = v47->f0xb1c_32;
                if (v48 < v44) {
                    *(ptr_u *)v46 = v41;
                    *(ptr_u *)v40 = v47;
                    v49 = *(ptr_u *)a1;
                    if (v48 < v49->f0xb1c_32) {
                        *(ptr_u *)v40 = v49;
                        *(ptr_u *)a1 = v47;
                    }
                }
                v50 = -v42;
                v51 = *(ptr_u *)(v27 - v39);
                v52 = *(ptr_u *)v27;
                v53 = v52->f0xb1c_32;
                if (v53 >= v51->f0xb1c_32) {
                    v54 = v53;
                } else {
                    *(ptr_u *)v27 = v51;
                    *(ptr_u *)(v27 + (v50 << 3)) = v52;
                    v52 = *(ptr_u *)v27;
                    v54 = v52->f0xb1c_32;
                }
                v55 = v27 + v39;
                v56 = *(ptr_u *)v55;
                v57 = v56->f0xb1c_32;
                if (v57 < v54) {
                    *(ptr_u *)v55 = v52;
                    *(ptr_u *)v27 = v56;
                    v58 = v27 + (v50 << 3);
                    v59 = *(ptr_u *)v58;
                    if (v57 < v59->f0xb1c_32) {
                        *(ptr_u *)v27 = v59;
                        *(ptr_u *)v58 = v56;
                    }
                }
                v60 = -(v42 << 1);
                v61 = *(ptr_u *)(v26 - v45);
                v62 = v26 + (v50 << 3);
                v63 = *(ptr_u *)v62;
                v64 = v63->f0xb1c_32;
                if (v64 >= v61->f0xb1c_32) {
                    v65 = v64;
                } else {
                    *(ptr_u *)v62 = v61;
                    *(ptr_u *)(v26 + (v60 << 3)) = v63;
                    v63 = *(ptr_u *)v62;
                    v65 = v63->f0xb1c_32;
                }
                v66 = *(ptr_u *)v26;
                v67 = v66->f0xb1c_32;
                if (v67 < v65) {
                    *(ptr_u *)v26 = v63;
                    *(ptr_u *)v62 = v66;
                    v68 = v26 + (v60 << 3);
                    v69 = *(ptr_u *)v68;
                    if (v67 < v69->f0xb1c_32) {
                        *(ptr_u *)v62 = v69;
                        *(ptr_u *)v68 = v66;
                    }
                }
                v70 = *(ptr_u *)v27;
                v71 = *(ptr_u *)v40;
                v72 = v70->f0xb1c_32;
                if (v72 >= v71->f0xb1c_32) {
                    v73 = v72;
                } else {
                    *(ptr_u *)v27 = v71;
                    *(ptr_u *)v40 = v70;
                    v70 = *(ptr_u *)v27;
                    v73 = v70->f0xb1c_32;
                }
                v74 = *(ptr_u *)v62;
                v75 = v74->f0xb1c_32;
                if (v75 >= v73) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v62 = v70;
                    *(ptr_u *)v27 = v74;
                    v76 = *(ptr_u *)v40;
                    if (v75 >= v76->f0xb1c_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v76;
                        *(ptr_u *)v40 = v74;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v77 = v35 - 8;
                if (*(uint32_u *)(*(uint64_u *)v35 + 2844) != *(uint32_u *)(*(uint64_u *)v77 + 2844)) break;
                v35 = v77;
            }
            v78 = v27 + 8;
            while ((uint64_t)v78 < (uint64_t)a2) {
                if (*(uint32_u *)(*(uint64_u *)v35 + 2844) != *(uint32_u *)(*(uint64_u *)v78 + 2844)) break;
                v78 = v78 + 8;
            }
            v79 = v78;
            v80 = v35;
            for (;;) {
                if ((uint64_t)v78 < (uint64_t)a2) {
                    v81 = *(ptr_u *)v78;
                    v82 = *(uint32_u *)(*(uint64_u *)v35 + 2844);
                    v83 = v81->f0xb1c_32;
                    if (v82 >= v83) {
                        if (v82 > v83) goto L_b42;
                        if (v78 != v79) {
                            v84 = *(uint64_u *)v79;
                            *(ptr_u *)v79 = v81;
                            *(uint64_u *)v78 = v84;
                        }
                        v79 = v79 + 8;
                    }
                    v78 = v78 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v80 <= (uint64_t)a1) {
                    v85 = v80;
                } else {
                    do {
                        v85 = v80 - 8;
                        v86 = *(ptr_u *)v85;
                        v87 = *(uint32_u *)(*(uint64_u *)v35 + 2844);
                        v88 = v86->f0xb1c_32;
                        if (v88 >= v87) {
                            if (v88 > v87) {
                                v85 = v80;
                                goto L_b52;
                            }
                            v89 = v35 - 8;
                            if (v80 == v35) {
                                v35 = v89;
                            } else {
                                v90 = *(uint64_u *)v89;
                                *(ptr_u *)v89 = v86;
                                *(uint64_u *)v85 = v90;
                                v35 = v89;
                            }
                        }
                        v80 = v85;
                    } while ((uint64_t)v80 > (uint64_t)a1);
                }
            L_b52:
                if (v78 == a2 && v85 == a1) break;
                if (v85 == a1) {
                    v91 = *(uint64_u *)v35;
                    if (v79 != v78) {
                        *(uint64_u *)v35 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = v91;
                        v91 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v78;
                    *(uint64_u *)v78 = v91;
                    v78 = v78 + 8;
                    v35 = v35 + 8;
                    v79 = v79 + 8;
                    v80 = v85;
                } else {
                    v80 = v85 - 8;
                    if (v78 == a2) {
                        v92 = v35 - 8;
                        v93 = *(uint64_u *)v92;
                        if (v85 != v35) {
                            v94 = *(uint64_u *)v80;
                            *(uint64_u *)v80 = v93;
                            *(uint64_u *)v92 = v94;
                            v93 = v94;
                        }
                        v79 = v79 - 8;
                        *(uint64_u *)v92 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = v93;
                        v35 = v92;
                    } else {
                        v95 = *(uint64_u *)v78;
                        *(uint64_u *)v78 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v95;
                        v78 = v78 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v79)) {
                sub_140dae740(v79, a2, a3);
                v2 = v35;
                a2 = v35;
                v79 = a1;
            } else {
                sub_140dae740(a1, v35, a3);
                v2 = a2;
                a1 = v79;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v79;
    }
    if (a1 == a2) {
        return;
    }
    v96 = a1 + 8;
    if (v96 == a2) {
        return;
    }
    v97 = a1;
    do {
        v98 = *(ptr_u *)(v97 + 8);
        v99 = v98->f0xb1c_32;
        if (v99 >= *(uint32_u *)(*(uint64_u *)a1 + 2844)) {
            v100 = *(ptr_u *)(v96 - 8);
            v101 = v96;
            while (v99 < v100->f0xb1c_32) {
                *(ptr_u *)v101 = v100;
                v100 = *(ptr_u *)(v101 - 16);
                v101 = v101 - 8;
            }
        } else {
            sub_140301860(a1, v96, v97 + 16);
            v101 = a1;
        }
        v102 = v96 + 8;
        *(ptr_u *)v101 = v98;
        v97 = v96;
        v96 = v102;
    } while (v96 != a2);
    return;
}
