#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142f58560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_142097940.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"

int32_t sub_142f58560(struct s_142f58560_0 *a1)
{
    uint32_t v1, v3, v4, v7;
    struct s_142f58560_32 *v2;
    void *v5;
    uint128_t v6, v8, v9, v10, v11;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x820_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        local_38 = *(uint128_t *)(v5 + v3 * v2->f0x8_32 + 112);
        sub_144dc3790(&local_38, &local_28);
        v6 = *(uint128_t *)((void *)a1 + 2032);
        v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        v8 = v_fsub32x4(local_28, v6);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v11, u128(0x441c4000441c4000, 0x441c4000441c4000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return v7;
        }
        if ((v_fcmp_uge32x4(v11, u128(0x451c4000451c4000, 0x451c4000451c4000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            local_48 = (uint64_t)(v6 >> 32);
            if ((uint8_t)sub_144e3bf50((uint32_t)v6, &local_48, 5.0f) != 0) {
                return v7;
            }
        }
    }
    return 0;
}
