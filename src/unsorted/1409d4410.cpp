#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409d4410.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1400076c0.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1403979d0.h"
#include "unsorted/1409d4ab0.h"
#include "unsorted/1412af1d0.h"
#include "unsorted/14210f780.h"
#include "unsorted/142e7e9b0.h"
#include "unsorted/14412e0f0.h"
#include "unsorted/14412e150.h"
#include "unsorted/144da3240.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f03110.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145007090.h"
#include "unsorted/145026220.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1452b3070.h"
#include "unsorted/145752000.h"

void class_1465a9710::vf4()
{
    uint64_t v1, v12;
    uint8_t v2, v19, v33, v52, v53;
    uint32_t v3, v7, v34, v55, v56;
    struct s_1409d4410_33 *v4;
    struct s_1409d4410_34 *v5;
    struct s_1400746e0_0 *v6;
    void *v8;
    uint128_t v9, v10, v11, v13, v14, v15, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    float v16, v17, v18, v32, v50, v51, v54;
    struct s_1409d4410_37 *v35;
    struct s_1409d4410_41 *v57;
    struct s_14210f780_0 *v58;
    uint32_t local_54c;
    uint32_t local_548;
    uint32_t local_544;
    uint32_t local_540;
    uint32_t local_53c;
    uint8_t local_538[64];
    uint8_t local_4f8[64];
    uint8_t local_4b8[24];
    uint8_t local_4a0[24];
    uint8_t local_488[24];
    uint8_t local_470[24];
    uint8_t local_458[64];
    uint8_t local_418[64];
    uint8_t local_9e[38];

    v1 = sub_1409d4a90(this->f0x94_32, this->f0x98_32);
    if (__builtin_expect(!!((uint8_t)sub_1409d4ab0(((struct s_1409d4ab0_0 *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)))))) != 0), 0)) {
        v2 = v1;
    } else {
        v3 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        v2 = (uint8_t)sub_144ed25d0(v3) | (uint8_t)v1;
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v4 = (struct s_1409d4410_33 *)class_1462e6510__vf36((struct class_1462e6510 *)sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))));
    if (v4 != NULL) {
        v5 = (struct s_1409d4410_34 *)v4->f0x80_64;
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_1400746e0_0 *)v5->f0x40_64;
        }
        if ((uint8_t)sub_1400746e0(v6, 0x9694208f, &local_53c) == 0) {
            v7 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
            v8 = (void *)sub_144fa1020(v7);
            sub_144ef49b0(v8, 1, local_418);
            sub_145225c60(v8, local_4f8, 0);
            v9 = v_fmuladd32x4(*(uint128_t *)local_418, u128(0x3ef5c28f3ef5c28f, 0x3ef5c28f3ef5c28f), *(uint128_u *)local_4f8);
        } else {
            sub_145026220(v6, local_53c, local_418);
            v9 = *(uint128_t *)&local_418[48];
        }
        if ((uint8_t)sub_1400746e0(v6, 0x68b20ca6, &local_540) != 0) {
            sub_145026220(v6, local_540, local_4f8);
            v10 = *(uint128_t *)&local_4f8[48];
            v11 = v_fsub32x4(v10, v9);
            v12 = sub_14412e0f0(this);
            v13 = v_fmul32x4(v11, v11);
            if ((uint8_t)v12 != 0) {
                v14 = v_shuffle32x4(v13, 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                v17 = as_f32(rsqrtss(as_u32(v16)));
                v18 = f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32))), 0.0f);
                this->f0x288_f32 = v18;
                if (!(0.09f > v18)) {
                    v19 = this->f0x29d_8;
                } else {
                    this->f0x29d_8 = 1;
                    v19 = 1;
                }
                if (v18 > 0.12f) {
                    if ((v19 & 1) != 0) {
                        this->f0x29d_8 = 0;
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
                        *(uint128_t *)local_418 = v10;
                        sub_145752000(((struct s_14077d5c0_0 *)(local_470)), 0x84983b1f, 0x44b56b0);
                        sub_1412b1fd0(((struct s_1403d9270_0 *)(this)), ((struct s_140001830_35 *)(local_470)), 0, ((uint64_t)(local_418)), 1);
                        sub_144de1380(local_9e);
                    }
                }
            }
            if ((uint8_t)sub_1400746e0(v6, 0x65a073dc, local_538) != 0) {
                sub_145026220(v6, *(uint32_u *)local_538, local_458);
                v20 = *(uint128_t *)&local_458[48];
                v21 = v_fsub32x4(v20, v9);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = rsqrtps(v24);
                v26 = v_shuffle32x4(v13, 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = rsqrtps(v28);
                v30 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v21, v11), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                this->f0x28c_f32 = v32;
                if (!(0.1f > v32)) {
                    v33 = this->f0x29e_8;
                } else {
                    this->f0x29e_8 = 0;
                    v33 = 0;
                }
                if (v32 > 0.1f) {
                    if ((v33 & 1) == 0) {
                        this->f0x29e_8 = 1;
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
                        *(uint128_t *)local_418 = v20;
                        sub_145752000(((struct s_14077d5c0_0 *)(local_488)), 0x84983b1f, 0x83c4b7a1);
                        sub_1412b1fd0(((struct s_1403d9270_0 *)(this)), ((struct s_140001830_35 *)(local_488)), 0, ((uint64_t)(local_418)), 1);
                        sub_144de1380(local_9e);
                    }
                }
            }
        }
        v34 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        v35 = (struct s_1409d4410_37 *)sub_145007090(v34);
        if ((((uint8_t)v1 ^ 1) | (v35 == NULL)) == 0 && v35->f0x660_32 == 0) {
            if ((uint8_t)sub_1400746e0(v6, 0x216b0232, &local_544) != 0) {
                if ((uint8_t)sub_1400746e0(v6, 0x41e5d6a1, &local_548) != 0) {
                    if ((uint8_t)sub_1400746e0(v6, 0x6ffc153c, &local_54c) != 0) {
                        sub_145026220(v6, local_544, local_4f8);
                        sub_145026220(v6, local_54c, local_458);
                        sub_145026220(v6, local_548, local_538);
                        v36 = *(uint128_t *)&local_4f8[48];
                        v37 = *(uint128_t *)&local_458[48];
                        v38 = v_fsub32x4(v36, *(uint128_u *)&local_538[48]);
                        v39 = v_fsub32x4(v37, v36);
                        v40 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                        v43 = rsqrtps(v42);
                        v44 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                        v47 = rsqrtps(v46);
                        v48 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v38, v39), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47)), 0, 0, 1, 2, 7);
                        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                        v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
                        this->f0x290_32 = as_u32(f32_fma(v50, v50, -0.85f)) & 0x7fffffff;
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
                        *(uint128_t *)local_418 = v37;
                        v51 = this->f0x290_f32;
                        v52 = this->f0x29f_8;
                        v53 = v52;
                        if (v52 != 0) {
                            v54 = v51;
                        } else if (!(0.05f > v51)) {
                            v54 = v51;
                        } else {
                            this->f0x29f_8 = 1;
                            sub_145752000(((struct s_14077d5c0_0 *)(local_4a0)), 0x6e38e4c4, 0x6dc2e5d0);
                            sub_1412b1fd0(((struct s_1403d9270_0 *)(this)), ((struct s_140001830_35 *)(local_4a0)), 0, ((uint64_t)(local_418)), 1);
                            v53 = this->f0x29f_8;
                            v54 = this->f0x290_f32;
                        }
                        if ((v53 & 1) != 0 && v54 > 0.05f) {
                            this->f0x29f_8 = 0;
                            sub_145752000(((struct s_14077d5c0_0 *)(local_4b8)), 0x6e38e4c4, 0x6dc2e5d0);
                            sub_1412b1fd0(((struct s_1403d9270_0 *)(this)), ((struct s_140001830_35 *)(local_4b8)), 0, ((uint64_t)(local_418)), 1);
                        }
                        sub_144de1380(local_9e);
                    }
                }
            }
        }
    }
    v55 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    if ((uint8_t)sub_144ed25d0(v55) != 0) {
        v56 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        v57 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(sub_144f03110(v56))) + 56)));
        if (v57 != NULL) {
            v58 = (struct s_14210f780_0 *)sub_142e7e9b0(v57->f0x10_32);
            if (v58 != NULL) {
                sub_14412e150(this, v58);
            }
        }
    }
    return;
}

int8_t sub_1409d4a90(uint32_t a1, uint32_t a2)
{
    return (a2 == 0xdf824357) | (a1 == 0xdf824357);
}
