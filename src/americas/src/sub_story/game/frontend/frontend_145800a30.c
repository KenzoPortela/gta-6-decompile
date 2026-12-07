#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145800a30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/audio/audio_143b7dcd0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"

int32_t sub_145800a30(struct s_145800a30_0 *a1, int32_t a2, void *a3, void *a4)
{
    int32_t v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5;
    float v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint128_t local_78;

    v1 = a1->f0x898_32;
    if (((v1 != 0) & (v1 >= a2)) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x280000), 0)) {
        if ((uint8_t)sub_143b7dcd0((uint32_t)v1, (uint32_t)a2) == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(v1 != a2), 0)) {
        a1->f0x898_32 = a2;
    }
    sub_1451b9ca0((void *)a1 + 1408, a3);
    v2 = (void *)a1 + 1440;
    sub_1451b9ca0(v2, a4);
    v3 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a2 == 2), 0)) {
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v6 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), 0.00019175345f, -3.1415927f);
        v7 = (uint128_t)as_u32(v6 * 0.63661975f);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
        v11 = v_sitof32x4(v10);
        v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0)));
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
        v15 = v10 & u128(0x100000001, 0x100000001);
        v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
        v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
        v19 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
        v20 = v_fmul32x4(v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v21 = v_fmul32x4(v_shuffle32x4(v19, v19, 1, 0, 7, 7), 0x3f800000);
        v22 = v_fadd32x4(v20, v21);
        local_78 = v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 0, 6, 5), v_fsub32x4(v21, v20), 5, 1, -1, 3);
        sub_1451b9ca0(v2, &local_78);
    }
    return v3;
}
