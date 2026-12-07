#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14433c7d0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"

int8_t sub_14433c7d0(struct s_14433c7d0_0 *a1, struct s_14433c7d0_1 *a2, void *a3)
{
    v256_t v1, v4;
    void *v2, *v21;
    uint8_t v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;

    v1 = *(v256_u *)((void *)a1 + 672);
    v2 = a3 + 32;
    *(v256_u *)v2 = *(v256_u *)((void *)a1 + 704);
    *(v256_u *)a3 = v1;
    v3 = a1->f0x335_8;
    if (v3 == 1) {
        v4 = *(v256_u *)((void *)a1 + 752);
        *(v256_u *)v2 = *(v256_u *)((void *)a1 + 784);
        *(v256_u *)a3 = v4;
        v5 = a1->f0x330_32;
        v6 = (uint128_t)as_u32(a1->f0x330_f32 * 0.63661975f);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
        v10 = v_sitof32x4(v9);
        v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
        v14 = v9 & u128(0x100000001, 0x100000001);
        v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
        v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
        v18 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
        v19 = *(uint128_t *)a3;
        v20 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
        v21 = a3 + 16;
        v22 = *(uint128_t *)v21;
        v23 = v_fmul32x4(v18, v19);
        v24 = v_fmul32x4(v20, v19);
        v25 = v_shuffle32x4(v23, v23, 1, 0, 7, 7);
        v26 = v_fadd32x4(v24, v25);
        v27 = v_fmul32x4(v20, v22);
        *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v25, v24), v26, 0, 4, 1, 5), v_shuffle32x4(v19, v26, 2, 1, 5, 7), 2, 1, 4, 6);
        v28 = v_fmul32x4(v18, v22);
        v29 = v_shuffle32x4(v28, v28, 1, 0, 7, 7);
        v30 = v_fadd32x4(v27, v29);
        *(uint128_t *)v21 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v29, v27), v30, 0, 4, 1, 5), v_shuffle32x4(v22, v30, 2, 1, 5, 7), 2, 1, 4, 6);
        v31 = *(uint128_t *)v2;
        v32 = v_fmul32x4(v31, v18);
        v33 = v_fmul32x4(v20, v31);
        v34 = v_shuffle32x4(v32, v32, 1, 0, 7, 7);
        v35 = v_fadd32x4(v33, v34);
        *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v34, v33), v35, 0, 4, 1, 5), v_shuffle32x4(v31, v35, 2, 1, 5, 7), 2, 1, 4, 6);
        a2->f0x0_32 = a1->f0x330_32;
        a2->f0x4_8 = a1->f0x334_8;
    }
    return v3;
}
