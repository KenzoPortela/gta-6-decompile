#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144acef30.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_144acef30(void *a1, struct s_144acef30_1 *a2, float a3)
{
    int32_t v1, v3;
    float v2;
    void *v4, *v5, *v6, *v22;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint64_t v21;

    v1 = a2->f0x80_32;
    v2 = a3 - f32_round_floor(a3);
    v3 = (uint32_t)f32_to_i64_trunc(a3) % v1;
    if (__builtin_expect(!!(v2 != 0.0f && v3 < v1 - 1), 1)) {
        v4 = (void *)a2 + ((uint64_t)v3 << 3);
        v5 = *(ptr_u *)v4;
        v6 = *(ptr_u *)(v4 + 8);
        v7 = (uint128_t)as_u32(v2 * 1.5707964f);
        v8 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
        v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
        v11 = v_sitof32x4(v10);
        v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v7, v7, 0, 0, 0, 0)));
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
        v15 = v10 & u128(0x100000001, 0x100000001);
        v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
        v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
        v19 = v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
        v20 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
        v21 = 0;
        for (;;) {
            *(uint128_t *)(a1 + v21) = v_fmuladd32x4(v19, *(uint128_u *)(v6 + v21), v_fmul32x4(v20, *(uint128_u *)(v5 + v21)));
            v21 = v21 + 16;
            if ((uint32_t)v21 == 1024) {
                return;
            }
        }
    }
    v22 = *(ptr_u *)((void *)a2 + ((uint64_t)v3 << 3));
    if (v22 != a1) {
        memcpy(a1, v22, 1024); return;
    }
    return;
}
