#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401115c0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"

void sub_1401115c0(struct s_144f1f360_0 *a1, struct s_1401115c0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1401115c0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint8_t local_78[12];

    v1 = (struct s_1401115c0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f1f350(a1, a3, a5, local_78) != 0), 0)) {
        v2 = *(uint32_u *)&local_78[8];
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = *(uint64_u *)local_78;
        v5 = (uint128_t)as_u32(as_f32((uint32_t)v3) * 0.63661975f);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
        v9 = v_sitof32x4(v8);
        v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v3));
        v11 = v_fmul32x4(v10, v10);
        v12 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = v8 & u128(0x100000001, 0x100000001);
        v14 = v_fmuladd32x4(v_fmul32x4(v10, v11), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
        v15 = v_select32x4(v_eq32x4(v13, 0), v14, v12);
        v16 = v_select32x4(v_sub32x4(0, v13), v14, v12);
        *(uint128_t *)((void *)v1 + 3088) = v_shuffle32x4(v_shuffle32x4(0, v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), 4, 1, 2, 3), v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
        if (*(uint8_t *)(v1->f0x20_64 + 1841) == 0) {
            v17 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v4);
            v4 = v_select32x4(v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19), v21, v_select32x4(v_fcmp_olt32x4(v19, 0), v_fmul32x4(v21, 0), v4));
        }
        *(uint128_t *)((void *)v1 + 3248) = v4;
    }
    return;
}
