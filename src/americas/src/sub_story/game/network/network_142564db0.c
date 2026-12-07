#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142564db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_142564db0(void *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v3, v4;
    struct s_142564db0_32 *v2;
    void *v5;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                local_38 = *(uint128_t *)(v5 + v3 * v2->f0x8_32 + 112);
                sub_144dc3790(&local_38, &local_28);
                *(uint128_t *)(a3 + 64) = v_fadd32x4(local_28, u128(0x3f80000000000000, 0x3f800000));
            }
        }
    }
    return;
}
