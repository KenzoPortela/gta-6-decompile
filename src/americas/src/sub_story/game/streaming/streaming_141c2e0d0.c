#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2e0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140fd3d30.h"

int32_t sub_141c2e0d0(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v7, v11, v17, v21, v22, v23, v25, v26, v28, v29, v34;
    struct s_141c2e0d0_32 *v2;
    void *v3, *v5, *v13, *v15, *v24, *v27, *v31;
    uint128_t v4, v6, v8, v9, v10, v14, v16, v18, v19, v20, v30, v32, v33, v35;
    struct s_141c2e0d0_33 *v12;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    local_d0 = a2;
    local_d8 = a1;
    if (a3 < 2) {
        v1 = 0;
    } else {
        v2 = (struct s_141c2e0d0_32 *)local_d8;
        v3 = (void *)local_d8;
        v4 = v2->f0x4_32;
        v5 = (void *)v2 + 16;
        v6 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v1 = 0;
        v7 = 1;
        do {
            v8 = *(uint32_u *)(v5 + 4);
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            if ((v_fcmp_olt32x4(v9, v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v10 = (uint32_t)v_fcmp_olt32x4(*(uint128_t *)v5, *(uint128_u *)(v3 + ((uint64_t)(uint32_t)v1 << 4)));
                if ((v_shuffle32x4(v10, v10, 0, 0, 0, 0) & v_fcmp_oeq32x4(v9, v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b6;
                v9 = v6;
            }
            v6 = v9;
            v1 = (uint32_t)v7;
        continue_b6:
            v7 = v7 + 1;
            v5 = v5 + 16;
        } while (a3 != v7);
    }
    if (a4 < 2) {
        v11 = 0;
    } else {
        v12 = (struct s_141c2e0d0_33 *)local_d0;
        v13 = (void *)local_d0;
        v14 = v12->f0x4_32;
        v15 = (void *)v12 + 16;
        v16 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v11 = 0;
        v17 = 1;
        do {
            v18 = *(uint32_u *)(v15 + 4);
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            if ((v_fcmp_olt32x4(v19, v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v20 = (uint32_t)v_fcmp_olt32x4(*(uint128_t *)v15, *(uint128_u *)(v13 + ((uint64_t)(uint32_t)v11 << 4)));
                if ((v_shuffle32x4(v20, v20, 0, 0, 0, 0) & v_fcmp_oeq32x4(v19, v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b13;
                v19 = v16;
            }
            v16 = v19;
            v11 = (uint32_t)v17;
        continue_b13:
            v17 = v17 + 1;
            v15 = v15 + 16;
        } while (a4 != v17);
    }
    if ((a3 | a4) == 0) {
        v21 = 0;
    } else {
        v22 = 0;
        v23 = 0;
        v21 = 0;
        v24 = (void *)a5;
        do {
            v25 = v22 + v1;
            v26 = v23 + v11;
            v27 = (void *)local_d0;
            v28 = (uint64_t)((uint32_t)(v26 + 1) % a4) << 4;
            v29 = (uint64_t)((uint32_t)(v25 + 1) % a3) << 4;
            v30 = *(uint128_t *)(v27 + ((uint64_t)((uint32_t)v26 % a4) << 4));
            v31 = (void *)local_d8;
            v32 = *(uint128_t *)(v31 + ((uint64_t)((uint32_t)v25 % a3) << 4));
            local_c8 = 0;
            v33 = v_fsub32x4(*(uint128_t *)(v31 + v29), v32);
            local_b8 = v_fsub32x4(*(uint128_t *)(v27 + v28), v30);
            local_a8 = v33;
            v34 = sub_140fd3d30(&local_a8, &local_b8, &local_c8);
            v35 = local_c8;
            if ((v_fcmp_ole32x4(v_fadd32x4(v35, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v35)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if ((uint8_t)v34 == 0) {
                    v23 = (uint32_t)v23 + 1;
                } else {
                    v22 = (uint32_t)v22 + 1;
                }
            } else {
                v22 = (uint32_t)v22 + 1;
                v23 = (uint32_t)v23 + 1;
            }
            v21 = v21 + 1;
            *(uint128_t *)v24 = v_shuffle32x4(v_fadd32x4(v32, v30), v32 | v30, 0, 1, 2, 7);
            if ((((uint32_t)v22 >= a3) & ((uint32_t)v23 >= a4)) != 0) {
                return v21;
            }
            v24 = v24 + 16;
        } while (v21 < a6);
    }
    return v21;
}
