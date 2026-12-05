#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406b54d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140080df0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1403495d0.h"
#include "unsorted/14038d440.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1406104c0.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/140fbcfe0.h"
#include "unsorted/1410ac9f0.h"
#include "unsorted/14127f310.h"
#include "unsorted/141497fc0.h"
#include "unsorted/141817240.h"
#include "unsorted/1419fd800.h"
#include "unsorted/141b9c450.h"
#include "unsorted/141dafc10.h"
#include "unsorted/142780d00.h"
#include "unsorted/14413bc00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7b40.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144e72170.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1452da260.h"
#include "unsorted/1454c6bf0.h"

void sub_1406b54d0(struct s_1406b54d0_0 *a1, uint128_t a2)
{
    void *v1, *v5;
    uint8_t v2;
    uint64_t v3, v4, v6, v10;
    struct s_1406b54d0_32 *v7;
    struct s_1406b54d0_33 *v8;
    struct s_1406b54d0_34 *v9;
    uint8_t local_2c[4];

    if ((a1->f0x12e8_8 & 1) == 0) {
        return;
    }
    v1 = (void *)a1 + 32;
    if (__builtin_expect(!!((uint8_t)sub_1406b5640(v1) != 0), 0)) {
        sub_1406b56f0(v1, a2);
        v2 = a1->f0x1300_8;
        if ((uint8_t)sub_1406b5610(v2) != 0) {
            v3 = sub_144f3a220(a1->f0xe80_32);
            if (v3 != 0) {
                v4 = sub_1441518b0(v2);
                if (v4 != 0) {
                    v5 = (void *)(v4 + 32);
                    if ((uint8_t)sub_1410ad5e0(v5, v3) == 0) {
                        sub_141817240(v5, v3, 1);
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1406b5620(a1, local_2c, 2) == 0) {
        return;
    }
    sub_1441518c0(a1);
    v6 = 64;
    do {
        v7 = (struct s_1406b54d0_32 *)sub_144f3a220(*(uint32_u *)((void *)a1 + v6));
        if (v7 == NULL) goto continue_b11;
        v8 = (struct s_1406b54d0_33 *)sub_144da10f0(v7->f0x9c_32);
        if (v8 == NULL) goto continue_b11;
        v9 = (struct s_1406b54d0_34 *)sub_144eb7510(v8->f0x650_64, 398);
        if (v9 == NULL) goto continue_b11;
        v10 = v9->f0x9f8_64;
        if (!((v10 >> 36) & 1)) {
            v9->f0x9f8_64 = v10 | 0x10000000000000;
        }
    continue_b11:
        v6 = v6 + 192;
    } while (v6 != 3904);
    return;
}

int8_t sub_1406b5610(uint8_t a1)
{
    return a1 != 255;
}

int8_t sub_1406b5620(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1 + ((uint64_t)a3 << 2) + 4152);
    *(uint32_u *)a2 = v1;
    return v1 != 0;
}

int8_t sub_1406b5640(struct s_1406b5640_0 *a1)
{
    int32_t v1;
    uint64_t v2, v7;
    uint8_t v3, v10;
    void *v4;
    uint32_t v5, v8, v9;
    struct s_1406b5640_32 *v6;

    v1 = a1->f0xfe4_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = *(uint8_t *)((void *)a1 + v2 + 4048);
        if (v3 > 19) {
            return 0;
        }
        v4 = (void *)a1 + ((uint32_t)((uint64_t)v3 * 3) << 6);
        v5 = *(uint32_u *)(v4 + 32);
        if (__builtin_expect(!!(v5 == 0x1ffff), 1)) {
            v6 = (struct s_1406b5640_32 *)(uint64_t)v3;
            v7 = 0;
        } else {
            v6 = *(ptr_u *)&g_14abb6918;
            v8 = v5 & 0x1ffff;
            v9 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v6->f0x30_32) != 0) {
                v7 = 0;
            } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v7 = 0;
            } else {
                v7 = v8 * v6->f0x8_32 + v6->f0x0_64;
            }
        }
        v10 = 1;
        if (v7 != 0 || *(uint16_u *)(v4 + 38) != 0) {
            return v10;
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return 0;
}

uint64_t sub_1406b56f0(struct s_1406b56f0_0 *a1, float a2)
{
    int64_t v1, v9, v13, v19, v23, v25, v48, v49, v62, v65, v76, v78, v89;
    int32_t v2, v7, v60, v63, v75, v77;
    uint32_t v3, v5, v12, v15, v16, v21, v27, v29, v30, v31, v33, v34, v35, v36, v37, v41, v50, v52, v53,
        v64, v67, v68, v80, v82, v83, v85, v86, v88;
    void *v4, *v8, *v11, *v18, *v28, *v32, *v38, *v54, *v55, *v57, *v58, *v61, *v69, *v84, *v87;
    uint8_t v6, v10, v26, v42, v45, v79;
    struct s_1406b56f0_32 *v14;
    bool v17, v22;
    struct s_144edb730_0 *v20;
    struct s_1406b56f0_33 *v24;
    struct s_1406b56f0_34 *v39;
    struct s_1406b56f0_35 *v40;
    float v43, v44, v74;
    struct s_1406b56f0_36 *v46;
    struct s_1419fd800_0 *v47;
    struct s_1406b56f0_37 *v51;
    struct s_1406b56f0_38 *v56;
    struct s_1406b56f0_39 *v59;
    struct s_1406b56f0_40 *v66;
    uint128_t v70, v71, v72, v73;
    struct s_1406b56f0_41 *v81;
    uint8_t local_338[72];
    uint8_t local_2f0[32];
    uint32_t local_2cc;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[228];
    uint8_t local_158[176];

    v1 = sub_1454c6bf0(a1);
    v2 = a1->f0xfe4_32;
    v3 = v1;
    v4 = (void *)a1 + 4048;
    *(ptr_u *)&local_2f0[24] = v4;
    *(uint32_u *)&local_338[52] = (v1 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v1 != 0);
    *(uint32_u *)&local_2f0[20] = v2;
    if (v2 == 0) {
        v5 = 0;
        v6 = 0;
    } else {
        memcpy(local_2f0, v4, (int64_t)v2);
        v7 = *(uint32_u *)&local_2f0[20];
        if (v7 < 1) {
            v5 = 0;
            v6 = 0;
        } else {
            *(uint32_u *)&local_338[48] = v1;
            v8 = (void *)a1 + 16;
            *(uint32_u *)&local_338[44] = 0;
            *(uint32_u *)&local_338[40] = 0;
            *(uint64_u *)&local_338[64] = 0;
            v9 = 0;
            do {
                v10 = *(uint8_t *)(local_338 + v9 + 72);
                v11 = v8 + ((uint32_t)((uint64_t)v10 * 3) << 6);
                v12 = *(uint32_u *)(v11 + 16);
                if (v12 == 0x1ffff) {
                    v13 = 0;
                } else {
                    v14 = *(ptr_u *)&g_14abb6918;
                    v15 = v12 & 0x1ffff;
                    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                    if ((~v16 & v14->f0x30_32) != 0) {
                        v13 = 0;
                    } else {
                        v17 = (v16 & 0x7fe0000) != (v12 & 0xfffe0000);
                        if (!v17) {
                            v18 = (void *)v14->f0x0_64;
                            if (__builtin_expect(!!(v18 != NULL), 1)) {
                                v19 = v15 * v14->f0x8_32;
                                if (__builtin_expect(!!((*(uint8_t *)&local_338[52] & 1) != 0), 1)) {
                                    v20 = (struct s_144edb730_0 *)sub_144fa1860(*(uint32_u *)(v18 + v19 + 156));
                                    if (v20 == NULL) {
                                        *(uint32_u *)&local_338[52] = 0;
                                    } else if ((uint8_t)sub_144edb730(v20, 105) == 0) {
                                        if ((uint8_t)sub_144edb730(v20, 62) == 0) {
                                            *(uint32_u *)&local_338[52] = 0;
                                        }
                                    }
                                }
                                v21 = *(uint32_u *)(v18 + v19 + 156);
                                v22 = v10 != 19;
                                if (__builtin_expect(!!(!v22), 1)) {
                                    if ((uint8_t)sub_144e238f0(v21) != 0) goto continue_b26;
                                    *(uint64_u *)&local_338[64] = sub_144db7b40(v21);
                                }
                                if ((uint8_t)sub_144e3fa30(v21) == 0) goto continue_b26;
                                v23 = sub_144e23920(v21);
                                if ((uint8_t)v23 == 0) goto continue_b26;
                                if (v22 || a1->f0x1014_8 == 1) {
                                    *(uint32_u *)&local_338[44] = *(uint32_u *)&local_338[44] + 1;
                                    VCALL(a1, 1)(a1, v10, 1, 1);
                                    goto continue_b26;
                                }
                                *(uint32_u *)&local_338[40] = (v23 & 0xffffffffffffff00) | 1;
                                VCALL(a1, 1)(a1, v10, 1, 1);
                                goto continue_b26;
                            }
                        }
                        if (v17) {
                            v13 = 0;
                        } else {
                            v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
                        }
                    }
                }
                if (v13 != 0) {
                    VCALL(a1, 1)(a1, v10, 1, 1);
                } else if (*(uint16_u *)(v11 + 22) != 0) {
                    VCALL(a1, 1)(a1, v10, 1, 1);
                }
            continue_b26:
                v9 = v9 + 1;
            } while ((uint64_t)v7 != v9);
            if ((*(uint8_t *)&local_338[64] & 1) == 0) {
                v3 = *(uint32_u *)&local_338[48];
                v5 = *(uint32_u *)&local_338[44];
            } else {
                v24 = *(ptr_u *)&g_14abb6918;
                *(ptr_u *)&local_338[56] = a1;
                v25 = 0;
                do {
                    v26 = *(uint8_t *)(local_338 + v25 + 72);
                    if (v26 == 19) goto continue_b38;
                    v27 = *(uint32_u *)(v8 + ((uint32_t)((uint64_t)v26 * 3) << 6) + 16);
                    if (v27 == 0x1ffff) goto continue_b38;
                    v28 = (void *)v24->f0x28_64;
                    v29 = v24->f0x30_32;
                    v30 = v27 & 0x1ffff;
                    v31 = *(uint32_u *)(v28 + ((uint64_t)v30 << 2));
                    if ((~v31 & v29) != 0) goto continue_b38;
                    if ((v31 & 0x7fe0000) != (v27 & 0xfffe0000)) goto continue_b38;
                    v32 = (void *)v24->f0x0_64;
                    if (v32 == NULL) goto continue_b38;
                    v33 = v24->f0x8_32;
                    *(uint64_u *)&local_338[64] = v33;
                    v34 = *(uint32_u *)(v32 + v30 * v33 + 156);
                    if ((uint8_t)sub_144db7b40(v34) != 0) goto continue_b38;
                    if ((uint8_t)sub_144e72530(v34) != 0) goto continue_b38;
                    v3 = *(uint32_u *)&local_338[48];
                    v5 = *(uint32_u *)&local_338[44];
                    v35 = *(uint32_u *)(*(uint64_u *)&local_338[56] + 3680);
                    if (v35 != 0x1ffff) {
                        v36 = v35 & 0x1ffff;
                        v37 = *(uint32_u *)(v28 + ((uint64_t)v36 << 2));
                        if ((~v37 & v29) == 0) {
                            a1 = *(ptr_u *)&local_338[56];
                            if ((v37 & 0x7fe0000) != (v35 & 0xfffe0000)) {
                                v6 = *(uint32_u *)&local_338[40];
                                goto L_b42;
                            }
                            v38 = v32 + (uint32_t)*(uint64_u *)&local_338[64] * v36;
                            VCALL(a1, 1)(a1, 19, 1, 1);
                            sub_141817240(a1, v38, 0);
                            v6 = *(uint32_u *)&local_338[40];
                            goto L_b42;
                        }
                    }
                    a1 = *(ptr_u *)&local_338[56];
                    v6 = *(uint32_u *)&local_338[40];
                    goto L_b42;
                continue_b38:
                    v25 = v25 + 1;
                } while ((uint64_t)v7 != v25);
                a1 = *(ptr_u *)&local_338[56];
                v3 = *(uint32_u *)&local_338[48];
                v5 = *(uint32_u *)&local_338[44];
            }
            v6 = *(uint32_u *)&local_338[40];
        }
    }
L_b42:
    if (v3 > a1->f0x1004_32) {
        a1->f0x1004_32 = v3;
    }
    a1->f0x1008_32 = a1->f0x1008_32 + v5;
    if (v3 != 0) {
        if ((*(uint8_t *)&local_338[52] & 1) != 0) {
            v39 = (struct s_1406b56f0_34 *)sub_144f3a220(a1->f0xe60_32);
            if (v39 != NULL) {
                v39 = (struct s_1406b56f0_34 *)sub_144edb730(sub_144fa1860(v39->f0x9c_32), 110);
                if ((uint8_t)(uint64_t)v39 != 0) {
                    v40 = (struct s_1406b56f0_35 *)a1->f0x8_64;
                    v39 = (struct s_1406b56f0_34 *)v40->f0x1250_64;
                    if (v39 != NULL && v39->f0x480_32 != 10) {
                        v39 = (struct s_1406b56f0_34 *)sub_14127f310(v40, 10);
                    }
                }
            }
            v41 = a1->f0x1004_32;
            if (__builtin_expect(!!(v41 >= *(uint32_u *)&g_1499fd104), 1)) {
                if (v3 == 1) {
                    v42 = 1;
                } else {
                    v43 = (float)(int64_t)(uint64_t)a1->f0x1008_32 / (float)(int64_t)(uint64_t)v41;
                    if (a1->f0x1014_8 != 0) {
                        v43 = v43 + *(float_u *)&g_1499fd0f4;
                    }
                    v42 = v43 >= *(float_u *)&g_1499fd0f8;
                }
            } else {
                v42 = 0;
            }
            if ((v6 & 1) != 0) {
                a1->f0x1000_f32 = a1->f0x1000_f32 + *(float_u *)&g_1499fd0f4;
            }
            if (v5 == 0) {
                v44 = a1->f0x1000_f32;
            } else {
                v44 = (float)(int64_t)(uint64_t)v5 / (float)(int64_t)(uint64_t)v3 + a1->f0x1000_f32;
            }
            v45 = (v44 >= *(float_u *)&g_1499fd0fc) | v42;
            a1->f0x1000_f32 = f32_max_x86(0.0f, f32_fma(-a2, *(float_u *)&g_1499fd100, v44));
            if ((v45 & 1) != 0) {
                v46 = (struct s_1406b56f0_36 *)sub_144f3a220(a1->f0xe60_32);
                if (v46 != NULL) {
                    v47 = (struct s_1419fd800_0 *)sub_144dd30d0(v46->f0x9c_32);
                    if (v47 != NULL) {
                        sub_1407d1e30(local_278);
                        local_2cc = 0xea3e988;
                        sub_1419fd800(v47, &local_2cc, local_278);
                        sub_1403c9020(local_158);
                        if (*(uint16_u *)&local_278[226] != 0) {
                            v48 = *(uint64_u *)&local_278[216];
                            if (v48 != 0) {
                                sub_144d9c130(v48);
                            }
                        }
                    }
                }
                v49 = 0;
                do {
                    v50 = *(uint32_u *)((void *)a1 + 16 + v49 * 192 + 16);
                    if (v50 == 0x1ffff) goto continue_b90;
                    v51 = *(ptr_u *)&g_14abb6918;
                    v52 = v50 & 0x1ffff;
                    v53 = *(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2));
                    if ((~v53 & v51->f0x30_32) != 0 || (v53 & 0x7fe0000) != (v50 & 0xfffe0000)) goto continue_b90;
                    v54 = (void *)v51->f0x0_64;
                    if (v54 == NULL) goto continue_b90;
                    v55 = v54 + v52 * v51->f0x8_32;
                    v56 = (struct s_1406b56f0_38 *)sub_1452da260(v55);
                    if (v56 != NULL) {
                        v56->f0x15d5_8 = v56->f0x15d5_8 & 0xfd;
                        v56->f0x15cf_8 = v56->f0x15cf_8 & 0xbf;
                        v57 = v55 + 156;
                        v58 = (void *)v56 + 4256;
                        v59 = (struct s_1406b56f0_39 *)sub_144da10f0(*(uint32_u *)v57);
                        v60 = v59->f0x1a4_32;
                        if (v60 >= 1) {
                            v61 = (void *)v59 + 424;
                            v62 = v60;
                            for (;;) {
                                v63 = *(uint32_u *)(v61 + 4);
                                if (((uint32_t)v63 & 0x7fffffff) == 0x6f175677) break;
                                if (v62 == 1) goto L_b86;
                                v61 = v61 + 16;
                                v62 = v62 - 1;
                            }
                            if (v63 >= 0) {
                                v64 = *(uint32_u *)(v61 + 8);
                                v65 = (uint64_t)v64 & 0x1ffff;
                                if (v65 != 0x1ffff) {
                                    v66 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v64 >> 17) & 0x1f) << 3));
                                    if (v66 != NULL) {
                                        v67 = *(uint32_u *)(v66->f0x28_64 + (v65 << 2));
                                        if (((v67 >> 17) & 0x3ff) == v64 >> 22 && (v68 = v66->f0x30_32, (v67 & v68) == v68)) {
                                            v69 = (void *)v66->f0x0_64;
                                            if (v69 != NULL) {
                                                local_2a8 = *(uint128_t *)(v69 + (uint32_t)v65 * v66->f0x8_32 + 112);
                                                sub_144dc3790(&local_2a8, &local_288);
                                                local_2b8 = *(uint128_t *)(v55 + 112);
                                                sub_144dc3790(&local_2b8, &local_298);
                                                v70 = v_fsub32x4(local_298, local_288);
                                                v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                                                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                                                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                                                v74 = as_f32(rsqrtss((uint32_t)v73));
                                                sub_142786360(v58, as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v73)), 0, 32) & insert128(v73, as_u32(f32_fma(f32_fma(-0.5f, v74 * v74 * as_f32((uint32_t)v73), 0.5f), v74, v74) * as_f32((uint32_t)v73)), 0, 32))) + *(float_u *)&g_1499fd0ec, *(uint32_u *)&g_1499fd108);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    L_b86:
                        v56->f0x15b0_32 = 2;
                        sub_1427862e0(v58, *(uint32_u *)v57);
                        if (__builtin_expect(!!(1.0f > v56->f0x1604_f32), 1)) {
                            v56->f0x1604_64 = 0x3f8000003f800000;
                            v56->f0x17e0_64 = 0x3f8000003f800000;
                        }
                        sub_1427862c0(v58, *(uint32_u *)&g_1499fd0e8, *(uint32_u *)&g_1499fd108);
                        sub_141b9c450(v58, *(uint32_u *)&g_1499fd0f0, *(uint32_u *)&g_1499fd108);
                    }
                    VCALL(a1, 1)(a1, (uint32_t)v49, 1, 0);
                continue_b90:
                    v49 = v49 + 1;
                } while (v49 != 20);
            }
        }
    }
    if ((uint8_t)sub_1441518d0(a1->f0xe60_32, a1->f0xe66_16) == 0) {
        sub_141dafc10(a1);
        v75 = a1->f0xfe4_32;
        *(uint32_u *)&local_2f0[20] = v75;
        if (v75 != 0) {
            memcpy(local_2f0, *(uint64_u *)&local_2f0[24], (int64_t)v75);
        }
    }
    v76 = sub_144f3a220(a1->f0xe60_32);
    if (v76 == 0) {
        return v76;
    }
    v77 = *(uint32_u *)&local_2f0[20];
    if (v77 < 1) {
        return v76;
    }
    v78 = 0;
    do {
        v79 = *(uint8_t *)(local_338 + v78 + 72);
        if (v79 > 18) break;
        v76 = (uint32_t)((uint64_t)v79 * 3) << 6;
        v80 = *(uint32_u *)((void *)a1 + 16 + v76 + 16);
        if (v80 == 0x1ffff) goto continue_b104;
        v81 = *(ptr_u *)&g_14abb6918;
        v82 = v80 & 0x1ffff;
        v83 = *(uint32_u *)(v81->f0x28_64 + ((uint64_t)v82 << 2));
        if ((~v83 & v81->f0x30_32) != 0 || (v83 & 0x7fe0000) != (v80 & 0xfffe0000)) {
            v76 = v82;
            goto continue_b104;
        }
        v84 = (void *)v81->f0x0_64;
        if (v84 == NULL) {
            v76 = v82;
            goto continue_b104;
        }
        v85 = a1->f0xffc_32;
        v86 = a1->f0xe60_32;
        v87 = v84 + v82 * v81->f0x8_32;
        v88 = *(uint32_u *)(v87 + 156);
        local_2c8 = *(uint128_t *)(v87 + 112);
        v76 = sub_144151920(v86, v85, &local_2c8, v88);
        if ((uint8_t)v76 == 0) {
            v89 = sub_141498160(v88);
            v76 = VCALL(a1, 1)(a1, v79, 1, (uint32_t)v89);
        }
    continue_b104:
        v78 = v78 + 1;
    } while ((uint64_t)v77 != v78);
    return v76;
}
