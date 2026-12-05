#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412140a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14025f410.h"
#include "unsorted/140275050.h"
#include "unsorted/14034cec0.h"
#include "unsorted/14034cfa0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1404610e0.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/14111fb20.h"
#include "unsorted/1430ecc70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ea2d70.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/144f97130.h"
#include "unsorted/1452232e0.h"

void sub_1412140a0(struct s_1412140a0_0 *a1, uint32_t a2)
{
    uint128_t v1;
    uint16_t v2, v4, v11;
    uint64_t v3, v7, v9;
    struct s_1412140a0_32 *v5;
    void *v6;
    uint32_t v8;
    struct s_1412140a0_33 *v10;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0xb8_32 = a2;
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    local_48 = v1;
    sub_141214990(((char *)((void *)a1)) + 64, &local_38, &local_48);
    v2 = a1->f0x18_16;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_140050480_35 *)(*(ptr_u *)(a1->f0x10_64 + (v3 << 3))));
            if (v5 != NULL) {
                v5->f0x14_32 = 0xffffffff;
                v4 = a1->f0x18_16;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    a1->f0xee_8 = 1;
    a1->f0x117_8 = 1;
    a1->f0x120_16 = 0;
    if (a1->f0x8_16 != 0) {
        v6 = (void *)a1->f0x0_64;
        v7 = 0;
        v8 = 0;
        do {
            v9 = v7 << 3;
            v10 = ((struct s_1412140a0_33 *)(*(ptr_u *)(((char *)(v6)) + v9)));
            v10->f0x5d_8 = 1;
            VCALL(v10, 1)(v10, (v8 & 0xff0000) | (a2 & 0xff00ffff));
            v6 = (void *)a1->f0x0_64;
            v7 = v7 + 1;
            a1->f0x120_16 = a1->f0x120_16 + *(uint8_t *)(*(uint64_u *)(((char *)(v6)) + v9) + 92);
            v8 = v8 + 0x10000;
        } while (v7 < a1->f0x8_16);
    }
    a1->f0xf0_32 = 0x7f7fffff;
    v11 = a1->f0xb8_16;
    a1->f0x12b_8 = v11 - (uint32_t)(v11 / 10) * 10;
    a1->f0x12c_8 = v11 - (uint32_t)(v11 / 120) * 120;
    sub_141214b40(a1); return;
}

void class_1463ccba0::vf1(uint32_t a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;

    this->f0x1c_32 = a2;
    v1 = *(uint128_u *)(((char *)((void *)this)) + 112);
    v2 = this->f0x6c_32;
    v3 = v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    v4 = v_fmul32x4(v3, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = (uint32_t)v15;
    v18 = (uint32_t)v16;
    v19 = v_shuffle32x4(v16, v15, 2, 2, 6, 6);
    v20 = v_shuffle32x4(v15, v16, 2, 2, 6, 6);
    v21 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v15, 1, 1, 5, 5), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_shuffle32x4(v19, v19, 0, 2, 5, 7)) ^ 0x80000000;
    v22 = v_fadd32x4(v21, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v15, v16, 1, 1, 5, 5)), v_shuffle32x4(v20, v20, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    *(uint128_u *)(((char *)((void *)this)) + 64) = v22;
    this->vt->vf10(this, v22, v21); return;
}

float class_1463ccba0::vf10(uint32_t a2)
{
    uint16_t v1, v10, v79;
    struct s_14094fe30_0 *v2, *v3;
    uint64_t v4, v6, v7, v8, v12, v80;
    uint8_t v5, v20, v26, v30, v73;
    void *v9, *v81;
    struct s_14094fe30_0 *v11;
    uint128_t v13, v14, v15, v17, v19, v21, v24, v27, v28, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70;
    float v16, v18, v22, v23, v25, v31, v32, v33, v34, v71, v72, v74, v75, v76;
    uint32_t v29, v77, v78, v82;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = this->f0x12_16;
    v2 = (struct s_14094fe30_0 *)this->f0x8_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1;
        for (;;) {
            sub_1430ee510(v3);
            if (v4 == 28) break;
            v3 = ((struct s_14025f410_0 *)(((char *)((void *)v3)) + 28));
            v4 = v4 - 28;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    v5 = this->f0x5c_8;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 9 + (uint64_t)v5 * 18 + v5;
        v7 = sub_144d9c140(4, v6);
        v8 = 0;
        do {
            v9 = (void *)(v7 + v8);
            if (v9 != NULL) {
                sub_141214970(((struct s_141214970_0 *)(v9)));
            }
            v8 = v8 + 28;
        } while (v6 != v8);
        v10 = this->f0x12_16;
        if (v10 != 0) {
            v11 = NULL;
            v12 = (uint64_t)v10 * 9 + (uint64_t)v10 * 18 + v10;
            for (;;) {
                sub_1430ee510(v11);
                if (v12 == 28) break;
                v11 = ((struct s_14025f410_0 *)(((char *)((void *)v11)) + 28));
                v12 = v12 - 28;
            }
        }
        this->f0x12_16 = v5;
        this->f0x8_64 = v7;
    }
    v13 = *(uint128_u *)(((char *)((void *)this)) + 64);
    v14 = *(uint128_u *)(((char *)((void *)this)) + 96);
    if ((this->f0x19_8 & 0x10) != 0) {
        v15 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v16 = this->f0x54_f32;
        v17 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
        v18 = this->f0x50_f32;
        v19 = v_fmuladd32x4(v17, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v15, 0x3f80000000000000));
        this->f0x30_f32 = v16 + v16;
        v20 = this->f0x5c_8;
        v21 = v_fadd32x4(v19, v19);
        v22 = (float)(int32_t)(uint32_t)v20;
        v23 = (v18 + v18) / v22;
        this->f0x34_f32 = v23;
        v24 = v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v13, v13, 3, 3, 7, 7), 0x3f800000), v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v15)));
        v25 = f32_fma(v22, -0.5f, 0.5f) * v23;
        v26 = v20;
        v27 = v_fmuladd32x4(v24, v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), v14);
        v28 = v_fmul32x4(v24, v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0));
        v29 = as_u32(v25);
    } else {
        v30 = this->f0x5c_8;
        v31 = this->f0x2c_f32;
        v32 = this->f0x28_f32 * 0.63661975f;
        v33 = f32_fma(this->f0x50_f32, 2.0f, -(v31 * (float)(int32_t)((uint64_t)v30 + 1))) / (float)(int32_t)(uint32_t)v30;
        this->f0x30_f32 = v33;
        v34 = this->f0x54_f32;
        this->f0x34_f32 = v34 + v34;
        v35 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v36 = v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7));
        v37 = v_fmuladd32x4(v36, 0x3f800000, v_fmul32x4(v35, u128(0x3f800000, 0x0)));
        v38 = v_fadd32x4(v37, v37);
        v39 = v_shuffle32x4(v13, v13, 3, 3, 7, 7);
        v40 = v_fadd32x4(v_fmuladd32x4(v36, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v35)), v_fmuladd32x4(v39, v38, 0x3f80000000000000));
        v41 = v_fmuladd32x4(v36, u128(0x3f800000, 0x0), v_fmul32x4(0x3f80000000000000, v35));
        v42 = v_fadd32x4(v41, v41);
        v43 = this->f0x28_32;
        v44 = v_fadd32x4(v_fmuladd32x4(v42, v39, 0x3f800000), v_fmuladd32x4(v36, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v35)));
        v45 = v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0);
        v46 = (v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v47 = v_ftosi_rtz32x4(v_fadd32x4(v45, v46));
        v48 = v_sitof32x4(v47);
        v49 = v_fmuladd32x4(v48, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v48, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v43, v43, 0, 0, 0, 0)));
        v50 = v_fmul32x4(v49, v49);
        v51 = v_fmuladd32x4(v_fmul32x4(v50, v49), v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v49);
        v52 = v47 & u128(0x100000001, 0x100000001);
        v53 = v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v54 = v_select32x4(v_eq32x4(v52, 0), v51, v53);
        v55 = v_select32x4(v_sub32x4(0, v52), v51, v53);
        v56 = v_select32x4(v_eq32x4(v_sub32x4(v47, v_eq32x4(v46, v46)) & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000));
        v57 = v_select32x4(v_eq32x4(v47 & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
        v58 = v_fmul32x4(v56, v40);
        v59 = v_fmul32x4(v57, v40);
        v60 = v_shuffle32x4(v58, v58, 1, 0, 7, 7);
        v61 = v_fadd32x4(v59, v60);
        v24 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v60, v59), v61, 0, 4, 1, 5), v_shuffle32x4(v40, v61, 2, 1, 5, 7), 2, 1, 4, 6);
        v62 = v_fmul32x4(v44, v56);
        v63 = v_fmul32x4(v44, v57);
        v64 = v_shuffle32x4(v62, v62, 1, 0, 7, 7);
        v65 = v_fadd32x4(v63, v64);
        v66 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v64, v63), v65, 0, 4, 1, 5), v_shuffle32x4(v44, v65, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0), v14);
        v67 = v_fmuladd32x4(v_fneg32x4(v24), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), v66);
        v68 = v_fmuladd32x4(v24, u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), v66);
        local_e8 = v_fmuladd32x4(v_fneg32x4(v44), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), v14);
        local_f8 = v67;
        local_108 = v68;
        local_118 = v_fmuladd32x4(v44, u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), v14);
        if ((uint8_t)sub_1452232e0(&local_128, local_d8, ((struct s_140005030_32 *)(&local_f8)), &local_108, ((uint64_t)(&local_e8)), ((uint64_t)(&local_118))) != 0) {
            v69 = v_fsub32x4(v_fmuladd32x4(v_fsub32x4(v68, v67), local_128, v67), v14);
            v70 = v_fmul32x4(v69, v69);
            v71 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)));
            v72 = as_f32(rsqrtss(as_u32(v71)));
            v33 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v71) & as_u32(f32_fma(f32_fma(v72 * v72 * v71, -0.5f, 0.5f), v72, v72) * v71));
        }
        v73 = this->f0x5c_8;
        v74 = v33 + v31;
        v75 = (float)(int32_t)(uint32_t)v73 * 0.5f;
        v76 = (0.5f - v75) * v74;
        this->f0x50_f32 = v75 * v74;
        v26 = v73;
        v27 = v_fmuladd32x4(v44, v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v76), 0, 0, 0, 0), v14);
        v28 = v_fmul32x4(v44, v_shuffle32x4((uint128_t)as_u32(v74), (uint128_t)as_u32(v74), 0, 0, 0, 0));
        v29 = as_u32(v76);
    }
    this->f0x78_64 = v24;
    this->f0x80_32 = (uint32_t)(v24 >> 64);
    if (v26 != 0) {
        v77 = a2 & 0xffffff;
        v78 = 0;
        do {
            v79 = this->f0x10_16;
            v80 = this->f0x8_64;
            this->f0x10_16 = v79 + 1;
            v81 = (void *)(v80 + ((uint64_t)v79 * 9 + (uint64_t)v79 * 18 + v79));
            *(uint64_u *)(((char *)(v81)) + 12) = v27;
            *(uint32_u *)(((char *)(v81)) + 20) = (uint32_t)(v27 >> 64);
            sub_1404610e0(v81, v77);
            v82 = v78 + 1;
            v27 = v_fadd32x4(v27, v28);
            v77 = v77 + 0x1000000;
            v78 = v82;
        } while (v78 < this->f0x5c_8);
    }
    return as_f32(v29);
}

struct s_141214970_0 *sub_141214970(struct s_141214970_0 *a1)
{
    a1->f0x0_64 = 0x1ffffffffffff;
    a1->f0x8_32 = 0xffffffff;
    a1->f0x18_8 = 0;
    a1->f0x19_8 = a1->f0x19_8 & 0x80;
    return a1;
}

uint128_t sub_141214990(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23;

    v1 = v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 6, 3);
    v2 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v3 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v2, v3));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v4 & u128(0x100000001, 0x100000001);
    v10 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_select32x4(v_eq32x4(v9, 0), v8, v10);
    v12 = v_select32x4(v_sub32x4(0, v9), v8, v10);
    v13 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_shuffle32x4(v14, v13, 2, 6, 3, 7);
    v17 = v_shuffle32x4(v_shuffle32x4(v15, v14, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v18 = (uint32_t)v13;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = (uint32_t)v14;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_fmul32x4(v16, v_shuffle32x4(v13, v14, 1, 1, 5, 4));
    *(uint128_t *)a1 = v_fmul32x4(v16, v_shuffle32x4(v14, v15, 1, 1, 5, 4));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v17, v21, v_fmul32x4(v22, v19));
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v_fneg32x4(v19), v17, v_fmul32x4(v22, v21));
    v23 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a1)) + 48) = v23;
    return v23;
}

float sub_141214b40(struct s_141214b40_0 *a1)
{
    void *v1, *v4, *v14, *v19;
    uint64_t v2, v3, v11, v13, v21, v23, v30, v32, v36, v37, v40, v43, v49, v50, v51;
    uint128_t v5, v6, v7, v8, v20, v24, v25, v26, v42;
    uint16_t v9, v10, v15, v34;
    float v12, v17, v18, v22, v27, v28, v29, v31, v33, v35, v39, v45, v46, v52, v53;
    uint8_t v16;
    struct s_141214b40_36 *v38;
    struct s_141214b40_35 *v41;
    struct s_141214b40_37 *v44;
    uint32_t v47, v48;
    uint8_t local_a8[16];

    if (a1->f0x8_16 != 0) {
        v1 = (void *)a1->f0x0_64;
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            VCALL(v4, 7)(v4, local_a8);
            v5 = a1->f0x104_64;
            v6 = *(uint32_u *)&local_a8[8];
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v5, v7, 4, 1, 2, 3), v_shuffle32x4(v5, v7, 0, 5, 2, 3)), v5, v7);
            a1->f0x104_64 = v8;
            v1 = (void *)a1->f0x0_64;
            v2 = v2 + 1;
            *(uint64_u *)(*(uint64_u *)(((char *)(v1)) + v3) + 32) = 0x3f8000007f7fffff;
            v9 = a1->f0x8_16;
        } while (v2 < v9);
        if (a1->f0x18_16 == 0) {
            v10 = v9;
        } else {
            if (v9 == 0) goto L_b27;
            v11 = 0;
            v12 = 0.0f;
            do {
                v13 = v11 << 3;
                v14 = *(ptr_u *)(((char *)(v1)) + v13);
                VCALL(v14, 7)(v14, local_a8);
                v15 = a1->f0x18_16;
                v16 = a1->f0xbc_32;
                if (v15 == 0) {
                    v12 = v12 + 3.4028235e38f;
                    if ((v16 & 1) == 0) {
                        v17 = 3.4028235e38f;
                        goto continue_b11;
                    }
                    v18 = 3.4028235e38f;
                } else {
                    v19 = (void *)a1->f0x10_64;
                    if ((v16 & 1) == 0) {
                        v20 = *(uint128_t *)local_a8;
                        v21 = 0;
                        v22 = 3.4028235e38f;
                        do {
                            v23 = v21 + 1;
                            v24 = v_fsub32x4(v20, *(uint128_u *)*(uint64_u *)(((char *)(v19)) + (v21 << 3)));
                            v25 = v_fmul32x4(v24, v24);
                            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                            v27 = as_f32(rsqrtss((uint32_t)v26));
                            v28 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v26)), 0, 32) & insert128(v26, as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * as_f32((uint32_t)v26), 0.5f), v27, v27) * as_f32((uint32_t)v26)), 0, 32)));
                            v22 = f32_min_x86(v28, v22);
                            v21 = v23;
                        } while (v15 != v21);
                        v17 = v22;
                        v12 = v22 + v12;
                        goto continue_b11;
                    }
                    v29 = *(float_u *)&local_a8[8];
                    v30 = 0;
                    v31 = 3.4028235e38f;
                    do {
                        v32 = v30 + 1;
                        v33 = as_f32((uint32_t)((uint128_t)as_u32(v29 - *(float_u *)(*(uint64_u *)(((char *)(v19)) + (v30 << 3)) + 8)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                        v31 = f32_min_x86(v33, v31);
                        v30 = v32;
                    } while (v15 != v30);
                    v18 = v31;
                    v12 = v31 + v12;
                }
                v17 = f32_max_x86(v18, as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) / (float)(int32_t)((uint32_t)a1->f0xec_8 - 1));
            continue_b11:
                v1 = (void *)a1->f0x0_64;
                v11 = v11 + 1;
                *(float_u *)(*(uint64_u *)(((char *)(v1)) + v13) + 32) = v17;
                v34 = a1->f0x8_16;
            } while (v11 < v34);
            if (v34 == 0) goto L_b27;
            v35 = (float)(int32_t)(uint32_t)v34 / v12;
            if ((v16 & 1) != 0) {
                v36 = 0;
                v37 = *(uint64_u *)&g_146df5b88;
                do {
                    v38 = ((struct s_140275060_33 *)(*(ptr_u *)(((char *)(v1)) + (v36 << 3))));
                    v36 = v36 + 1;
                    v39 = v35 * v38->f0x20_f32;
                    v37 = (uint64_t)(uint32_t)v37 * 0x5cdcfaa7 + (v37 >> 32);
                    v38->f0x24_f32 = 1.0f / f32_fma((float)(int32_t)((uint32_t)v37 & 0x7fff), 6.103702e-7f, as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm5, (uint32_t)-(int32_t)(v39 < 0.75f), 0, 32), u128(0x3f3d70a43f3d70a4, 0x3f3d70a43f3d70a4), insert128(0x40000000, as_u32(f32_min_x86(2.0f, v39) + -0.01f), 0, 32))));
                } while (v34 != v36);
                *(uint64_u *)&g_146df5b88 = v37;
                v10 = v34;
            } else {
                v40 = 0;
                do {
                    v41 = ((struct s_140275060_33 *)(*(ptr_u *)(((char *)(v1)) + (v40 << 3))));
                    v40 = v40 + 1;
                    v41->f0x24_f32 = 1.0f / (v35 * v41->f0x20_f32);
                } while (v34 != v40);
                v10 = v34;
            }
        }
        v42 = sub_144ea2e50(((struct s_140062b50_0 *)(a1)));
        if (v10 != 0) {
            v43 = 0;
            do {
                v44 = ((struct s_141214b40_37 *)(*(ptr_u *)(((char *)(v1)) + (v43 << 3))));
                v43 = v43 + 1;
                v45 = as_f32((uint32_t)v42) * v44->f0x24_f32;
                v44->f0x38_32 = (uint32_t)~(int32_t)-(int32_t)(v45 < 0.0f) & as_u32(f32_min_x86(1.0f, v45));
            } while (v10 != v43);
        }
    }
L_b27:
    a1->f0xc8_32 = 0xffffffff;
    v46 = a1->f0xe0_f32;
    if (!(v46 > 0.0f)) {
        v47 = 0;
    } else {
        v48 = *(uint32_u *)&g_14abbef40;
        v49 = sub_1403639b0();
        v50 = *(uint64_u *)&g_146df5b88;
        v51 = (uint64_t)(uint32_t)v50 * 0x5cdcfaa7 + (v50 >> 32);
        v52 = (float)(int32_t)v49 * 60.0f / v46;
        *(uint64_u *)&g_146df5b88 = v51;
        v53 = (float)(int32_t)f32_to_i64_trunc(v52) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v51 & 0x7fff);
        a1->f0xc8_32 = f32_to_i32_trunc(v53) + v48;
        v47 = as_u32(v53);
    }
    a1->f0xed_8 = 1;
    return as_f32(v47);
}

void class_1463ccc10::vf1(uint32_t a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82;
    float v50, v51, v52, v53, v54, v55, v56, v57;
    uint128_t local_d8;
    uint8_t local_c8[12];

    v1 = this->f0x7c_32;
    v2 = *(uint128_u *)(((char *)((void *)this)) + 104);
    v3 = sinf(v1);
    v4 = cosf(v1);
    v5 = this->f0x78_32;
    v6 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v4, v3, 0, 4, -1, -1), v4, 0, 1, -1, 4), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v2), v2);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    v12 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v14 = v_fmuladd32x4(v13, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v12, 0x3f80000000000000));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
    v20 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v13));
    sub_144f7ac60(local_c8);
    v21 = *(uint32_u *)local_c8;
    v22 = *(uint32_u *)&local_c8[4];
    v23 = *(uint32_u *)&local_c8[8];
    v24 = v_fmuladd32x4(v11, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
    sub_144f7ac60(&local_d8);
    v25 = local_d8;
    v26 = v_shuffle32x4(v_fmul32x4(v24, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v28, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_fcmp_ugt32x4(v29, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v30 = v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v31 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30);
        v32 = rsqrtps(v31);
        v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
        v34 = v_fmul32x4(v28, v28);
        v35 = v_fmuladd32x4(v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v34, v34), v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v36 = v_fcmp_olt32x4(v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
        v37 = (uint32_t)v36;
        v38 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v30), v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v25);
        v39 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v38, v38, 1, 2, 4, 7)), v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v_shuffle32x4(v24, v24, 1, 2, 4, 7)));
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = rsqrtps(v42);
        v44 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v29)), 0, 32) & v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v28, v_fmuladd32x4(v_fneg32x4(v33), v35, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v33, v35)));
        v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39);
        v46 = v_shuffle32x4(v45, v45, 1, 1, 3, 3);
        v47 = v_shuffle64x2(v45, v45, 1, 2);
        v48 = cosf(v44);
        v49 = sinf(v44);
        v50 = 1.0f - as_f32((uint32_t)v48);
        v51 = as_f32((uint32_t)v45) * v50;
        v52 = as_f32((uint32_t)v47) * as_f32((uint32_t)v49);
        v53 = as_f32((uint32_t)v46) * v51;
        v54 = as_f32((uint32_t)v47) * v51;
        v55 = as_f32((uint32_t)v47) * (as_f32((uint32_t)v46) * v50);
        v56 = as_f32((uint32_t)v46) * as_f32((uint32_t)v49);
        v57 = as_f32((uint32_t)v45) * as_f32((uint32_t)v49);
        v58 = (uint32_t)v19;
        v59 = v_shuffle32x4(v_shuffle32x4(insert128(v45, as_u32(f32_fma(v50, as_f32((uint32_t)v45) * as_f32((uint32_t)v45), as_f32((uint32_t)v48))), 0, 32), insert128(v46, as_u32(v53 + v52), 0, 32), 0, 4, 2, 3), insert128(v47, as_u32(v54 - v56), 0, 32), 0, 1, 4, 3);
        v60 = v_shuffle32x4(v_shuffle32x4(insert128(v46, as_u32(v53 - v52), 0, 32), insert128(v46, as_u32(f32_fma(v50, as_f32((uint32_t)v46) * as_f32((uint32_t)v46), as_f32((uint32_t)v48))), 0, 32), 0, 4, 2, 3), insert128(v47, as_u32(v55 + v57), 0, 32), 0, 1, 4, 3);
        v61 = v_shuffle32x4(v_shuffle32x4(insert128(v47, as_u32(v54 + v56), 0, 32), insert128(v47, as_u32(v55 - v57), 0, 32), 0, 4, 2, 3), insert128(v47, as_u32(f32_fma(v50, as_f32((uint32_t)v47) * as_f32((uint32_t)v47), as_f32((uint32_t)v48))), 0, 32), 0, 1, 4, 3);
        v62 = (uint32_t)v20;
        v63 = (uint32_t)v11;
        v19 = v_fmuladd32x4(v61, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
        v20 = v_fmuladd32x4(v61, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
        v11 = v_fmuladd32x4(v61, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
    }
    v64 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
    v65 = v_shuffle32x4(v11, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3);
    v66 = v_shuffle32x4(v_shuffle32x4(v19, v20, 4, 5, 2, 3), v11, 0, 5, 2, 3);
    v67 = v_shuffle32x4(v66, v66, 1, 2, 4, 4);
    v68 = v_fadd32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 6), v_shuffle32x4(v65, v65, 1, 2, 4, 5));
    v69 = v_fadd32x4(v68, v_shuffle32x4(v65, v65, 0, 1, 6, 4));
    v70 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v65, v68), v69, 0, 1, 2, 7));
    v71 = rsqrtps(v70);
    v72 = v_shuffle32x4(v_shuffle32x4(v20, v11, 4, 5, 2, 3), v19, 2, 0, 5, 4);
    v73 = v_fadd32x4(v72, v67);
    v74 = v_fsub32x4(v72, v67);
    v75 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v76 = v_shuffle32x4(v73, v74, 4, 1, 2, 3);
    v77 = v_shuffle32x4(v73, v74, 0, 5, 2, 3);
    v78 = (uint32_t)v75;
    v79 = (uint32_t)v19;
    v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
    v81 = v_shuffle32x4(v20, v20, 1, 1, 5, 5);
    v82 = (uint32_t)v_fcmp_olt32x4(0, v69);
    *(uint128_u *)(((char *)((void *)this)) + 64) = v_select32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v75, v75, 3, 3, 7, 7), v_shuffle32x4(v74, v70, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v81, v64) & v_fcmp_olt32x4(v80, v64), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v73, v74, 1, 0, 6, 6), v70, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v80, v81), v_fmul32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v77, v77, 1, 2), v70, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v76, v76, 0, 2, 5, 4), v70, 4, 1, 2, 3)))));
    this->f0x1c_32 = a2;
    this->vt->vf10(this, a2); return;
}

void class_1463ccc10::vf10(uint32_t a2)
{
    uint16_t v1, v11, v45;
    struct s_14094fe30_0 *v2, *v3;
    uint64_t v4, v7, v8, v9, v13, v14, v15, v30, v32, v46, v60;
    uint8_t v5, v6;
    void *v10, *v54;
    struct s_14094fe30_0 *v12;
    uint32_t v16, v24, v31, v55;
    uint128_t v17, v18, v26, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v47, v48, v49, v50,
        v51, v52, v53, v56, v57, v58, v59;
    float v19, v20, v21, v22, v23, v25, v27, v28, v29, v33, v61, v62, v64;
    bool v63;

    v1 = this->f0x12_16;
    v2 = (struct s_14094fe30_0 *)this->f0x8_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1;
        for (;;) {
            sub_1430ee510(v3);
            if (v4 == 28) break;
            v3 = ((struct s_14025f410_0 *)(((char *)((void *)v3)) + 28));
            v4 = v4 - 28;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    v5 = this->f0x5c_8;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = (uint64_t)v5 * 9 + (uint64_t)v5 * 18 + v5;
        v8 = sub_144d9c140(4, v7);
        v9 = 0;
        do {
            v10 = (void *)(v8 + v9);
            if (v10 != NULL) {
                sub_141214970(((struct s_141214970_0 *)(v10)));
            }
            v9 = v9 + 28;
        } while (v7 != v9);
        v11 = this->f0x12_16;
        if (v11 != 0) {
            v12 = NULL;
            v13 = (uint64_t)v11 * 9 + (uint64_t)v11 * 18 + v11;
            for (;;) {
                sub_1430ee510(v12);
                if (v13 == 28) break;
                v12 = ((struct s_14025f410_0 *)(((char *)((void *)v12)) + 28));
                v13 = v13 - 28;
            }
        }
        v6 = this->f0x5c_8;
        this->f0x12_16 = v5;
        this->f0x8_64 = v8;
    }
    v14 = v6;
    v15 = sub_144f97130((v14 << 2) + (v14 << 3));
    v16 = this->f0x7c_32;
    v17 = sinf(v16);
    v18 = cosf(v16);
    this->f0x60_64 = v15;
    v19 = this->f0x50_f32;
    v20 = this->f0x78_f32;
    v21 = this->f0x74_f32;
    v22 = this->f0x2c_f32;
    v23 = (float)(int32_t)(uint32_t)v6;
    if (v6 == 0) {
        v24 = this->f0x18_32 & 0x1000;
    } else {
        v25 = this->f0x80_f32;
        v26 = v_shuffle32x4(v_shuffle32x4(v18, v17, 0, 4, -1, -1), v18, 0, 1, -1, 4);
        v27 = (v21 + v21) / v23;
        v28 = f32_fma(v25, -0.5f, this->f0x70_f32);
        v29 = f32_fma(v27, -0.5f, -v21);
        v30 = 0;
        v31 = a2 & 0xffffff;
        v32 = 8;
        do {
            v33 = v29 + v27;
            v34 = (uint128_t)as_u32(v33 * 0.63661975f);
            v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            v36 = v_ftosi_rtz32x4(v_fadd32x4(v35, (v35 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v37 = v_sitof32x4(v36);
            v38 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v37, v_fmuladd32x4(v37, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0)));
            v39 = v_fmul32x4(v38, v38);
            v40 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v41 = v_fmuladd32x4(v_fmul32x4(v39, v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v38);
            v42 = v36 & u128(0x100000001, 0x100000001);
            v43 = v_select32x4(v_eq32x4(v42, 0), v41, v40);
            v44 = v_select32x4(v_sub32x4(0, v42), v41, v40);
            v45 = this->f0x10_16;
            v46 = this->f0x8_64;
            v47 = v_fmul32x4(v_select32x4(v_eq32x4(v36 & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)), v26);
            v48 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v36, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000)), v26);
            v49 = v_shuffle32x4(v48, v48, 1, 0, 7, 7);
            v50 = v_fadd32x4(v47, v49);
            v51 = v_shuffle32x4(v_shuffle32x4(v50, v50, 0, 0, 6, 5), v_fsub32x4(v49, v47), 5, 1, -1, 3);
            v52 = (uint128_t)as_u32(this->f0x50_f32 + this->f0x78_f32);
            v53 = v_fmuladd32x4(v51, v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 104));
            this->f0x10_16 = v45 + 1;
            v54 = (void *)(v46 + ((uint64_t)v45 * 9 + (uint64_t)v45 * 18 + v45));
            *(uint64_u *)(((char *)(v54)) + 12) = v53;
            *(float_u *)(((char *)(v54)) + 20) = f32_fma(v25 * ((float)(int32_t)v30 + 0.5f), 1.0f / v23, v28);
            if (this->f0x84_8 == 0) {
                v51 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            sub_1404610e0(v54, v31);
            v55 = this->f0x18_32 & 0x1000;
            if (v55 != 0) {
                v56 = v_fmul32x4(v51, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v57 = v_fmul32x4(v51, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
                v58 = v_shuffle32x4(v57, v57, 1, 0, 7, 7);
                v59 = v_fadd32x4(v56, v58);
                v51 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v58, v56), v59, 0, 4, 1, 5), v_shuffle32x4(v51, v59, 2, 1, 5, 7), 2, 1, 4, 6);
            }
            v30 = v30 + 1;
            v60 = this->f0x60_64 + v32;
            *(uint64_u *)(v60 - 8) = v51;
            *(uint32_u *)v60 = (uint32_t)(v51 >> 64);
            v29 = v33;
            v31 = v31 + 0x1000000;
            v32 = v32 + 12;
        } while (v30 < this->f0x5c_8);
        v24 = v55;
    }
    v61 = v19 + v19;
    v62 = f32_fma(-(v20 * 4.0f), v21, (float)(int32_t)((v14 << 1) + 2) * v22) * -0.5f / v23;
    v63 = v24 == 0;
    if (v63) {
        v64 = v61;
    } else {
        v64 = v62;
    }
    this->f0x34_f32 = v64;
    if (!v63) {
        v62 = v61;
    }
    this->f0x30_f32 = v62;
    return;
}
