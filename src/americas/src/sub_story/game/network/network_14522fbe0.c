#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14522fbe0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145177d50.h"

int8_t sub_14522fbe0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v25, v26, v27;
    struct s_14522fbe0_32 *v4;
    int64_t v24, v29, v30;
    uint32_t v28, v31;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(a3 + 32);
    v3 = *(uint128_t *)(a3 + 16);
    v4 = (struct s_14522fbe0_32 *)a5;
    v5 = *(uint128_t *)(a2 + 160);
    v6 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v7 = v4->f0x0_32;
    v8 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v10 = v_shuffle32x4(v6, v8, 0, 4, 1, 5);
    v11 = v_shuffle32x4(v6, v8, 2, 6, 3, 7);
    v12 = v4->f0x4_32;
    v13 = v4->f0x8_32;
    v14 = v_fmuladd32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4(v7, v7, 0, 0, 0, 0))));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v5), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        v17 = *(uint128_t *)(a2 + 112);
        v18 = *(uint128_t *)(a2 + 128);
        v19 = *(uint128_t *)(a2 + 144);
        v20 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)(a3 + 48));
        v21 = (uint32_t)v20;
        sub_1451783b0(local_98, a1);
        v22 = v_fmul32x4(u128(0x3f828f5c3f828f5c, 0x3f828f5c3f828f5c), *(uint128_u *)(a2 + 32));
        local_b8 = v18;
        local_a8 = v17;
        local_c8 = v19;
        local_d8 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v9, v_fmuladd32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v11, v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v10)));
        v23 = v_fmul32x4(v22, v22);
        local_e8 = v_shuffle32x4(v23, v23, 3, 3, 7, 7);
        v24 = sub_14522ff90(&local_a8, &local_b8, &local_c8, &local_d8, &local_e8);
        v25 = *(uint32_u *)local_98;
        v26 = *(uint32_u *)&local_98[4];
        v27 = *(uint32_u *)&local_98[8];
        v28 = (uint32_t)v24 & *(uint32_u *)&local_98[12];
        local_108 = v18;
        local_f8 = v17;
        local_118 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        local_128 = v5;
        local_138 = v14;
        v29 = (uint32_t)sub_14522fea0(&local_f8, &local_108, &local_118, &local_128, &local_138);
        local_148 = v18;
        local_158 = v19;
        local_168 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        local_178 = v5;
        local_188 = v14;
        v30 = (uint32_t)sub_14522fea0(&local_148, &local_158, &local_168, &local_178, &local_188);
        local_1a8 = v17;
        local_198 = v19;
        local_1b8 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        local_1c8 = v5;
        local_1d8 = v14;
        v31 = (uint32_t)(v29 + (v30 << 1)) + (sub_14522fea0(&local_198, &local_1a8, &local_1b8, &local_1c8, &local_1d8) << 2);
        if (__builtin_expect(!!((v28 & v31) == 0), 1)) {
            return 0;
        }
        a1 = (void *)(uint64_t)v31;
    }
    return 1;
}

int8_t sub_14522fea0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = *(uint128_t *)a3;
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v3 = *(uint128_t *)a5;
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rcpps(v6);
    v8 = v_shuffle32x4(v_fmul32x4(v2, v3), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fmuladd32x4(v2, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_fmuladd32x4(v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000)), v7, v_fneg32x4(v7))), v3);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v10, *(uint128_u *)a4), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14)), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fsub32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v1), v_fmuladd32x4(v_fneg32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int32_t sub_14522ff90(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a3;
    v5 = v_fsub32x4(v2, v1);
    v6 = v_fsub32x4(v4, v2);
    v7 = v_fsub32x4(v1, v4);
    v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v1), v5), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v2), v6), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v4), v7), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v17 = rcpps(v16);
    v18 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rcpps(v20);
    v22 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_fmuladd32x4(v6, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v_fmuladd32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21))), v_fneg32x4(v2)), v3);
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v27 = rcpps(v25);
    v28 = v_fadd32x4(v_fmuladd32x4(v7, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v_fmuladd32x4(v_fmuladd32x4(v27, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27))), v_fneg32x4(v4)), v3);
    v29 = v_fadd32x4(v_fmuladd32x4(v5, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_fmuladd32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17))), v_fneg32x4(v1)), v3);
    v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v30, v26, 0, 2, 4, 6), v_shuffle32x4(v30, v26, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v31, v26, 0, 2, 4, 6), v_shuffle32x4(v31, v26, 1, 3, 5, 7));
    v34 = v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7)), *(uint128_u *)a5) & u128(0x4, 0x200000001);
    return (uint32_t)(v_shuffle32x4(v34, v34, 2, 3, 6, 7) | v_shuffle32x4(v34, v34, 1, 1, 5, 5) | v34);
}
