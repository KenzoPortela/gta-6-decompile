#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140454ee0.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf80.h"
#include "americas/src/sub_story/game/physics/physics_145456fd0.h"

void sub_140454ee0(uint64_t a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    float v3;
    uint8_t local_78[16];

    if (*(int8_t *)(a1 + 93) < 0) {
        sub_1433dd9e0(a1, local_78);
        v1 = (uint64_t)local_78;
    } else {
        v1 = a1;
    }
    v2 = *(uint128_t *)v1;
    v3 = as_f32((uint32_t)sub_145456fd0(*(uint32_u *)(a1 + 12)));
    v4 = (uint128_t)as_u32(v3 * 0.63661975f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v12 = v7 & u128(0x100000001, 0x100000001);
    v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
    v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
    v16 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(0, v17, 4, 1, 2, 3), v16, 0, 4, 1, 5);
    *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_shuffle32x4(0, v16 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v17, 0, 4, 1, 5);
    *(uint64_u *)(a2 + 32) = 0;
    *(uint64_u *)(a2 + 40) = 0x3f8000003f800000;
    *(uint128_t *)(a2 + 48) = v2;
    return;
}
