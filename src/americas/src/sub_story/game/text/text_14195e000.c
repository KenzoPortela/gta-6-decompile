#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14195e000.h"
#include "americas/src/sub_story/game/system/system_140f2bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"

uint64_t sub_14195e000(uint64_t a1, struct s_14195e010_0 *a2)
{
    return sub_14195e010(a2);
}

uint64_t sub_14195e010(struct s_14195e010_0 *a1)
{
    uint128_t v1, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29;
    uint64_t v2;
    uint8_t v5;
    float v6;
    uint8_t local_268[504];

    sub_144fab4b0(0x4000);
    *(uint8_t *)&local_268[1] = 0;
    *(v256_u *)&local_268[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[96] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_268[144] = 0;
    *(uint64_u *)&local_268[160] = 0x3f8000003f800000;
    *(uint64_u *)&local_268[168] = 0x3f8000003f800000;
    *(uint64_u *)&local_268[224] = 0x3f800000;
    *(uint64_u *)&local_268[232] = 0;
    *(uint64_u *)&local_268[240] = 0x3f80000000000000;
    *(uint64_u *)&local_268[248] = 0;
    *(uint64_u *)&local_268[256] = 0;
    *(uint64_u *)&local_268[264] = 0x3f800000;
    *(uint32_u *)&local_268[304] = 0;
    *(uint64_u *)&local_268[320] = 0x3f8000003f800000;
    *(uint64_u *)&local_268[328] = 0x3f8000003f800000;
    *(v256_u *)&local_268[336] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_268[388] = 0x3f800000;
    *(uint64_u *)&local_268[432] = 0xffffffff3f800000;
    *(uint128_u *)&local_268[440] = 0;
    *(uint64_u *)&local_268[456] = 0;
    v1 = *(uint64_u *)&g_14ab49538;
    *(uint64_u *)&local_268[464] = 0xffffffff;
    *(uint64_u *)&local_268[472] = 0xffffffff00000000;
    *(uint32_u *)&local_268[480] = 0;
    *(uint128_u *)&local_268[488] = 0;
    *(uint64_u *)&local_268[392] = a1->f0x48_64;
    *(uint32_u *)&local_268[384] = a1->f0x44_32;
    *(uint64_u *)&local_268[272] = 0x3f800000;
    v2 = a1->f0x3c_64;
    *(uint64_u *)&local_268[128] = v2;
    *(uint32_u *)&local_268[452] = 0x3f800000;
    v3 = a1->f0x51_8;
    v4 = v_select32x4(v_shl32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), 31), v1, (uint128_t)a1->f0x34_64);
    *(uint128_t *)&local_268[288] = v_shuffle32x4(v4, v4, 0, 1, 4, 4);
    v5 = a1->f0x50_8;
    if (v5 != 0) {
        v6 = 0.5f;
    } else {
        v6 = 1.0f;
    }
    v7 = (uint128_t)as_u32(v6 * as_f32((uint32_t)v2));
    *(uint128_t *)&local_268[64] = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 16));
    *(uint8_t *)local_268 = v5;
    *(uint128_t *)&local_268[32] = 0;
    *(uint32_u *)&local_268[48] = 0;
    *(uint128_t *)&local_268[16] = *(uint128_t *)a1;
    *(uint128_t *)&local_268[368] = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(a1->f0x30_64))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(uint32_u *)&local_268[400] = a1->f0x54_32;
    *(uint128_t *)&local_268[416] = *(uint128_t *)((void *)a1 + 96);
    v8 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 32), 4, 5, 6, 3);
    v9 = v_fmul32x4(v8, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
    v12 = v_sitof32x4(v11);
    v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v8));
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v11 & u128(0x100000001, 0x100000001);
    v17 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
    v18 = v_select32x4(v_eq32x4(v16, 0), v17, v15);
    v19 = v_select32x4(v_sub32x4(0, v16), v17, v15);
    v20 = v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v_shuffle32x4(v21, v20, 2, 6, 3, 7);
    v24 = v_shuffle32x4(v_shuffle32x4(v22, v21, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v25 = (uint32_t)v20;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = (uint32_t)v21;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = v_fmul32x4(v23, v_shuffle32x4(v20, v21, 1, 1, 5, 4));
    *(uint128_t *)&local_268[176] = v_fmul32x4(v23, v_shuffle32x4(v21, v22, 1, 1, 5, 4));
    *(uint128_t *)&local_268[192] = v_fmuladd32x4(v24, v28, v_fmul32x4(v29, v26));
    *(uint128_t *)&local_268[208] = v_fmuladd32x4(v_fneg32x4(v26), v24, v_fmul32x4(v29, v28));
    sub_140f2bfb0(local_268);
    return sub_144da28d0(0x4000);
}
