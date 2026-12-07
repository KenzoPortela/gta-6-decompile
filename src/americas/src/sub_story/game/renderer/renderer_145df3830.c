#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145df3830.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1408f4670.h"
#include "americas/src/sub_story/game/task/ai_14535e340.h"

void sub_145df3830(struct s_145df3830_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40;
    uint128_t local_d8;
    uint8_t local_c8[64];

    *(uint128_t *)((void *)a1 + 7216) = v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), a2, 0, 1, 4, 4);
    v1 = insert128(v_shuffle32x4(0, a3, 4, 1, 2, 3), (uint64_t)v_shuffle32x4(a2, a3, 0, 4, -1, -1), 64, 64);
    v2 = v_fmul32x4(v1, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v3 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v2, v3));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v1)));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v10 = v4 & u128(0x100000001, 0x100000001);
    v11 = v_select32x4(v_eq32x4(v10, 0), v9, v8);
    v12 = v_select32x4(v_sub32x4(0, v10), v9, v8);
    v13 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = (uint32_t)v13;
    v16 = (uint32_t)v14;
    v17 = v_shuffle32x4(v13, v14, 2, 2, 6, 6);
    v18 = v_shuffle32x4(v14, v13, 2, 2, 6, 6);
    local_d8 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v13, v14, 1, 1, 5, 5), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_shuffle32x4(v17, v17, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v14, v13, 1, 1, 5, 5)), v_shuffle32x4(v18, v18, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x0));
    sub_14535e340(a1->f0x20_64, local_c8);
    sub_1408f4b20(local_c8, &local_d8);
    v19 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_d8);
    v20 = v_fmul32x4(v19, v19);
    v21 = v_shuffle32x4(v19, v19, 3, 3, 7, 7);
    v22 = v_fmuladd32x4(v21, v_shuffle32x4(v19, v19, 1, 0, 6, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 1, 5, 5), v_shuffle32x4(v19, v19, 2, 2, 4, 4)) ^ u128(0x80000000, 0x80000000));
    v23 = (uint32_t)v20;
    v24 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v22, v22)));
    v25 = rsqrtps(v24);
    v26 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v22, v22, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v27 = v_shuffle32x4(0, v26, 4, 1, 2, 3);
    v28 = v_select32x4(v27, v21, v_shuffle32x4(v_fsub32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v20, v20, 1, 1, 6, 7)), v_shuffle32x4(v23, v23, 0, 0, 0, 0)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24), 0, 5, 2, 3));
    v29 = v_select32x4(v27, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v22);
    v30 = rcpps(v28);
    v31 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v29);
    v33 = rcpps(v32);
    v34 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v35 = v_select32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)), v32);
    v36 = v_fmul32x4(v35, v35);
    v37 = v_fmul32x4(v36, v36);
    v38 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v34 & ((v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v35)));
    v39 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v28, v31), v_select32x4(v_fcmp_olt32x4(0, v29), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v28, v31), v_fadd32x4(v38, v_select32x4(v_fcmp_olt32x4(v29, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v38)), v_select32x4(v26, 0x3f80000000000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v40 = v_shuffle32x4(v39, v39, 2, 1, 6, 5);
    *(uint128_t *)((void *)a1 + 7296) = v40;
    *(uint128_t *)((void *)a1 + 7232) = v_shuffle32x4(v39, v39, 2, 1, 6, 6);
    *(uint128_t *)((void *)a1 + 7072) = v40;
    return;
}
