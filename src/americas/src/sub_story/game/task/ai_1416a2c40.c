#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416a2c40.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_1410432e0.h"
#include "americas/src/sub_story/game/task/ai_1416a2f10.h"
#include "americas/src/sub_story/game/audio/audio_1419b0e80.h"

struct s_1416a2c40_16 *sub_1416a2c40(struct s_1416a2c40_0 *a1)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v28, v30;
    uint32_t v2;
    void *v3, *v4;
    struct s_1416a2c40_16 *v27;
    uint64_t v29, v31, v32;
    uint8_t local_f8[48];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = *(uint128_t *)((void *)a1 + 32);
    v2 = a1->f0x0_32;
    v3 = (void *)a1 + 48;
    v4 = (void *)a1 + 16;
    v5 = v_fmul32x4(v1, u128(0x3c360b603c360b60, 0x3c360b603c360b60));
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v1, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35))));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v12 = v7 & u128(0x100000001, 0x100000001);
    v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
    v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
    v16 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
    v19 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
    v20 = v_shuffle32x4(v17, v16, 2, 6, 3, 7);
    v21 = v_shuffle32x4(v20, 0x3f800000, 1, 0, 4, 4);
    v22 = v_fmul32x4(v_shuffle32x4(v16, v17, 0, 0, 4, 4), v21);
    v23 = v_fmuladd32x4(v22, v_fmul32x4(u128(0x3f800000bf800000, 0x3f800000bf800000), v18), (uint128_t)(uint64_t)v_fmul32x4(v20, v19));
    v24 = v_fmuladd32x4(v_fneg32x4(v22), v_fmul32x4(u128(0x3f800000bf800000, 0x3f800000bf800000), v19), (uint128_t)(uint64_t)v_fmul32x4(v18, v20));
    v25 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v16, 0, 0, 4, 4), u128(0x3f8000003f800000, 0x3f800000bf800000)), v21);
    if (v2 != 0) {
        if (v2 == 1) {
            v26 = *(uint128_t *)v3;
            *(uint128_t *)local_f8 = v23;
            *(uint128_t *)&local_f8[16] = v25;
            *(uint128_t *)&local_f8[32] = v24;
            local_98 = v26;
            local_a8 = *(uint128_t *)v4;
            v27 = (struct s_1416a2c40_16 *)sub_1410432e0(&local_a8, local_f8, &local_98);
            goto L_b3;
        }
        if (v2 == 2) {
            v28 = *(uint128_t *)v3;
            *(uint128_t *)local_f8 = v23;
            *(uint128_t *)&local_f8[16] = v25;
            *(uint128_t *)&local_f8[32] = v24;
            local_78 = v28;
            local_88 = *(uint128_t *)v4;
            v27 = (struct s_1416a2c40_16 *)sub_1419b0e80(&local_88, local_f8, &local_78);
            goto L_b3;
        }
        v29 = (uint64_t)local_f8;
        v30 = *(uint128_t *)v3;
        v31 = (uint64_t)local_b8;
        v32 = (uint64_t)local_c8;
    } else {
        v29 = (uint64_t)local_f8;
        v30 = *(uint128_t *)v3;
        v31 = (uint64_t)local_58;
        v32 = (uint64_t)local_68;
    }
    *(uint128_t *)v29 = v23;
    *(uint128_t *)(v29 + 16) = v25;
    *(uint128_t *)(v29 + 32) = v24;
    *(uint128_t *)v31 = v30;
    *(uint128_t *)v32 = *(uint128_t *)v4;
    v27 = (struct s_1416a2c40_16 *)sub_1416a2f10(v32, v29, v31);
L_b3:
    if (v27 != NULL) {
        v27->f0x23_8 = a1->f0x40_8;
    }
    return v27;
}
