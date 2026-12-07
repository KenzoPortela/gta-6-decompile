#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144e98590.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"

void sub_144e98590(struct s_144e98590_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2;

    v1 = (uint32_t)a1->f0x24_8 >> 6;
    if (v1 == 1) {
        *(uint128_t *)a2 = *(uint128_t *)a1;
        return;
    }
    if (__builtin_expect(!!(v1 != 0 && v1 == 3), 0)) {
        v2 = 0;
    } else {
        v2 = v_fmul32x4(v_fadd32x4(*(uint128_t *)a1, *(uint128_u *)((void *)a1 + 16)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    *(uint128_t *)a2 = v2;
    return;
}
