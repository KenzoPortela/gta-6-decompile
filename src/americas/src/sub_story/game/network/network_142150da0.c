#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142150da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/physics/physics_145260950.h"

void sub_142150da0(struct s_142150da0_0 *a1, void *a2, struct s_144f64640_0 *a3)
{
    struct s_142150da0_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v4;
    void *v6, *v7, *v9;
    uint16_t v8, v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67;
    float v44;
    uint8_t local_168[16];
    uint8_t local_158[112];

    v1 = (struct s_142150da0_32 *)a1->f0x3a0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    *(ptr_u *)&local_158[24] = a1;
    *(uint64_u *)&local_158[96] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_158[104] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_158[80] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_158[88] = 0x3fc90fdb3fc90fdb;
    v3 = 0;
    v4 = 0;
    v5 = v2;
    for (;;) {
        v6 = (void *)v1->f0x18_64;
        *(uint64_u *)&local_158[16] = v3;
        v7 = v6 + v4;
        v8 = *(uint16_u *)((void *)a1 + ((int64_t)*(int32_u *)v7 << 1) + 2564);
        if (v8 != 0xffff) {
            v9 = v7 + 4;
            v10 = *(uint16_u *)((void *)a1 + ((int64_t)*(int32_u *)v9 << 1) + 2564);
            if (v10 != 0xffff) {
                *(uint64_u *)local_158 = 0;
                *(uint64_u *)&local_158[8] = 0x3f80000000000000;
                *(uint64_u *)local_168 = 0;
                *(uint64_u *)&local_168[8] = 0x3f80000000000000;
                sub_145261160(*(uint32_u *)v7, a3, v8, local_158);
                sub_145261160(*(uint32_u *)v9, a3, v10, local_168);
                v11 = *(uint128_t *)local_158;
                v12 = *(uint32_u *)&local_168[12];
                v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                v14 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)&local_158[48] = v13;
                v15 = v_shuffle32x4(v14, v11, 0, 5, 2, 7);
                v16 = v_shuffle32x4(v14, v11, 4, 1, 2, 7);
                v17 = *(uint32_u *)local_168;
                v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v19 = *(uint32_u *)&local_168[4];
                v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                *(uint128_t *)&local_158[32] = v18;
                v21 = *(uint32_u *)&local_168[8];
                v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                *(uint128_t *)&local_158[64] = v22;
                v23 = v_fmul32x4(v_fmuladd32x4(v22, v_shuffle32x4(v16, v16, 1, 0, 7, 6), v_fmuladd32x4(v20, v_shuffle64x2(v11, v14, 1, 2), v_fmuladd32x4(v18, v_shuffle32x4(v15, v15, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v13, v11))))), u128(0xbfb504f3bfb504f3, 0xbfb504f3bfb504f3));
                v24 = v_fmul32x4(v23, v23);
                v25 = v_shuffle32x4(v23, v23, 3, 3, 7, 7);
                v26 = v_fmuladd32x4(v23, v25, v_fmul32x4(v_shuffle32x4(v23, v23, 1, 0, 4, 4), v_shuffle32x4(v23, v23, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                v27 = (uint32_t)v23;
                v28 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v26, v26)));
                v29 = rsqrtps(v28);
                v30 = *(uint128_t *)&local_158[96];
                v31 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v30 & v_shuffle32x4(v26, v26, 1, 1, 5, 5));
                v32 = v_shuffle32x4(0, v31, 4, 1, 2, 3);
                v33 = v_select32x4(v32, v25, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v24)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28), 0, 5, 2, 3));
                v34 = v_select32x4(v32, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v26);
                v35 = rcpps(v33);
                v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v34);
                v37 = rcpps(v36);
                v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36 & v30);
                v39 = v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v36);
                v40 = v_fmul32x4(v39, v39);
                v41 = v_fmul32x4(v40, v40);
                v42 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
                v43 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v36 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_158[80]) & v38, v39)));
                v44 = 0.017453292f * *(float_u *)(v7 + 8);
                v45 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v42, v33), v_select32x4(v_fcmp_olt32x4(0, v34), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v33, v42), v_fadd32x4(v43, v_select32x4(v_fcmp_olt32x4(v34, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v43)), v_select32x4(v31, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v46 = v_shuffle64x2(v45, v45, 1, 2);
                v47 = v_shuffle32x4(v45, v_select32x4(insert128(v46, (uint32_t)-(int32_t)(as_f32((uint32_t)v46) < v44), 0, 32), insert128(0x3c8efa35, as_u32(v44), 0, 32), insert128(0x3c8efa35, as_u32(f32_min_x86(0.017453292f * *(float_u *)(v7 + 12), as_f32((uint32_t)v46))), 0, 32)), 0, 1, 4, 3);
                v48 = v_fmul32x4(v47, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v49 = v_ftosi_rtz32x4(v_fadd32x4(v48, (v48 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v50 = v_sitof32x4(v49);
                v51 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v50, v_fmuladd32x4(v50, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v47)));
                v52 = v_fmul32x4(v51, v51);
                v53 = v_fmuladd32x4(v_fmul32x4(v52, v51), v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v51);
                v54 = v49 & u128(0x100000001, 0x100000001);
                v55 = v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v56 = v_select32x4(v_eq32x4(v54, 0), v53, v55);
                v57 = v_select32x4(v_sub32x4(0, v54), v53, v55);
                v58 = v_select32x4(v_eq32x4(v49 & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000));
                v59 = v_select32x4(v_eq32x4(v_sub32x4(v49, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000));
                v60 = (uint32_t)v58;
                v61 = (uint32_t)v59;
                v62 = v_shuffle32x4(v58, v59, 2, 2, 6, 6);
                v63 = v_shuffle32x4(v59, v58, 2, 2, 6, 6);
                v64 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v62, v62, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v58, v59, 1, 1, 5, 5), v_shuffle32x4(v61, v61, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v59, v58, 1, 1, 5, 5)), v_shuffle32x4(v63, v63, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                v65 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
                v66 = v_shuffle32x4(v65, v64, 0, 5, 2, 7);
                v67 = v_shuffle32x4(v65, v64, 4, 1, 2, 7);
                *(uint128_t *)local_158 = v_fmuladd32x4(v_shuffle32x4(v67, v67, 1, 0, 7, 6), *(uint128_u *)&local_158[64], v_fmuladd32x4(v20, v_shuffle64x2(v64, v65, 1, 2), v_fmuladd32x4(v_shuffle32x4(v66, v66, 3, 2, 5, 4), *(uint128_u *)&local_158[32], v_fmul32x4(v64, *(uint128_u *)&local_158[48]))));
                *(uint128_t *)(a2 + ((int64_t)*(int32_u *)v7 << 5) + 32) = *(uint128_t *)local_158;
                v5 = v1->f0x14_32;
            }
        }
        a1 = *(ptr_u *)&local_158[24];
        v4 = v4 + 16;
        v3 = *(uint64_u *)&local_158[16] + 1;
        if (v3 >= v5) break;
    }
    return;
}
