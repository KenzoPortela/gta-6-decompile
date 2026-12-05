#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ef9f10.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140088fc0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140301860.h"

int32_t sub_140ef9f10(struct s_140ef9f10_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v7, v9, v10, v13, v14, v15, v16, v18, v19, v20, v21, v22, v24, v25, v28,
        v29, v30, v31, v33;
    void *v6, *v11, *v26, *v36, *v38, *v40, *v42, *v45, *v47, *v50, *v52;
    uint128_t v8, v12, v23, v27;
    struct s_140ef9f10_33 *v17;
    struct s_140ef9f10_35 *v32;
    float v34, v39, v41, v43, v44, v46, v48;
    uint16_t v35, v49;
    uint64_t v37, v51, v53, v55, v57;
    struct s_140efa240_0 *v54;
    struct s_140efa240_0 *v56;
    struct s_140efa240_0 *v58;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (void *)a1->f0x28_64;
    v7 = (v5 >> 16) ^ v5;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v2;
        v11 = v6 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_140ef9fa0;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    v17 = NULL;
                    goto break_b10;
                }
                v17 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                goto break_b10;
            continue_140ef9fa0:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v17 = NULL;
            break;
        }
        v9 = v10 + 1;
    }
break_b10:
    v19 = *(uint32_u *)(*(uint64_u *)&g_146c3c930 + 104);
    v20 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
    v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
    v22 = (v21 >> 16) ^ v21;
    v23 = (uint8_t)v22 & 0x7f;
    v24 = v22 >> 7;
    for (;;) {
        v25 = v24 & v2;
        v26 = v6 + (uint64_t)v25 * 144;
        v27 = *(uint128_t *)v26;
        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v28 != 0) {
            v29 = (uint16_t)v28;
            do {
                v30 = ctz32(v29);
                if (*(uint32_u *)(v26 + ((uint64_t)v30 << 3) + 16) != v19) goto continue_140efa066;
                v31 = (v25 << 4) | v30;
                if (v31 == -1) {
                    v32 = NULL;
                    goto break_b19;
                }
                v32 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v31 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 20) << 3));
                goto break_b19;
            continue_140efa066:
                v33 = (v29 - 1) & v29;
                v29 = v33;
            } while (v29 != 0);
        }
        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
            v32 = NULL;
            break;
        }
        v24 = v25 + 1;
    }
break_b19:
    if (v17 != NULL) {
        v34 = v17->f0x8_f32;
        v17->f0xc_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v34), insert128(0x3f800000, as_u32(1.0f / v34), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v35 = v17->f0x200_16;
        if (v35 != 0) {
            v36 = (void *)v17->f0x1f8_64;
            v37 = 0;
            do {
                v38 = v36 + v37;
                v39 = *(float_u *)(v38 + 28);
                if (v39 > 0.0f) {
                    v40 = v38 + 36;
                    v41 = *(float_u *)v40;
                    if (v41 == 0.0f) {
                        v42 = v38 + 44;
                        v43 = *(float_u *)v42;
                        if (v43 == 0.0f) {
                            *(float_u *)v40 = v39;
                            *(float_u *)v42 = v39;
                        }
                    }
                }
                v44 = *(float_u *)(v38 + 32);
                if (!(v44 > 0.0f)) goto continue_b24;
                v45 = v38 + 40;
                v46 = *(float_u *)v45;
                if (v46 != 0.0f) goto continue_b24;
                v47 = v38 + 48;
                v48 = *(float_u *)v47;
                if (v48 == 0.0f) {
                    *(float_u *)v45 = v44;
                    *(float_u *)v47 = v44;
                }
            continue_b24:
                v37 = v37 + 52;
            } while ((uint64_t)v35 * 52 != v37);
        }
    }
    if (v32 != NULL) {
        v49 = v32->f0x10_16;
        if (v49 != 0) {
            v50 = (void *)v32->f0x8_64;
            v51 = 0;
            do {
                v52 = v50 + v51;
                v53 = *(uint32_u *)(v52 + 28);
                v54 = *(ptr_u *)(v52 + 32);
                sub_140efa240(v54, (void *)v54 + (v53 << 4), v53);
                v55 = *(uint32_u *)(v52 + 52);
                v56 = *(ptr_u *)(v52 + 56);
                sub_140efa240(v56, (void *)v56 + (v55 << 4), v55);
                v57 = *(uint32_u *)(v52 + 76);
                v58 = *(ptr_u *)(v52 + 80);
                sub_140efa240(v58, (void *)v58 + (v57 << 4), v57);
                v51 = v51 + 240;
            } while ((uint64_t)v49 * 240 != v51);
        }
    }
    return 0;
}

void sub_140efa240(struct s_140efa240_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v10, v13, v14, v21, v27, v29, v41, v42, v46, v47, v52, v84;
    void *v2, *v7, *v16, *v17, *v19, *v31, *v32, *v33, *v34, *v39, *v43, *v50, *v54, *v55, *v63, *v66,
        *v70, *v73, *v77;
    int64_t v3, v5, v11, v12, v15, v22, v23, v24, v25, v26, v28, v30, v35;
    uint32_t v8, v18, v82;
    float v9, v20, v36, v37, v44, v49, v56, v59, v60, v67, v68, v71, v72, v83;
    uint128_t v38, v40, v45, v48, v51, v53, v57, v58, v61, v62, v69, v74, v75, v76, v78, v79;
    struct s_140efa240_0 *v64, *v65, *v80, *v81, *v85, *v86;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = (void *)a1 + (v6 << 4);
                    v8 = *(uint32_u *)(v7 + 12);
                    v9 = *(float_u *)v7;
                    v10 = *(uint64_u *)(v7 + 4);
                    if (v3 > v5) {
                        v11 = v6;
                    } else {
                        v12 = v6;
                        do {
                            v13 = v12 << 1;
                            v14 = v13 + 2;
                            v11 = v13 + 1;
                            if (!(*(float_u *)((void *)a1 + (v14 << 4)) > *(float_u *)((void *)a1 + (v11 << 4)))) {
                                v11 = v14;
                            }
                            *(uint128_t *)((void *)a1 + (v12 << 4)) = *(uint128_t *)((void *)a1 + (v11 << 4));
                            v12 = v11;
                        } while (v12 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v11 == v5) {
                        *(uint128_t *)((void *)a1 + (v5 << 4)) = *(uint128_t *)((void *)a1 + (v4 << 4));
                        v11 = v4;
                    }
                    if (v11 >= v3) {
                        for (;;) {
                            v15 = (v11 - 1) >> 1;
                            v16 = (void *)a1 + (v15 << 4);
                            if (!(*(float_u *)v16 > v9)) break;
                            *(uint128_t *)((void *)a1 + (v11 << 4)) = *(uint128_t *)v16;
                            if (v15 < v3) {
                                v11 = v15;
                                break;
                            }
                            v11 = v15;
                        }
                    }
                    v17 = (void *)a1 + (v11 << 4);
                    *(float_u *)v17 = v9;
                    *(uint64_u *)(v17 + 4) = v10;
                    *(uint32_u *)(v17 + 12) = v8;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v18 = *(uint32_u *)(a2 - 4);
                    v19 = a2 - 16;
                    v20 = *(float_u *)v19;
                    v21 = *(uint64_u *)(a2 - 12);
                    *(uint128_t *)v19 = *(uint128_t *)a1;
                    v22 = (uint64_t)v19 - (uint64_t)a1;
                    v23 = (v22 >> 4) - 1;
                    v24 = v23 >> 1;
                    if (v24 < 1) {
                        v25 = 0;
                    } else {
                        v26 = 0;
                        do {
                            v27 = v26 << 1;
                            v28 = v27 + 2;
                            v25 = v27 + 1;
                            if (!(*(float_u *)((void *)a1 + (v28 << 4)) > *(float_u *)((void *)a1 + (v25 << 4)))) {
                                v25 = v28;
                            }
                            *(uint128_t *)((void *)a1 + (v26 << 4)) = *(uint128_t *)((void *)a1 + (v25 << 4));
                            v26 = v25;
                        } while (v26 < v24);
                    }
                    if (((uint8_t)v22 & 0x10) == 0 && v25 == v24) {
                        *(uint128_t *)((void *)a1 + (v24 << 4)) = *(uint128_t *)((void *)a1 + (v23 << 4));
                        v25 = v23;
                    }
                    if (v25 < 1) goto continue_b106;
                    for (;;) {
                        v29 = v25 - 1;
                        v30 = v29 >> 1;
                        v31 = (void *)a1 + (v30 << 4);
                        if (!(*(float_u *)v31 > v20)) break;
                        *(uint128_t *)((void *)a1 + (v25 << 4)) = *(uint128_t *)v31;
                        if (v29 <= 1) {
                            v25 = 0;
                            break;
                        }
                        v25 = v30;
                    }
                continue_b106:
                    v32 = (void *)a1 + (v25 << 4);
                    *(float_u *)v32 = v20;
                    *(uint64_u *)(v32 + 4) = v21;
                    *(uint32_u *)(v32 + 12) = v18;
                    if (v22 <= 16) {
                        return;
                    }
                    a2 = v19;
                }
            }
            v33 = a2 - 16;
            v34 = (void *)a1 + (v3 << 4);
            v35 = (int64_t)((uint64_t)v33 - (uint64_t)a1) >> 4;
            if (v35 < 41) {
                v36 = *(float_u *)v34;
                if (!(v36 > a1->f0x0_f32)) {
                    v37 = v36;
                } else {
                    v38 = *(uint128_t *)v34;
                    *(uint128_t *)v34 = *(uint128_t *)a1;
                    *(uint128_t *)a1 = v38;
                    v37 = *(float_u *)v34;
                }
                if (!(*(float_u *)v33 > v37)) {
                    v39 = v34;
                } else {
                    v40 = *(uint128_t *)v33;
                    *(uint128_t *)v33 = *(uint128_t *)v34;
                    *(uint128_t *)v34 = v40;
                    if (!(as_f32((uint32_t)v40) > a1->f0x0_f32)) {
                        v39 = v34;
                    } else {
                        *(uint128_t *)v34 = *(uint128_t *)a1;
                        *(uint128_t *)a1 = v40;
                        v39 = v34;
                    }
                }
            } else {
                v41 = (uint64_t)(v35 + 1) >> 3;
                v42 = v41 << 4;
                v43 = (void *)a1 + v42;
                v44 = *(float_u *)v43;
                if (v44 > a1->f0x0_f32) {
                    v45 = *(uint128_t *)v43;
                    *(uint128_t *)v43 = *(uint128_t *)a1;
                    *(uint128_t *)a1 = v45;
                    v44 = *(float_u *)v43;
                }
                v46 = v41 << 5;
                v47 = v46 + (uint64_t)a1;
                if (*(float_u *)v47 > v44) {
                    v48 = *(uint128_t *)v47;
                    *(uint128_t *)v47 = *(uint128_t *)v43;
                    *(uint128_t *)v43 = v48;
                    if (as_f32((uint32_t)v48) > a1->f0x0_f32) {
                        *(uint128_t *)v43 = *(uint128_t *)a1;
                        *(uint128_t *)a1 = v48;
                    }
                }
                v49 = *(float_u *)v34;
                v50 = v34 - v42;
                if (v49 > *(float_u *)v50) {
                    v51 = *(uint128_t *)v34;
                    *(uint128_t *)v34 = *(uint128_t *)v50;
                    *(uint128_t *)v50 = v51;
                    v49 = *(float_u *)v34;
                }
                v52 = v42 + (uint64_t)v34;
                if (*(float_u *)v52 > v49) {
                    v53 = *(uint128_t *)v52;
                    *(uint128_t *)v52 = *(uint128_t *)v34;
                    *(uint128_t *)v34 = v53;
                    if (as_f32((uint32_t)v53) > *(float_u *)v50) {
                        *(uint128_t *)v34 = *(uint128_t *)v50;
                        *(uint128_t *)v50 = v53;
                    }
                }
                v54 = v33 - v46;
                v55 = v33 + (-v41 << 4);
                v56 = *(float_u *)v55;
                if (v56 > *(float_u *)v54) {
                    v57 = *(uint128_t *)v55;
                    *(uint128_t *)v55 = *(uint128_t *)v54;
                    *(uint128_t *)v54 = v57;
                    v56 = *(float_u *)v55;
                }
                if (*(float_u *)v33 > v56) {
                    v58 = *(uint128_t *)v33;
                    *(uint128_t *)v33 = *(uint128_t *)v55;
                    *(uint128_t *)v55 = v58;
                    if (as_f32((uint32_t)v58) > *(float_u *)v54) {
                        *(uint128_t *)v55 = *(uint128_t *)v54;
                        *(uint128_t *)v54 = v58;
                    }
                }
                v59 = *(float_u *)v34;
                if (!(v59 > *(float_u *)v43)) {
                    v60 = v59;
                } else {
                    v61 = *(uint128_t *)v34;
                    *(uint128_t *)v34 = *(uint128_t *)v43;
                    *(uint128_t *)v43 = v61;
                    v60 = *(float_u *)v34;
                }
                if (!(*(float_u *)v55 > v60)) {
                    v39 = v34;
                } else {
                    v62 = *(uint128_t *)v55;
                    *(uint128_t *)v55 = *(uint128_t *)v34;
                    *(uint128_t *)v34 = v62;
                    if (!(as_f32((uint32_t)v62) > *(float_u *)v43)) {
                        v39 = v34;
                    } else {
                        *(uint128_t *)v34 = *(uint128_t *)v43;
                        *(uint128_t *)v43 = v62;
                        v39 = v34;
                    }
                }
            }
            while ((uint64_t)v39 > (uint64_t)a1) {
                v63 = v39 - 16;
                if (f32_lessgreater(*(float_u *)v63, *(float_u *)v39)) break;
                v39 = v63;
            }
            v64 = v34 + 16;
            while ((uint64_t)v64 < (uint64_t)a2) {
                if (f32_lessgreater(v64->f0x0_f32, *(float_u *)v39)) break;
                v64 = (void *)v64 + 16;
            }
            v65 = v64;
            v66 = v39;
            for (;;) {
                if ((uint64_t)v64 < (uint64_t)a2) {
                    v67 = *(float_u *)v39;
                    v68 = v64->f0x0_f32;
                    if (!(v67 > v68)) {
                        if (v68 > v67) goto L_b42;
                        if (v64 != v65) {
                            v69 = *(uint128_t *)v65;
                            *(uint128_t *)v65 = *(uint128_t *)v64;
                            *(uint128_t *)v64 = v69;
                        }
                        v65 = (void *)v65 + 16;
                    }
                    v64 = (void *)v64 + 16;
                    continue;
                }
            L_b42:
                if ((uint64_t)v66 <= (uint64_t)a1) {
                    v70 = v66;
                } else {
                    do {
                        v71 = *(float_u *)v39;
                        v70 = v66 - 16;
                        v72 = *(float_u *)v70;
                        if (!(v72 > v71)) {
                            if (v71 > v72) {
                                v70 = v66;
                                goto L_b52;
                            }
                            v73 = v39 - 16;
                            if (v66 == v39) {
                                v39 = v73;
                            } else {
                                v74 = *(uint128_t *)v73;
                                *(uint128_t *)v73 = *(uint128_t *)v70;
                                *(uint128_t *)v70 = v74;
                                v39 = v73;
                            }
                        }
                        v66 = v70;
                    } while ((uint64_t)v66 > (uint64_t)a1);
                }
            L_b52:
                if (v64 == a2 && v70 == a1) break;
                if (v70 == a1) {
                    if (v65 != v64) {
                        v75 = *(uint128_t *)v39;
                        *(uint128_t *)v39 = *(uint128_t *)v65;
                        *(uint128_t *)v65 = v75;
                    }
                    v76 = *(uint128_t *)v39;
                    *(uint128_t *)v39 = *(uint128_t *)v64;
                    *(uint128_t *)v64 = v76;
                    v64 = (void *)v64 + 16;
                    v39 = v39 + 16;
                    v65 = (void *)v65 + 16;
                    v66 = v70;
                } else {
                    v66 = v70 - 16;
                    if (v64 == a2) {
                        v77 = v39 - 16;
                        if (v70 == v39) {
                            v78 = *(uint128_t *)v77;
                        } else {
                            v78 = *(uint128_t *)v66;
                            *(uint128_t *)v66 = *(uint128_t *)v77;
                            *(uint128_t *)v77 = v78;
                        }
                        v65 = (void *)v65 - 16;
                        *(uint128_t *)v77 = *(uint128_t *)v65;
                        *(uint128_t *)v65 = v78;
                        v39 = v77;
                    } else {
                        v79 = *(uint128_t *)v64;
                        *(uint128_t *)v64 = *(uint128_t *)v66;
                        *(uint128_t *)v66 = v79;
                        v64 = (void *)v64 + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v39 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v65)) {
                sub_140efa240(v65, a2, a3);
                v2 = v39;
                a2 = v39;
                v65 = a1;
            } else {
                sub_140efa240(a1, v39, a3);
                v2 = a2;
                a1 = v65;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v65;
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    v80 = a1;
    v81 = (void *)a1 + 16;
    for (;;) {
        v82 = v80->f0x1c_32;
        v83 = v80->f0x10_f32;
        v84 = v80->f0x14_64;
        if (!(v83 > a1->f0x0_f32)) {
            if (!(v83 > *(float_u *)((void *)v81 - 16))) {
                v85 = v81;
            } else {
                v86 = v81;
                for (;;) {
                    v85 = (void *)v86 - 16;
                    *(uint128_t *)v86 = *(uint128_t *)v85;
                    if (v83 > *(float_u *)((void *)v86 - 32)) {
                        v86 = v85;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v81, (void *)v80 + 32);
            v85 = a1;
        }
        v85->f0x0_f32 = v83;
        v85->f0x4_64 = v84;
        v85->f0xc_32 = v82;
        if ((void *)&v81->f0x10_32 != a2) {
            v80 = v81;
            v81 = (void *)v81 + 16;
        } else {
            break;
        }
    }
    return;
}
