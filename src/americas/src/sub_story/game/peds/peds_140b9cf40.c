#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140b9cf40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

struct s_140b9cf40_0 *sub_140b9cf40(struct s_140b9cf40_0 *a1, void *a2, uint128_t a3, struct s_140b9cf40_3 *a4, uint16_t a5)
{
    uint16_t v1;
    bool v2;
    uint8_t v3;
    struct s_140b9cf40_32 *v4;
    uint32_t v5, v6;
    uint128_t local_28;

    v1 = a5;
    *(uint64_u *)((void *)a1 + 64) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 72) = 0;
    *(uint64_u *)((void *)a1 + 80) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 88) = 0;
    *(uint64_u *)((void *)a1 + 96) = 0;
    *(uint64_u *)((void *)a1 + 104) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 112) = 0;
    a1->f0x80_32 = 0x1ffff;
    v2 = a4 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = a4->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)a4 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    } else {
        v6 = 0x1ffff;
    }
    a1->f0x80_32 = v6;
    a1->f0x84_16 = v1;
    a1->f0x86_8 = a1->f0x86_8 & 0xf9;
    a1->f0x88_32 = 0x7f7fffff;
    local_28 = *(uint128_t *)a2;
    sub_140b9d040(a1, &local_28, a3);
    a1->f0x86_8 = (a1->f0x86_8 & 0xfe) | v2;
    return a1;
}

void sub_140b9d040(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = (uint128_t)as_u32(a3);
    v2 = *(uint128_t *)a2;
    v3 = (uint128_t)as_u32(a3 * 0.63661975f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(0, v16, 4, 1, 2, 3), v15, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v_shuffle32x4(0, v15 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v16, 0, 4, 1, 5);
    *(uint64_u *)(a1 + 32) = 0;
    *(uint64_u *)(a1 + 40) = 0x3f8000003f800000;
    *(uint128_t *)(a1 + 48) = v2;
    return;
}
