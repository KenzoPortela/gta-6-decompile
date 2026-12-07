#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a74860.h"
#include "americas/src/sub_story/game/peds/peds_14038fcb0.h"
#include "americas/src/sub_story/game/audio/audio_1406741c0.h"
#include "americas/src/sub_story/game/audio/audio_140674770.h"
#include "americas/src/sub_story/game/streaming/streaming_142a5e9f0.h"

uint64_t sub_142a74860(struct s_142a74860_0 *a1, void *a2)
{
    uint128_t local_18;

    if (a1->f0x12c_8 != 2) {
        return sub_142a74a20(a1, a2);
    }
    local_18 = *(uint128_t *)a1;
    return sub_142a74890(&local_18, a2);
}

int8_t sub_142a74890(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v9;
    uint8_t v10;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(a2 + 16);
    v3 = *(uint128_t *)(a2 + 32);
    v4 = *(uint128_t *)(a2 + 48);
    v5 = *(uint128_t *)(a2 + 64);
    v6 = *(uint128_t *)a1;
    local_98 = v6;
    v7 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = (uint32_t)v7;
    local_a8 = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v3, v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
    v9 = sub_142a5e9f0(&local_98, &local_a8);
    if ((uint8_t)v9 != 0) {
        v10 = 1;
    } else {
        v11 = v_shuffle32x4(v3, v5, 0, 4, 1, 5);
        v12 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
        v13 = (uint32_t)v6;
        v14 = v_fmul32x4(v6, v6);
        v15 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fsub32x4(v1, v2), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v5, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v11, v12, 0, 4, 1, 5)))), v6, 0, 1, 2, 7), v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v10 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v_shuffle32x4(v14, v14, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v10;
}

uint64_t sub_142a74a20(struct s_142a74a20_0 *a1, void *a2)
{
    struct s_142a74a20_32 *v1;
    uint64_t v2, v17;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint32_t v18, v34;
    uint8_t v35;
    uint128_t local_b8;

    v1 = (struct s_142a74a20_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a2;
        v4 = *(uint128_t *)(a2 + 16);
        v5 = *(uint128_t *)(a2 + 32);
        v6 = *(uint128_t *)(a2 + 48);
        v7 = *(uint128_t *)(a2 + 64);
        v8 = v_fmul32x4(v_fadd32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v9 = v_fmul32x4(v_fsub32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v10 = (uint32_t)v8;
        v11 = (uint32_t)v9;
        v12 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v5)));
        v13 = v_fmuladd32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
        v14 = v_fsub32x4(v12, v13);
        v15 = v_fadd32x4(v12, v13);
        if (v1->f0x714_8 != 1) {
            v16 = *(uint128_t *)((void *)v1 + 240);
            local_b8 = v_fmin_x86_32x4(v_shuffle32x4(v15, v15, 0, 1, 6, 5), v_fmax_x86_32x4(v_shuffle32x4(v14, v14, 0, 1, 6, 5), v16));
            v17 = sub_140674230(a1, &local_b8);
            if ((uint8_t)v17 != 0) {
                v2 = (v17 & 0xffffffffffffff00) | 1;
            } else {
                v18 = movemask32x4(v_fcmp_ole32x4(v14, v16) & v_fcmp_ole32x4(v16, v15));
                v2 = ((uint64_t)v18 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v18 & 7) == 0);
            }
        } else {
            v19 = *(uint128_t *)((void *)a1 + 192);
            v20 = *(uint128_t *)((void *)a1 + 208);
            v21 = *(uint128_t *)((void *)a1 + 176);
            v22 = (uint32_t)v14;
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
            v25 = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
            v26 = (uint32_t)v15;
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
            v29 = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
            v30 = *(uint128_t *)((void *)a1 + 160);
            v31 = v_fcmp_olt32x4(0, v19);
            v32 = v_fcmp_olt32x4(0, v21);
            v33 = v_fcmp_olt32x4(0, v30);
            v34 = movemask32x4(v_fcmp_ugt32x4(v_fmuladd32x4(v30, v_select32x4(v33, v23, v27), v_fmuladd32x4(v21, v_select32x4(v32, v24, v28), v_fmuladd32x4(v19, v_select32x4(v31, v25, v29), v20))), 0));
            if (v34 == 0) {
                v35 = (v_fcmp_ugt32x4(v_fmuladd32x4(v30, v_select32x4(v33, v27, v23), v_fmuladd32x4(v21, v_select32x4(v32, v28, v24), v_fmuladd32x4(v19, v_select32x4(v31, v29, v25), v20))), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            } else {
                v35 = 0;
            }
            v2 = ((uint64_t)v34 & 0xffffffffffffff00) | (((uint8_t)v34 == 0) | v35);
        }
    }
    return v2;
}
