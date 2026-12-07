#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143bfe910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_143bfe910(struct s_143bfe910_0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_143bfe910_32 *v2;
    uint64_t v5, v6;
    void *v7;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x40_32 == 0) {
        a1->f0x40_32 = *(uint32_u *)&g_14abbef40;
    }
    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        if (v1 != 0) {
            v5 = (uint64_t)v1 << 2;
            v6 = 0;
            do {
                if (*(uint32_u *)((void *)a1 + v6 + 8) == v4) goto L_143bfe987;
                v6 = v6 + 4;
            } while (v5 != v6);
        }
        a1->f0x4_32 = v1 + 1;
        *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 8) = v4;
    }
L_143bfe987:
    v7 = (void *)a1 + 32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v7)) & 7) == 0) {
        local_38 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_38, &local_28);
        *(uint128_t *)v7 = local_28;
    }
    return;
}
