#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1411009e0.h"
#include "americas/src/sub_story/game/system/system_140975e60.h"
#include "americas/src/sub_story/game/renderer/renderer_144204540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1453ede80.h"

void class_1465c0f60::sub_1411009e0(uint64_t a2)
{
    uint32_t v1;
    void *v2, *v12;
    uint64_t v3, v4;
    uint128_t v5, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    struct s_1411009e0_32 *v6;
    float v7, v8, v10;

    *(uint128_t *)this->f0x68_64 = *(uint128_t *)this->f0x60_64;
    v1 = this->f0x3c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x40_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_1411009e0_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            sub_1442049d0(v6, a2);
            if (v6->f0x188_8 == 1) {
                v7 = v6->f0x78_f32;
                v8 = v6->f0x174_f32;
                v9 = sub_1453ede80(v5, v6->f0x170_32, v7);
                v10 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
                v5 = v_shuffle32x4(v_shuffle32x4(v5, v9, 4, 5, 2, 3), (uint128_t)as_u32(f32_fma(v7, v8 - v10, v10)), 0, 4, 2, 3);
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
            a2 = (uint32_t)a2;
        }
    } else {
        v5 = 0;
    }
    v11 = v_fmul32x4(v5, v5);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 1e-12f) {
        v12 = (void *)this->f0x68_64;
        v13 = *(uint128_t *)v12;
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
        v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
        v20 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
        v21 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v18, v18, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v20, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v19, 0x3f800000)));
        v22 = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7), v20));
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
        v28 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
        v29 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
        v30 = v_fmuladd32x4(v_fneg32x4(v29), v20, v_fmul32x4(v28, v19));
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        v35 = (uint32_t)v5;
        v36 = v_fmul32x4(v30, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34));
        v37 = (uint128_t)as_u32(as_f32((uint32_t)v5) * 0.63661975f);
        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        v39 = v_ftosi_rtz32x4(v_fadd32x4(v38, (v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v40 = v_sitof32x4(v39);
        v41 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v40, v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v35, v35, 0, 0, 0, 0)));
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
        v44 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v45 = v39 & u128(0x100000001, 0x100000001);
        v46 = v_select32x4(v_eq32x4(v45, 0), v43, v44);
        v47 = v_select32x4(v_sub32x4(0, v45), v43, v44);
        v48 = v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0);
        v49 = v_eq32x4(v48, v48);
        v50 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
        v51 = v_fmul32x4(v50, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v52 = v_ftosi_rtz32x4(v_fadd32x4(v51, (v51 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v53 = v_sitof32x4(v52);
        v54 = v_fmuladd32x4(v53, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v53, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v50));
        v55 = v_fmul32x4(v54, v54);
        v56 = v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v57 = v_fmuladd32x4(v_fmul32x4(v55, v54), v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v54);
        v58 = v52 & u128(0x100000001, 0x100000001);
        v59 = v_select32x4(v_eq32x4(v58, 0), v57, v56);
        v60 = v_select32x4(v_sub32x4(0, v58), v57, v56);
        *(uint128_t *)v12 = v_fmuladd32x4(v_select32x4(v_eq32x4(v52 & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000)), v27, v_fneg32x4(v_fmul32x4(v_fmuladd32x4(v36, v_select32x4(v48, v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v39, v49) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v28, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v29, v_shuffle32x4(v36, v36, 2, 0, 5, 7)))))), v_select32x4(v_eq32x4(v_sub32x4(v52, v49) & u128(0x200000002, 0x200000002), 0), v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000)))));
    }
    this->sub_141100e90(); return;
}

void class_1465c0f60::sub_141100e90()
{
    int32_t v1;
    int64_t v2, v14;
    uint64_t v3, v7, v8;
    struct s_141100e90_32 *v4;
    uint32_t v5;
    void *v6, *v9, *v10, *v11, *v12, *v13;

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
                v9 = ((char *)(v6)) + v8;
                for (;;) {
                    v10 = ((char *)(v6)) + 8;
                    if (*(uint64_u *)v6 == v7) break;
                    if (v8 == 8) goto L_b6;
                    v6 = v10;
                    v8 = v8 - 8;
                }
                memmove(v6, v10, ((uint64_t)(((char *)(v9)) - (uint64_t)v10)));
                this->f0xc_32 = this->f0xc_32 - 1;
            }
        L_b6:
            sub_1442048f0(((struct s_1442048f0_0 *)(v4)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 144);
            v11 = (void *)this->f0x40_64;
            v12 = ((char *)(v11)) + v3;
            v13 = ((char *)(v12)) + 8;
            memmove(v12, v13, ((uint64_t)(((char *)(v11)) + ((uint64_t)this->f0x3c_32 << 3) - (uint64_t)v13)));
            this->f0x3c_32 = this->f0x3c_32 - 1;
        }
        v14 = v2 - 1;
        if (v2 < 1) break;
        v2 = v14;
    }
    return;
}
