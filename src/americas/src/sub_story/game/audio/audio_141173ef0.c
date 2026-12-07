#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141173ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"

void sub_141173ef0(struct s_141173ef0_0 *a1, uint128_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_141173ef0_32 *v3;
    void *v6, *v9;
    float v8, v10;

    v1 = a1->f0x80_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        sub_141174030(a1, a2); return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        sub_141174030(a1, a2); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_141174030(a1, a2); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_141174030(a1, a2); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = (uint32_t)v2 * v3->f0x8_32;
        if ((a1->f0x86_8 & 2) != 0) {
            v8 = as_f32((uint32_t)a2) - as_f32((uint32_t)as_u128(atan2f(a1->f0x44_32, a1->f0x54_32)));
            a2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v8 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 + 3.1415927f), insert128(a2, as_u32(v8), 0, 32), insert128(a2, as_u32(v8 + 6.2831855f), 0, 32)), insert128(a2, as_u32(v8 + -6.2831855f), 0, 32));
        }
        v9 = v6 + v7;
        v10 = as_f32((uint32_t)a2) - as_f32((uint32_t)as_u128(atan2f(*(uint32_u *)(v9 + 68), *(uint32_u *)(v9 + 84))));
        a2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v10 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10 + 3.1415927f), insert128(a2, as_u32(v10), 0, 32), insert128(a2, as_u32(v10 + 6.2831855f), 0, 32)), insert128(a2, as_u32(v10 + -6.2831855f), 0, 32));
        sub_141174030(a1, a2); return;
    }
    sub_141174030(a1, a2); return;
}

void sub_141174030(void *a1, float a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = (uint128_t)as_u32(a2);
    v2 = (uint128_t)as_u32(a2 * 0.63661975f);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v5 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
    v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
    v14 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(0, v15, 4, 1, 2, 3), v14, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v_shuffle32x4(0, v14 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v15, 0, 4, 1, 5);
    *(uint64_u *)(a1 + 32) = 0;
    *(uint64_u *)(a1 + 40) = 0x3f8000003f800000;
    return;
}
