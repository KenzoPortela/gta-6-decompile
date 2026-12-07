#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142e919d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e35e0.h"

int32_t sub_142e919d0(struct s_142e919d0_0 *a1, struct s_142e919d0_1 *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v8, v9, v10;
    uint64_t v2;
    void *v6;
    struct s_1452e35e0_0 *v7;
    uint32_t v11;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if ((uint8_t)sub_1452e35e0(a2, a3, ((uint64_t)a3 & 0xffffffffffffff00) | 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140082c10(a2->f0x9c_32, a3, 0) == 0) {
        return 0;
    }
    local_98 = *(uint128_t *)(a3 + 112);
    sub_144dc3790(&local_98, &local_88);
    v1 = local_88;
    local_a8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_a8, &local_b8);
    if (a1->f0x8_32 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v3 = v_fsub32x4(local_b8, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = (void *)a1 + 24;
    v2 = 0;
    do {
        v7 = *(ptr_u *)v6;
        if ((((void *)v7 == a2) | (v7 == NULL)) != 0) goto continue_b7;
        if ((uint8_t)sub_1452e35e0(v7, a3, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
            local_d8 = *(uint128_t *)((void *)v7 + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v8 = v_fsub32x4(local_c8, v1);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
        }
    continue_b7:
        v11 = a1->f0x8_32;
        v2 = v2 + 1;
        v6 = v6 + 16;
    } while (v2 < (v11 > 63 ? 64 : v11));
    return (v2 & 0xffffffffffffff00) | 1;
}
