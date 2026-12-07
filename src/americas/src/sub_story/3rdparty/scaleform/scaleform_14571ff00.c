#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571ff00.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/peds/peds_141230c20.h"

int8_t sub_14571ff00(struct s_1412311f0_0 *a1, float a2)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    uint128_t local_88;
    uint128_t local_78;

    v1 = sub_1412311f0(a1, &local_78, &local_88, -1.0f);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint128_t)as_u32(a2);
        v4 = v_fsub32x4(local_88, local_78);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = (uint128_t)as_u32(a2 * 0.63661975f);
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
        v12 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v13 = v_ftosi_rtz32x4(v_fadd32x4(v10, v12));
        v14 = v_sitof32x4(v13);
        v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
        v16 = v_fmul32x4(v15, v15);
        v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
        v18 = v13 & u128(0x100000001, 0x100000001);
        v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
        v21 = v_select32x4(v_sub32x4(0, v18), v17, v19);
        v22 = v_fmul32x4(v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v23 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
        v24 = v_fmul32x4(v_shuffle32x4(v23, v23, 1, 0, 7, 7), 0x3f800000);
        v25 = v_shuffle32x4(v_fadd32x4(v22, v24), v_fsub32x4(v24, v22), 0, 5, 2, 3);
        v26 = v_fmul32x4(v_shuffle64x2(v11, v11, 0, 0), v_shuffle32x4(v25, v25, 1, 0, 5, 4));
        v2 = (v_fcmp_uge32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v2;
}
