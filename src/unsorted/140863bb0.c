#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140863bb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/144d9dab0.h"

void sub_140863bb0(uint64_t a1, struct s_140863bc0_0 *a2)
{
    sub_140863bc0(a2); return;
}

uint64_t sub_140863bc0(struct s_140863bc0_0 *a1)
{
    uint32_t v1, v4;
    uint8_t v2;
    int32_t v3;
    uint64_t v5;

    v1 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)a1 + 80) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v2 = ~(uint8_t)v1;
    if ((v2 & 7) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    sub_140004b40(&g_149df7080);
    v3 = *(uint32_u *)&g_149df6578;
    if (v3 > 15) {
        return sub_144d9dab0(&g_149df7080);
    }
    if (v3 >= 1) {
        v4 = a1->f0x4_32;
        v5 = 0;
        do {
            if (*(uint32_u *)(g_149df6584 + v5) == v4) {
                return sub_144d9dab0(&g_149df7080);
            }
            v5 = v5 + 176;
        } while ((uint64_t)((int64_t)v3 * 176) != v5);
    }
    *(uint32_u *)&g_149df6578 = v3 + 1;
    memcpy((void *)&g_149df6580 + (int64_t)v3 * 176, a1, 176);
    return sub_144d9dab0(&g_149df7080);
}
