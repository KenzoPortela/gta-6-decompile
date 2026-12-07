#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140677900.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/camera/camera_14037fbf0.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/task/ai_14535e340.h"
#include "americas/src/sub_story/game/task/ai_14535e3b0.h"

void sub_140677900(struct s_140677920_0 *a1, struct s_140677920_1 *a2, uint8_t a3)
{
    uint8_t local_28[16];
    uint8_t local_18[24];

    sub_140677920(a1, a2, local_18, local_28, a3);
    return;
}

void sub_140677920(struct s_140677920_0 *a1, struct s_140677920_1 *a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    void *v20, *v22;
    v256_t v21, v23;
    uint8_t local_108[64];
    uint8_t local_c8[64];

    v1 = a5;
    v2 = insert128((uint128_t)a2->f0x4_32, a2->f0x0_64, 64, 64);
    v3 = v_fmul32x4(v2, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v2, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v11 = v5 & u128(0x100000001, 0x100000001);
    v12 = v_select32x4(v_eq32x4(v11, 0), v10, v9);
    v13 = v_select32x4(v_sub32x4(0, v11), v10, v9);
    v14 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = (uint32_t)v14;
    v17 = (uint32_t)v15;
    v18 = v_shuffle32x4(v14, v15, 2, 2, 6, 6);
    v19 = v_shuffle32x4(v15, v14, 2, 2, 6, 6);
    *(uint128_t *)a3 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v15, 1, 1, 5, 5), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_shuffle32x4(v18, v18, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v15, v14, 1, 1, 5, 5)), v_shuffle32x4(v19, v19, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x0));
    v20 = (void *)a1->f0x30_64;
    if (v1 != 0) {
        v21 = *(v256_u *)(v20 + 160);
        *(v256_u *)&local_c8[32] = *(v256_u *)(v20 + 192);
        *(v256_u *)local_c8 = v21;
        v22 = (void *)a1->f0x20_64;
        v23 = *(v256_u *)(v22 + 304);
        *(v256_u *)&local_108[32] = *(v256_u *)(v22 + 336);
        *(v256_u *)local_108 = v23;
    } else {
        ((void (*)(FD_ANYARGS))sub_14037fea0)(v20 + 288, local_c8);
        sub_14535e340(a1->f0x20_64, local_108);
    }
    sub_14535e3b0(local_c8, a3);
    sub_14535e3b0(local_108, a3);
    v24 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)a3);
    v25 = v_fmul32x4(v24, v24);
    v26 = v_shuffle32x4(v24, v24, 3, 3, 7, 7);
    v27 = v_fmuladd32x4(v26, v_shuffle32x4(v24, v24, 1, 0, 6, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 1, 5, 5), v_shuffle32x4(v24, v24, 2, 2, 4, 4)) ^ u128(0x80000000, 0x80000000));
    v28 = (uint32_t)v25;
    v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v27, v27)));
    v30 = rsqrtps(v29);
    v31 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v27, v27, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v32 = v_shuffle32x4(0, v31, 4, 1, 2, 3);
    v33 = v_select32x4(v32, v26, v_shuffle32x4(v_fsub32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v25, v25, 1, 1, 6, 7)), v_shuffle32x4(v28, v28, 0, 0, 0, 0)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29), 0, 5, 2, 3));
    v34 = v_select32x4(v32, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v27);
    v35 = rcpps(v33);
    v36 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
    v37 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v34);
    v38 = rcpps(v37);
    v39 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v40 = v_select32x4(v39, v_fmuladd32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v_fneg32x4(v38)), v37);
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fmul32x4(v41, v41);
    v43 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v39 & ((v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v40)));
    v44 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v33, v36), v_select32x4(v_fcmp_olt32x4(0, v34), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v33, v36), v_fadd32x4(v43, v_select32x4(v_fcmp_olt32x4(v34, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v43)), v_select32x4(v31, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    *(uint128_t *)a4 = v_shuffle32x4(v44, v44, 1, 0, 6, 7);
    *(uint128_t *)a2 = v_shuffle32x4(v44, v44, 2, 1, 6, 6);
    return;
}
