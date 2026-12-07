#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14527f990.h"
#include "americas/src/sub_story/game/renderer/renderer_140448850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_14527f990(struct s_14527f990_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;

    if (sub_144e63d10(*(uint32_u *)(a1->f0x50_64 + 156)) == 0) {
        v1 = 0;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 176);
        v2 = a1->f0x98_32;
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = (uint128_t)as_u32(0.63661975f * as_f32((uint32_t)v3 ^ 0x80000000));
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = v_ftosi_rtz32x4(v_fadd32x4(v5, (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v7 = v_sitof32x4(v6);
        v8 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v7, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v3)));
        v9 = v_fmul32x4(v8, v8);
        v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
        v11 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = v6 & u128(0x100000001, 0x100000001);
        v13 = v_select32x4(v_eq32x4(v12, 0), v10, v11);
        v14 = v_select32x4(v_sub32x4(0, v12), v10, v11);
        v15 = v_eq32x4(v13, v13);
        v16 = a1->f0x90_32;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = (uint128_t)as_u32(as_f32((uint32_t)v17 ^ 0x80000000) * 0.63661975f);
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = v_ftosi_rtz32x4(v_fadd32x4(v19, (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v21 = v_sitof32x4(v20);
        v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v17)));
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v25 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
        v26 = v20 & u128(0x100000001, 0x100000001);
        v27 = v_select32x4(v_eq32x4(v26, 0), v25, v24);
        v28 = v_select32x4(v_sub32x4(0, v26), v25, v24);
        v29 = *(uint128_t *)a2;
        v30 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v6, v15) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), v29);
        v31 = v_fmul32x4(v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), v29);
        v32 = v_shuffle32x4(v30, v30, 1, 0, 7, 7);
        v33 = v_fadd32x4(v31, v32);
        v34 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v32, v31), v33, 0, 4, 1, 5), v_shuffle32x4(v29, v33, 2, 1, 5, 7), 2, 1, 4, 6);
        v35 = v_fmul32x4(v34, v_select32x4(v_eq32x4(v_sub32x4(v20, v15) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v36 = v_fmul32x4(v34, v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v37 = v_shuffle32x4(v35, v35, 3, 2, 5, 7);
        v38 = v_shuffle32x4(insert128(v34, (uint64_t)v_fadd32x4(v37, v36), 64, 64), v_fsub32x4(v37, v36), 0, 1, 6, 3);
        v1 = v_shuffle32x4(v38, v38, 0, 2, 7, 7);
    }
    *(uint128_t *)a2 = v1;
    return;
}
