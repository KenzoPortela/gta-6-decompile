#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408f4670.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/camera/camera_14037fbf0.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/physics/physics_1408f36c0.h"
#include "americas/src/sub_story/game/task/ai_14535e340.h"

void sub_1408f4670(struct s_1408f4670_0 *a1, struct s_1408f4670_1 *a2, uint8_t a3)
{
    void *v1, *v3;
    v256_t v2, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43;
    uint128_t local_118;
    uint8_t local_108[64];
    uint8_t local_c8[64];

    v1 = (void *)a1->f0x30_64;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v2 = *(v256_u *)(v1 + 160);
        *(v256_u *)&local_c8[32] = *(v256_u *)(v1 + 192);
        *(v256_u *)local_c8 = v2;
        v3 = (void *)a1->f0x20_64;
        v4 = *(v256_u *)(v3 + 304);
        *(v256_u *)&local_108[32] = *(v256_u *)(v3 + 336);
        *(v256_u *)local_108 = v4;
    } else {
        ((void (*)(FD_ANYARGS))sub_14037fea0)(v1 + 288, local_c8);
        sub_14535e340(a1->f0x20_64, local_108);
    }
    v5 = insert128((uint128_t)a2->f0x4_32, a2->f0x0_64, 64, 64);
    v6 = v_fmul32x4(v5, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
    v9 = v_sitof32x4(v8);
    v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v5)));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v14 = v8 & u128(0x100000001, 0x100000001);
    v15 = v_select32x4(v_eq32x4(v14, 0), v13, v12);
    v16 = v_select32x4(v_sub32x4(0, v14), v13, v12);
    v17 = v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = (uint32_t)v17;
    v20 = (uint32_t)v18;
    v21 = v_shuffle32x4(v17, v18, 2, 2, 6, 6);
    v22 = v_shuffle32x4(v18, v17, 2, 2, 6, 6);
    local_118 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v18, 1, 1, 5, 5), v_shuffle32x4(v20, v20, 0, 0, 0, 0)), v_shuffle32x4(v21, v21, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v18, v17, 1, 1, 5, 5)), v_shuffle32x4(v22, v22, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x0));
    sub_1408f4b20(local_108, &local_118);
    sub_1408f4b20(local_c8, &local_118);
    v23 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_118);
    v24 = v_fmul32x4(v23, v23);
    v25 = v_shuffle32x4(v23, v23, 3, 3, 7, 7);
    v26 = v_fmuladd32x4(v25, v_shuffle32x4(v23, v23, 1, 0, 6, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 1, 5, 5), v_shuffle32x4(v23, v23, 2, 2, 4, 4)) ^ u128(0x80000000, 0x80000000));
    v27 = (uint32_t)v24;
    v28 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v26, v26)));
    v29 = rsqrtps(v28);
    v30 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v26, v26, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v31 = v_shuffle32x4(0, v30, 4, 1, 2, 3);
    v32 = v_select32x4(v31, v25, v_shuffle32x4(v_fsub32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v24, v24, 1, 1, 6, 7)), v_shuffle32x4(v27, v27, 0, 0, 0, 0)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28), 0, 5, 2, 3));
    v33 = v_select32x4(v31, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v26);
    v34 = rcpps(v32);
    v35 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v33);
    v37 = rcpps(v36);
    v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v39 = v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v36);
    v40 = v_fmul32x4(v39, v39);
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v38 & ((v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v39)));
    v43 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v32, v35), v_select32x4(v_fcmp_olt32x4(0, v33), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v32, v35), v_fadd32x4(v42, v_select32x4(v_fcmp_olt32x4(v33, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v42)), v_select32x4(v30, 0x3f80000000000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    *(uint128_t *)a2 = v_shuffle32x4(v43, v43, 2, 1, 6, 6);
    return;
}

void sub_1408f4b20(struct s_1408f4b20_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)((void *)a1 + 16);
    v3 = *(uint128_t *)((void *)a1 + 32);
    v4 = a1->f0x28_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 6), v_shuffle32x4(v6, v6, 1, 2, 4, 5));
    v8 = v_fadd32x4(v7, v_shuffle32x4(v6, v6, 0, 1, 6, 4));
    v9 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v6, v7), v8, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = rsqrtps(v9);
    v11 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v12 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 4);
    v14 = v_fadd32x4(v11, v13);
    v15 = v_fsub32x4(v11, v13);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v17 = v_shuffle32x4(v14, v15, 4, 1, 2, 3);
    v18 = v_shuffle32x4(v14, v15, 0, 5, 2, 3);
    v19 = (uint32_t)v16;
    v20 = a1->f0x0_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = a1->f0x14_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = (uint32_t)v_fcmp_olt32x4(0, v8);
    v25 = v_select32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v_shuffle32x4(v15, v9, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v21, v5) & v_fcmp_olt32x4(v23, v5), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v14, v15, 1, 0, 6, 6), v9, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v23), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v18, v18, 1, 2), v9, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 2, 5, 4), v9, 4, 1, 2, 3)))));
    v26 = *(uint128_t *)a2;
    v27 = (uint32_t)v25;
    v28 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
    v29 = v_shuffle32x4(v28, v26, 0, 5, 2, 7);
    v30 = v_shuffle32x4(v28, v26, 4, 1, 2, 7);
    v31 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6)), v_shuffle32x4(v30, v30, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle64x2(v26, v28, 1, 2), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v26))))));
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    *(uint128_t *)a2 = v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35));
    return;
}
