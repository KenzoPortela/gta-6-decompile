#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144e976e0.h"
#include "americas/src/sub_story/game/audio/audio_14005acb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761630.h"
#include "americas/src/sub_story/game/vfx/vfx_1448683e0.h"

uint64_t sub_144e976e0(struct s_144e976e0_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint8_t *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 > 4), 0)) {
        v2 = 0;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            local_58 = *(uint128_t *)a2;
            v2 = ((uint64_t (*)(FD_ANYARGS))sub_144e97770)(a1, &local_58, 88);
            break;
        case 1:
            local_38 = *(uint128_t *)a2;
            v2 = ((int8_t (*)(FD_ANYARGS))sub_144e98100)(a1, &local_38, 88);
            break;
        case 2:
            local_28 = *(uint128_t *)a2;
            v2 = ((int8_t (*)(FD_ANYARGS))sub_14005acb0)(a1, &local_28, 88);
            break;
        case 3:
            local_18 = *(uint128_t *)a2;
            v2 = ((int8_t (*)(FD_ANYARGS))sub_144869a50)(a1, &local_18, 88);
            break;
        case 4:
            local_48 = *(uint128_t *)a2;
            v2 = ((uint64_t (*)(FD_ANYARGS))sub_144e97870)(a1, &local_48, 88);
            break;
        default:
            __unreachable();
        }
    }
    return v2;
}

uint64_t sub_144e97770(struct s_144e97770_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_144e97770_32 *v6;
    uint32_t v15;
    uint8_t local_58[64];

    v1 = *(uint128_t *)a2;
    sub_144e97a10(a1, local_58);
    v2 = v_fsub32x4(v1, *(uint128_u *)&local_58[48]);
    v3 = *(uint128_t *)local_58;
    v4 = *(uint128_t *)&local_58[32];
    v5 = *(uint128_t *)&local_58[16];
    v6 = (struct s_144e97770_32 *)a1->f0x0_64;
    v7 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v9 = (uint32_t)v2;
    v10 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    v11 = *(uint128_u *)((void *)a1 + 32);
    v12 = v_shuffle32x4((uint128_t)v6->f0x10_32, (uint128_t)v6->f0x14_64, 0, 0, 4, 5);
    v13 = v_shuffle32x4(v11, (uint128_t)(((uint64_t)(v11 >> 64) << 32) | ((uint64_t)v11 >> 32)), 0, 0, 4, 5);
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 7, 5), v_shuffle32x4(v13, v13, 0, 2, 7, 5));
    v15 = movemask32x4(v_fcmp_ole32x4(v_fmul32x4(v14, u128(0xbf000000bf000000, 0xbf000000bf000000)), v10) & v_fcmp_ole32x4(v10, v_fmul32x4(v14, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    return ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v15 & 7) == 0);
}

uint64_t sub_144e97870(struct s_144e97870_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v11;
    struct s_144e97870_32 *v6;
    float v10, v12;
    uint64_t v13;
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = *(uint128_t *)a2;
    sub_144e97a10(a1, local_58);
    v2 = v_fsub32x4(v1, *(uint128_u *)&local_58[48]);
    v3 = *(uint128_t *)local_58;
    v4 = *(uint128_t *)&local_58[32];
    v5 = *(uint128_t *)&local_58[16];
    v6 = (struct s_144e97870_32 *)a1->f0x0_64;
    v7 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v9 = (uint32_t)v2;
    v10 = v6->f0x18_f32 + a1->f0x28_f32;
    v11 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    v12 = as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2));
    if (v10 * -0.5f > v12 || v12 > v10 * 0.5f) {
        v13 = 0;
    } else {
        local_68 = v11;
        v13 = sub_144e97940(v6, &local_68);
    }
    return v13;
}

uint64_t sub_144e97940(struct s_144e97940_0 *a1, void *a2)
{
    uint8_t v1;
    uint128_t v2, v8, v9, v10, v11;
    int64_t v3, v4, v5, v6;
    float v7;

    v1 = a1->f0x28_8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = *(uint128_t *)a2;
    v3 = 1;
    v4 = 0;
    for (;;) {
        v5 = *(uint64_u *)((void *)a1 + (v3 << 3) + 36);
        v6 = *(uint64_u *)((void *)a1 + ((v3 != v1 ? v3 : 0) << 3) + 44);
        v7 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3));
        if (v7 >= as_f32((uint32_t)(v5 >> 32))) {
            if (as_f32((uint32_t)(v6 >> 32)) > v7) {
                v8 = v_fsub32x4(v2, (uint128_t)v5);
                v9 = v_fmul32x4(v_shuffle32x4(v8, v8, 1, 0, 6, 7), v_fsub32x4((uint128_t)v6, (uint128_t)v5));
                v4 = (uint32_t)v4 + (as_f32((uint32_t)v9) > as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3)));
            }
        } else if (v7 >= as_f32((uint32_t)(v6 >> 32))) {
            v10 = v_fsub32x4(v2, (uint128_t)v5);
            v11 = v_fmul32x4(v_shuffle32x4(v10, v10, 1, 0, 6, 7), v_fsub32x4((uint128_t)v6, (uint128_t)v5));
            v4 = (uint32_t)v4 - (as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)) > as_f32((uint32_t)v11));
        }
        if (v3 == v1) {
            break;
        } else {
            v3 = v3 + 1;
        }
    }
    return (v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 != 0);
}

void sub_144e97a10(struct s_144e97a10_0 *a1, void *a2)
{
    struct s_144e97a10_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89;

    v1 = (struct s_144e97a10_32 *)a1->f0x0_64;
    v2 = v1->f0x20_64;
    v3 = v1->f0x1c_32;
    v4 = v_shuffle32x4(v_shuffle32x4(insert128(v3, v2, 64, 64), (uint128_t)v2, 0, 2, 5, 7), v3, 0, 1, 2, 4);
    v5 = v_fmul32x4(v4, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v5, (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v7, v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v4, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v6 & u128(0x100000001, 0x100000001);
    v13 = v_select32x4(v_eq32x4(v12, 0), v10, v11);
    v14 = v_select32x4(v_sub32x4(0, v12), v10, v11);
    v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v15);
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = *(uint128_u *)((void *)a1 + 12);
    v19 = a1->f0x8_32;
    v20 = v_shuffle32x4(v_shuffle32x4(insert128(v19, (uint64_t)v18, 64, 64), v18, 0, 2, 5, 7), v19, 0, 1, 2, 4);
    v21 = v_fmul32x4(v20, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
    v22 = v_ftosi_rtz32x4(v_fadd32x4(v21, (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v23 = v_sitof32x4(v22);
    v24 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v23, v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35), v20)));
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmuladd32x4(v_fmul32x4(v24, v25), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
    v27 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v22 & u128(0x100000001, 0x100000001);
    v29 = v_select32x4(v_eq32x4(v28, 0), v26, v27);
    v30 = v_select32x4(v_sub32x4(0, v28), v26, v27);
    v31 = v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    v32 = v_select32x4(v_eq32x4(v_sub32x4(v22, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
    v33 = (uint32_t)v17;
    v34 = (uint32_t)v16;
    v35 = v_shuffle32x4(v16, v17, 2, 2, 6, 6);
    v36 = v_shuffle32x4(v17, v16, 2, 2, 6, 6);
    v37 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v17, 1, 1, 5, 5), v_shuffle32x4(v33, v33, 0, 0, 0, 0)), v_shuffle32x4(v35, v35, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v17, v16, 1, 1, 5, 5)), v_shuffle32x4(v36, v36, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v38 = (uint32_t)v32;
    v39 = (uint32_t)v31;
    v40 = v_shuffle32x4(v31, v32, 2, 2, 6, 6);
    v41 = v_shuffle32x4(v32, v31, 2, 2, 6, 6);
    v42 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
    v43 = v_shuffle32x4(v42, v37, 0, 5, 2, 7);
    v44 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v31, v32, 1, 1, 5, 5), v_shuffle32x4(v38, v38, 0, 0, 0, 0)), v_shuffle32x4(v40, v40, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v32, v31, 1, 1, 5, 5)), v_shuffle32x4(v41, v41, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v45 = (uint32_t)v44;
    v46 = v_shuffle32x4(v42, v37, 4, 1, 2, 7);
    v47 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_shuffle32x4(v46, v46, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_shuffle64x2(v37, v42, 1, 2), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v43, v43, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v37)))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
    v48 = v_shuffle32x4(v47, v47, 3, 3, 7, 7);
    v49 = v_fmul32x4(v47, v47);
    v50 = v_fmuladd32x4(v47, v48, v_fmul32x4(v_shuffle32x4(v47, v47, 1, 0, 4, 4), v_shuffle32x4(v47, v47, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v51 = (uint32_t)v47;
    v52 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v50, v50)));
    v53 = rsqrtps(v52);
    v54 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v50, v50, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v55 = v_shuffle32x4(0, v54, 4, 1, 2, 3);
    v56 = v_select32x4(v55, v48, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v49, v_shuffle32x4(v49, v49, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52), 0, 5, 2, 3));
    v57 = v_select32x4(v55, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v50);
    v58 = rcpps(v56);
    v59 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58), v57);
    v60 = rcpps(v59);
    v61 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v62 = v_select32x4(v61, v_fmuladd32x4(v_fmuladd32x4(v59, v60, u128(0xbf800000bf800000, 0xbf800000bf800000)), v60, v_fneg32x4(v60)), v59);
    v63 = v_fmul32x4(v62, v62);
    v64 = v_fmul32x4(v63, v63);
    v65 = v_fmuladd32x4(v_fmul32x4(v62, v_fmul32x4(v64, v64)), v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v62, v63), v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v61 & ((v59 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v62)));
    v66 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
    v67 = v_shuffle32x4(v_fmul32x4(v_select32x4(v54, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v66, v56), v_select32x4(v_fcmp_olt32x4(0, v57), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v56, v66), v_fadd32x4(v65, v_select32x4(v_fcmp_olt32x4(v57, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v65))), 0, 0, 1, 2, 7);
    v68 = v_fmul32x4(v67, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v69 = v_ftosi_rtz32x4(v_fadd32x4(v68, (v68 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v70 = v_sitof32x4(v69);
    v71 = v_fmuladd32x4(v70, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v70, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v67));
    v72 = v_fmul32x4(v71, v71);
    v73 = v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v74 = v_fmuladd32x4(v_fmul32x4(v72, v71), v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v71);
    v75 = v69 & u128(0x100000001, 0x100000001);
    v76 = v_select32x4(v_eq32x4(v75, 0), v74, v73);
    v77 = v_select32x4(v_sub32x4(0, v75), v74, v73);
    v78 = v_select32x4(v_eq32x4(v69 & u128(0x200000002, 0x200000002), 0), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000));
    v79 = v78 ^ u128(0x8000000080000000, 0x8000000080000000);
    v80 = v_select32x4(v_eq32x4(v_sub32x4(v69, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v77, v77 ^ u128(0x8000000080000000, 0x8000000080000000));
    v81 = v_shuffle32x4(v80, v78, 2, 6, 3, 7);
    v82 = (uint32_t)v78;
    v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
    v84 = (uint32_t)v80;
    v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
    v86 = v_fmul32x4(v81, v_shuffle32x4(v78, v80, 1, 1, 5, 4));
    v87 = v_shuffle32x4(v_shuffle32x4(v79, v80, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v88 = v_shuffle32x4((uint128_t)v1->f0x4_32, (uint128_t)v1->f0x8_64, 0, 0, 4, 5);
    v89 = v_shuffle32x4(*(uint128_u *)((void *)a1 + 20), *(uint128_u *)((void *)a1 + 24), 0, 0, 4, 5);
    *(uint128_t *)a2 = v_fmul32x4(v81, v_shuffle32x4(v80, v79, 1, 1, 5, 4));
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v87, v85, v_fmul32x4(v86, v83));
    *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v_fneg32x4(v83), v87, v_fmul32x4(v86, v85));
    *(uint128_t *)(a2 + 48) = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 7, 5), v_shuffle32x4(v89, v89, 0, 2, 7, 5));
    return;
}

int8_t sub_144e98100(struct s_144e98100_0 *a1, void *a2)
{
    struct s_144e98100_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8;
    float v3;

    v1 = (struct s_144e98100_32 *)a1->f0x0_64;
    v2 = v_shuffle32x4(*(uint128_u *)((void *)a1 + 20), *(uint128_u *)((void *)a1 + 24), 0, 0, 4, 5);
    v3 = v1->f0x10_f32 + a1->f0x20_f32;
    v4 = v_shuffle32x4((uint128_t)v1->f0x4_32, (uint128_t)v1->f0x8_64, 0, 0, 4, 5);
    v5 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 7, 5), v_shuffle32x4(v2, v2, 0, 2, 7, 5)), *(uint128_u *)a2);
    v6 = (uint128_t)as_u32(v3 * v3);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    return v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) != 0;
}
