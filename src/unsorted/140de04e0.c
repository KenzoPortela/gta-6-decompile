#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140de04e0.h"
#include "unsorted/140003340.h"
#include "unsorted/140003a10.h"
#include "unsorted/140005a50.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14002cc50.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14005b720.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140165f30.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140450720.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/1407a07b0.h"
#include "unsorted/140a59b70.h"
#include "unsorted/140bac0e0.h"
#include "unsorted/140d1f410.h"
#include "unsorted/140d50010.h"
#include "unsorted/14267e950.h"
#include "unsorted/1447f1460.h"
#include "unsorted/144801bc0.h"
#include "unsorted/145022f60.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/145317940.h"
#include "unsorted/1454526b0.h"
#include "unsorted/1456ea900.h"
#include "unsorted/145718690.h"
#include "unsorted/145f297a0.h"

void sub_140de04e0(void *a1, struct s_140de04e0_1 *a2)
{
    uint64_t rbp;
    void *v1, *v26, *v36;
    uint64_t v2, v5, v7, v9, v12, v14, v21, v24, v31, v34;
    struct s_140de04e0_32 *v3;
    struct s_140de04e0_33 *v4;
    struct s_140de04e0_35 *v6;
    uint32_t v8, v15, v23, v33;
    struct s_140de04e0_36 *v10;
    struct s_140de04e0_37 *v11;
    struct s_140de04e0_43 *v13;
    int8_t v16, v25, v27, v35, v37, v38;
    struct s_140de04e0_44 *v17;
    struct s_140de04e0_45 *v18;
    struct s_140de04e0_46 *v19;
    struct s_140de04e0_49 *v20;
    struct s_140de04e0_55 *v22;
    struct s_140de04e0_50 *v28;
    struct s_140de04e0_51 *v29;
    struct s_145f297a0_0 *v30;
    struct s_140de04e0_57 *v32;
    struct s_140de04e0_38 *v39;
    struct s_140de04e0_39 *v40, *v43;
    struct s_140de04e0_40 *v41, *v44;
    struct s_140de04e0_41 *v42;
    uint8_t local_160[9];
    uint8_t local_148[22];
    uint8_t local_130[22];
    uint8_t local_118[65];
    uint8_t local_c8[64];

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a2->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((*(uint8_t *)(v1 + 622) & 2) == 0 || *(uint8_t *)(v1 + 1304) == 0) {
        return;
    }
    *(v256_u *)&local_118[20] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_118[56] = v1;
    *(uint8_t *)&local_118[64] = 0;
    sub_145718690(*(uint64_u *)a1, local_118);
    sub_1454526b0(local_148, a2, 1);
    v2 = *(uint64_u *)local_148;
    *(uint64_u *)local_130 = 0;
    *(uint8_t *)&local_130[8] = 255;
    *(uint32_u *)&local_130[12] = 0xffffffff;
    *(uint8_t *)&local_130[16] = 0;
    *(uint16_u *)&local_130[20] = 0;
    if (v2 != 0 || *(uint8_t *)&local_148[8] != 255) {
        do {
            sub_1402d2930(local_160, local_148);
            v3 = *(ptr_u *)local_160;
            v4 = (struct s_140de04e0_33 *)v3->f0x20_64;
            if (__builtin_expect(!!(v4 == NULL), 1)) {
                rbp = (rbp & 0xffffffffffffff00) | 255;
            } else if ((v4->f0x26e_8 & 2) == 0) {
                rbp = (rbp & 0xffffffffffffff00) | 255;
            } else {
                v5 = sub_1401c0010(v3, *(uint16_u *)(*(uint64_u *)(v3->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_160[8] * 432 + 386));
                v6 = *(ptr_u *)local_160;
                if (__builtin_expect(!!(v6 == NULL), 0)) {
                    v7 = 0;
                } else {
                    v8 = v6->f0x10_32;
                    v7 = v8 + (v8 == 0);
                }
                v9 = sub_145022f60(v4, ((uint64_t)(uint16_t)v5 << 32) | v7 | 0xffff000000000000);
                rbp = ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v9 + 1);
                if ((uint8_t)v9 == 255) {
                    rbp = (rbp & 0xffffffffffffff00) | 255;
                }
            }
            v10 = *(ptr_u *)local_160;
            v11 = (struct s_140de04e0_37 *)v10->f0x20_64;
            if (v11 != NULL && (v11->f0x26e_8 & 2) != 0) {
                v12 = sub_1401c0010(v10, *(uint16_u *)(*(uint64_u *)(v10->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_160[8] * 432 + 386));
                v13 = *(ptr_u *)local_160;
                if (v13 == NULL) {
                    v14 = 0;
                } else {
                    v15 = v13->f0x10_32;
                    v14 = v15 + (v15 == 0);
                }
                v16 = (uint8_t)sub_145022f60(v11, ((uint64_t)(uint16_t)v12 << 32) | v14 | 0xffff000000000000);
                if (v16 != 255) {
                    v17 = *(ptr_u *)((void *)v11 + ((uint64_t)v16 << 3) + 1048);
                    if (v17 != NULL && v17->f0x38c_8 == 0) {
                        v18 = *(ptr_u *)local_160;
                        *(uint64_u *)local_118 = 0x3f800000;
                        *(uint64_u *)&local_118[8] = 0;
                        *(uint64_u *)&local_118[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_118[24] = 0;
                        *(uint64_u *)&local_118[32] = 0;
                        *(uint64_u *)&local_118[40] = 0x3f800000;
                        *(uint32_u *)&local_118[48] = 0x3f800000;
                        v19 = (struct s_140de04e0_46 *)v18->f0x20_64;
                        if (v19 != NULL) {
                            if ((v19->f0x26e_8 & 2) == 0) {
                                v20 = (struct s_140de04e0_49 *)((uint64_t)*(uint8_t *)&local_160[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_160 + 48) + 24));
                            } else {
                                v21 = sub_1401c0010(v18, *(uint16_u *)(*(uint64_u *)(v18->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_160[8] * 432 + 386));
                                v22 = *(ptr_u *)local_160;
                                if (__builtin_expect(!!(v22 != NULL), 1)) {
                                    v23 = v22->f0x10_32;
                                    v24 = v23 + (v23 == 0);
                                } else {
                                    v24 = 0;
                                }
                                v25 = (uint8_t)sub_145022f60(v19, ((uint64_t)(uint16_t)v21 << 32) | v24 | 0xffff000000000000);
                                if (v25 == 255) {
                                    v20 = (struct s_140de04e0_49 *)((uint64_t)*(uint8_t *)&local_160[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_160 + 48) + 24));
                                } else {
                                    v26 = *(ptr_u *)((void *)v19 + ((uint64_t)v25 << 3) + 1048);
                                    if (v26 == NULL) {
                                        v20 = (struct s_140de04e0_49 *)((uint64_t)*(uint8_t *)&local_160[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_160 + 48) + 24));
                                    } else {
                                        v20 = v26 + 16;
                                    }
                                }
                            }
                        } else {
                            v20 = (struct s_140de04e0_49 *)((uint64_t)*(uint8_t *)&local_160[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_160 + 48) + 24));
                        }
                        v27 = v20->f0x8c_8;
                        if (!(v27 == 1)) {
                            if (v27 != 2) goto L_140de0900;
                            sub_140d1f410(local_160, local_c8);
                            sub_140450720(local_118);
                        } else {
                            v28 = *(ptr_u *)local_160;
                            *(uint32_u *)&local_118[48] = 0;
                            v29 = (struct s_140de04e0_51 *)v28->f0x20_64;
                            if (v29 != NULL) {
                                if ((v29->f0x26e_8 & 2) == 0) {
                                    v30 = (struct s_145f297a0_0 *)((uint64_t)*(uint8_t *)&local_160[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_160 + 48) + 24));
                                } else {
                                    v31 = sub_1401c0010(v28, *(uint16_u *)(*(uint64_u *)(v28->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_160[8] * 432 + 386));
                                    v32 = *(ptr_u *)local_160;
                                    if (v32 != NULL) {
                                        v33 = v32->f0x10_32;
                                        v34 = v33 + (v33 == 0);
                                    } else {
                                        v34 = 0;
                                    }
                                    v35 = (uint8_t)sub_145022f60(v29, ((uint64_t)(uint16_t)v31 << 32) | v34 | 0xffff000000000000);
                                        if (__builtin_expect(!!(v36 == NULL), 0)) {
                                        v30 = (struct s_145f297a0_0 *)((uint64_t)*(uint8_t *)&local_160[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_160 + 48) + 24));
                                    } else {
                                        v36 = *(ptr_u *)((void *)v29 + ((uint64_t)v35 << 3) + 1048);
                                        if (v36 == NULL) {
                                            v30 = (struct s_145f297a0_0 *)((uint64_t)*(uint8_t *)&local_160[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_160 + 48) + 24));
                                        } else {
                                            v30 = v36 + 16;
                                        }
                                    }
                                }
                            } else {
                                v30 = (struct s_145f297a0_0 *)((uint64_t)*(uint8_t *)&local_160[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_160 + 48) + 24));
                            }
                            if (!(1.0f > as_f32((uint32_t)sub_145f297a0(v30)))) goto L_140de0900;
                        }
                        *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
                        *(v256_u *)local_118 = v256(0, 0, 0, 0);
                    L_140de0900:
                        *(ptr_u *)&local_118[56] = v1;
                        *(uint8_t *)&local_118[64] = rbp;
                        sub_145718690(*(uint64_u *)a1, local_118);
                    }
                }
            }
            sub_1406a2840(local_160);
            v37 = *(uint8_t *)&local_148[8] + 1;
            v38 = v37;
            *(uint8_t *)&local_148[8] = v37;
            v39 = *(ptr_u *)local_148;
            v40 = (struct s_140de04e0_39 *)v39->f0x30_64;
            if ((*(uint8_t *)&local_148[21] & 1) == 0) {
                if (v40 != NULL && v37 < v40->f0x14_8) continue;
            } else {
                if (v40 != NULL && v37 < v40->f0x14_8) continue;
                v41 = (struct s_140de04e0_40 *)v39->f0x38_64;
                if (v41 != NULL) {
                    v42 = (struct s_140de04e0_41 *)v41->f0xa0_64;
                    if (v42 != NULL) {
                        do {
                            v39 = (struct s_140de04e0_38 *)v42->f0x80_64;
                            v43 = (struct s_140de04e0_39 *)v39->f0x30_64;
                            if (v43 != NULL && v43->f0x14_8 != 0) {
                                *(ptr_u *)local_148 = v39;
                                *(uint8_t *)&local_148[8] = 0;
                                v38 = 0;
                                goto continue_b30;
                            }
                            v44 = (struct s_140de04e0_40 *)v39->f0x38_64;
                            if (v44 == NULL) break;
                            v42 = (struct s_140de04e0_41 *)v44->f0xa0_64;
                        } while (v42 != NULL);
                        *(ptr_u *)local_148 = v39;
                        *(uint8_t *)&local_148[8] = 0;
                    }
                }
            }
            *(uint64_u *)local_118 = 0;
            *(uint8_t *)&local_118[8] = 255;
            *(uint32_u *)&local_118[12] = 0xffffffff;
            *(uint8_t *)&local_118[16] = 0;
            *(uint16_u *)&local_118[20] = 0;
            sub_140a59b70(local_148, local_118);
            sub_1406a2840(local_118);
            v39 = *(ptr_u *)local_148;
            v38 = *(uint8_t *)&local_148[8];
        continue_b30:;
        } while (v39 != NULL || v38 != 255);
    }
    sub_1406a2840(local_130);
    sub_1406a2840(local_148);
    return;
}

uint128_t sub_140de0a40(void *a1, struct s_140de0a40_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a2;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    v4 = a2->f0x8_32;
    v5 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v1);
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1);
    *(uint128_t *)(a1 + 16) = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v1);
    *(uint128_t *)(a1 + 32) = v5;
    return v5;
}

void sub_140de0a70(uint64_t a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    uint64_t v2, v13;
    struct s_140de0a70_33 *v7;
    struct s_140de0a70_35 *v8;
    uint16_t v12;

    v1 = *(uint128_t *)a2;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a1 >> 16)) {
        v3 = 0x3f800000;
        v4 = 0x3f80000000000000;
        v5 = u128(0x3f800000, 0x0);
        v6 = (uint32_t)v1;
        *(uint128_t *)a3 = v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v3, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
        return;
    }
    v7 = *(ptr_u *)v2;
    if (v7 == NULL) {
        v3 = 0x3f800000;
        v4 = 0x3f80000000000000;
        v5 = u128(0x3f800000, 0x0);
        v6 = (uint32_t)v1;
        *(uint128_t *)a3 = v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v3, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
        return;
    }
    v8 = *(ptr_u *)(v7->f0x8_64 + 32);
    if (v8 == NULL) {
        v9 = 0x3f800000;
        v10 = u128(0x3f800000, 0x0);
        v11 = 0x3f80000000000000;
    } else if ((uint16_t)(a1 >> 32) == 0xfffe) {
        v9 = 0x3f800000;
        v10 = u128(0x3f800000, 0x0);
        v11 = 0x3f80000000000000;
    } else if (v8->f0x10_8 != 6) {
        v9 = 0x3f800000;
        v10 = u128(0x3f800000, 0x0);
        v11 = 0x3f80000000000000;
    } else {
        v12 = (uint16_t)sub_1403dc2f0(v7, a1 >> 32);
        if (v12 == 0xffff) {
            v9 = 0x3f800000;
            v10 = u128(0x3f800000, 0x0);
            v11 = 0x3f80000000000000;
        } else if (v12 >= v8->f0x9a_16) {
            v9 = 0x3f800000;
            v10 = u128(0x3f800000, 0x0);
            v11 = 0x3f80000000000000;
        } else {
            v13 = v8->f0x78_64 + ((uint32_t)v12 << 6);
            v9 = *(uint128_t *)v13;
            v10 = *(uint128_t *)(v13 + 32);
            v11 = *(uint128_t *)(v13 + 16);
        }
    }
    v14 = *(uint128_t *)((void *)v7 + 80);
    v15 = v_shuffle32x4(0, *(uint128_u *)((void *)v7 + 96), 4, 5, 6, 3);
    v16 = v_shuffle32x4(0, *(uint128_u *)((void *)v7 + 112), 4, 5, 6, 3);
    v17 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
    v22 = rcpps(v21);
    v23 = v_select32x4(v_fcmp_oeq32x4(v21 ^ u128(0x8000000080000000, 0x8000000080000000), v21), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22));
    v24 = v_fmul32x4(v9, v23);
    v25 = v_fmul32x4(v23, v10);
    v26 = v_fmul32x4(v11, v23);
    v27 = (uint32_t)v24;
    v28 = (uint32_t)v25;
    v29 = (uint32_t)v26;
    v3 = v_fmuladd32x4(v16, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v14)));
    v4 = v_shuffle32x4(v_fmuladd32x4(v16, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v14))), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmuladd32x4(v16, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v14))), 0, 0, 1, 2, 7);
    v6 = (uint32_t)v1;
    *(uint128_t *)a3 = v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v3, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
    return;
}

void sub_140de0cc0(struct s_140de0cc0_0 *a1, void *a2)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32;
    uint64_t v3, v4, v16;
    struct s_140de0cc0_33 *v10;
    struct s_140de0cc0_35 *v11;
    uint16_t v15;

    v1 = *(uint128_t *)((void *)a1 + 128);
    v2 = *(uint128_t *)((void *)a1 + 112);
    v3 = a1->f0x18_64;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        v5 = 0x3f800000;
        v6 = 0x3f80000000000000;
        v7 = u128(0x3f800000, 0x0);
        v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7)), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
        v9 = (uint32_t)v8;
        *(uint128_t *)a2 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
        return;
    }
    v10 = *(ptr_u *)v4;
    if (v10 == NULL) {
        v5 = 0x3f800000;
        v6 = 0x3f80000000000000;
        v7 = u128(0x3f800000, 0x0);
        v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7)), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
        v9 = (uint32_t)v8;
        *(uint128_t *)a2 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
        return;
    }
    v11 = *(ptr_u *)(v10->f0x8_64 + 32);
    if (v11 == NULL) {
        v12 = 0x3f800000;
        v13 = u128(0x3f800000, 0x0);
        v14 = 0x3f80000000000000;
    } else if ((uint16_t)(v3 >> 32) == 0xfffe) {
        v12 = 0x3f800000;
        v13 = u128(0x3f800000, 0x0);
        v14 = 0x3f80000000000000;
    } else if (v11->f0x10_8 != 6) {
        v12 = 0x3f800000;
        v13 = u128(0x3f800000, 0x0);
        v14 = 0x3f80000000000000;
    } else {
        v15 = (uint16_t)sub_1403dc2f0(v10, (uint16_t)(uint32_t)(v3 >> 32));
        if (v15 == 0xffff) {
            v12 = 0x3f800000;
            v13 = u128(0x3f800000, 0x0);
            v14 = 0x3f80000000000000;
        } else if (v15 >= v11->f0x9a_16) {
            v12 = 0x3f800000;
            v13 = u128(0x3f800000, 0x0);
            v14 = 0x3f80000000000000;
        } else {
            v16 = v11->f0x78_64 + ((uint32_t)v15 << 6);
            v12 = *(uint128_t *)v16;
            v13 = *(uint128_t *)(v16 + 32);
            v14 = *(uint128_t *)(v16 + 16);
        }
    }
    v17 = *(uint128_t *)((void *)v10 + 80);
    v18 = v_shuffle32x4(0, *(uint128_u *)((void *)v10 + 96), 4, 5, 6, 3);
    v19 = v_shuffle32x4(0, *(uint128_u *)((void *)v10 + 112), 4, 5, 6, 3);
    v20 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
    v25 = rcpps(v24);
    v26 = v_select32x4(v_fcmp_oeq32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25));
    v27 = v_fmul32x4(v12, v26);
    v28 = v_fmul32x4(v13, v26);
    v29 = v_fmul32x4(v14, v26);
    v30 = (uint32_t)v27;
    v31 = (uint32_t)v28;
    v32 = (uint32_t)v29;
    v5 = v_fmuladd32x4(v19, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v17)));
    v6 = v_shuffle32x4(v_fmuladd32x4(v19, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v17))), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmuladd32x4(v19, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v17))), 0, 0, 1, 2, 7);
    v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7)), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v9 = (uint32_t)v8;
    *(uint128_t *)a2 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    return;
}

uint64_t sub_140de0f50(struct s_140de0f50_0 *a1, struct s_140de0f50_1 *a2, int32_t a3)
{
    struct s_140de0f50_32 *v1;
    uint64_t v2, v10, v11, v20, v27, v28, v29, v33, v37, v39, v73, v87, v152, v164, v168;
    uint128_t v3, v4, v5, v6, v7, v8, v13, v16, v17, v18, v19, v21, v22, v23, v40, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v148, v149, v150, v159, v160, v161, v162;
    void *v9, *v15, *v36, *v147, *v156, *v157, *v158, *v165, *v166, *v169;
    uint32_t v12, v145, v153, v154, v163, v170, v171;
    struct s_140de0f50_34 *v14;
    struct s_140de0f50_35 *v24, *v25;
    struct s_140de0f50_38 *v26;
    struct s_140de0f50_40 *v30;
    uint8_t v31, v32, v34, v38, v72, v74, v146, v155;
    int32_t v35;
    struct s_140de0f50_41 *v41;
    struct s_140de0f50_1 *v75;
    struct s_140de0f50_33 *v144;
    struct s_140de0f50_43 *v151;
    uint16_t v167;
    uint8_t local_276;
    uint8_t local_275;
    uint32_t local_274;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint128_t local_258;
    uint64_t local_248;
    uint64_t local_240;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    v1 = (struct s_140de0f50_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x8_16;
    v3 = *(uint128_t *)((void *)v1 + 112);
    v4 = *(uint128_t *)((void *)v1 + 128);
    v5 = *(uint128_t *)((void *)v1 + 144);
    v6 = v1->f0xa0_32;
    v7 = v1->f0xa4_32;
    v8 = v1->f0xa8_32;
    v9 = (void *)a1->f0x38_64;
    v10 = a1->f0x48_64;
    local_276 = a2 != NULL;
    v11 = *(uint8_t *)(v9 + (v2 << 2));
    a1->f0x47c_32 = 0;
    v1 = (struct s_140de0f50_32 *)sub_14267e950(a1->f0x488_64);
    v12 = a1->f0x46c_32;
    if (v12 != 0) {
        v13 = v_shuffle32x4(v3, v5, 0, 4, 1, 5);
        local_276 = local_276 & (a3 > 0);
        v14 = (struct s_140de0f50_34 *)a1->f0x470_64;
        v15 = (void *)a1 + 1144;
        v16 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
        local_268 = (uint64_t)v15;
        v17 = v_shuffle32x4(v13, v16, 0, 4, 1, 5);
        v18 = v_shuffle32x4(v13, v16, 2, 6, 3, 7);
        v19 = v_shuffle32x4(v_shuffle32x4(v3, v5, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        local_238 = v17;
        local_198 = v18;
        local_188 = v19;
        v20 = ((uint64_t)v12 << 4) + (uint64_t)v14;
        local_260 = v10 + v11 * 608 + 476;
        v1 = (struct s_140de0f50_32 *)(uint64_t)(uint32_t)a3;
        local_270 = v20;
        v21 = (uint32_t)v3;
        local_240 = (uint64_t)v1;
        local_1a8 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v22 = (uint32_t)v4;
        local_1b8 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v23 = (uint32_t)v5;
        local_1c8 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        local_1d8 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
        local_1e8 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
        local_1f8 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
        local_208 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
        local_218 = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
        local_228 = v_shuffle32x4(v5, v5, 2, 2, 6, 6);
        local_178 = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v18, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v17))));
        do {
            v14->f0xb_8 = 255;
            if ((v14->f0xa_8 & 1) == 0) goto continue_b13;
            v24 = (struct s_140de0f50_35 *)v14->f0x0_64;
            if (__builtin_expect(!!(v24 == NULL), 0)) {
                v1 = (struct s_140de0f50_32 *)local_260;
                *(float_u *)v1 = f32_max_x86(*(float_u *)v1, 0.0f);
            } else {
                if (__builtin_expect(!!((v24->f0x1c_8 & 8) == 0), 0)) {
                    v25 = v24;
                } else {
                    v25 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v24->f0x38_64 + 168) + 128);
                    if (v25 == NULL) {
                        v1 = (struct s_140de0f50_32 *)local_260;
                        *(float_u *)v1 = f32_max_x86(*(float_u *)v1, 0.0f);
                        goto continue_b13;
                    }
                }
                v26 = (struct s_140de0f50_38 *)v25->f0x20_64;
                if (v26 == NULL) {
                    v1 = (struct s_140de0f50_32 *)local_260;
                    *(float_u *)v1 = f32_max_x86(*(float_u *)v1, 0.0f);
                } else {
                    v27 = sub_1403dc2f0(v24, v14->f0x8_16);
                    if (__builtin_expect(!!((uint16_t)v27 == 0xffff || (v26->f0x26e_8 & 2) == 0), 0)) {
                        v14->f0xa_8 = v14->f0xa_8 & 0xf3;
                    } else {
                        v28 = sub_1407a07b0(v14->f0x0_64);
                        v1 = (struct s_140de0f50_32 *)sub_145317940(v26->f0x528_64, v26->f0x538_64, (uint16_t)v27, (uint16_t)v28);
                        v14->f0xa_8 = v14->f0xa_8 & 0xf3;
                        if ((uint8_t)(uint64_t)v1 != 0) {
                            v29 = (uint8_t)(uint64_t)v1;
                            goto L_b26;
                        }
                    }
                    v1 = (struct s_140de0f50_32 *)VCALL(v25, 54)(v25);
                    if (v1 == NULL) {
                        v29 = 0;
                    } else {
                        v30 = *(ptr_u *)((void *)v1 + 224);
                        if (v30 == NULL) {
                            v29 = 0;
                            v20 = local_270;
                        } else {
                            v1 = (struct s_140de0f50_32 *)sub_1447f2db0(v1, (uint16_t)v27);
                            if ((uint32_t)(uint64_t)v1 != 0xffff) {
                                v1 = (struct s_140de0f50_32 *)sub_1447f6220(v30->f0x0_64, v30->f0x38_64, (uint32_t)(uint64_t)v1);
                                if ((uint32_t)(uint64_t)v1 == 0) {
                                    v31 = 4;
                                } else {
                                    if ((uint32_t)(uint64_t)v1 == 0xffff) {
                                        v29 = 0;
                                        v20 = local_270;
                                        goto L_b26;
                                    }
                                    v31 = 8;
                                }
                                v32 = v31 | v14->f0xa_8;
                                v33 = (uint32_t)(uint64_t)v1;
                                v14->f0xa_8 = v32;
                                v34 = ((~*(uint8_t *)(v30->f0x38_64 + (v33 << 2) + 1) & 3) == 0) << 4;
                                v14->f0xa_8 = (v32 & 0xef) | v34;
                                v1 = (struct s_140de0f50_32 *)((v33 & 0xffffffffffffff00) | v34);
                                v29 = 0;
                                v20 = local_270;
                            } else {
                                v29 = 0;
                                v20 = local_270;
                            }
                        }
                    }
                L_b26:
                    if ((v14->f0xa_8 & 8) != 0) goto continue_b13;
                    v35 = a1->f0x47c_32;
                    if (__builtin_expect(!!(v35 >= 1), 1)) {
                        v36 = (void *)(a1->f0x480_64 + 8);
                        v37 = 0;
                        do {
                            if (*(uint64_u *)(v36 - 8) != (uint64_t)v25) goto continue_b31;
                            if ((uint32_t)v29 == (uint32_t)*(int16_u *)v36) {
                                v14->f0xb_8 = v37;
                                v1 = (struct s_140de0f50_32 *)(uint64_t)v35;
                                goto continue_b13;
                            }
                        continue_b31:
                            v37 = v37 + 1;
                            v36 = v36 + 48;
                        } while ((uint64_t)v35 != v37);
                    }
                    v38 = v26->f0x26e_8 & 2;
                    v39 = (uint32_t)v29;
                    local_248 = v39;
                    if (v38 != 0) {
                        v40 = *(uint128_t *)((void *)v26 + 192);
                        v41 = *(ptr_u *)((void *)v26 + (v39 << 3) + 784);
                        v42 = *(uint128_t *)v41;
                        v43 = *(uint128_t *)&v41->f0x10_32;
                        v44 = *(uint128_t *)&v41->f0x20_32;
                        v45 = v41->f0x10_32;
                        v46 = v41->f0x20_32;
                        v47 = v41->f0x24_32;
                        v48 = v41->f0x28_32;
                        v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v50 = (uint128_t)as_u32(1.0f / v41->f0x118_f32);
                        v51 = (uint128_t)as_u32(1.0f / v41->f0x110_f32);
                        v52 = (uint128_t)as_u32(1.0f / v41->f0x114_f32);
                        v53 = v_fmul32x4(v42, 0);
                        v54 = v_fmuladd32x4(v44, 0, v_fmuladd32x4(v43, 0, v_fmul32x4(v42, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
                        v55 = v_fmuladd32x4(v44, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v43, 0, v53));
                        v56 = v41->f0x0_32;
                        v57 = v_fmuladd32x4(v44, 0, v_fmuladd32x4(v43, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v53));
                        v58 = v41->f0x4_32;
                        v59 = v41->f0x14_32;
                        v60 = v41->f0x8_32;
                        v61 = v_fmuladd32x4(v55, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v54, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
                        v62 = v41->f0x18_32;
                        v63 = v_fmuladd32x4(v55, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v54, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
                        v39 = v29;
                        v64 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v40), *(uint128_u *)((void *)v41 + 48));
                        v65 = v_shuffle32x4(v_shuffle32x4(v63, v_shuffle32x4(v_fmuladd32x4(v55, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v54, v_shuffle32x4(v56, v56, 0, 0, 0, 0)))), v61, 0, 5, 2, 3), 4, 5, 2, 3), insert128(0x3f800000, as_u32(1.0f / v41->f0x11c_f32), 0, 32), 0, 1, 2, 4);
                        v66 = v_shuffle32x4(v63, v_shuffle32x4(v61, v63, 0, 0, 5, 4), 1, 0, 4, 6);
                    } else {
                        v67 = *(uint128_t *)((void *)v26 + 192);
                        v42 = *(uint128_t *)((void *)v26 + 144);
                        v43 = *(uint128_t *)((void *)v26 + 160);
                        v44 = *(uint128_t *)((void *)v26 + 176);
                        v68 = v26->f0x2c_32;
                        v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        sub_1451987d0(v26, local_118);
                        v70 = *(uint128_t *)&local_118[16];
                        v71 = *(uint128_t *)&local_118[32];
                        v64 = v_fmuladd32x4(v_shuffle64x2(v69, v69, 1, 3), 0x4200000042000000, v67);
                        v65 = v_shuffle32x4(v_shuffle32x4(v71, v_shuffle32x4(v70, *(uint128_u *)local_118, 4, 1, 6, 7), 4, 5, 2, 3), v68, 0, 1, 2, 4);
                        v66 = v_shuffle32x4(v71, v_shuffle32x4(v70, v71, 0, 0, 5, 4), 1, 0, 4, 6);
                    }
                    v72 = local_276;
                    v73 = local_240;
                    local_274 = v39;
                    local_168 = v64;
                    if (v72 == 0) {
                        local_258 = v65;
                        v74 = 0;
                    } else {
                        v75 = a2;
                        for (;;) {
                            if (v75->f0x38_64 != (uint64_t)v26) goto continue_b38;
                            if ((uint32_t)v39 == v75->f0x40_8) {
                                v76 = *(uint128_t *)v75;
                                v77 = *(uint128_t *)((void *)v75 + 16);
                                v78 = (uint32_t)v65;
                                v79 = v_shuffle32x4(v66, v66, 2, 2, 6, 6);
                                v80 = v_shuffle32x4(v66, v66, 1, 1, 5, 5);
                                v81 = *(uint128_t *)((void *)v75 + 32);
                                v82 = (uint32_t)v66;
                                v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
                                v84 = v_shuffle32x4(v65, v65, 3, 3, 7, 7);
                                v85 = v_fmuladd32x4(v83, v81, v_fmuladd32x4(v77, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v79, v76)));
                                v86 = v_fmuladd32x4(v81, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v83, v77, v_fmul32x4(v80, v76)));
                                local_258 = v_shuffle32x4(v_shuffle32x4(v86, v_shuffle32x4(v_fmuladd32x4(v80, v81, v_fmuladd32x4(v79, v77, v_fmul32x4(v76, v_shuffle32x4(v78, v78, 0, 0, 0, 0)))), v85, 0, 5, 2, 3), 4, 5, 2, 3), insert128(v84, as_u32(as_f32((uint32_t)v84) * v75->f0x30_f32), 0, 32), 0, 1, 2, 4);
                                v66 = v_shuffle32x4(v86, v_shuffle32x4(v85, v86, 0, 0, 5, 4), 1, 0, 4, 6);
                                v74 = 1;
                                goto L_b42;
                            }
                        continue_b38:
                            v87 = v73 - 1;
                            if (v73 != 1) {
                                v75 = (void *)v75 + 80;
                                v73 = v87;
                            } else {
                                break;
                            }
                        }
                        local_258 = v65;
                        v73 = v87;
                        v74 = 0;
                    }
                L_b42:
                    v88 = local_238;
                    v89 = local_198;
                    v90 = (uint32_t)v42;
                    v91 = local_188;
                    v92 = (uint32_t)v43;
                    v93 = v_fmuladd32x4(v91, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v88, v_shuffle32x4(v90, v90, 0, 0, 0, 0))));
                    v94 = (uint32_t)v44;
                    v95 = v_fmuladd32x4(v91, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v88, v_shuffle32x4(v92, v92, 0, 0, 0, 0))));
                    v96 = v_fmuladd32x4(v91, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v88, v_shuffle32x4(v94, v94, 0, 0, 0, 0))));
                    v97 = v_shuffle32x4(v96, v_shuffle32x4(v93, v95, 0, 5, 2, 3), 4, 5, 2, 3);
                    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 6), v_shuffle32x4(v97, v97, 1, 2, 4, 5));
                    v99 = v_shuffle32x4(v_shuffle32x4(v93, v95, 4, 5, 2, 3), v96, 0, 5, 2, 3);
                    v100 = v_shuffle32x4(v99, v99, 1, 2, 4, 4);
                    v101 = v_fadd32x4(v98, v_shuffle32x4(v97, v97, 0, 1, 6, 4));
                    v102 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v97, v98), v101, 0, 1, 2, 7));
                    v103 = rsqrtps(v102);
                    v104 = v_shuffle32x4(v_shuffle32x4(v95, v96, 4, 5, 2, 3), v93, 2, 0, 5, 4);
                    v105 = v_fadd32x4(v100, v104);
                    v106 = v_fsub32x4(v104, v100);
                    v107 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v108 = v_shuffle32x4(v105, v106, 4, 1, 2, 3);
                    v109 = v_shuffle32x4(v105, v106, 0, 5, 2, 3);
                    v110 = v_shuffle32x4(v95, v95, 1, 1, 5, 5);
                    v111 = (uint32_t)v107;
                    v112 = (uint32_t)v93;
                    v113 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
                    v114 = local_258;
                    v115 = v_shuffle32x4(v96, v96, 2, 2, 6, 6);
                    v116 = (uint32_t)v_fcmp_olt32x4(0, v101);
                    v117 = v_shuffle32x4(v93, v96, 0, 4, 1, 5);
                    v118 = v_shuffle32x4(v95, 0, 0, 4, 1, 5);
                    v119 = v_shuffle32x4(v_shuffle32x4(v93, v96, 2, 6, 3, 7), v_shuffle32x4(v95, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v120 = v_shuffle32x4(v117, v118, 0, 4, 1, 5);
                    v121 = v_shuffle32x4(v117, v118, 2, 6, 3, 7);
                    v122 = v_shuffle32x4(v66, v66, 2, 2, 6, 6);
                    v123 = (uint32_t)v114;
                    v124 = v_fmuladd32x4(v119, local_1c8, v_fmuladd32x4(v121, local_1b8, v_fmul32x4(v120, local_1a8)));
                    v125 = v_fmuladd32x4(v119, local_1f8, v_fmuladd32x4(v121, local_1e8, v_fmul32x4(v120, local_1d8)));
                    v126 = v_fmuladd32x4(v119, local_228, v_fmuladd32x4(v121, local_218, v_fmul32x4(v120, local_208)));
                    v127 = v_shuffle32x4(v66, v66, 1, 1, 5, 5);
                    v128 = (uint32_t)v66;
                    v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
                    v130 = (uint32_t)v125;
                    v131 = v_fmuladd32x4(v127, v126, v_fmuladd32x4(v122, v125, v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v124)));
                    v132 = v_fmuladd32x4(v129, v126, v_fmuladd32x4(v125, v_shuffle32x4(v114, v114, 1, 1, 5, 5), v_fmul32x4(v122, v124)));
                    v133 = (uint32_t)v124;
                    v134 = local_168;
                    v135 = v_fmuladd32x4(v126, v_shuffle32x4(v114, v114, 2, 2, 6, 6), v_fmuladd32x4(v125, v129, v_fmul32x4(v127, v124)));
                    v136 = (uint32_t)v126;
                    v137 = v_fmuladd32x4(v135, v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmuladd32x4(v132, v_shuffle32x4(v125, v125, 1, 1, 5, 5), v_fmul32x4(v131, v_shuffle32x4(v124, v124, 1, 1, 5, 5))));
                    v138 = (uint32_t)v134;
                    v139 = v_fmuladd32x4(v135, v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fmuladd32x4(v132, v_shuffle32x4(v125, v125, 2, 2, 6, 6), v_fmul32x4(v131, v_shuffle32x4(v124, v124, 2, 2, 6, 6))));
                    v140 = v_shuffle32x4(v139, v_shuffle32x4(v_fmuladd32x4(v135, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmuladd32x4(v132, v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmul32x4(v131, v_shuffle32x4(v133, v133, 0, 0, 0, 0)))), v137, 0, 5, 2, 3), 4, 5, 2, 3);
                    v141 = v_fmuladd32x4(v91, v_shuffle32x4(v134, v134, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v134, v134, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), local_238, local_178)));
                    v142 = v_shuffle32x4(v137, v139, 0, 0, 5, 4);
                    v143 = v_shuffle32x4(v114, v114, 3, 3, 7, 7);
                    ((fn_t)*(uint64_u *)(a1->f0x0_64 + 128))(v73, v140, v142, v39);
                    v144 = (struct s_140de0f50_33 *)a1->f0x488_64;
                    local_128 = v141;
                    local_148 = v_shuffle32x4(v140, v114, 0, 1, 2, 7);
                    local_138 = v_select32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v107, v107, 3, 3, 7, 7), v_shuffle32x4(v106, v102, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v113, v115) & v_fcmp_olt32x4(v110, v115), v_fmul32x4(v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v105, v106, 1, 0, 6, 6), v102, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v113, v110), v_fmul32x4(v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v109, v109, 1, 2), v102, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v108, v108, 0, 2, 5, 4), v102, 4, 1, 2, 3)))));
                    local_158 = v_shuffle32x4(v139, v142, 1, 0, 4, 6);
                    sub_144801bc0(v144, &local_128, &local_138, v143, &local_148, &local_158);
                    v145 = a1->f0x47c_32;
                    v14->f0xb_8 = v145;
                    v146 = *(uint8_t *)(a1->f0x488_64 + 8);
                    if ((v26->f0x26e_8 & 2) != 0) {
                        v147 = *(ptr_u *)((void *)v26 + (local_248 << 3) + 784);
                        v148 = *(uint128_t *)(v147 + 48);
                        v149 = *(uint128_t *)(v147 + 224);
                        v150 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v149, v149, 2, 0, 5, 7)), v_shuffle32x4(v148, v148, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v149, v149, 1, 2, 4, 7), v_shuffle32x4(v148, v148, 2, 0, 5, 7), *(uint128_u *)(v147 + 208)));
                    } else {
                        v150 = *(uint128_t *)((void *)v26 + 208);
                        v149 = *(uint128_t *)((void *)v26 + 224);
                    }
                    v151 = (struct s_140de0f50_43 *)local_268;
                    if (v145 != v151->f0x0_32) {
                        v152 = v145;
                    } else {
                        sub_1456ea900(v151, (v145 < 2 ? 1 : v145 >> 1) + v145);
                        v152 = a1->f0x47c_32;
                    }
                    v153 = v152 + 1;
                    v154 = local_274;
                    v155 = v74 | (local_275 & 0xfe);
                    v156 = (void *)a1->f0x480_64;
                    a1->f0x47c_32 = v153;
                    v157 = v156 + (uint64_t)(uint32_t)v152 * 48;
                    *(ptr_u *)v157 = v25;
                    *(uint16_u *)(v157 + 8) = v154;
                    *(uint8_t *)(v157 + 10) = v146 - 1;
                    *(uint8_t *)(v157 + 11) = v155;
                    *(uint32_u *)(v157 + 12) = 0;
                    *(uint128_t *)(v157 + 16) = v150;
                    *(uint128_t *)(v157 + 32) = v149;
                    if (0.004f > as_f32((uint32_t)v143)) {
                        v158 = (void *)local_260;
                        v159 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
                        v160 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
                        v161 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                        v162 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
                        *(float_u *)v158 = f32_max_x86(*(float_u *)v158, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7))));
                    }
                    v1 = (struct s_140de0f50_32 *)((fn_t)*(uint64_u *)(a1->f0x0_64 + 136))(v156, v153, v154);
                    local_275 = v155;
                    v15 = (void *)local_268;
                }
            }
        continue_b13:
            v14 = (void *)v14 + 16;
        } while ((uint64_t)v14 != v20);
    }
    v163 = a1->f0x41c_32;
    if (__builtin_expect(!!(v163 == 0), 0)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140de0f50_32 *)a1->f0x420_64;
    v164 = 0;
    do {
        v165 = (void *)v1 + v164;
        v166 = v165 + 12;
        v167 = *(uint16_u *)v166;
        if ((v167 & 0x17) != 5) goto continue_140de1af0;
        v168 = a1->f0x470_64 + ((uint32_t)*(uint8_t *)(v165 + 77) << 4);
        v169 = (void *)(v168 + 10);
        if ((*(uint8_t *)v169 & 8) != 0 || *(uint8_t *)(v168 + 11) == 255) {
            v170 = (uint32_t)v167 | 0x10;
            *(uint16_u *)v166 = v170;
            v171 = (v170 & 0xffffff7d) | (((uint32_t)*(uint8_t *)v169 & 8) << 4);
            *(uint16_u *)v166 = v171;
            *(uint16_u *)v166 = (v171 & 0xfffffefd) | ((uint32_t)(*(uint8_t *)(v168 + 11) == 255) << 8);
        }
    continue_140de1af0:
        v164 = v164 + 144;
    } while (((uint64_t)v163 << 4) + ((uint64_t)v163 << 7) != v164);
    return (uint64_t)v1;
}

void sub_140de1b70(void *a1, struct s_140de1b70_1 *a2)
{
    uint8_t v1;
    struct s_140de1b70_32 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_140de0cc0_0 *v5;
    uint128_t v6;
    struct s_140de1b70_35 *v7;
    uint128_t local_98;
    uint8_t local_88[65];
    uint128_t local_38;
    uint128_t local_28;

    v1 = a2->f0x5a_8;
    if (v1 == 0) {
        if (a2->f0x5b_8 == 21) {
            *(uint64_u *)local_88 = *(uint64_u *)a1;
            sub_140de04e0(local_88, a2->f0x0_64);
            sub_140de04e0(local_88, a2->f0x8_64);
        }
    } else {
        if (v1 != 1) {
            return;
        }
        v2 = (struct s_140de1b70_32 *)a2->f0x20_64;
        v3 = (uint32_t)v2->f0x14_8 & 0x1f;
        if (v3 == 17 || (v2->f0x15_8 & 0x40) != 0) {
            return;
        }
        if (v2->f0x18_32 == 0) {
            return;
        }
        v4 = v2->f0x20_64;
        if ((uint32_t)v4 != 0) {
            return;
        }
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[16] = 0x3f80000000000000;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        *(uint32_u *)&local_88[48] = 0x3f800000;
        if (v3 == 11) {
            local_28 = *(uint128_t *)((void *)v2 + 304);
            sub_140de0a70(v4, &local_28, &local_98);
            sub_140450720(local_88);
            *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_88 = v256(0, 0, 0, 0);
        } else {
            if (v3 != 6) {
                return;
            }
            *(uint32_u *)&local_88[48] = 0;
            v5 = (struct s_140de0cc0_0 *)v2->f0x60_64;
            if (v5 == NULL) {
                v6 = 0;
            } else {
                sub_140de0cc0(v5, &local_98);
                v6 = local_98;
            }
            local_38 = v6;
            sub_140de0a40(local_88, &local_38);
        }
        v7 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)v2->f0x18_16 << 4)) + 32);
        if ((v7->f0x26e_8 & 2) == 0) {
            *(ptr_u *)&local_88[56] = v7;
            *(uint8_t *)&local_88[64] = 0;
            sub_145718690(*(uint64_u *)a1, local_88);
        }
    }
    return;
}
