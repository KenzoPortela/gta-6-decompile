#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14111d360.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140005970.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/140051d40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400738c0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/140134e10.h"
#include "unsorted/140155f70.h"
#include "unsorted/1401bd830.h"
#include "unsorted/140203d10.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14033e6a0.h"
#include "unsorted/1403930b0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1403dd5e0.h"
#include "unsorted/1403e1570.h"
#include "unsorted/1404c8390.h"
#include "unsorted/1404e1020.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/14061bec0.h"
#include "unsorted/1408dc900.h"
#include "unsorted/1408dcb10.h"
#include "unsorted/1409b15d0.h"
#include "unsorted/140b7d930.h"
#include "unsorted/140e9e6b0.h"
#include "unsorted/140f17710.h"
#include "unsorted/140f345e0.h"
#include "unsorted/1410c8420.h"
#include "unsorted/141158ad0.h"
#include "unsorted/1414a7ef0.h"
#include "unsorted/141a86970.h"
#include "unsorted/141bec680.h"
#include "unsorted/141f7f680.h"
#include "unsorted/142264170.h"
#include "unsorted/142839360.h"
#include "unsorted/142b7e600.h"
#include "unsorted/1437fe1e0.h"
#include "unsorted/1437fe840.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e72cf0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f7c510.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14503f360.h"
#include "unsorted/145049640.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/14528e1d0.h"
#include "unsorted/14529f910.h"
#include "unsorted/1452c83d0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1452efd70.h"
#include "unsorted/1452f70d0.h"
#include "unsorted/145478af0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145ed9fc0.h"

void sub_14111d360(struct s_14111d360_0 *a1)
{
    uint64_t v1;
    struct s_14111d360_32 *v2;
    uint8_t local_58[48];

    v1 = a1->f0x8_64;
    v2 = (struct s_14111d360_32 *)sub_144f7c720(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v2->f0xf0_8) != 0) {
            *(uint128_t *)local_58 = 0;
            *(uint32_u *)&local_58[16] = 0;
            *(uint128_u *)&local_58[24] = 0;
            *(uint64_u *)&local_58[40] = 0;
            sub_1403dd990(((struct s_1403dd990_0 *)(local_58)), v2, ((struct s_1400016d0_33 *)(v1 & 0xfffffffffffffff0)), 0);
            sub_14111d3e0(((struct s_14111d3e0_0 *)(a1)), ((struct s_14111d3e0_1 *)(local_58)));
        }
    }
    return;
}

void sub_14111d3e0(struct s_14111d3e0_0 *a1, struct s_14111d3e0_1 *a2)
{
    struct s_1408dcb10_0 *v1;
    uint64_t v2, v7, v8, v19, v20, v21, v24, v25, v32, v34, v36, v43, v44, v55, v71, v79;
    uint32_t v3, v22, v23, v28, v29, v30, v33, v37, v38, v40, v42, v67, v70, v74, v75, v80;
    void *v4, *v6, *v9, *v11, *v13, *v39, *v46, *v48;
    float v5, v10, v45;
    uint8_t v12, v31, v47, v68, v76, v82;
    struct s_14111d3e0_33 *v14, *v15, *v16, *v18;
    uint128_t v17, v41, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v69;
    struct s_14111d3e0_37 *v26;
    struct s_14111e6e0_2 *v27;
    struct s_14111d3e0_36 *v35;
    struct s_14111d3e0_34 *v49, *v50, *v51, *v52, *v66;
    struct s_14111d3e0_35 *v72;
    struct s_14111e260_1 *v73;
    struct s_14111d3e0_38 *v77, *v78;
    struct class_1462b03e0 *v81;
    struct s_1410c8420_2 *v83;
    struct s_14111d3e0_39 *v84;
    struct class_1462b03e0 *v85;
    uint8_t local_2e8[16];
    uint8_t local_2c2;
    uint8_t local_2c1[25];
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[24];
    uint8_t local_268[128];
    uint8_t local_1e8[16];

    if (a1->f0x594_32 == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x8a0_64 == 0), 0)) {
        return;
    }
    v1 = (struct s_1408dcb10_0 *)a2->f0x18_64;
    v2 = ((uint64_t)(sub_14111dbe0(v1)));
    v3 = a1->f0x594_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v4 = (void *)a1->f0x598_64;
    v5 = *(float_u *)(a2->f0x20_64 + 112);
    v6 = ((char *)(v4)) + 24;
    *(uint64_u *)&local_2c1[17] = (uint64_t)v3 * 120;
    v7 = 0;
    do {
        v8 = (uint64_t)v4 + 16 + v7;
        v9 = (void *)(v8 + 32);
        v10 = *(float_u *)v9;
        if (v10 > 0.0f) {
            v11 = (void *)(v8 + 96);
            if (*(uint8_t *)v11 == 1) {
                v12 = a1->f0x11_8 & 1;
                *(uint64_u *)&local_2c1[1] = v2;
                v13 = (void *)(v8 + 40);
                v14 = ((struct s_1404e1020_36 *)(*(ptr_u *)v13));
                if (v12 != 0) {
                    v15 = v14;
                    v16 = (struct s_14111d3e0_33 *)&g_14a9b1b90;
                    v17 = (uint128_t)as_u32(v10);
                } else {
                    v18 = v14 == NULL ? (struct s_14111d3e0_33 *)&g_14a9b1b90 : v14;
                    if (__builtin_expect(!!((uint8_t)sub_1452c83d0(v18->f0x15f0_8) == 0 || v18->f0x15e8_8 != 2), 1)) {
                        v19 = 0;
                        v20 = 0xffff00000000;
                        v21 = 0xffff000000000000;
                    } else {
                        v19 = v18->f0x30_64;
                        v20 = v19;
                        v21 = v19 & 0xffff000000000000;
                    }
                    v22 = *(uint32_u *)(v8 + 36);
                    *(uint64_u *)&local_288[16] = *(uint64_u *)(v8 + 24);
                    *(uint128_t *)local_288 = *(uint128_u *)(v8 + 8);
                    v23 = *(uint32_u *)v8;
                    v24 = (uint64_t)v23 & 0x1ffff;
                    v25 = *(uint64_u *)&local_2c1[1];
                    if (__builtin_expect(!!(v24 != 0x1ffff), 0)) {
                        *(uint32_u *)&local_2c1[9] = v22;
                        v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                        if (v26 == NULL) {
                            v27 = NULL;
                        } else {
                            v28 = *(uint32_u *)(v26->f0x28_64 + (v24 << 2));
                            v29 = v26->f0x30_32;
                            v27 = (struct s_14111e6e0_2 *)((((v23 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v29) ^ v29)) != 0 ? 0 : v26->f0x8_32 * (uint32_t)v24 + v26->f0x0_64);
                        }
                        v30 = *(uint32_u *)&local_2c1[9];
                        v25 = *(uint64_u *)&local_2c1[1];
                    } else {
                        v30 = v22;
                        v27 = NULL;
                    }
                    sub_14111e6e0(v1, v25, v27, ((struct s_14003be70_32 *)(local_288)), v10, v30, (uint32_t)v19 | (v20 & 0xffff00000000) | v21, v5 >= 1.0f);
                    v14 = ((struct s_1404e1020_36 *)(*(ptr_u *)v13));
                    v15 = (*(uint8_t *)v11 & 1) != 0 ? v14 : (struct s_14111d3e0_33 *)&g_14a9b1b90;
                    v16 = (struct s_14111d3e0_33 *)&g_14a9b1b90;
                    v17 = *(uint32_u *)v9;
                }
                v31 = *(uint8_t *)(v8 + 54);
                v32 = *(uint32_u *)((v14 == NULL ? (uint64_t)v16 : (uint64_t)v15) + 6156);
                v33 = *(uint32_u *)v8;
                v34 = (uint64_t)v33 & 0x1ffff;
                if (v34 != 0x1ffff) {
                    v35 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
                    if (__builtin_expect(!!(v35 == NULL), 1)) {
                        v36 = 0;
                    } else {
                        v37 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
                        v38 = v35->f0x30_32;
                        v36 = (((v33 >> 22) ^ ((v37 >> 17) & 0x3ff)) | ((v37 & v38) ^ v38)) != 0 ? 0 : v35->f0x8_32 * (uint32_t)v34 + v35->f0x0_64;
                    }
                } else {
                    v36 = 0;
                }
                sub_14111dd40(v1, v36, v32, v17, (v31 & 2) >> 1);
                v2 = *(uint64_u *)&local_2c1[1];
            }
        }
        v39 = (void *)(v8 + 54);
        if (__builtin_expect(!!((*(uint8_t *)v39 & 2) != 0), 0)) {
            v40 = *(uint32_u *)(v8 + 12);
            if (__builtin_expect(!!((uint32_t)sub_1452f70d0(*(uint32_u *)(v8 + 8), v40, 0, 0) == 7 && *(uint8_t *)(v8 + 96) == 1), 1)) {
                v41 = *(uint32_u *)v9;
                sub_140019da0(v40, local_1e8);
                v42 = *(uint32_u *)v8;
                v43 = a2->f0x18_64;
                *(uint32_u *)&local_2c1[1] = *(uint32_u *)local_1e8;
                v44 = sub_144de7c70(v42);
                sub_14111f7e0(((void *)(v44)), ((void *)(v43)), *(uint32_u *)&local_2c1[1], v41);
            }
        }
        v45 = *(float_u *)v9;
        if (v45 > 0.0f) {
            v46 = (void *)(v8 + 96);
            v47 = *(uint8_t *)v46 & 1;
            v48 = (void *)(v8 + 40);
            v49 = ((struct s_14111d3e0_34 *)(*(ptr_u *)v48));
            *(uint64_u *)&local_2c1[1] = v2;
            *(ptr_u *)&local_2c1[9] = v49;
            v50 = v47 != 0 ? v49 : (struct s_14111d3e0_34 *)&g_14a9b1b90;
            v51 = v49 == NULL ? (struct s_14111d3e0_34 *)&g_14a9b1b90 : v50;
            if ((uint8_t)sub_1452c83d0(v51->f0x15f0_8) == 0 || v51->f0x15e8_8 != 2) {
                v52 = ((struct s_14111d3e0_34 *)(*(ptr_u *)&local_2c1[9]));
                v53 = 0;
                v54 = 0;
                v55 = 0;
            } else {
                v53 = *(uint128_t *)(((char *)((void *)v51)) + 32);
                if (v1 == NULL) {
                    v52 = ((struct s_14111d3e0_34 *)(*(ptr_u *)&local_2c1[9]));
                    v54 = *(uint128_t *)(((char *)((void *)v51)) + 16);
                } else {
                    sub_14111dea0(((struct s_14111dea0_0 *)(v51)), local_1e8);
                    v56 = *(uint128_t *)local_1e8;
                    v52 = ((struct s_14111d3e0_34 *)(*(ptr_u *)v48));
                    v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v60 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v57, v57, 1, 3), v56), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v59, v59, 1, 3), v_fneg32x4(v58)));
                    v61 = v_shuffle32x4(v_fmul32x4(v60, *(uint128_u *)(((char *)((void *)v1)) + 64)), 0, 0, 1, 2, 7);
                    v62 = v_shuffle32x4(v_fmul32x4(v60, *(uint128_u *)(((char *)((void *)v1)) + 80)), 0, 0, 1, 2, 7);
                    v63 = v_shuffle32x4(v_fmul32x4(v60, *(uint128_u *)(((char *)((void *)v1)) + 96)), 0, 0, 1, 2, 7);
                    v64 = v_fadd32x4(v_shuffle32x4(v63, v62, 0, 2, 4, 6), v_shuffle32x4(v63, v62, 1, 3, 5, 7));
                    v65 = v_fadd32x4(v_shuffle32x4(v61, v62, 0, 2, 4, 6), v_shuffle32x4(v61, v62, 1, 3, 5, 7));
                    v50 = (*(uint8_t *)v46 & 1) != 0 ? v52 : (struct s_14111d3e0_34 *)&g_14a9b1b90;
                    v54 = v_fadd32x4(v_shuffle32x4(v65, v64, 0, 2, 4, 6), v_shuffle32x4(v65, v64, 1, 3, 5, 7));
                }
                v55 = v51->f0x38_64;
            }
            v66 = v52 == NULL ? (struct s_14111d3e0_34 *)&g_14a9b1b90 : v50;
            if (__builtin_expect(!!((uint8_t)sub_1452c83d0(v66->f0x15f0_8) == 0 || (v66->f0x15ea_8 & 8) == 0), 1)) {
                v67 = 0;
            } else {
                v67 = v66->f0x15a8_32;
            }
            if (v5 >= 1.0f || (a1->f0x2b0_8 & 8) != 0) {
                v68 = 0;
            } else {
                v68 = (*(uint8_t *)v39 & 2) >> 1;
            }
            local_298 = v53;
            local_2a8 = v54;
            v69 = *(uint32_u *)v9;
            v70 = *(uint32_u *)v8;
            v71 = (uint64_t)v70 & 0x1ffff;
            if (v71 != 0x1ffff) {
                v72 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v70 >> 17) & 0x1f) << 3))));
                if (v72 == NULL) {
                    v73 = NULL;
                } else {
                    v74 = *(uint32_u *)(v72->f0x28_64 + (v71 << 2));
                    v75 = v72->f0x30_32;
                    v73 = (struct s_14111e260_1 *)((((v70 >> 22) ^ ((v74 >> 17) & 0x3ff)) | ((v74 & v75) ^ v75)) != 0 ? 0 : v72->f0x8_32 * (uint32_t)v71 + v72->f0x0_64);
                }
            } else {
                v73 = NULL;
            }
            sub_14111e260(v1, v73, ((char *)(v6)) + v7, v69, v67, ((uint64_t)(&local_2a8)), ((uint64_t)(&local_298)), v55, v68);
        } else {
            if (v45 != 0.0f) goto continue_b10;
            if ((uint8_t)sub_14111dcc0(*(uint32_u *)(v8 + 8), *(uint32_u *)(v8 + 12), 0, 0) == 0) goto continue_b10;
            *(uint8_t *)local_2c1 = 1;
            local_2c2 = 1;
            if ((uint8_t)sub_1408dcb10(v1, local_2c1, &local_2c2) == 0) goto continue_b10;
            v76 = *(uint8_t *)(v8 + 96) & 1;
            v77 = ((struct s_14111d3e0_38 *)(*(ptr_u *)(v8 + 40)));
            *(uint64_u *)&local_2c1[1] = v2;
            v78 = (struct s_14111d3e0_38 *)(v77 == NULL ? (uint64_t)&g_14a9b1b90 : (v76 != 0 ? (uint64_t)v77 : (uint64_t)&g_14a9b1b90));
            if ((uint8_t)sub_1452c83d0(v78->f0x15f0_8) == 0 || v78->f0x15e8_8 != 2) {
                v79 = 0;
            } else {
                v79 = v78->f0x38_64;
            }
            *(uint128_u *)local_2e8 = 0;
            sub_14111f240(((struct s_14111f430_0 *)(local_268)), ((struct s_14003be70_32 *)(((char *)(v6)) + v7)), 0.0f, v79, 0, 0, *(uint64_u *)local_2e8, *(uint64_u *)&local_2e8[8]);
            v80 = *(uint32_u *)v8;
            v81 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v82 = local_2c2;
            *(uint8_t *)&local_2c1[9] = *(uint8_t *)local_2c1;
            v83 = (struct s_1410c8420_2 *)sub_144de7c70(v80);
            ((struct class_1466e27b0 *)((struct class_1466e27b0 *)local_1e8))->ctor(v1, v83, *(uint8_t *)&local_2c1[9], v82, ((uint64_t)(local_268)));
            v81->vt->vf1(v81, local_1e8, 0);
            class_146209880__dtor((struct class_146209880 *)local_1e8);
            v84 = (struct s_14111d3e0_39 *)sub_144de7c70(*(uint32_u *)v8);
            if (v84 != NULL && v84->f0x30_8 == 3) {
                if ((uint8_t)sub_144e238f0(v84->f0x9c_32) != 0) {
                    v85 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    ((struct class_1466e3090 *)((struct class_1466e3090 *)local_1e8))->ctor(v1, v84, local_268);
                    v85->vt->vf1(v85, local_1e8, 0);
                    class_146209880__dtor((struct class_146209880 *)local_1e8);
                }
            }
        }
        v2 = *(uint64_u *)&local_2c1[1];
    continue_b10:
        v7 = v7 + 120;
    } while (*(uint64_u *)&local_2c1[17] != v7);
    return;
}

void *sub_14111dbe0(struct s_14111dbe0_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_14111dc50(a1->f0x9c_32);
        if (v1 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 22, 1, 1, 1, 1, 5);
            return sub_14111dc50(a1->f0x9c_32);
        }
    }
    return v1;
}

void *sub_14111dc50(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf3fe + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

int32_t sub_14111dcc0(uint32_t a1, uint32_t a2, struct s_14111dcc0_2 *a3, struct s_14111dcc0_3 *a4)
{
    uint64_t rsi;
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_1452f70d0(a1, a2, 0, 0);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)v1 == 7) {
        return v2;
    }
    if (a4 != NULL) {
        v3 = sub_144ef6280(a4->f0x9c_32);
        if (v3 != 0) {
            if ((*(uint8_t *)(v3 + 150) & 1) != 0 || (*(uint8_t *)(v3 + 290) & 1) != 0) {
                return v2;
            }
        }
    }
    if (a3 != NULL) {
        v4 = sub_144ef6280(a3->f0x9c_32);
        if (v4 != 0) {
            if ((*(uint8_t *)(v4 + 155) & 4) != 0 || (*(uint8_t *)(v4 + 295) & 4) != 0) {
                return v2;
            }
        }
    }
    return 0;
}

void sub_14111dd40(void *a1, uint64_t a2, uint32_t a3, float a4, uint8_t a5)
{
    uint8_t v1;
    struct class_1463f1b30 *v2;
    void *v3;

    v1 = a5;
    v2 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v3 = (void *)v2->vt->vf6(v2);
    VCALL(v3, 61)(v3, a1, a2, a3, a4, v1);
    return;
}

uint64_t class_1463f1b30__vf6(void)
{
    return (uint64_t)&g_146b0d1f0;
}

void sub_14111ddb0(uint64_t a1, struct s_14111ddb0_1 *a2, struct s_14111ddb0_1 *a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    bool v1;
    uint32_t v2;
    uint8_t v3, v4;
    uint64_t v5, v8;
    struct s_14111ddb0_33 *v6;
    struct s_14111ddb0_32 *v7;
    struct s_14111ddb0_34 *v9;
    uint32_t local_24;

    if (__builtin_expect(!!(((a4 != 9) | (a2 == NULL)) != 0), 0)) {
        return;
    }
    v1 = a3 != NULL;
    if (!v1) {
        if (0.5f > as_f32(a5)) {
            return;
        }
    }
    v2 = a2->f0x9c_32;
    v3 = a6;
    if (((uint8_t)sub_14528e7f0(v2) & v3) != 0) {
        return;
    }
    if (v1) {
        v4 = a3->f0x30_8;
        if (__builtin_expect(!!(v4 != 2), 0)) {
            if (v4 != 3) goto L_14111de0b;
            v5 = a3->f0x9c_32;
        } else {
            v6 = (struct s_14111ddb0_33 *)sub_144eb3750(a3->f0x9c_32);
            if (v6 == NULL) goto L_14111de0b;
            v5 = v6->f0x9c_32;
        }
        if ((uint8_t)sub_144da28f0(v5) != 0) goto L_b15;
    }
L_14111de0b:
    v7 = (struct s_14111ddb0_32 *)sub_144eb3750(v2);
    if (v7 == NULL) {
        return;
    }
    v8 = sub_144da28f0(v7->f0x9c_32);
    if (__builtin_expect(!!(a3 != NULL && (uint8_t)v8 != 0), 0)) {
        a2 = a3->f0x30_8 == 2 ? a3 : a2;
    }
    if ((uint8_t)v8 == 0) {
        return;
    }
L_b15:
    v9 = (struct s_14111ddb0_34 *)a2->f0x20_64;
    if (v9 != NULL) {
        local_24 = v9->f0x68_32;
        sub_14111f710(&local_24, &a5);
    }
    return;
}

uint64_t sub_14111dea0(struct s_14111dea0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_14111dea0_34 *v2;
    uint64_t v3, v23, v31;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v24, v25, v26,
        v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53;
    struct s_14111dea0_33 *v16;
    struct s_14111dea0_35 *v17;
    int16_t v22;

    v1 = a1->f0x30_32;
    v2 = (struct s_14111dea0_34 *)(uint64_t)((uint32_t)(uint16_t)v1 << 4);
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)v2;
    if (__builtin_expect(!!(*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)), 0)) {
        v4 = 0x3f800000;
        v5 = 0;
        v6 = 0x3f80000000000000;
        v7 = u128(0x3f800000, 0x0);
        v8 = a1->f0x10_32;
        v9 = a1->f0x14_32;
        v10 = a1->f0x18_32;
        v11 = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v5)));
        v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v13 = v_shuffle32x4(v11, v5, 0, 1, 2, 7);
        v14 = v_fround_rtz32x4(v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12)));
        v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v5), 0, 1, 2, 7);
        return (uint64_t)v2;
    }
    v16 = ((struct s_14111dea0_33 *)(*(ptr_u *)v3));
    if (v16 == NULL) {
        v4 = 0x3f800000;
        v5 = 0;
        v6 = 0x3f80000000000000;
        v7 = u128(0x3f800000, 0x0);
        v8 = a1->f0x10_32;
        v9 = a1->f0x14_32;
        v10 = a1->f0x18_32;
        v11 = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v5)));
        v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v13 = v_shuffle32x4(v11, v5, 0, 1, 2, 7);
        v14 = v_fround_rtz32x4(v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12)));
        v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v5), 0, 1, 2, 7);
        return (uint64_t)v2;
    }
    v2 = (struct s_14111dea0_34 *)v16->f0x8_64;
    v17 = (struct s_14111dea0_35 *)v2->f0x20_64;
    if (v17 == NULL) {
        v18 = 0x3f800000;
        v19 = 0x3f80000000000000;
        v20 = u128(0x3f800000, 0x0);
        v21 = 0;
    } else if (v17->f0x10_8 != 6) {
        v18 = 0x3f800000;
        v19 = 0x3f80000000000000;
        v20 = u128(0x3f800000, 0x0);
        v21 = 0;
    } else {
        v22 = a1->f0x34_16;
        if (v22 == 0xfffe) {
            v18 = 0x3f800000;
            v19 = 0x3f80000000000000;
            v20 = u128(0x3f800000, 0x0);
            v21 = 0;
            v2 = (struct s_14111dea0_34 *)(uint64_t)v22;
        } else {
            v2 = (struct s_14111dea0_34 *)sub_1403dc2f0(v16, v22);
            if (__builtin_expect(!!((uint16_t)(uint64_t)v2 == 0xffff), 0)) {
                v18 = 0x3f800000;
                v19 = 0x3f80000000000000;
                v20 = u128(0x3f800000, 0x0);
                v21 = 0;
            } else if ((uint16_t)(uint64_t)v2 >= v17->f0x9a_16) {
                v18 = 0x3f800000;
                v19 = 0x3f80000000000000;
                v20 = u128(0x3f800000, 0x0);
                v21 = 0;
            } else {
                v2 = (struct s_14111dea0_34 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v2 << 6);
                v23 = v17->f0x78_64 + (uint64_t)v2;
                v18 = *(uint128_t *)v23;
                v19 = *(uint128_t *)(v23 + 16);
                v20 = *(uint128_t *)(v23 + 32);
                v21 = *(uint128_t *)(v23 + 48);
            }
        }
    }
    v24 = *(uint128_t *)(((char *)((void *)v16)) + 128);
    v25 = *(uint128_t *)(((char *)((void *)v16)) + 80);
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v27 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v24);
    v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28);
    v30 = v_fround_rtz32x4(v_fmul32x4(v27, v29));
    v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
    v32 = ((uint128_t)v31 << 64) | v31;
    v33 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), v32, 0, 1, 2, 4);
    v34 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v16)) + 96), 4, 5, 6, 3);
    v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
    v40 = rcpps(v39);
    v41 = v_select32x4(v_fcmp_oeq32x4(v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40));
    v42 = v_fmul32x4(v18, v41);
    v43 = v_fmul32x4(v19, v41);
    v44 = v_fmul32x4(v41, v20);
    v45 = (uint32_t)v42;
    v46 = (uint32_t)v43;
    v47 = (uint32_t)v44;
    v48 = (uint32_t)v21;
    v49 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v16)) + 112), 4, 5, 6, 3);
    v50 = v_fmuladd32x4(v49, v_shuffle32x4(v21, v21, 2, 2, 2, 2), v_fmuladd32x4(v38, v_shuffle32x4(v21, v21, 1, 1, 1, 1), v_fmuladd32x4(v25, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v33)));
    v51 = v_shuffle32x4(v50, v32, 0, 1, 2, 4);
    v52 = v_fround_rtz32x4(v_fmul32x4(v51, v29));
    v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
    v4 = v_fmuladd32x4(v49, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v25)));
    v5 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v33), 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v25))), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v25))), 0, 0, 1, 2, 7);
    v8 = a1->f0x10_32;
    v9 = a1->f0x14_32;
    v10 = a1->f0x18_32;
    v11 = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v5)));
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = v_shuffle32x4(v11, v5, 0, 1, 2, 7);
    v14 = v_fround_rtz32x4(v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12)));
    v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v5), 0, 1, 2, 7);
    return (uint64_t)v2;
}

void sub_14111e260(struct s_14111e260_0 *a1, struct s_14111e260_1 *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    uint8_t v1, v32, v33, v34;
    uint32_t v2, v12, v13, v17, v19, v22, v23, v24, v26;
    uint64_t v3, v4, v10, v11, v21, v28, v31;
    void *v5, *v16, *v20, *v27;
    struct s_14111e260_1 *v6;
    struct s_14111e260_33 *v7;
    struct s_14111e260_34 *v8;
    struct s_14111e260_35 *v9;
    struct s_14111e260_0 *v14;
    struct s_14111e260_36 *v15;
    struct s_14111e260_38 *v18;
    struct s_14111e260_37 *v25;
    struct s_1408dcb10_0 *v29;
    struct s_14111e260_40 *v30;
    uint8_t local_fa;
    uint8_t local_f9[17];
    uint64_t local_e8;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint8_t local_c8[59];
    uint8_t local_88[32];

    *(ptr_u *)&local_f9[9] = a3;
    local_dc = as_u32(a4);
    local_e8 = (uint64_t)a2;
    *(ptr_u *)local_d8 = a1;
    if (!(a2 == NULL)) {
        v2 = a2->f0x9c_32;
        v3 = sub_144eb3780(v2);
        if (v3 == 0) {
            v4 = sub_140b7d930(*(uint32_u *)(*(uint64_u *)&local_f9[9] + 4));
        } else {
            v5 = (void *)(v3 + 64);
            v6 = (struct s_14111e260_1 *)sub_144eb37f0(v5);
            if (v6 == NULL) {
                v7 = (struct s_14111e260_33 *)sub_144fe39f0(v2);
                if (v7 == NULL) {
                    v4 = sub_140b7d930(*(uint32_u *)(*(uint64_u *)&local_f9[9] + 4));
                } else {
                    v8 = (struct s_14111e260_34 *)sub_144eb7510(((struct s_14019bd30_0 *)(v7->f0x78_64)), 524);
                    if (v8 == NULL) {
                        v4 = sub_140b7d930(*(uint32_u *)(*(uint64_u *)&local_f9[9] + 4));
                    } else if ((v8->f0x268_8 & 8) == 0) {
                        v4 = sub_140b7d930(*(uint32_u *)(*(uint64_u *)&local_f9[9] + 4));
                    } else {
                        a2 = (struct s_14111e260_1 *)sub_14503f360(((struct s_1404e0980_0 *)(v5)));
                        v9 = ((struct s_140001550_33 *)(*(ptr_u *)&local_f9[9]));
                        local_e8 = (uint64_t)a2;
                        v4 = sub_140b7d930(v9->f0x4_32);
                        if (a2 == NULL) {
                            *(uint64_u *)&local_f9[1] = 0;
                            v1 = 0;
                            goto L_b16;
                        }
                    }
                }
            } else {
                local_e8 = (uint64_t)v6;
                v4 = sub_140b7d930(*(uint32_u *)(*(uint64_u *)&local_f9[9] + 4));
                a2 = v6;
            }
        }
        if (a2->f0x30_8 != 3) {
            *(uint64_u *)&local_f9[1] = 0;
            v1 = 0;
        } else {
            v10 = sub_144e238f0(a2->f0x9c_32);
            if (v4 == 0 || (uint8_t)v10 == 0) {
                v1 = 0;
            } else {
                v11 = sub_1450e1330(((void *)(v4)), 108);
                v10 = (v11 & 0xffffffffffffff00) | 1;
                v1 = v11;
            }
            *(uint64_u *)&local_f9[1] = v10;
        }
    } else {
        *(uint64_u *)&local_f9[1] = 0;
        v1 = 0;
    }
L_b16:
    v12 = a1->f0x9c_32;
    if ((uint8_t)sub_1452efd70(v12) == 0) {
        v13 = v12;
    } else {
        v14 = (struct s_14111e260_0 *)sub_144e72cf0(v12);
        if (v14 == NULL) {
            v13 = v12;
        } else {
            *(ptr_u *)local_d8 = v14;
            v13 = v14->f0x9c_32;
            a1 = v14;
        }
    }
    *(ptr_u *)&local_d8[8] = a1;
    v15 = (struct s_14111e260_36 *)sub_144eb3780(v13);
    if (v15 != NULL) {
        v16 = ((char *)((void *)v15)) + 64;
        if (v1 == 0) {
            v17 = 0;
            for (;;) {
                if (v17 >= (uint32_t)sub_144db6280(v15->f0x8_64)) break;
                v18 = (struct s_14111e260_38 *)sub_144db6390(v16, v17);
                if (v18 == NULL) goto continue_b39;
                v19 = v18->f0x9c_32;
                if ((uint8_t)sub_14506d5a0(v19) == 0) goto continue_b39;
                v20 = (void *)(sub_144f3aef0(v19) + 16);
                v21 = sub_1450e52e0(v20, 157);
                if ((uint32_t)sub_144dc06c0((uint32_t)v21) < 250) goto continue_b39;
                sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_f9[9] + 4), local_c8);
                v22 = *(uint32_u *)local_c8;
                if (v22 != 0xcef2385b && v22 != 0 && v22 != 0x4c9ef866) {
                    v23 = *(uint32_u *)&g_14abbef40;
                    if (v22 == 0x5595784f) {
                        sub_145478af0(v20, 160, v23);
                        if (*(uint8_t *)&local_f9[1] == 0) goto L_14111e51e;
                        sub_145478af0(v20, 161, *(uint32_u *)&g_14abbef40);
                        goto L_14111e51e;
                    }
                    sub_145478af0(v20, 158, v23);
                    if (*(uint8_t *)&local_f9[1] != 0) {
                        sub_145478af0(v20, 159, *(uint32_u *)&g_14abbef40);
                    }
                }
                if (v22 == 0x4c9ef866) {
                L_14111e51e:
                    if (!(a4 > 5.0f)) goto continue_b39;
                }
                sub_141a86970(v18, local_d8, &local_e8, ((struct s_140001830_35 *)(*(uint64_u *)&local_f9[9])), ((uint64_t)(&local_dc)), ((uint64_t)(&a5)), a6, a7);
                sub_145478af0(v20, 157, *(uint32_u *)&g_14abbef40);
            continue_b39:
                v17 = v17 + 1;
            }
        } else {
            v24 = 0;
            for (;;) {
                if (v24 >= (uint32_t)sub_144db6280(v15->f0x8_64)) break;
                v25 = (struct s_14111e260_37 *)sub_144db6390(v16, v24);
                if (v25 == NULL) goto continue_b27;
                v26 = v25->f0x9c_32;
                if ((uint8_t)sub_14506d5a0(v26) == 0) goto continue_b27;
                v27 = (void *)(sub_144f3aef0(v26) + 16);
                v28 = sub_1450e52e0(v27, 157);
                if ((uint32_t)sub_144dc06c0((uint32_t)v28) >= 250) {
                    *(uint32_u *)local_c8 = 22;
                    sub_142839360(v25, &local_e8, local_c8);
                    sub_145478af0(v27, 157, *(uint32_u *)&g_14abbef40);
                }
            continue_b27:
                v24 = v24 + 1;
            }
        }
    }
    if (a4 > 0.0f) {
        v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[8]));
        *(uint8_t *)local_f9 = 1;
        local_fa = 1;
        if ((uint8_t)sub_1408dcb10(v29, local_f9, &local_fa) != 0) {
            v30 = ((struct s_140001830_35 *)(*(ptr_u *)&local_f9[9]));
            v31 = a8;
            v32 = a9;
            v33 = local_fa;
            *(ptr_u *)local_c8 = v29;
            *(ptr_u *)&local_c8[8] = a2;
            *(uint128_u *)&local_c8[16] = *(uint128_u *)v30;
            *(uint64_u *)&local_c8[32] = v30->f0x10_64;
            v34 = *(uint8_t *)local_f9;
            *(float_u *)&local_c8[40] = a4;
            *(uint64_u *)&local_c8[48] = v31;
            *(uint8_t *)&local_c8[56] = v34;
            *(uint8_t *)&local_c8[57] = v33;
            *(uint8_t *)&local_c8[58] = v32;
            *(ptr_u *)local_88 = local_c8;
            *(ptr_u *)&local_88[8] = (void *)sub_142b7e600;
            *(ptr_u *)&local_88[16] = (void *)sub_14226c570;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
        }
    }
    return;
}

void sub_14111e6e0(struct s_14111e6e0_0 *a1, uint64_t a2, struct s_14111e6e0_2 *a3, struct s_14111e6e0_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t rsi;
    float v1;
    uint64_t v2, v7, v8, v9, v11, v12, v13, v14, v26, v40, v46, v47, v48, v49, v50, v59, v62, v63, v64,
        v67, v68, v69, v73, v76, v77, v80, v95, v101, v105, v106, v107, v122, v135, v137, v143, v144,
        v145, v146, v147, v156, v159, v160, v161, v164, v165, v166, v170, v173, v174, v179, v191, v193;
    uint8_t v3, v33, v34, v39, v41, v52, v53, v57, v58, v100, v129, v130, v136, v138, v149, v150, v154,
        v155, v192;
    struct s_14111e6e0_35 *v4;
    uint16_t v5, v37, v42, v44, v45, v55, v60, v72, v74, v133, v139, v141, v142, v152, v157, v169, v171;
    uint32_t v6, v15, v16, v17, v19, v20, v27, v35, v36, v54, v66, v71, v79, v81, v83, v85, v87, v108,
        v109, v111, v112, v113, v115, v116, v123, v131, v132, v151, v163, v168, v176, v177, v180, v182,
        v184, v194;
    struct s_14111e6e0_34 *v10, *v94;
    bool v18, v24, v28, v29, v32, v38, v43, v51, v56, v61, v65, v70, v75, v82, v84, v89, v93, v110, v114,
        v120, v124, v125, v128, v134, v140, v148, v153, v158, v162, v167, v172, v178, v181, v186, v190;
    void *v21, *v25, *v78, *v96, *v97, *v98, *v102, *v103, *v104, *v117, *v121, *v175;
    int64_t v22, v23, v30, v31, v86, v88, v90, v91, v92, v118, v119, v126, v127, v183, v185, v187, v188,
        v189;
    struct s_14111e6e0_36 *v99;
    struct s_14111e6e0_2 *v195;
    struct s_1452e2b10_0 *v196;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_ec[4];
    uint64_t local_e8;
    uint8_t local_e0[104];
    uint8_t local_78[24];

    v1 = as_f32(a5);
    if (a3 != NULL) {
        if (a3->f0x30_8 == 3) {
            v2 = sub_144da28f0(a3->f0x9c_32);
            if (v1 > 0.0f) {
                if ((uint8_t)v2 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v3 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
                    v4 = (struct s_14111e6e0_35 *)sub_145049640(a1->f0x9c_32);
                    if (v4 != NULL && v3 != 0) {
                        v5 = v4->f0x2be_16;
                        v6 = (rsi & 0xffffffffffffff00) | 1;
                        local_e8 = a2;
                        local_f8 = (uint64_t)a4;
                        v7 = (uint64_t)v5 & 0xff;
                        if (v7 != 255) {
                            v8 = (uint64_t)((uint32_t)v7 >> 6) << 3;
                            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v8 + 5008) >> ((uint64_t)v5 & 0x3f)) & 1) goto L_14111e859;
                            v9 = (uint64_t)1 << ((uint8_t)v5 & 0x3f);
                            v10 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v11 = *(uint64_u *)(((char *)((void *)v10)) + v8 + 5016);
                            if ((v11 & v9) != 0) {
                                local_100 = (uint64_t)a1;
                                *(uint64_u *)(((char *)((void *)v10)) + 5016 + v8) = ~v9 & v11;
                                v12 = (uint8_t)v4->f0x2be_16;
                                v13 = v12 * 24;
                                v14 = v13 + (uint64_t)g_14a9b3708;
                                v15 = *(uint32_u *)v14 - 1;
                                *(uint32_u *)v14 = v15;
                                if ((uint8_t)v15 == 0) {
                                    if ((v15 & 0xff0000) == 0) {
                                        if ((v15 & 0xff00) != 0) {
                                            v16 = *(uint32_u *)v14;
                                            for (;;) {
                                                v17 = *(uint32_u *)v14;
                                                v18 = v16 == v17;
                                                *(uint32_u *)v14 = v18 ? v16 & 0xffff00ff : v17;
                                                v19 = v18 ? (uint64_t)v16 : (uint64_t)v17;
                                                if (v16 != v17) {
                                                    v16 = v19;
                                                } else {
                                                    break;
                                                }
                                            }
                                            v20 = (v19 >> 8) & 0xff;
                                            if (v20 != 0) {
                                                v21 = ((char *)((void *)g_14a9b3710)) + v13;
                                                v22 = *(uint64_u *)v21;
                                                *(uint64_u *)local_e0 = v22;
                                                for (;;) {
                                                    if (v22 < 0) {
                                                        if ((uint8_t)sub_1400062d0(v21, v20, local_e0) != 0) break;
                                                        v22 = *(uint64_u *)local_e0;
                                                    } else {
                                                        v23 = *(uint64_u *)v21;
                                                        v24 = v22 == v23;
                                                        *(uint64_u *)v21 = v24 ? v22 + ((uint64_t)v20 << 32) : (uint64_t)v23;
                                                        v22 = v24 ? v22 : v23;
                                                        if (*(uint64_u *)local_e0 == (uint64_t)v22) break;
                                                        *(uint64_u *)local_e0 = v22;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        v25 = ((char *)((void *)g_14a9b3718)) + v13;
                                        v26 = v15;
                                        for (;;) {
                                            if (((uint32_t)v26 & 0xff0000) == 0) break;
                                            v27 = *(uint32_u *)v14;
                                            v28 = (uint32_t)v26 == v27;
                                            *(uint32_u *)v14 = v28 ? (uint32_t)(v26 - 0x10000) : v27;
                                            v29 = (uint32_t)v26 != v27;
                                            if (v29) {
                                                v26 = v28 ? (uint64_t)(uint32_t)v26 : (uint64_t)v27;
                                            } else {
                                                v30 = *(uint64_u *)v25;
                                                for (;;) {
                                                    *(uint64_u *)local_e0 = v30;
                                                    for (;;) {
                                                        if (v30 > -1) {
                                                            v31 = *(uint64_u *)v25;
                                                            v32 = v30 == v31;
                                                            *(uint64_u *)v25 = v32 ? v30 + 4294967296 : v31;
                                                            v30 = v32 ? v30 : v31;
                                                            if (*(uint64_u *)local_e0 == (uint64_t)v30) goto break_b139;
                                                            break;
                                                        }
                                                        if ((uint8_t)sub_1400062d0(v25, 1, local_e0) != 0) goto break_b139;
                                                        v30 = *(uint64_u *)local_e0;
                                                    }
                                                }
                                            }
                                        break_b139:
                                            if (!v29) break;
                                        }
                                    }
                                }
                                v33 = v4->f0x2bf_8;
                                v34 = v4->f0x2be_8;
                                v35 = (uint64_t)v33 - 1;
                                v36 = ((uint32_t)v33 << 8) | v34;
                                v37 = v4->f0x2be_16;
                                v38 = (uint16_t)v36 == v37;
                                v4->f0x2be_16 = v38 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v35 == 0) | v34) | ((uint32_t)(uint8_t)v35 << 8)) : v37;
                                if (v38) {
                                    v39 = v35;
                                } else {
                                    v40 = v38 ? (uint64_t)v36 : ((uint64_t)v36 & 0xffffffffffff0000) | v37;
                                    for (;;) {
                                        v41 = (uint8_t)(v40 >> 8) - 1;
                                        v42 = v4->f0x2be_16;
                                        v43 = (uint16_t)v40 == v42;
                                        v4->f0x2be_16 = v43 ? (uint16_t)(((uint8_t)(v40 >> 8) == 1 ? 255 : (uint32_t)v40 & 0xff) | ((uint32_t)v41 << 8)) : v42;
                                        if ((uint16_t)v40 != v42) {
                                            v40 = v43 ? v40 : (v40 & 0xffffffffffff0000) | v42;
                                        } else {
                                            v39 = v41;
                                            break;
                                        }
                                    }
                                }
                                a1 = (struct s_14111e6e0_0 *)local_100;
                                if (v39 == 0) {
                                    v44 = *(uint16_u *)&g_14a9b3dac;
                                    v45 = *(uint16_u *)&g_14a9b3dae;
                                    v46 = *(uint32_u *)&g_14a9b3da8;
                                    do {
                                        v47 = v44;
                                        *(uint16_u *)(g_14a9b3d20 + (v12 << 1)) = v44;
                                        v48 = (uint32_t)v46;
                                        v49 = (v47 << 32) | ((uint64_t)v45 << 48) | v48;
                                        v50 = *(uint64_u *)&g_14a9b3da8;
                                        v51 = v49 == v50;
                                        *(uint64_u *)&g_14a9b3da8 = v51 ? (v47 << 48) | (v12 << 32) | v48 : v50;
                                        v46 = v51 ? v49 : v50;
                                        v44 = v46 >> 32;
                                        v45 = v46 >> 48;
                                    } while (v49 != v50);
                                }
                                v6 = 0;
                            }
                        }
                        v52 = v4->f0x2bf_8;
                        v53 = v4->f0x2be_8;
                        v54 = ((uint32_t)v52 << 8) | v53;
                        v55 = v4->f0x2be_16;
                        v56 = (uint16_t)v54 == v55;
                        v4->f0x2be_16 = v56 ? (uint16_t)(((uint32_t)(uint8_t)(v52 + 1) << 8) | v53) : v55;
                        if (v56) {
                            v57 = v52;
                            v58 = v53;
                        } else {
                            v59 = v56 ? (uint64_t)v54 : ((uint64_t)v54 & 0xffffffffffff0000) | v55;
                            for (;;) {
                                v60 = v4->f0x2be_16;
                                v61 = (uint16_t)v59 == v60;
                                v4->f0x2be_16 = v61 ? (uint16_t)((uint32_t)v59 + 256) : v60;
                                if ((uint16_t)v59 != v60) {
                                    v59 = v61 ? v59 : (v59 & 0xffffffffffff0000) | v60;
                                } else {
                                    break;
                                }
                            }
                            v57 = (uint32_t)v59 >> 8;
                            v58 = v59;
                        }
                        local_100 = (uint64_t)a1;
                        *(uint32_u *)local_ec = v6;
                        if (__builtin_expect(!!(v57 == 0), 1)) {
                            for (;;) {
                            continue_14111e88a:
                                v62 = *(uint64_u *)&g_14a9b3da8;
                                if ((uint16_t)(v62 >> 32) == 64) continue;
                                v63 = v62 >> 48;
                                v64 = *(uint64_u *)&g_14a9b3da8;
                                v65 = v62 == v64;
                                *(uint64_u *)&g_14a9b3da8 = v65 ? (uint32_t)(v62 + 1) | ((v63 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v63 << 1)) << 48)) : v64;
                                if (v65) {
                                    v66 = v62 >> 32;
                                } else {
                                    v67 = v65 ? v62 : v64;
                                    for (;;) {
                                        if ((uint16_t)(v67 >> 32) == 64) goto continue_14111e88a;
                                        v68 = v67 >> 48;
                                        v69 = *(uint64_u *)&g_14a9b3da8;
                                        v70 = v67 == v69;
                                        *(uint64_u *)&g_14a9b3da8 = v70 ? (uint32_t)(v67 + 1) | ((v68 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v68 << 1)) << 48)) : v69;
                                        if (v67 != v69) {
                                            v67 = v70 ? v67 : v69;
                                        } else {
                                            v66 = v67 >> 32;
                                            break;
                                        }
                                    }
                                }
                                if ((uint8_t)v66 <= 63) break;
                            }
                            v71 = (uint8_t)v66;
                            v72 = v71 | 0x100;
                            v73 = (uint32_t)v58 | 0x100;
                            for (;;) {
                                v74 = v4->f0x2be_16;
                                v75 = (uint16_t)v73 == v74;
                                v4->f0x2be_16 = v75 ? v72 : v74;
                                v73 = v75 ? v73 : (v73 & 0xffffffffffff0000) | v74;
                                if (v75) break;
                                v72 = ((uint32_t)v73 & 0xffffff00) | v71;
                            }
                            v58 = v66;
                        } else {
                            for (; v58 == 255; v58 = v4->f0x2be_16) {
                            }
                        }
                        v76 = (uint64_t)v58 * 24;
                        v77 = v76 + (uint64_t)g_14a9b3708;
                        v78 = ((char *)((void *)g_14a9b3718)) + v76;
                        v79 = *(uint32_u *)v77;
                        for (;;) {
                            v80 = v79;
                            if (__builtin_expect(!!((v79 & 0x10000ff) == 0), 0)) {
                                v81 = *(uint32_u *)v77;
                                v82 = v79 == v81;
                                *(uint32_u *)v77 = v82 ? v79 | 0x1000000 : v81;
                                if (v79 == v81) break;
                                v79 = v82 ? v80 : (uint64_t)v81;
                            } else {
                                v83 = *(uint32_u *)v77;
                                v84 = v79 == v83;
                                *(uint32_u *)v77 = v84 ? v79 + 0x10000 : v83;
                                if (v79 != v83) {
                                    v79 = v84 ? v80 : (uint64_t)v83;
                                    continue;
                                }
                                v85 = ((uint32_t)*(uint64_u *)v78 >> 7) & 0xffffff;
                                v86 = *(uint64_u *)v78;
                                v87 = v85;
                                while (v87 != 0) {
                                    if (__builtin_expect(!!(v86 < 4294967296), 0)) {
                                        pause();
                                        v86 = *(uint64_u *)v78;
                                    } else {
                                        v88 = *(uint64_u *)v78;
                                        v89 = v86 == v88;
                                        *(uint64_u *)v78 = v89 ? v86 + -4294967296 : v88;
                                        v90 = v89 ? v86 : v88;
                                        if (v86 == v90) goto L_b45;
                                        v86 = v90;
                                    }
                                    v87 = v87 - 1;
                                }
                                v91 = *(uint64_u *)v78;
                                do {
                                    *(uint64_u *)local_e0 = v91;
                                    for (; v91 <= 4294967295; v91 = *(uint64_u *)local_e0) {
                                        if ((uint8_t)sub_140006180(v78, 1, local_e0) != 0) goto L_b45;
                                    }
                                    v92 = *(uint64_u *)v78;
                                    v93 = v91 == v92;
                                    *(uint64_u *)v78 = v93 ? v91 + -4294967296 : v92;
                                    v91 = v93 ? v91 : v92;
                                } while (*(uint64_u *)local_e0 != (uint64_t)v91);
                            L_b45:
                                v79 = v80;
                            }
                        }
                        v94 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v95 = (uint64_t)1 << (v58 & 0x3f);
                        v96 = ((char *)((void *)v94)) + ((uint32_t)v58 >> 6 << 3);
                        v97 = ((char *)(v96)) + 5016;
                        *(uint64_u *)v97 = *(uint64_u *)v97 | v95;
                        v98 = ((char *)(v96)) + 5008;
                        *(uint64_u *)v98 = *(uint64_u *)v98 | v95;
                        *(ptr_u *)&local_e0[88] = ((char *)((void *)v94)) + 5016;
                        v99 = (struct s_14111e6e0_36 *)local_f8;
                        *(uint128_t *)local_78 = *(uint128_u *)v99;
                        *(uint64_u *)&local_78[16] = v99->f0x10_64;
                        sub_1437fe1e0(((struct s_1437fe1e0_0 *)(v4)), ((struct s_14003be70_32 *)(local_78)), a3);
                        v100 = v4->f0x2be_16;
                        v101 = rol64(0xfffffffffffffffe, v100 & 0x3f);
                        v102 = ((char *)((void *)v94)) + ((uint32_t)v100 >> 6 << 3);
                        v103 = ((char *)(v102)) + 5016;
                        *(uint64_u *)v103 = *(uint64_u *)v103 & v101;
                        v104 = ((char *)(v102)) + 5008;
                        *(uint64_u *)v104 = *(uint64_u *)v104 & v101;
                        v105 = (uint8_t)v4->f0x2be_16;
                        v106 = v105 * 24;
                        v107 = v106 + (uint64_t)g_14a9b3708;
                        v108 = *(uint32_u *)v107;
                        for (;;) {
                            v109 = *(uint32_u *)v107;
                            v110 = v108 == v109;
                            *(uint32_u *)v107 = v110 ? v108 & 0xfeffffff : v109;
                            v111 = v110 ? (uint64_t)v108 : (uint64_t)v109;
                            if (v108 != v109) {
                                v108 = v111;
                            } else {
                                break;
                            }
                        }
                        *(uint64_u *)&local_e0[96] = v105;
                        if ((v111 & 0xff0000) == 0) {
                            if ((v111 & 0xff00) != 0) {
                                v112 = *(uint32_u *)v107;
                                for (;;) {
                                    v113 = *(uint32_u *)v107;
                                    v114 = v112 == v113;
                                    *(uint32_u *)v107 = v114 ? v112 & 0xffff00ff : v113;
                                    v115 = v114 ? (uint64_t)v112 : (uint64_t)v113;
                                    if (v112 != v113) {
                                        v112 = v115;
                                    } else {
                                        break;
                                    }
                                }
                                v116 = (v115 >> 8) & 0xff;
                                if (v116 != 0) {
                                    v117 = ((char *)((void *)g_14a9b3710)) + v106;
                                    v118 = *(uint64_u *)v117;
                                    *(uint64_u *)local_e0 = v118;
                                    for (;;) {
                                        if (v118 < 0) {
                                            if ((uint8_t)sub_1400062d0(v117, v116, local_e0) != 0) break;
                                            v118 = *(uint64_u *)local_e0;
                                        } else {
                                            v119 = *(uint64_u *)v117;
                                            v120 = v118 == v119;
                                            *(uint64_u *)v117 = v120 ? v118 + ((uint64_t)v116 << 32) : (uint64_t)v119;
                                            v118 = v120 ? v118 : v119;
                                            if (*(uint64_u *)local_e0 == (uint64_t)v118) break;
                                            *(uint64_u *)local_e0 = v118;
                                        }
                                    }
                                }
                            }
                        } else {
                            v121 = ((char *)((void *)g_14a9b3718)) + v106;
                            v122 = v111 & 0xfeffffff;
                            for (;;) {
                                if (((uint32_t)v122 & 0xff0000) == 0) break;
                                v123 = *(uint32_u *)v107;
                                v124 = (uint32_t)v122 == v123;
                                *(uint32_u *)v107 = v124 ? (uint32_t)(v122 - 0x10000) : v123;
                                v125 = (uint32_t)v122 != v123;
                                if (v125) {
                                    v122 = v124 ? (uint64_t)(uint32_t)v122 : (uint64_t)v123;
                                } else {
                                    v126 = *(uint64_u *)v121;
                                    for (;;) {
                                        *(uint64_u *)local_e0 = v126;
                                        for (;;) {
                                            if (__builtin_expect(!!(v126 > -1), 1)) {
                                                v127 = *(uint64_u *)v121;
                                                v128 = v126 == v127;
                                                *(uint64_u *)v121 = v128 ? v126 + 4294967296 : v127;
                                                v126 = v128 ? v126 : v127;
                                                if (*(uint64_u *)local_e0 == (uint64_t)v126) goto break_b59;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v121, 1, local_e0) != 0) goto break_b59;
                                            v126 = *(uint64_u *)local_e0;
                                        }
                                    }
                                }
                            break_b59:
                                if (!v125) break;
                            }
                        }
                        v129 = v4->f0x2bf_8;
                        v130 = v4->f0x2be_8;
                        v131 = (uint64_t)v129 - 1;
                        v132 = ((uint32_t)v129 << 8) | v130;
                        v133 = v4->f0x2be_16;
                        v134 = (uint16_t)v132 == v133;
                        v4->f0x2be_16 = v134 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v131 == 0) | v130) | ((uint32_t)(uint8_t)v131 << 8)) : v133;
                        v135 = *(uint64_u *)&local_e0[96];
                        if (v134) {
                            v136 = v131;
                        } else {
                            v137 = v134 ? (uint64_t)v132 : ((uint64_t)v132 & 0xffffffffffff0000) | v133;
                            for (;;) {
                                v138 = (uint8_t)(v137 >> 8) - 1;
                                v139 = v4->f0x2be_16;
                                v140 = (uint16_t)v137 == v139;
                                v4->f0x2be_16 = v140 ? (uint16_t)(((uint8_t)(v137 >> 8) == 1 ? 255 : (uint32_t)v137 & 0xff) | ((uint32_t)v138 << 8)) : v139;
                                if ((uint16_t)v137 != v139) {
                                    v137 = v140 ? v137 : (v137 & 0xffffffffffff0000) | v139;
                                } else {
                                    v136 = v138;
                                    break;
                                }
                            }
                        }
                        a2 = local_e8;
                        a4 = (struct s_14111e6e0_3 *)local_f8;
                        a1 = (struct s_14111e6e0_0 *)local_100;
                        if (v136 == 0) {
                            v141 = *(uint16_u *)&g_14a9b3dac;
                            v142 = *(uint16_u *)&g_14a9b3dae;
                            v143 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v144 = v141;
                                *(uint16_u *)(g_14a9b3d20 + (v135 << 1)) = v141;
                                v145 = (uint32_t)v143;
                                v146 = (v144 << 32) | ((uint64_t)v142 << 48) | v145;
                                v147 = *(uint64_u *)&g_14a9b3da8;
                                v148 = v146 == v147;
                                *(uint64_u *)&g_14a9b3da8 = v148 ? (v144 << 48) | (v135 << 32) | v145 : v147;
                                v143 = v148 ? v146 : v147;
                                v141 = v143 >> 32;
                                v142 = v143 >> 48;
                            } while (v146 != v147);
                        }
                        if (*(uint8_t *)local_ec != 0) goto L_b121;
                        v149 = v4->f0x2bf_8;
                        v150 = v4->f0x2be_8;
                        v151 = ((uint32_t)v149 << 8) | v150;
                        v152 = v4->f0x2be_16;
                        v153 = (uint16_t)v151 == v152;
                        v4->f0x2be_16 = v153 ? (uint16_t)(((uint32_t)(uint8_t)(v149 + 1) << 8) | v150) : v152;
                        if (v153) {
                            v154 = v149;
                            v155 = v150;
                        } else {
                            v156 = v153 ? (uint64_t)v151 : ((uint64_t)v151 & 0xffffffffffff0000) | v152;
                            for (;;) {
                                v157 = v4->f0x2be_16;
                                v158 = (uint16_t)v156 == v157;
                                v4->f0x2be_16 = v158 ? (uint16_t)((uint32_t)v156 + 256) : v157;
                                if ((uint16_t)v156 != v157) {
                                    v156 = v158 ? v156 : (v156 & 0xffffffffffff0000) | v157;
                                } else {
                                    break;
                                }
                            }
                            v154 = (uint32_t)v156 >> 8;
                            v155 = v156;
                        }
                        if (v154 == 0) {
                            for (;;) {
                            continue_14111eeb1:
                                v159 = *(uint64_u *)&g_14a9b3da8;
                                if ((uint16_t)(v159 >> 32) == 64) continue;
                                v160 = v159 >> 48;
                                v161 = *(uint64_u *)&g_14a9b3da8;
                                v162 = v159 == v161;
                                *(uint64_u *)&g_14a9b3da8 = v162 ? (uint32_t)(v159 + 1) | ((v160 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v160 << 1)) << 48)) : v161;
                                if (v162) {
                                    v163 = v159 >> 32;
                                } else {
                                    v164 = v162 ? v159 : v161;
                                    for (;;) {
                                        if ((uint16_t)(v164 >> 32) == 64) goto continue_14111eeb1;
                                        v165 = v164 >> 48;
                                        v166 = *(uint64_u *)&g_14a9b3da8;
                                        v167 = v164 == v166;
                                        *(uint64_u *)&g_14a9b3da8 = v167 ? (uint32_t)(v164 + 1) | ((v165 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v165 << 1)) << 48)) : v166;
                                        if (v164 != v166) {
                                            v164 = v167 ? v164 : v166;
                                        } else {
                                            v163 = v164 >> 32;
                                            break;
                                        }
                                    }
                                }
                                if ((uint8_t)v163 <= 63) break;
                            }
                            v168 = (uint8_t)v163;
                            v169 = v168 | 0x100;
                            v170 = (uint32_t)v155 | 0x100;
                            for (;;) {
                                v171 = v4->f0x2be_16;
                                v172 = (uint16_t)v170 == v171;
                                v4->f0x2be_16 = v172 ? v169 : v171;
                                v170 = v172 ? v170 : (v170 & 0xffffffffffff0000) | v171;
                                if (v172) break;
                                v169 = ((uint32_t)v170 & 0xffffff00) | v168;
                            }
                            v155 = v163;
                        } else {
                            for (; v155 == 255; v155 = v4->f0x2be_16) {
                            }
                        }
                        v173 = (uint64_t)v155 * 24;
                        v174 = v173 + (uint64_t)g_14a9b3708;
                        v175 = ((char *)((void *)g_14a9b3710)) + v173;
                        v176 = *(uint32_u *)v174;
                        for (;;) {
                            if ((v176 & 0x1ff0000) == 0) {
                                v177 = *(uint32_u *)v174;
                                v178 = v176 == v177;
                                *(uint32_u *)v174 = v178 ? v176 + 1 : v177;
                                if (v176 == v177) break;
                                v176 = v178 ? (uint64_t)v176 : (uint64_t)v177;
                            } else {
                                v179 = v176;
                                v180 = *(uint32_u *)v174;
                                v181 = v176 == v180;
                                *(uint32_u *)v174 = v181 ? v176 + 256 : v180;
                                if (v176 != v180) {
                                    v176 = v181 ? v179 : (uint64_t)v180;
                                    continue;
                                }
                                v182 = ((uint32_t)*(uint64_u *)v175 >> 7) & 0xffffff;
                                if (v182 != 0) {
                                    v183 = *(uint64_u *)v175;
                                    v184 = v182;
                                    for (;;) {
                                        if (v183 < 4294967296) {
                                            pause();
                                            v183 = *(uint64_u *)v175;
                                        } else {
                                            v185 = *(uint64_u *)v175;
                                            v186 = v183 == v185;
                                            *(uint64_u *)v175 = v186 ? v183 + -4294967296 : v185;
                                            v187 = v186 ? v183 : v185;
                                            if (v183 == v187) goto L_b120;
                                            v183 = v187;
                                        }
                                        if (v184 == 1) break;
                                        v184 = v184 - 1;
                                    }
                                }
                                v188 = *(uint64_u *)v175;
                                do {
                                    *(uint64_u *)local_e0 = v188;
                                    for (; v188 <= 4294967295; v188 = *(uint64_u *)local_e0) {
                                        if ((uint8_t)sub_140006180(v175, 1, local_e0) != 0) goto L_b120;
                                    }
                                    v189 = *(uint64_u *)v175;
                                    v190 = v188 == v189;
                                    *(uint64_u *)v175 = v190 ? v188 + -4294967296 : v189;
                                    v188 = v190 ? v188 : v189;
                                } while (*(uint64_u *)local_e0 != (uint64_t)v188);
                            L_b120:
                                v176 = v179;
                            }
                        }
                        a2 = local_e8;
                        a4 = (struct s_14111e6e0_3 *)local_f8;
                        v191 = *(uint64_u *)&local_e0[88] + ((uint64_t)((uint32_t)v155 >> 6) << 3);
                        *(uint64_u *)v191 = *(uint64_u *)v191 | ((uint64_t)1 << (v155 & 0x3f));
                        a1 = (struct s_14111e6e0_0 *)local_100;
                        goto L_b121;
                    }
                    if (v4 == NULL) goto L_b121;
                L_14111e859:
                    *(uint64_u *)&local_78[16] = a4->f0x10_64;
                    *(uint128_t *)local_78 = *(uint128_u *)a4;
                    sub_1437fe1e0(((struct s_1437fe1e0_0 *)(v4)), ((struct s_14003be70_32 *)(local_78)), a3);
                }
            }
        }
    }
L_b121:
    if (a2 == 0) {
        return;
    }
    v192 = a8;
    v193 = a7;
    v194 = a6;
    v195 = (struct s_14111e6e0_2 *)sub_141f7f680(a1->f0x9c_32, a1->f0xfa_8);
    if (v195 != NULL) {
        a3 = (uint32_t)sub_1452f70d0(a4->f0x0_32, a4->f0x4_32, 0, 0) == 11 ? v195 : a3;
    }
    sub_1437fe840(((struct s_1424bc500_0 *)(local_e0)), a3, a4, *(uint32_u *)&g_14abbef40, v1, v193, v194, (uint8_t)((uint64_t)(v192 != 0) * 3), 0);
    sub_1414a7ef0(((struct s_1414a7ef0_0 *)(a2)), ((struct s_1414a7ef0_1 *)(local_e0)), 0.0);
    v196 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e0[8]));
    if (v196 != NULL) {
        sub_1452e2b10(v196, *(uint16_u *)local_e0);
    }
    return;
}

struct s_14111f430_0 *sub_14111f240(struct s_14111f430_0 *a1, struct s_14111f240_1 *a2, uint128_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v4;
    uint32_t v2, v3, v5;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = a7;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    v4 = sub_1452f70d0(v2, v3, 0, v1);
    sub_14111f320(v2, v3, &local_5c);
    v5 = local_5c;
    sub_140019da0(v3, &local_60);
    sub_14111f430(a1, local_60, v5, a3, a4, a5, a6, v1, (uint32_t)v4);
    sub_14111f350(((char *)((void *)a1)) + 116, a2->f0x0_32, a2->f0x4_32, v1, a8);
    return a1;
}

void sub_14111f320(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_14111f320_32 *v1;
    uint32_t v2;

    v1 = (struct s_14111f320_32 *)sub_140f355d0(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_32;
    }
    *(uint32_u *)a3 = v2;
    return;
}

void sub_14111f350(void *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14111f350_32 *v1;
    uint64_t v2;

    v1 = (struct s_14111f350_32 *)a5;
    if ((a4 & 0x800000002) == 0) {
        v2 = sub_14111f3b0(a2, a3);
        *(uint32_u *)a1 = *(uint32_u *)a1 | (uint8_t)v2;
    }
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x64_8 & 0x10) != 0), 0)) {
        if (v1->f0x60_f32 > 0.0f) {
            *(uint8_t *)a1 = *(uint8_t *)a1 | 2;
        }
    }
    return;
}

int8_t sub_14111f3b0(uint32_t a1, uint32_t a2)
{
    struct s_14111f3b0_32 *v1;
    struct s_14111f3b0_33 *v2;

    if (__builtin_expect(!!((uint8_t)sub_14111f400(a2, 23) != 0), 0)) {
        v1 = (struct s_14111f3b0_32 *)sub_140f177d0(a1, a2);
        if (v1 != NULL) {
            v2 = (struct s_14111f3b0_33 *)v1->f0x10_64;
            return (v2->f0x16d_8 & 4) >> 2;
        }
    }
    return 0;
}

int32_t sub_14111f400(uint32_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_140b7d930(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1450e1330(v1, a2);
}

struct s_14111f430_0 *sub_14111f430(struct s_14111f430_0 *a1, uint32_t a2, uint32_t a3, float a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint32_t a9)
{
    uint64_t v1, v4;
    uint8_t v2, v3;
    uint32_t v5;

    v1 = a8;
    v2 = a6;
    v3 = a7;
    v4 = a5;
    v5 = a9;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_32 = v5;
    a1->f0x24_32 = a2;
    a1->f0x28_32 = a3;
    a1->f0x2c_32 = as_u32(a4);
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x50_64 = 0xffffffff00000000;
    a1->f0x58_8 = v2;
    a1->f0x59_8 = v3;
    a1->f0x5a_16 = 0;
    a1->f0x70_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    sub_14111f4d0(((struct s_140135120_38 *)(a1)), v4);
    a1->f0x5a_8 = (uint8_t)(v1 >> 50) & 1;
    return a1;
}

void sub_14111f4d0(struct s_14111f4d0_0 *a1, uint16_t a2)
{
    struct s_14111f4d0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = ((struct s_1403e1990_32 *)(*(ptr_u *)&g_14a9b33c0));
    v2 = v1->f0x10_32 & a2;
    if (__builtin_expect(!!(v2 >= v1->f0x18_32), 1)) {
        v3 = 0;
    } else {
        v3 = v2;
    }
    a1->f0x50_32 = (uint32_t)sub_144fc21d0(((void *)(*(uint64_u *)(v1->f0x20_64 + v1->f0x1c_32 * v3 + 24))), 0);
    a1->f0x54_32 = (uint32_t)sub_14111f520(a2);
    return;
}

uint64_t sub_14111f520(uint64_t a1)
{
    struct s_14111f520_32 *v1;
    uint64_t v2, v3, v8, v9, v10;
    void *v4;
    uint32_t v5, v6, v7, v12;
    uint32_t v11;

    v1 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v2 = a1 & v1->f0x10_64;
    if (v2 >= v1->f0x18_32) {
        v2 = 0;
    }
    v3 = v1->f0x20_64 + v1->f0x1c_32 * v2;
    v4 = *(ptr_u *)(v3 + 16);
    v5 = *(uint32_u *)(v3 + 8) << 4;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 80 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    } else {
        v6 = 0;
    }
    v8 = (uint64_t)v5 * 5;
    v9 = (uint64_t)(v6 >> 4) * 80 + ((uint64_t)(v6 & 0xf) << 2);
    if (__builtin_expect(!!(v9 == v8), 0)) {
        return 0xffffffff;
    }
    v10 = v9 + 16;
    for (;;) {
        v11 = *(uint32_u *)(((char *)(v4)) + v10);
        if (__builtin_expect(!!(v11 < 379347673), 1)) {
            if (v11 < -555719009) {
                if (v11 == -1623698878) {
                    return 0x84533f51;
                }
                if (v11 == -1250715903) {
                    return 0xd63bbd74;
                }
                if (v11 == -1734601006) {
                    return 0x92f5e30c;
                }
            } else {
                if (v11 == -555719009) break;
                if (v11 == 361731158) {
                    return 0xb3471443;
                }
                if (v11 == -170936567) break;
            }
        } else {
            if (v11 == 379347673) break;
            if (v11 == 1592906152) {
                return 0x9585c103;
            }
            if (v11 == 1404572750) {
                return 0x3b6765c5;
            }
        }
        if (v6 == v5) {
            v12 = v5;
        } else {
            v12 = v6 + 1;
            for (;;) {
                if (v12 >= v5) {
                    if (__builtin_expect(!!(v12 == v5), 1)) {
                        v12 = v5;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v12 >> 4) * 80 + (v12 & 0xf)))) break;
                v12 = v12 + 1;
            }
        }
        v10 = (uint64_t)(v12 >> 4) * 80 + ((uint64_t)(v12 & 0xf) << 2) + 16;
        if (v10 == v8 + 16) {
            return 0xffffffff;
        }
        v6 = v12;
    }
    return 0x7ea8c1d8;
}

void sub_14111f710(void *a1, void *a2)
{
    struct s_14111f710_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463ec560 *)((struct class_1463ec560 *)v8))->ctor(*(uint32_u *)a1, *(uint32_u *)a2);
            sub_141158ad0(((struct s_140086830_43 *)(v8))); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

uint64_t sub_14111f7e0(void *a1, void *a2, uint32_t a3, float a4)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    return VCALL(v2, 59)(v2, a1, a2, a3, a4);
}
