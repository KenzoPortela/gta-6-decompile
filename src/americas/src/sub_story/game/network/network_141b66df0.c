#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b66df0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"

uint64_t sub_141b66df0(struct s_141b66df0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    int32_t v2;

    v1 = a5;
    v2 = a1->f0xf80_32;
    if (v2 > 164) {
        v3 = v2;
    } else {
        v3 = sub_141b66e30((void *)a1 + (int64_t)v2 * 24 + 8, a2, a3, a4, v1);
        a1->f0xf80_32 = a1->f0xf80_32 + 1;
    }
    return v3;
}

uint64_t sub_141b66e30(struct s_141b66e30_0 *a1, uint32_t a2, uint32_t a3, float a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    a1->f0x8_32 = as_u32(a4);
    a1->f0x10_64 = v1;
    return v1;
}
