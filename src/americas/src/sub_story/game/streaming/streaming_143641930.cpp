#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143641930.h"
#include "americas/src/sub_story/game/streaming/streaming_1436418c0.h"
#include "americas/src/sub_story/game/network/network_144381cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_146483f50::vf1()
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    void *v2;
    uint128_t local_68;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf2)(this)   != 0) {
        v1 = *(uint128_t *)(((char *)((void *)this)) + 16);
        v2 = (void *)sub_144f97130(8);
        if (v2 != NULL) {
            v3 = v_fmul32x4(v1, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
            v6 = v_sitof32x4(v5);
            v7 = v5 & u128(0x100000001, 0x100000001);
            v8 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v1)));
            v9 = v_fmul32x4(v8, v8);
            v10 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v11 = v_fmuladd32x4(v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v9, v8), v8);
            v12 = v_select32x4(v_sub32x4(0, v7), v11, v10);
            v13 = v_select32x4(v_eq32x4(v7, 0), v11, v10);
            v14 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
            v15 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
            v16 = (uint32_t)v14;
            v17 = v_shuffle32x4(v15, v14, 2, 2, 6, 6);
            v18 = (uint32_t)v15;
            v19 = v_shuffle32x4(v14, v15, 2, 2, 6, 6);
            local_68 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v15, v14, 1, 1, 5, 5), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_shuffle32x4(v17, v17, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v14, v15, 1, 1, 5, 5)), v_shuffle32x4(v19, v19, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            sub_144381cd0(v2, this->f0x20_32, this->f0x8_32, &local_68, 0);
            return (uint64_t)v2;
        }
    }
    return 0;
}
