#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411009e0.h"
#include "unsorted/140975e60.h"
#include "unsorted/144204540.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453ede80.h"

void class_1465c0f60::sub_1411009e0(uint64_t a2)
{
    uint32_t v1;
    void *v2, *v11;
    uint64_t v3;
    uint128_t v4, v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    struct s_1411009e0_32 *v5;
    float v6, v7, v9;

    *(uint128_t *)this->f0x68_64 = *(uint128_t *)this->f0x60_64;
    v1 = this->f0x3c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x40_64;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_1411009e0_32 *)(*(ptr_u *)(((char *)(v2)) + v3)));
            sub_1442049d0(v5, a2);
            if (v5->f0x188_8 == 1) {
                v6 = v5->f0x78_f32;
                v7 = v5->f0x174_f32;
                v8 = sub_1453ede80(v4, v5->f0x170_32, v6);
                v9 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
                v4 = v_shuffle32x4(v_shuffle32x4(v4, v8, 4, 5, 2, 3), (uint128_t)as_u32(f32_fma(v6, v7 - v9, v9)), 0, 4, 2, 3);
            }
            v3 = v3 + 8;
            if ((uint64_t)v1 << 3 == v3) break;
            a2 = (uint32_t)a2;
        }
    } else {
        v4 = 0;
    }
    v10 = v_fmul32x4(v4, v4);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 1e-12f) {
        v11 = (void *)this->f0x68_64;
        v12 = *(uint128_t *)v11;
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_fcmp_olt32x4(0, v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
        v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
        v19 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
        v20 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v17, v17, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v19, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v18, 0x3f800000)));
        v21 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), v19));
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
        v27 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
        v28 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v29 = v_fmuladd32x4(v_fneg32x4(v28), v19, v_fmul32x4(v27, v18));
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = (uint32_t)v4;
        v35 = v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33));
        v36 = (uint128_t)as_u32(as_f32((uint32_t)v4) * 0.63661975f);
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = v_ftosi_rtz32x4(v_fadd32x4(v37, (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v39 = v_sitof32x4(v38);
        v40 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v39, v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v34, v34, 0, 0, 0, 0)));
        v41 = v_fmul32x4(v40, v40);
        v42 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
        v43 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v44 = v38 & u128(0x100000001, 0x100000001);
        v45 = v_select32x4(v_eq32x4(v44, 0), v42, v43);
        v46 = v_select32x4(v_sub32x4(0, v44), v42, v43);
        v47 = v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0);
        v48 = v_eq32x4(v47, v47);
        v49 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
        v50 = v_fmul32x4(v49, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v51 = v_ftosi_rtz32x4(v_fadd32x4(v50, (v50 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v52 = v_sitof32x4(v51);
        v53 = v_fmuladd32x4(v52, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v52, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v49));
        v54 = v_fmul32x4(v53, v53);
        v55 = v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v56 = v_fmuladd32x4(v_fmul32x4(v54, v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v53);
        v57 = v51 & u128(0x100000001, 0x100000001);
        v58 = v_select32x4(v_eq32x4(v57, 0), v56, v55);
        v59 = v_select32x4(v_sub32x4(0, v57), v56, v55);
        *(uint128_t *)v11 = v_fmuladd32x4(v_select32x4(v_eq32x4(v51 & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000)), v26, v_fneg32x4(v_fmul32x4(v_fmuladd32x4(v35, v_select32x4(v47, v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v38, v48) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v27, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v28, v_shuffle32x4(v35, v35, 2, 0, 5, 7)))))), v_select32x4(v_eq32x4(v_sub32x4(v51, v48) & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000)))));
    }
    this->sub_141100e90(); return;
}

void class_1465c0f60::sub_141100e90()
{
    int32_t v1;
    int64_t v2;
    uint64_t v3, v7, v8, v10;
    struct s_141100e90_32 *v4;
    uint32_t v5;
    void *v6, *v9, *v11, *v12, *v13, *v14;

    v1 = this->f0x3c_32 - 1;
    if (v1 <= -1) {
        return;
    }
    v2 = (uint32_t)v1;
    for (;;) {
        v3 = v2 << 3;
        v4 = ((struct s_141100e90_32 *)(*(ptr_u *)(this->f0x40_64 + v3)));
        if (v4->f0x189_8 == 1 && 1e-6f > v4->f0x78_f32) {
            v5 = this->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)this->f0x10_64;
                v7 = v4->f0x0_64;
                v8 = (uint64_t)v5 << 3;
                v9 = v6;
                v10 = v8;
                for (;;) {
                    v11 = ((char *)(v9)) + 8;
                    if (*(uint64_u *)v9 == v7) break;
                    if (v10 == 8) goto L_b6;
                    v9 = v11;
                    v10 = v10 - 8;
                }
                memmove(v9, v11, ((uint64_t)(((char *)(v6)) + v8 - (uint64_t)v11)));
                this->f0xc_32 = this->f0xc_32 - 1;
            }
        L_b6:
            sub_1442048f0(((struct s_1442048f0_0 *)(v4)));
            sub_144d9c130(((uint64_t)(v4)));
            v12 = (void *)this->f0x40_64;
            v13 = ((char *)(v12)) + v3;
            v14 = ((char *)(v13)) + 8;
            memmove(v13, v14, ((uint64_t)(((char *)(v12)) + ((uint64_t)this->f0x3c_32 << 3) - (uint64_t)v14)));
            this->f0x3c_32 = this->f0x3c_32 - 1;
        }
        if (v2 < 1) break;
        v2 = v2 - 1;
    }
    return;
}
