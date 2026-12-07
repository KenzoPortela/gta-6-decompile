#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140863bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_140863bb0(uint64_t a1, struct s_140863bc0_0 *a2)
{
    return sub_140863bc0(a2);
}

uint64_t sub_140863bc0(struct s_140863bc0_0 *a1)
{
    uint32_t v1, v5;
    uint8_t v2;
    uint64_t v3, v6, v7;
    int32_t v4;

    v1 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)a1 + 80) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v2 = ~(uint8_t)v1;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    if ((v2 & 7) != 0) {
        return v3;
    }
    sub_140004b40(&g_149df7080);
    v4 = *(uint32_u *)&g_149df6578;
    if (v4 > 15) {
        return sub_144d9dab0(&g_149df7080);
    }
    if (v4 >= 1) {
        v5 = a1->f0x4_32;
        v6 = (int64_t)v4 * 176;
        v7 = 0;
        do {
            if (*(uint32_u *)(g_149df6584 + v7) == v5) {
                return sub_144d9dab0(&g_149df7080);
            }
            v7 = v7 + 176;
        } while (v6 != v7);
    }
    *(uint32_u *)&g_149df6578 = v4 + 1;
    memcpy((void *)&g_149df6580 + (int64_t)v4 * 176, a1, 176);
    return sub_144d9dab0(&g_149df7080);
}
