#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfc800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141952c80.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/audio/audio_145464d60.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4130.h"

int32_t sub_141bfc800(struct class_1465a60d0 *a1)
{
    uint64_t rbx;
    struct s_141bfc800_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_141bfc800_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27;
    uint32_t local_bc;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (struct s_141bfc800_32 *)a1->f0x10_64;
    v2 = sub_145464d60(v1->f0x9c_32);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if ((uint8_t)sub_1409f0320(v1) != 0) {
        return v3;
    }
    if ((uint8_t)sub_1409f0320(sub_1450fb340(a1->f0x240_32)) != 0) {
        return v3;
    }
    v4 = (struct s_141bfc800_33 *)sub_144dd79f0(v1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1403e5eb0(v4, (void *)a1 + 312) == 0 && (v4->f0x11_8 & 0x10) == 0) {
        if ((uint8_t)sub_141954470(a1, v1, &local_b8, &local_bc, 0) != 0) {
            v5 = local_b8;
            v6 = v_shuffle32x4(v5, (uint128_t)local_bc, -1, -1, 4, -1);
            v7 = v_fmul32x4(v6, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
            v10 = v_sitof32x4(v9);
            v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v6));
            v12 = v_fmul32x4(v11, v11);
            v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
            v14 = v9 & u128(0x100000001, 0x100000001);
            v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
            v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
            v18 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
            v19 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
            v20 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
            v21 = v_shuffle32x4(v19, v18, 2, 6, 3, 7);
            v22 = v_shuffle32x4(v_shuffle32x4(v20, v19, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v23 = (uint32_t)v18;
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = (uint32_t)v19;
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = v_fmul32x4(v21, v_shuffle32x4(v18, v19, 1, 1, 5, 4));
            *(uint128_t *)local_a8 = v_fmul32x4(v21, v_shuffle32x4(v19, v20, 1, 1, 5, 4));
            *(uint128_t *)&local_a8[16] = v_fmuladd32x4(v22, v26, v_fmul32x4(v27, v24));
            *(uint128_t *)&local_a8[32] = v_fmuladd32x4(v_fneg32x4(v24), v22, v_fmul32x4(v27, v26));
            *(uint128_t *)&local_a8[48] = v5;
            v3 = (uint32_t)sub_1458e4130(v1, local_a8, f32_max_x86(a1->f0x25c_f32, 0.5f), -1.0f, 1);
            return v3;
        }
    }
    return 0;
}
