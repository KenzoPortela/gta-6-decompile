#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140984280.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000d780.h"
#include "unsorted/140013a90.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14004b660.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140088c70.h"
#include "unsorted/140092750.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140194bd0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140299090.h"
#include "unsorted/1402a6b70.h"
#include "unsorted/1402a6c60.h"
#include "unsorted/1402a6d50.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/1402a6e30.h"
#include "unsorted/140358c00.h"
#include "unsorted/140439b40.h"
#include "unsorted/1404ed900.h"
#include "unsorted/1407c39b0.h"
#include "unsorted/1407c4390.h"
#include "unsorted/142447700.h"
#include "unsorted/142449060.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144dd1ac0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144e59620.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/14504d8b0.h"
#include "unsorted/145434920.h"
#include "unsorted/145434ae0.h"
#include "unsorted/145434d50.h"

void sub_140984280(struct class_146546070 *a1, struct s_140984280_1 *a2, struct s_140984280_2 *a3, struct s_140984280_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v4, *v5, *v11, *v22, *v23, *v24, *v25, *v27, *v28, *v31, *v37, *v44;
    struct s_144dd33e0_1 *v2;
    uint32_t v3, v10, v17, v18, v32, v35, v38, v39, v40;
    int8_t v6, v7, v8, v13, v14, v15, v20, v42;
    uint64_t v9, v12, v26, v30;
    struct s_140984280_1 *v16;
    struct s_140984280_32 *v19, *v41;
    bool v21, v29, v43;
    uint16_t v33, v34, v36;
    uint8_t local_d8[48];
    uint8_t local_a8[16];
    uint8_t local_98[64];

    v1 = (void *)a2->f0x0_64;
    v2 = (struct s_144dd33e0_1 *)a2->f0x8_64;
    v3 = (uint32_t)sub_144dd3460(v1, v2);
    if (__builtin_expect(!!(v3 == 16), 0)) {
        if ((uint8_t)sub_144dd33e0(v1, v2, 16, 0) == 0) {
            v4 = NULL;
        } else {
            v4 = (void *)a2->f0x0_64;
        }
        sub_140984770(a3, ((struct s_140194bd0_0 *)(local_a8)));
        v5 = ((char *)(v4)) + 22;
        v6 = *(uint8_t *)v5;
        if (v6 == 0) {
            v7 = 255;
            v8 = 255;
        } else {
            v9 = *(uint64_u *)&local_a8[8];
            v10 = *(uint32_u *)&local_a8[4] & 0x7fffffff;
            v11 = ((char *)(v4)) + 44;
            v7 = 255;
            v12 = 0;
            v13 = v6;
            do {
                if (*(uint8_t *)(((char *)(v11)) - 10) == 0) goto continue_b11;
                v14 = *(uint8_t *)a6;
                if (v10 <= v14) goto continue_b11;
                if (*(uint32_u *)v11 == *(uint32_u *)((v9 == 1 ? 0 : (uint64_t)&local_a8[8] + v9) + ((uint64_t)v14 << 2))) {
                    v15 = (uint64_t)v14 + 1;
                    *(uint8_t *)a6 = v15;
                    v13 = *(uint8_t *)v5;
                    v7 = v7 == 255 ? (uint32_t)v14 : (uint32_t)v7;
                }
            continue_b11:
                v12 = v12 + 1;
                v16 = (struct s_140984280_1 *)(uint64_t)v13;
                v11 = ((char *)(v11)) + 24;
            } while (v12 < (uint64_t)v16);
            if (v7 == 255) {
                v8 = 255;
            } else {
                v8 = *(uint8_t *)a6;
            }
        }
        v17 = a3->f0x20_32;
        v18 = a3->f0x1c_32;
        v19 = (struct s_140984280_32 *)a3->f0x0_64;
        v20 = *(uint8_t *)a5;
        *(ptr_u *)local_98 = v19;
        v21 = v19 == NULL;
        if (!v21) {
            sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v19->f0x30_64 + 16))));
        }
        *(uint32_u *)&local_98[24] = a3->f0x18_32;
        *(uint128_u *)&local_98[8] = *(uint128_u *)(((char *)((void *)a3)) + 8);
        *(uint32_u *)&local_98[28] = v18;
        *(uint32_u *)&local_98[32] = v17;
        *(uint32_u *)&local_98[36] = 0;
        *(uint8_t *)&local_98[40] = 0;
        *(uint8_t *)&local_98[41] = v20;
        *(uint8_t *)&local_98[42] = v7;
        *(uint8_t *)&local_98[43] = v8;
        sub_140984af0(a1, ((struct s_1404f09f0_1 *)(local_98)), ((struct s_140984af0_2 *)(a4)));
        v22 = (void *)a5;
        *(uint8_t *)v22 = *(uint8_t *)v22 + 1;
        if (!v21) {
            sub_144dd1d70(((struct s_1403b4f50_33 *)(v19->f0x30_64)));
        }
        sub_1402a6b70(((struct s_140194bd0_0 *)(local_a8)));
        sub_1402a6e30(((struct s_140194bd0_0 *)(local_a8)));
    } else if (v3 == 262) {
        if ((uint8_t)sub_144dd33e0(v1, v2, 262, 0) == 0) {
            v23 = NULL;
        } else {
            v23 = (void *)a2->f0x0_64;
        }
        v24 = ((char *)(v23)) + 8;
        if (__builtin_expect(!!(*(uint8_t *)v24 == 0), 0)) {
            return;
        }
        *(ptr_u *)&local_98[56] = ((char *)((void *)a4)) + 20;
        v25 = ((char *)(v23)) + 28;
        v26 = 0;
        do {
            *(uint128_t *)local_a8 = 0;
            v27 = ((char *)(v25)) - 12;
            sub_144e59620(*(uint32_u *)v27, ((struct s_140194450_2 *)(local_a8)));
            v28 = *(ptr_u *)local_a8;
            v29 = v28 == NULL;
            if (!v29) {
                if ((uint8_t)sub_144dd33e0(v28, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_a8[8])), 262, 0) != 0) goto L_140984592;
            }
            v30 = sub_144e66270(*(uint32_u *)v27);
            sub_1409846d0(((struct s_1400525e0_35 *)(a3->f0x0_64)), local_98, *(uint8_t *)a5);
            if ((uint32_t)v30 != *(uint32_u *)local_98) goto continue_b36;
            if (v29) {
                v31 = (void *)a5;
                *(uint8_t *)v31 = *(uint8_t *)v31 + 1;
                goto continue_b36;
            }
        L_140984592:
            *(uint32_u *)&local_98[7] = a4->f0x7_32;
            *(uint64_u *)local_98 = a4->f0x0_64;
            *(uint64_u *)&local_98[12] = 8;
            v32 = a4->f0x10_32;
            if (__builtin_expect(!!(v32 != 0), 0)) {
                if (__builtin_expect(!!(v32 > 8), 0)) {
                    *(uint32_u *)&local_98[12] = v32;
                    memcpy(&local_98[20], ((void *)(*(uint64_u *)&local_98[56])), (uint64_t)v32 << 2);
                    *(uint32_u *)&local_98[16] = v32;
                } else if (v32 != 1) {
                    memcpy(&local_98[20], ((void *)(*(uint64_u *)&local_98[56])), (uint64_t)v32 << 2);
                    *(uint32_u *)&local_98[16] = v32;
                } else {
                    *(uint32_u *)&local_98[20] = *(uint32_u *)*(uint64_u *)&local_98[56];
                    *(uint32_u *)&local_98[16] = v32;
                }
            }
            *(float_u *)local_98 = *(float_u *)local_98 + *(float_u *)(((char *)(v25)) - 8);
            *(uint16_u *)&local_98[4] = *(uint16_u *)&local_98[4] + *(uint16_u *)(((char *)(v25)) - 4);
            v33 = *(uint16_u *)&local_98[6];
            v34 = *(uint16_u *)(((char *)(v25)) - 2);
            *(uint16_u *)&local_98[6] = v33 > v34 ? (uint32_t)v33 : (uint32_t)v34;
            v35 = *(uint32_u *)&local_98[8];
            v36 = *(uint16_u *)v25;
            *(uint16_u *)&local_98[8] = (uint16_t)v35 < v36 ? v35 : (uint32_t)v36;
            v37 = ((char *)(v25)) - 16;
            if (__builtin_expect(!!((uint32_t)sub_144e66270(*(uint32_u *)v37) != 0), 0)) {
                v38 = *(uint32_u *)&local_98[16];
                if (v38 != *(uint32_u *)&local_98[12]) {
                    *(uint32_u *)&local_98[16] = v38 + 1;
                    *(uint32_u *)(local_d8 + ((uint64_t)v38 << 2) + 84) = *(uint32_u *)v37;
                }
            }
            sub_140984280(a1, ((struct s_140013a90_1 *)(local_a8)), a3, ((struct s_140984280_3 *)(local_98)), a5, a6);
        continue_b36:
            v26 = v26 + 1;
            v25 = ((char *)(v25)) + 20;
        } while (v26 < *(uint8_t *)v24);
    } else {
        v39 = a3->f0x20_32;
        v40 = a3->f0x1c_32;
        v41 = (struct s_140984280_32 *)a3->f0x0_64;
        v42 = *(uint8_t *)a5;
        *(ptr_u *)local_98 = v41;
        v43 = v41 == NULL;
        if (!v43) {
            sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v41->f0x30_64 + 16))));
        }
        *(uint32_u *)&local_98[24] = a3->f0x18_32;
        *(uint128_u *)&local_98[8] = *(uint128_u *)(((char *)((void *)a3)) + 8);
        *(uint32_u *)&local_98[28] = v40;
        *(uint32_u *)&local_98[32] = v39;
        *(uint32_u *)&local_98[36] = 0;
        *(uint8_t *)&local_98[40] = 0;
        *(uint8_t *)&local_98[41] = v42;
        *(uint16_u *)&local_98[42] = 0xffff;
        sub_140984af0(a1, ((struct s_1404f09f0_1 *)(local_98)), ((struct s_140984af0_2 *)(a4)));
        v44 = (void *)a5;
        *(uint8_t *)v44 = *(uint8_t *)v44 + 1;
        if (!v43) {
            sub_144dd1d70(((struct s_1403b4f50_33 *)(v41->f0x30_64)));
        }
    }
    return;
}

void sub_1409846d0(struct s_144d9e2f0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1407c5210_0 *v1;
    uint64_t v2;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;

    *(uint32_u *)a2 = 0;
    sub_140092750(&local_28, sub_144d9e2f0(a1, 0xdb131063));
    v1 = (struct s_1407c5210_0 *)local_28;
    local_30 = 1;
    *(uint64_u *)local_38 = 0;
    sub_1407c5210(v1, ((struct s_140194bd0_0 *)(local_38)));
    if ((*(uint32_u *)&local_38[4] & 0x7fffffff) > a3) {
        v2 = local_30;
        *(uint32_u *)a2 = *(uint32_u *)((v2 != 1 ? (uint64_t)&local_30 + v2 : 0) + ((uint64_t)a3 << 2));
    }
    sub_1402a6b70(((struct s_140194bd0_0 *)(local_38)));
    sub_1402a6e30(((struct s_140194bd0_0 *)(local_38)));
    return;
}

void sub_140984770(struct s_140984770_0 *a1, struct s_140984770_1 *a2)
{
    struct s_144d9e2f0_0 *v1;
    struct s_1407c5210_0 *v2;
    uint32_t v3, v6, v8, v10, v12, v21, v26, v30;
    uint8_t v4, v5;
    int64_t v7, v9, v13, v14, v15, v16, v20, v23, v27, v28, v31, v32;
    void *v11, *v22;
    uint32_t v17, v24;
    struct s_140984770_32 *v18, *v19;
    struct s_140984770_33 *v25;
    struct s_1407c5210_0 *v29;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[24];

    a2->f0x8_64 = 1;
    a2->f0x0_64 = 0;
    if (a1->f0x2a_8 != 255) {
        if (a1->f0x2b_8 != 255) {
            v1 = (struct s_144d9e2f0_0 *)a1->f0x0_64;
            *(ptr_u *)&local_58[8] = ((char *)((void *)a2)) + 8;
            sub_140092750(local_70, sub_144d9e2f0(v1, 0x3a7104bf));
            v2 = ((struct s_14035c1a0_32 *)(*(ptr_u *)local_70));
            *(uint64_u *)local_58 = 1;
            *(uint64_u *)local_60 = 0;
            sub_1407c5210(v2, ((struct s_140194bd0_0 *)(local_60)));
            v3 = *(uint32_u *)&local_60[4] & 0x7fffffff;
            v4 = a1->f0x2a_8;
            if (v3 <= (uint32_t)v4) goto L_b32;
            v5 = a1->f0x2b_8;
            if (v3 < (uint32_t)v5) goto L_b32;
            *(ptr_u *)&local_58[16] = a2;
            local_68 = 1;
            *(uint64_u *)local_70 = 0;
            if (v4 < v5) {
                v6 = v4;
                do {
                    v7 = *(uint64_u *)local_58;
                    v8 = *(uint32_u *)&local_70[4];
                    if (v8 != *(uint32_u *)local_70) {
                        v9 = v8;
                        goto continue_b18;
                    }
                    v10 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                    v11 = (void *)sub_142447f50(v10);
                    v12 = *(uint32_u *)&local_70[4];
                    if (__builtin_expect(!!(v12 != 0), 0)) {
                        v13 = local_68;
                        memcpy(v11, ((void *)(v13 != 1 ? v13 + (uint64_t)&local_68 : 0)), (uint64_t)v12 << 2);
                    }
                    v14 = local_68;
                    v15 = v14 + (uint64_t)&local_68;
                    if (__builtin_expect(!!(((v15 == 0) | (v14 == 1)) == 0), 1)) {
                        v16 = *(uint64_u *)&g_149e4ff18;
                        if (((v16 <= v15) & (v16 != 0) & (v16 + 0x1000000 > v15)) == 0) {
                            sub_144d9c130(v15);
                        } else {
                            v17 = *(uint32_u *)&g_149e4ff10;
                            if (v17 != 0) {
                                v18 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_149e4ff08));
                                v19 = v18;
                                v20 = ((uint64_t)(uint32_t)v17 << 3) + ((uint64_t)(uint32_t)v17 << 4);
                                for (;;) {
                                    if (v19->f0x0_64 == v15) {
                                        v19->f0x10_8 = 0;
                                        break;
                                    }
                                    if (v20 == 24) break;
                                    v19 = ((struct s_14000d780_32 *)(((char *)((void *)v19)) + 24));
                                    v20 = v20 - 24;
                                }
                                if (v17 >= 1) {
                                    v21 = v17 - 1;
                                    v22 = ((char *)((void *)v18)) + (uint64_t)v21 * 24;
                                    if (*(uint64_u *)v22 == v15) {
                                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v22)) + 8);
                                        *(uint32_u *)&g_149e4ff10 = v21;
                                    }
                                }
                            }
                        }
                    }
                    sub_1402a6d50(&local_68, v11);
                    *(uint32_u *)local_70 = v10;
                    v9 = *(uint32_u *)&local_70[4];
                continue_b18:
                    v23 = local_68;
                    v24 = v6 + 1;
                    *(uint32_u *)&local_70[4] = v9 + 1;
                    *(uint32_u *)((v23 != 1 ? v23 + (uint64_t)&local_68 : 0) + ((uint64_t)(uint32_t)v9 << 2)) = *(uint32_u *)((v7 == 1 ? 0 : v7 + (uint64_t)local_58) + ((uint64_t)v6 << 2));
                    v6 = v24;
                } while ((int32_t)v6 < (int8_t)a1->f0x2b_8);
            }
            v25 = ((struct s_140194bd0_0 *)(*(ptr_u *)&local_58[16]));
            if ((void *)local_70 != v25) {
                v26 = *(uint32_u *)&local_70[4];
                v25->f0x4_32 = 0;
                if (v26 != 0) {
                    v27 = local_68;
                    sub_1402a6c60(v25, v26);
                    v28 = v25->f0x8_64;
                    memcpy(((void *)(v28 == 1 ? 0 : *(uint64_u *)&local_58[8] + v28)), ((void *)(v27 == 1 ? 0 : (uint64_t)&local_68 + v27)), (uint64_t)v26 << 2);
                    v25->f0x4_32 = v26;
                }
            }
            sub_1402a6b70(((struct s_140194bd0_0 *)(local_70)));
            sub_1402a6e30(((struct s_140194bd0_0 *)(local_70)));
            goto L_b32;
        }
    }
    if (a1->f0x29_8 != 255) {
        return;
    }
    sub_140092750(local_70, sub_144d9e2f0(((struct s_1400525e0_35 *)(a1->f0x0_64)), 0x3a7104bf));
    v29 = ((struct s_14035c1a0_32 *)(*(ptr_u *)local_70));
    *(uint64_u *)local_58 = 1;
    *(uint64_u *)local_60 = 0;
    sub_1407c5210(v29, ((struct s_140194bd0_0 *)(local_60)));
    if ((void *)local_60 != a2) {
        v30 = *(uint32_u *)&local_60[4];
        a2->f0x4_32 = 0;
        if (v30 != 0) {
            v31 = *(uint64_u *)local_58;
            sub_1402a6c60(a2, v30);
            v32 = a2->f0x8_64;
            memcpy(((void *)(v32 == 1 ? 0 : (uint64_t)&a2->f0x8_64 + v32)), ((void *)(v31 == 1 ? 0 : (uint64_t)local_58 + v31)), (uint64_t)v30 << 2);
            a2->f0x4_32 = v30;
        }
    }
L_b32:
    sub_1402a6b70(((struct s_140194bd0_0 *)(local_60)));
    sub_1402a6e30(((struct s_140194bd0_0 *)(local_60)));
    return;
}

void sub_140984af0(struct class_146546070 *a1, struct s_140984af0_1 *a2, struct s_140984af0_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v8, v11, v12, v13, v16, v17, v19, v20, v23, v24, v25, v26, v27, v29,
        v30, v31, v36, v39, v53, v54, v56, v60, v62, v63, v64, v69;
    uint64_t v3, v9, v15, v18, v22, v32, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v57, v74, v75;
    uint8_t v7;
    uint128_t v10, v59, v61;
    void *v14, *v21, *v28, *v34, *v35, *v37, *v38, *v49, *v51, *v52, *v55, *v58, *v66, *v67, *v68, *v70,
        *v71, *v72;
    struct s_140984af0_32 *v33;
    struct s_140984af0_33 *v65;
    struct s_140984af0_35 *v73;
    uint8_t local_130[8];
    uint8_t local_128[8];
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_108[10];
    uint8_t local_f8[20];
    uint8_t local_e4[8];
    uint8_t local_c0[36];
    uint8_t local_98[32];

    v1 = (uint32_t)sub_1409852f0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 80)), a2);
    if (__builtin_expect(!!(v1 == -1), 0)) {
        ((struct class_1461d74b0 *)((struct class_1461d74b0 *)local_108))->ctor(a1, *(uint32_u *)&g_14abbef44);
        *(uint8_t *)&local_108[9] = 1;
        if (__builtin_expect(!!(a3 != NULL), 0)) {
            *(uint32_u *)&local_f8[7] = a3->f0x7_32;
            *(uint64_u *)local_f8 = a3->f0x0_64;
            if ((void *)local_f8 != a3) {
                *(uint32_u *)&local_f8[16] = 0;
                v2 = a3->f0x10_32;
                if (v2 != 0) {
                    if (*(uint32_u *)&local_f8[12] < v2) {
                        *(uint32_u *)&local_f8[12] = v2;
                    }
                    if (__builtin_expect(!!(v2 != 1), 1)) {
                        if (__builtin_expect(!!(v2 != 2), 0)) {
                            memcpy(local_e4, ((char *)((void *)a3)) + 20, (uint64_t)v2 << 2);
                        } else {
                            *(uint64_u *)local_e4 = a3->f0x14_64;
                        }
                    } else {
                        *(uint32_u *)local_e4 = a3->f0x14_32;
                    }
                    *(uint32_u *)&local_f8[16] = v2;
                }
            }
            *(uint8_t *)&local_f8[10] = 1;
        }
        for (;;) {
            if (a1->f0x50_32 == 0) {
                v3 = 0;
            } else {
                v4 = (uint32_t)sub_145434920(a2);
                if (__builtin_expect(!!(v4 == 0), 0)) {
                    *(v256_u *)local_98 = v256(0, 0, 0, 0);
                    sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), ((struct s_1400525e0_35 *)(a2->f0x0_64)), 8);
                    sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), ((struct s_1400525e0_35 *)(((char *)((void *)a2)) + 28)), 4);
                    sub_140985590(((struct s_140985590_0 *)(local_98)), ((struct s_140007b80_0 *)(&local_118)));
                    v5 = local_118;
                } else {
                    v5 = v4;
                }
                v6 = a1->f0x50_32;
                v7 = (uint8_t)v5 & 0x7f;
                v8 = (v6 - 1) & (v5 >> 7);
                v3 = v6;
                for (;;) {
                    v9 = a1->f0x58_64 + (uint64_t)v8 * 2576;
                    v10 = *(uint128_t *)v9;
                    v11 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v10));
                    if (__builtin_expect(!!(v11 != 0), 0)) {
                        local_120 = v9 + 16;
                        v12 = (uint16_t)v11;
                        for (;;) {
                            v13 = ctz32(v12);
                            *(uint32_u *)local_130 = v12;
                            v14 = (void *)(v13 * 160 + local_120);
                            *(uint32_u *)local_128 = (uint32_t)sub_145434920(((struct s_1404f09f0_1 *)(v14)));
                            v15 = sub_145434920(a2);
                            if (*(uint32_u *)local_128 == 0 || (uint32_t)v15 == 0) {
                                if (*(uint64_u *)v14 != a2->f0x0_64) goto L_b67;
                                v16 = *(uint32_u *)(((char *)(v14)) + 28);
                                v17 = a2->f0x1c_32;
                            } else {
                                v18 = sub_145434920(((struct s_1404f09f0_1 *)(v14)));
                                v17 = (uint32_t)sub_145434920(a2);
                                v16 = v18;
                            }
                            if (__builtin_expect(!!(v16 == v17), 0)) {
                                v19 = v13 | (v8 << 4);
                                v20 = a1->f0x50_32 << 4;
                                if (v19 == v20) {
                                    ((struct class_1461d74b0 *)((struct class_1461d74b0 *)local_108))->dtor();
                                    return;
                                }
                                v21 = (void *)a1->f0x58_64;
                                v22 = v19;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + (uint64_t)((uint32_t)v22 >> 4) * 2576 + ((uint32_t)v22 & 0xf)))) {
                                        ((struct class_1461d74b0 *)((struct class_1461d74b0 *)local_108))->dtor();
                                        return;
                                    }
                                    if (v20 - 1 != (uint32_t)v22) {
                                        v22 = (uint32_t)(v22 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                ((struct class_1461d74b0 *)((struct class_1461d74b0 *)local_108))->dtor();
                                return;
                            }
                        L_b67:
                            v23 = *(uint32_u *)local_130;
                            v24 = (v23 - 1) & v23;
                            if (v24 == 0) break;
                            v12 = v24;
                        }
                        v10 = *(uint128_t *)v9;
                        v3 = a1->f0x50_32;
                    }
                    v25 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                    if (v25 != 0) break;
                    v8 = (v8 + 1) & (uint32_t)(v3 - 1);
                }
                if (__builtin_expect(!!(a1->f0x54_32 != (uint32_t)v3 * 1392 / 100), 1)) {
                    v26 = ctz32(v25);
                    *(uint8_t *)(v9 + v26) = v7;
                    a1->f0x54_32 = a1->f0x54_32 + 1;
                    v27 = (v8 << 4) | v26;
                    v28 = (void *)a1->f0x58_64;
                    v29 = a1->f0x50_32 << 4;
                    if (v27 == v29) {
                        v30 = v27;
                    } else {
                        v30 = v27;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 2576 + (v30 & 0xf)))) break;
                            v31 = v30 + 1;
                            if (v29 == v31) {
                                v30 = v29;
                                break;
                            }
                            v30 = v31;
                        }
                    }
                    v32 = (v30 & 0xf) * 160 + ((uint64_t)v28 + (uint64_t)(v30 >> 4) * 2576);
                    v33 = (struct s_140984af0_32 *)a2->f0x0_64;
                    *(ptr_u *)(v32 + 16) = v33;
                    if (v33 != NULL) {
                        sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v33->f0x30_64 + 16))));
                    }
                    v34 = (void *)(v32 + 64);
                    *(uint32_u *)(v32 + 56) = a2->f0x28_32;
                    *(v256_u *)(v32 + 24) = *(v256_u *)(((char *)((void *)a2)) + 8);
                    *(ptr_u *)v34 = (void *)&g_146187b70;
                    *(uint16_u *)(v32 + 72) = *(uint16_u *)&local_108[8];
                    *(ptr_u *)v34 = (void *)&g_1461d74b0;
                    *(uint64_u *)(v32 + 80) = *(uint64_u *)local_f8;
                    *(uint32_u *)(v32 + 87) = *(uint32_u *)&local_f8[7];
                    v35 = (void *)(v32 + 92);
                    *(uint64_u *)v35 = 8;
                    v36 = *(uint32_u *)&local_f8[16];
                    if (__builtin_expect(!!(v36 != 0), 0)) {
                        if (v36 > 8) {
                            *(uint32_u *)v35 = v36;
                        }
                        v37 = (void *)(v32 + 100);
                        if (__builtin_expect(!!(v36 != 1), 0)) {
                            if (__builtin_expect(!!(v36 != 2), 0)) {
                                memcpy(v37, local_e4, (uint64_t)v36 << 2);
                            } else {
                                *(uint64_u *)v37 = *(uint64_u *)local_e4;
                            }
                        } else {
                            *(uint32_u *)v37 = *(uint32_u *)local_e4;
                        }
                        *(uint32_u *)(v32 + 96) = v36;
                    }
                    v38 = (void *)(v32 + 136);
                    *(uint128_u *)v38 = 0;
                    sub_140985a80(((struct s_140003fc0_0 *)(v38)), ((struct s_1400095e0_32 *)(local_c0)));
                    *(uint32_u *)(v32 + 168) = *(uint32_u *)&local_c0[32];
                    *(uint128_u *)(v32 + 152) = *(uint128_u *)&local_c0[16];
                    break;
                }
            }
            *(uint64_u *)local_130 = a1->f0x58_64;
            v39 = ((uint32_t)v3 * 1392 / 100) << 1;
            v40 = mulhi_u64((uint64_t)(v39 < 17 ? 16 : v39) * 100 + 86, 0x2f149902f149903) - 1;
            v41 = (v40 >> 1) | v40;
            v42 = (v41 >> 2) | v41;
            v43 = (v42 >> 4) | v42;
            v44 = (v43 >> 8) | v43;
            v45 = ((v44 >> 16) | v44) + 1;
            v46 = (v45 >> 4) * 2576;
            v47 = sub_144d9c140(16, v46);
            a1->f0x58_64 = v47;
            a1->f0x50_32 = (uint32_t)(v45 >> 4);
            v48 = 0;
            do {
                *(uint64_u *)(v47 + v48) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v47 + v48))) + 8) = 0x8080808080808080;
                v48 = v48 + 2576;
            } while (v46 != v48);
            if (__builtin_expect(!!((uint32_t)v3 != 0), 0)) {
                v49 = *(ptr_u *)local_130;
                *(ptr_u *)local_128 = ((char *)(v49)) + (uint64_t)(uint32_t)v3 * 2576;
                for (;;) {
                    local_120 = (uint64_t)v49 + 16;
                    v50 = 0;
                    do {
                        v51 = ((char *)(v49)) + v50;
                        if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b32;
                        v52 = (void *)(v50 * 160 + local_120);
                        v53 = (uint32_t)sub_145434920(((struct s_1404f09f0_1 *)(v52)));
                        if (__builtin_expect(!!(v53 == 0), 0)) {
                            *(v256_u *)local_98 = v256(0, 0, 0, 0);
                            sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), ((struct s_1400525e0_35 *)(*(uint64_u *)v52)), 8);
                            sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), ((struct s_1400525e0_35 *)(((char *)(v52)) + 28)), 4);
                            sub_140985590(((struct s_140985590_0 *)(local_98)), ((struct s_140007b80_0 *)(&local_118)));
                            v54 = local_118;
                        } else {
                            v54 = v53;
                        }
                        v55 = (void *)a1->f0x58_64;
                        v56 = a1->f0x50_32 - 1;
                        v57 = (v54 >> 7) & v56;
                        v58 = ((char *)(v55)) + v57 * 2576;
                        v59 = *(uint128_t *)v58;
                        v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                        if (v60 == 0) {
                            for (;;) {
                                v57 = ((uint32_t)v57 + 1) & v56;
                                v58 = ((char *)(v55)) + v57 * 2576;
                                v61 = *(uint128_t *)v58;
                                v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                                if (v62 != 0) {
                                    v63 = v62;
                                    break;
                                }
                            }
                        } else {
                            v63 = v60;
                        }
                        v64 = ctz32(v63);
                        *(uint8_t *)(((char *)(v58)) + v64) = (uint8_t)v54 & 0x7f;
                        v65 = ((struct s_140984af0_33 *)(*(ptr_u *)v52));
                        v66 = ((char *)(v58)) + v64 * 160;
                        *(ptr_u *)(((char *)(v66)) + 16) = v65;
                        if (v65 != NULL) {
                            sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v65->f0x30_64 + 16))));
                        }
                        *(uint32_u *)(((char *)(v66)) + 56) = *(uint32_u *)(((char *)(v52)) + 40);
                        *(v256_u *)(((char *)(v66)) + 24) = *(v256_u *)(((char *)(v52)) + 8);
                        v67 = ((char *)(v66)) + 64;
                        *(ptr_u *)v67 = (void *)&g_146187b70;
                        *(uint16_u *)(((char *)(v66)) + 72) = *(uint16_u *)(((char *)(v52)) + 56);
                        *(ptr_u *)v67 = (void *)&g_1461d74b0;
                        *(uint64_u *)(((char *)(v66)) + 80) = *(uint64_u *)(((char *)(v52)) + 64);
                        *(uint32_u *)(((char *)(v66)) + 87) = *(uint32_u *)(((char *)(v52)) + 71);
                        v68 = ((char *)(v66)) + 92;
                        *(uint64_u *)v68 = 8;
                        v69 = *(uint32_u *)(((char *)(v52)) + 80);
                        if (v69 != 0) {
                            v70 = ((char *)(v52)) + 84;
                            if (__builtin_expect(!!(v69 > 8), 0)) {
                                *(uint32_u *)v68 = v69;
                                v71 = ((char *)(v66)) + 100;
                            } else {
                                v71 = ((char *)(v66)) + 100;
                                if (__builtin_expect(!!(v69 == 1), 1)) {
                                    *(uint32_u *)v71 = *(uint32_u *)v70;
                                    goto L_b29;
                                }
                            }
                            memcpy(v71, v70, (uint64_t)v69 << 2);
                        L_b29:
                            *(uint32_u *)(((char *)(v66)) + 96) = v69;
                        }
                        v72 = ((char *)(v66)) + 136;
                        *(uint128_u *)v72 = 0;
                        sub_140985a80(((struct s_140003fc0_0 *)(v72)), ((struct s_1400095e0_32 *)(((char *)(v52)) + 120)));
                        *(uint32_u *)(((char *)(v66)) + 168) = *(uint32_u *)(((char *)(v52)) + 152);
                        *(uint128_u *)(((char *)(v66)) + 152) = *(uint128_u *)(((char *)(v52)) + 136);
                        *(uint8_t *)v51 = 128;
                        ((struct class_1461d74b0 *)((struct class_1461d74b0 *)((uint64_t)v52 + 48)))->dtor();
                        v73 = ((struct s_1400193b0_32 *)(*(ptr_u *)v52));
                        if (v73 != NULL) {
                            sub_144dd1d70(((struct s_1403b4f50_33 *)(v73->f0x30_64)));
                        }
                    continue_b32:
                        v50 = v50 + 1;
                    } while (v50 != 16);
                    v49 = ((char *)(v49)) + 2576;
                    if ((uint64_t)v49 == *(uint64_u *)local_128) break;
                }
            }
            v74 = *(uint64_u *)local_130;
            if (v74 != 0) {
                sub_144d9c130(v74);
            }
        }
        ((struct class_1461d74b0 *)((struct class_1461d74b0 *)local_108))->dtor();
    } else {
        v75 = (v1 & 0xf) * 160 + ((uint64_t)(v1 >> 4) * 2576 + a1->f0x58_64);
        *(uint8_t *)(v75 + 73) = 4;
        if (*(uint64_u *)(v75 + 16) == a2->f0x0_64) {
            *(uint32_u *)(v75 + 48) = a2->f0x20_32;
        }
    }
    return;
}

int32_t sub_1409852f0(struct s_1409852f0_0 *a1, struct s_1409852f0_1 *a2)
{
    uint32_t v1, v2, v3, v5, v8, v9, v10, v15, v16;
    uint128_t v4, v7;
    uint64_t v6, v12, v13, v14;
    void *v11;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_78[32];

    if (a1->f0x0_32 == 0) {
        return 0xffffffff;
    }
    v1 = (uint32_t)sub_145434920(a2);
    if (v1 != 0) {
        v2 = v1;
    } else {
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        sub_145434ae0(((struct s_140d6b210_32 *)(local_78)), ((struct s_1400525e0_35 *)(a2->f0x0_64)), 8);
        sub_145434ae0(((struct s_140d6b210_32 *)(local_78)), ((struct s_1400525e0_35 *)(((char *)((void *)a2)) + 28)), 4);
        sub_140985590(((struct s_140985590_0 *)(local_78)), ((struct s_140007b80_0 *)(&local_88)));
        v2 = local_88;
    }
    v3 = a1->f0x0_32;
    local_90 = (uint64_t)a1;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = (v3 - 1) & (v2 >> 7);
    for (;;) {
        v6 = a1->f0x8_64 + (uint64_t)v5 * 2576;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                v11 = (void *)(v10 * 160 + (v6 + 16));
                v12 = sub_145434920(((struct s_1404f09f0_1 *)(v11)));
                v13 = sub_145434920(a2);
                if (__builtin_expect(!!((uint32_t)v12 == 0 || (uint32_t)v13 == 0), 1)) {
                    if (*(uint64_u *)v11 != a2->f0x0_64) goto continue_b15;
                    if (*(uint32_u *)(((char *)(v11)) + 28) != a2->f0x1c_32) goto continue_b15;
                } else {
                    v14 = sub_145434920(((struct s_1404f09f0_1 *)(v11)));
                    if ((uint32_t)v14 != (uint32_t)sub_145434920(a2)) goto continue_b15;
                }
                return v10 | (v5 << 4);
            continue_b15:
                v15 = (v9 - 1) & v9;
                v9 = v15;
            } while (v9 != 0);
            v7 = *(uint128_t *)v6;
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v16 = 0xffffffff;
            break;
        }
        a1 = (struct s_1409852f0_0 *)local_90;
        v5 = (v5 + 1) & (a1->f0x0_32 - 1);
    }
    return v16;
}

void sub_140985480(struct s_140985480_0 *a1, struct s_140985480_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    if ((uint8_t)sub_140985510(((struct s_140088f00_0 *)(a1))) != 0) {
        if ((uint64_t)a1 + 16 != (uint64_t)a2) {
            a2->f0x4_32 = 0;
            v1 = a1->f0x14_32;
            if (v1 != 0) {
                v2 = a1->f0x18_64;
                sub_1409858d0(a2, v1);
                v3 = a2->f0x8_64;
                memcpy(((void *)(v3 == 1 ? 0 : v3 + (uint64_t)a2 + 8)), ((void *)(v2 == 1 ? 0 : v2 + (uint64_t)a1 + 24)), (uint64_t)v1 << 2);
                a2->f0x4_32 = v1;
            }
        }
    }
    return;
}

int8_t sub_140985510(struct s_140985510_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140299090(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 24;
    }
    return v2;
}

struct class_1461d74b0 *class_1461d74b0::ctor(struct class_146546070 *a2, uint32_t a3)
{
    this->f0x8_16 = 0;
    this->vt = ((struct class_1461d74b0_vtbl *)((void *)&g_1461d74b0));
    this->f0x10_64 = 0;
    this->f0x18_16 = 0x4e20;
    this->f0x1a_8 = 0;
    this->f0x1c_64 = 8;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_32 = 0x1ffff;
    this->f0x60_64 = (uint64_t)a2;
    this->f0x68_32 = a3;
    return this;
}

void sub_140985590(struct s_140985590_0 *a1, struct s_140985590_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint32_t v4;

    v1 = a1->f0x10_8;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    v4 = (uint32_t)v1 & 0xf;
    if (__builtin_expect(!!(v4 != 12), 0)) {
        switch ((uint64_t)v4) {
        case 0:
            goto L_b13;
        case 1:
            v5 = 0;
            goto L_b12;
        case 2:
            v6 = 0;
            goto L_b11;
        case 3:
            v7 = 0;
            goto L_b10;
        case 4:
            v8 = 0;
            goto L_b9;
        case 5:
            v9 = 0;
            goto L_b8;
        case 6:
            v10 = 0;
            goto L_b7;
        case 7:
            v11 = 0;
            goto L_b6;
        case 8:
            v11 = (uint64_t)a1->f0x18_32 << 56;
            goto L_b6;
        case 9:
            v12 = 0;
            v13 = a1->f0x19_8 ^ v12;
            v3 = v3 ^ ((((v13 * 0x4cf5ad432745937f) >> 31) | (v13 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
            goto L_b5;
        case 10:
            v14 = 0;
            v15 = v14 ^ ((uint32_t)a1->f0x1a_8 << 8);
            goto L_b4;
        case 11:
            v16 = 0;
            v17 = v16 ^ ((uint32_t)a1->f0x1b_8 << 16);
            goto L_b3;
        case 12: case 15:
            v18 = (uint64_t)a1->f0x1f_8 << 48;
            break;
        case 13:
            v19 = 0;
            goto L_b17;
        case 14:
            v18 = 0;
            break;
        default:
            __unreachable();
        }
        v19 = v18 | ((uint64_t)a1->f0x1e_8 << 40);
    L_b17:
        v20 = v19 ^ ((uint64_t)a1->f0x1d_8 << 32);
        v21 = v20 ^ (a1->f0x1c_32 << 24);
    } else {
        v22 = 0;
        v21 = v22 ^ (a1->f0x1c_32 << 24);
    }
    v17 = v21 ^ ((uint32_t)a1->f0x1b_8 << 16);
L_b3:
    v15 = v17 ^ ((uint32_t)a1->f0x1a_8 << 8);
L_b4:
    v23 = a1->f0x19_8 ^ v15;
    v3 = v3 ^ ((((v23 * 0x4cf5ad432745937f) >> 31) | (v23 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
L_b5:
    v11 = (uint64_t)a1->f0x18_32 << 56;
L_b6:
    v10 = v11 | ((uint64_t)a1->f0x17_8 << 48);
L_b7:
    v9 = v10 ^ ((uint64_t)a1->f0x16_8 << 40);
L_b8:
    v8 = v9 ^ ((uint64_t)a1->f0x15_8 << 32);
L_b9:
    v7 = v8 ^ (a1->f0x14_32 << 24);
L_b10:
    v6 = v7 ^ ((uint32_t)a1->f0x13_8 << 16);
L_b11:
    v5 = v6 ^ ((uint32_t)a1->f0x12_8 << 8);
L_b12:
    v24 = a1->f0x11_8 ^ v5;
    v2 = v2 ^ ((((v24 * 0x87c37b91114253d5) >> 33) | (v24 * 0x88a129ea80000000)) * 0x4cf5ad432745937f);
L_b13:
    v25 = v3 ^ v1;
    v26 = (v2 ^ v1) + v25;
    v27 = v25 + v26;
    v28 = ((v26 >> 33) ^ v26) * 0xff51afd7ed558ccd;
    v29 = ((v27 >> 33) ^ v27) * 0xff51afd7ed558ccd;
    v30 = ((v28 >> 33) ^ v28) * 0xc4ceb9fe1a85ec53;
    v31 = ((v29 >> 33) ^ v29) * 0xc4ceb9fe1a85ec53;
    v32 = (v31 >> 33) ^ v31;
    v33 = ((v30 >> 33) ^ v30) + v32;
    a2->f0x0_64 = v33;
    a2->f0x8_64 = v32 + v33;
    return;
}

void sub_140985730(struct s_140985730_0 *a1)
{
    int64_t v1, v2, v3, v7, v10, v11, v12, v16;
    int32_t v4, v13;
    struct s_140985730_32 *v5, *v6;
    uint32_t v8, v17;
    void *v9, *v18;
    struct s_140985730_33 *v14, *v15;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
    if (__builtin_expect(!!(((v2 == 0) | (v1 == 1)) == 0), 0)) {
        v3 = *(uint64_u *)&g_149e4ff18;
        if (__builtin_expect(!!(((v3 <= v2) & (v3 != 0) & (v3 + 0x1000000 > v2)) != 0), 0)) {
            v4 = *(uint32_u *)&g_149e4ff10;
            if (v4 != 0) {
                v5 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v6 = v5;
                v7 = ((uint64_t)(uint32_t)v4 << 3) + ((uint64_t)(uint32_t)v4 << 4);
                for (;;) {
                    if (v6->f0x0_64 == v2) {
                        v6->f0x10_8 = 0;
                        break;
                    }
                    if (v7 == 24) break;
                    v6 = ((struct s_140108a20_32 *)(((char *)((void *)v6)) + 24));
                    v7 = v7 - 24;
                }
                if (v4 >= 1) {
                    v8 = v4 - 1;
                    v9 = ((char *)((void *)v5)) + (uint64_t)v8 * 24;
                    if (*(uint64_u *)v9 == v2) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v9)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v8;
                    }
                }
            }
        } else {
            sub_144d9c130(v2);
        }
    }
    sub_14504d8b0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    v10 = a1->f0x8_64;
    v11 = v10 + (uint64_t)&a1->f0x8_64;
    if (__builtin_expect(!!(((v11 == 0) | (v10 == 1)) != 0), 0)) {
        sub_14504d8b0(((char *)((void *)a1)) + 8); return;
    }
    v12 = *(uint64_u *)&g_149e4ff18;
    if (__builtin_expect(!!(((v12 <= v11) & (v12 != 0) & (v12 + 0x1000000 > v11)) != 0), 0)) {
        v13 = *(uint32_u *)&g_149e4ff10;
        if (__builtin_expect(!!(v13 == 0), 1)) {
            sub_14504d8b0(((char *)((void *)a1)) + 8); return;
        }
        v14 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
        v15 = v14;
        v16 = ((uint64_t)(uint32_t)v13 << 3) + ((uint64_t)(uint32_t)v13 << 4);
        do {
            if (v15->f0x0_64 == v11) {
                v15->f0x10_8 = 0;
                break;
            }
            v15 = ((struct s_140108a20_32 *)(((char *)((void *)v15)) + 24));
            v16 = v16 - 24;
        } while (v16 != 0);
        if (v13 >= 1) {
            v17 = v13 - 1;
            v18 = ((char *)((void *)v14)) + (uint64_t)v17 * 24;
            if (*(uint64_u *)v18 == v11) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v18)) + 8);
                *(uint32_u *)&g_149e4ff10 = v17;
            }
        }
    } else {
        sub_144d9c130(v11);
    }
    sub_14504d8b0(((char *)((void *)a1)) + 8); return;
}

void sub_1409858d0(struct s_1409858d0_0 *a1, uint32_t a2)
{
    int64_t v1, v2, v3, v7, v10, v11, v12, v13, v15;
    uint32_t v4;
    struct s_1409858d0_32 *v5, *v6;
    uint32_t v8, v14;
    void *v9, *v17, *v18;
    int64_t v16;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
    if (__builtin_expect(!!(((v2 == 0) | (v1 == 1)) == 0), 0)) {
        v3 = *(uint64_u *)&g_149e4ff18;
        if (__builtin_expect(!!(((v3 <= v2) & (v3 != 0) & (v3 + 0x1000000 > v2)) != 0), 1)) {
            v4 = *(uint32_u *)&g_149e4ff10;
            if (v4 != 0) {
                v5 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v6 = v5;
                v7 = ((uint64_t)(uint32_t)v4 << 3) + ((uint64_t)(uint32_t)v4 << 4);
                for (;;) {
                    if (__builtin_expect(!!(v6->f0x0_64 == v2), 1)) {
                        v6->f0x10_8 = 0;
                        break;
                    }
                    if (v7 == 24) break;
                    v6 = ((struct s_140108a20_32 *)(((char *)((void *)v6)) + 24));
                    v7 = v7 - 24;
                }
                if (v4 >= 1) {
                    v8 = v4 - 1;
                    v9 = ((char *)((void *)v5)) + (uint64_t)v8 * 24;
                    if (*(uint64_u *)v9 == v2) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v9)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v8;
                    }
                }
            }
        } else {
            sub_144d9c130(v2);
        }
    }
    sub_14504d8b0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    if (__builtin_expect(!!(a1->f0x8_64 != 1), 0)) {
        a1->f0x0_32 = a2;
        return;
    }
    v10 = (uint64_t)a2 << 2;
    if (__builtin_expect(!!(*(uint8_t *)&g_149e4ff30 == 1), 0)) {
        v11 = *(uint64_u *)&g_149e4ff20;
        v12 = (v11 + 3) & 0xfffffffffffffffc;
        if (__builtin_expect(!!(v12 + v10 > *(uint64_u *)&g_149e4ff28), 1)) {
            __trap("bp");
        }
        v13 = v12 + *(uint64_u *)&g_149e4ff18;
        sub_144ec6720();
        v14 = *(uint32_u *)&g_149e4ff10;
        v15 = v12 - v11 + v10;
        if (v14 != *(uint32_u *)&g_149e4ff14) {
            v16 = v14;
        } else {
            sub_142449060(v14 + 16, v14);
            v16 = *(uint32_u *)&g_149e4ff10;
        }
        v17 = *(ptr_u *)&g_149e4ff08;
        *(uint32_u *)&g_149e4ff10 = v16 + 1;
        v18 = ((char *)(v17)) + (uint64_t)(uint32_t)v16 * 24;
        *(uint64_u *)v18 = v13;
        *(uint64_u *)(((char *)(v18)) + 8) = v15;
        *(uint8_t *)(((char *)(v18)) + 16) = 1;
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v15;
    } else {
        v13 = sub_144d9c140(4, v10);
    }
    sub_1402a6d50(((char *)((void *)a1)) + 8, ((void *)(v13)));
    a1->f0x0_32 = a2;
    return;
}

void sub_140985a80(struct s_140985a80_0 *a1, struct s_140985a80_1 *a2)
{
    int32_t v1, v2, v3, v4, v16, v21, v22, v26, v27;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v18, v20, v23;
    void *v14, *v17, *v19, *v24, *v28;
    uint128_t v25;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 272);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = 0;
        do {
            *(uint64_u *)(((char *)(v14)) + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v14)) + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 272;
        } while (v11 * 272 != v15);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = (void *)a2->f0x8_64;
        do {
            v18 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + v18))) goto continue_b19;
                v19 = (void *)a1->f0x8_64;
                v20 = (uint64_t)v17 + 16 + (v18 << 4);
                v21 = *(uint32_u *)v20;
                v22 = a1->f0x0_32 - 1;
                v23 = (v21 >> 7) & v22;
                for (;;) {
                    v24 = ((char *)(v19)) + v23 * 272;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                    if (v26 != 0) break;
                    v23 = ((uint32_t)v23 + 1) & v22;
                }
                v27 = ctz32(v26);
                *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v21 & 0x7f;
                v28 = ((char *)(v24)) + (v27 << 4);
                *(uint32_u *)(((char *)(v28)) + 16) = *(uint32_u *)v20;
                *(uint32_u *)(((char *)(v28)) + 20) = *(uint32_u *)(v20 + 4);
                *(uint32_u *)(((char *)(v28)) + 24) = *(uint32_u *)(v20 + 8);
                *(uint8_t *)(((char *)(v28)) + 28) = *(uint8_t *)(v20 + 12);
                v3 = v3 - 1;
            continue_b19:
                v18 = v18 + 1;
            } while (v18 != 16);
            v17 = ((char *)(v17)) + 272;
        } while (v3 != 0);
        v16 = a2->f0x4_32;
    }
    a1->f0x4_32 = v16;
    return;
}
