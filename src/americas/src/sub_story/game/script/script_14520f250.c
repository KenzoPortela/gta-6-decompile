#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14520f250.h"
#include "americas/src/sub_story/game/stats/stats_1403559d0.h"
#include "americas/src/sub_story/game/animation/animation_1431b8d80.h"
#include "americas/src/sub_story/game/peds/peds_144e70940.h"
#include "americas/src/sub_story/game/script/script_14520f580.h"

int32_t sub_14520f250(struct s_14520f250_0 *a1, uint64_t a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v34, v35, v36, v37, v38;
    float v18, v32;
    uint8_t v33;
    uint32_t v39, v41;
    struct s_1403559d0_0 *v40;
    uint8_t local_e8[50];
    uint128_t local_a8;
    uint128_t local_98;

    sub_144e70cc0();
    v1 = a1->f0x90_32;
    v2 = *(uint128_t *)((void *)a1 + 96);
    v3 = *(uint128_t *)((void *)a1 + 80);
    v4 = *(uint128_t *)((void *)a1 + 48);
    v5 = v_fmul32x4(v4, v4);
    v6 = (uint128_t)as_u32(a1->f0x90_f32 * 0.63661975f);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v14 = v9 & u128(0x100000001, 0x100000001);
    v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
    v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
    v18 = a1->f0x80_f32;
    v19 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v_fmul32x4(v19, v2);
    v22 = v_fmul32x4(v20, v2);
    v23 = v_fmul32x4(v19, v3);
    v24 = v_fmul32x4(v20, v3);
    v25 = v_shuffle32x4(v21, v21, 1, 0, 7, 7);
    v26 = v_shuffle32x4(v23, v23, 1, 0, 7, 7);
    v27 = v_fadd32x4(v22, v25);
    v28 = v_fadd32x4(v24, v26);
    v29 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v25, v22), v27, 0, 4, 1, 5), v_shuffle32x4(v2, v27, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a1);
    v30 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v26, v24), v28, 0, 4, 1, 5), v_shuffle32x4(v3, v28, 2, 1, 5, 7), 2, 1, 4, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    ((void (*)(FD_ANYARGS))sub_14520f550)(a1,   &v31);
    v32 = v18 * as_f32((uint32_t)v31);
    v33 = a1->f0xf6d_8;
    v34 = v_select32x4(insert128(0x3a83126f, (uint32_t)-(int32_t)(0.001f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))), 0, 32), u128(0x40c0000040c00000, 0x40c0000040c00000), u128(0x4040000040400000, 0x4040000040400000));
    v35 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v32 < 0.5f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(v34, as_u32(f32_min_x86(as_f32((uint32_t)v34), v32)), 0, 32));
    v36 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f8000003f800000), v30);
    v37 = v_fsub32x4(v29, v36);
    v38 = v_fadd32x4(v36, v29);
    *(uint128_t *)local_e8 = v37;
    *(uint128_t *)&local_e8[16] = v38;
    *(uint64_u *)&local_e8[32] = a2;
    *(uint64_u *)&local_e8[40] = 0x800000000;
    *(uint8_t *)&local_e8[48] = v33;
    v39 = *(uint32_u *)&g_14800a2d0;
    *(uint8_t *)&local_e8[49] = 0;
    if (v39 != 0) {
        v40 = *(ptr_u *)&g_14800a2c8;
        local_98 = v38;
        local_a8 = v37;
        sub_1403559d0(v40, &local_a8, &local_98, local_e8);
        v41 = *(uint32_u *)&local_e8[40];
    } else {
        v41 = 0;
    }
    return v41;
}

void sub_14520f550(void *a1)
{
    sub_14520f580(255);
    return;
}
