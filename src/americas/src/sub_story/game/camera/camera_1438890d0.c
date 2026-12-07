#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438890d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"

uint64_t sub_1438890d0(void *a1)
{
    struct s_1438890d0_32 *v1;
    struct s_1438890d0_33 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    void *v4, *v61;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_1438890d0_33 *)sub_144e258f0(v1);
    if ((v2->f0x1a_8 & 0x20) == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1438890d0_33 *)sub_144efd450(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(uint128_t *)(a1 + 64);
    v4 = (void *)v2 + 80;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, *(uint128_u *)v4)) & 7) != 0) {
        *(uint128_t *)v4 = v3;
        *(uint8_t *)((void *)v2 + 340) = *(uint8_t *)((void *)v2 + 340) | 2;
    }
    v5 = *(uint128_t *)(a1 + 48);
    v6 = *(uint128_t *)(a1 + 32);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5);
    v12 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v14 = (uint32_t)v11;
    v15 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_fmul32x4(v12, v_shuffle32x4(v6, v6, 1, 2, 4, 7)));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
    v21 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v13));
    v22 = v_shuffle32x4(v20, v20, 2, 2, 6, 6);
    v23 = rcpps(v22);
    v24 = v_fmuladd32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23));
    v25 = (uint32_t)v21;
    v26 = v_fmuladd32x4(v_fneg32x4(v20), v20, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = rsqrtps(v26);
    v28 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v29 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v28), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v28));
    v30 = v_select32x4(v29, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26), v11, 1, 3), v_shuffle64x2(v11, v20, 1, 2), 2, 0, 6, 4), v_fmul32x4(v24, v_shuffle32x4(v14, v14, 0, 0, 0, 0)));
    v31 = v_select32x4(v29, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v21, v20, 1, 3), v20, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v24));
    v32 = rcpps(v30);
    v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v31);
    v34 = rcpps(v33);
    v35 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v36 = v_select32x4(v35, v_fmuladd32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)), v34, v_fneg32x4(v34)), v33);
    v37 = v_fmul32x4(v36, v36);
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v37, v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v35 & ((v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v36)));
    v40 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
    v41 = v_select32x4(v_fcmp_oeq32x4(v40, v30), v_select32x4(v_fcmp_olt32x4(0, v31), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v30, v40), v_fadd32x4(v39, v_select32x4(v_fcmp_olt32x4(v31, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v39));
    v42 = v_shuffle32x4(v_select32x4(v29, v41, (uint128_t)(uint64_t)v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v22)), v41, 4, 1, 2, 3);
    v43 = v_fmul32x4(v42, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v44 = v_ftosi_rtz32x4(v_fadd32x4(v43, (v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v45 = v_sitof32x4(v44);
    v46 = v_fmuladd32x4(v45, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v45, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v42, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v47 = v_fmul32x4(v46, v46);
    v48 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v49 = v_fmuladd32x4(v_fmul32x4(v46, v47), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v46);
    v50 = v44 & u128(0x100000001, 0x100000001);
    v51 = v_select32x4(v_eq32x4(v50, 0), v49, v48);
    v52 = v_select32x4(v_sub32x4(0, v50), v49, v48);
    v53 = v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0);
    v54 = v_select32x4(v53, v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
    v55 = v_select32x4(v_eq32x4(v_sub32x4(v44, v_eq32x4(v53, v53)) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
    v56 = (uint32_t)v54;
    v57 = (uint32_t)v55;
    v58 = v_shuffle32x4(v54, v55, 2, 2, 6, 6);
    v59 = v_shuffle32x4(v55, v54, 2, 2, 6, 6);
    v60 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v54, v55, 1, 1, 5, 5), v_shuffle32x4(v57, v57, 0, 0, 0, 0)), v_shuffle32x4(v58, v58, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v55, v54, 1, 1, 5, 5)), v_shuffle32x4(v59, v59, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v61 = (void *)v2 + 96;
    if ((v_fcmp_une32x4(v60, *(uint128_u *)v61) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)v61 = v60;
        *(uint8_t *)((void *)v2 + 340) = *(uint8_t *)((void *)v2 + 340) | 2;
    }
    return (uint64_t)v2;
}
