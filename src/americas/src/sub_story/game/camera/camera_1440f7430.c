#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f7430.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/renderer/renderer_141767d20.h"
#include "americas/src/sub_story/game/peds/peds_14280ecf0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b10.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

int32_t sub_1440f7430(struct s_1440f7430_0 *a1, void *a2, void *a3)
{
    uint64_t rsi;
    uint128_t v1, v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25;
    struct s_1440f7430_32 *v2;
    uint32_t v3, v26;
    bool v4;
    uint64_t v6, v8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a3;
    v2 = (struct s_1440f7430_32 *)sub_1452e3b10();
    v3 = (rsi & 0xffffffffffffff00) | 1;
    v4 = a1->f0xf80_64 == 0;
    if ((v4 | v2->f0x18_8) != 1) {
        return (uint64_t)v3;
    }
    if (*(uint8_t *)(sub_1452e3b10() + 9) == 1) {
        v5 = *(uint128_t *)a2;
        local_c8 = v1;
        local_b8 = v5;
        v6 = sub_1440f75e0(a1, &local_b8, &local_c8);
        return v6;
    }
    if (!v4) {
        v7 = *(uint128_t *)a2;
        v8 = sub_1453aaf60(1);
        v9 = *(uint128_t *)v8;
        v10 = *(uint128_t *)(v8 + 16);
        v11 = *(uint128_t *)(v8 + 32);
        local_a8 = *(uint128_t *)(a1->f0xf80_64 + 112);
        sub_144dc3790(&local_a8, &local_d8);
        v12 = local_d8;
        v13 = v_fsub32x4(v7, v12);
        v14 = v_fsub32x4(v1, v12);
        v15 = v_shuffle32x4(v_fmul32x4(v9, v13), 0, 0, 1, 2, 7);
        v16 = v_shuffle32x4(v_fmul32x4(v10, v13), 0, 0, 1, 2, 7);
        v17 = v_shuffle32x4(v_fmul32x4(v11, v13), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v15, v16, 0, 2, 4, 6), v_shuffle32x4(v15, v16, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
        v21 = v_shuffle32x4(v_fmul32x4(v9, v14), 0, 0, 1, 2, 7);
        v22 = v_shuffle32x4(v_fmul32x4(v10, v14), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v11, v14), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
        v26 = *(uint32_u *)(sub_1452e3b10() + 28);
        local_88 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7)), v20);
        local_98 = v20;
        if ((uint8_t)sub_1417682a0(&local_98, &local_88, v26, &local_d8) != 0) {
            return (uint64_t)v3;
        }
    }
    v3 = 0;
    return (uint64_t)v3;
}

int32_t sub_1440f75e0(struct s_1440f75e0_0 *a1, void *a2, void *a3)
{
    uint64_t rsi;
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;

    if (a1->f0xf80_64 != 0) {
        v1 = *(uint128_t *)a3;
        v2 = *(uint128_t *)a2;
        v3 = (rsi & 0xffffffffffffff00) | 1;
        v4 = sub_1453aaf60(1);
        v5 = *(uint128_t *)v4;
        v6 = *(uint128_t *)(v4 + 16);
        v7 = *(uint128_t *)(v4 + 32);
        local_108 = *(uint128_t *)(a1->f0xf80_64 + 112);
        sub_144dc3790(&local_108, &local_88);
        v8 = local_88;
        v9 = v_fsub32x4(v2, v8);
        v10 = v_fsub32x4(v1, v8);
        v11 = v_shuffle32x4(v_fmul32x4(v5, v9), 0, 0, 1, 2, 7);
        v12 = v_shuffle32x4(v_fmul32x4(v6, v9), 0, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v_fmul32x4(v7, v9), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7));
        v16 = v_shuffle32x4(v_fmul32x4(v6, v10), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
        v18 = v_shuffle32x4(v_fmul32x4(v5, v10), 0, 0, 1, 2, 7);
        v19 = v_shuffle32x4(v_fmul32x4(v7, v10), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v16, 0, 2, 4, 6), v_shuffle32x4(v19, v16, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v18, v16, 0, 2, 4, 6), v_shuffle32x4(v18, v16, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
        v23 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
        v24 = v_fmul32x4(v23, v17);
        v25 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17);
        v26 = v_shuffle32x4(v24, v24, 3, 2, 5, 7);
        v27 = v_shuffle32x4(insert128(v17, (uint64_t)v_fadd32x4(v25, v26), 64, 64), v_fsub32x4(v26, v25), 0, 1, 6, 3);
        v28 = v_shuffle32x4(v27, v27, 0, 2, 7, 7);
        v29 = v_fmul32x4(v23, v22);
        v30 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22);
        v31 = v_shuffle32x4(v29, v29, 3, 2, 5, 7);
        v32 = v_shuffle32x4(insert128(v22, (uint64_t)v_fadd32x4(v30, v31), 64, 64), v_fsub32x4(v31, v30), 0, 1, 6, 3);
        v33 = *(uint32_u *)(sub_1452e3b10() + 36);
        v34 = *(uint32_u *)(sub_1452e3b10() + 32);
        local_d8 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        local_f8 = v28;
        local_e8 = v_fsub32x4(v_shuffle32x4(v32, v32, 0, 2, 7, 7), v28);
        local_c8 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        sub_144df5f40(&local_b8, &local_f8, &local_e8, &local_d8, &local_c8, &local_88, local_98, local_a8);
        if (local_b8 != 0) {
            return v3;
        }
    }
    return 0;
}
