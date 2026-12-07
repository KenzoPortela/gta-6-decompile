#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141af2fc0(struct s_141af2fc0_0 *a1)
{
    uint128_t v1;
    uint8_t v2;

    ((void (*)(FD_ANYARGS))sub_141af3020)((void *)a1 + 72,   &v1);
    v2 = a1->f0xc_8;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = (v2 & 0xf8) | 4;
    *(uint128_t *)((void *)a1 + 16) = v_eq32x4(v1, v1);
    a1->f0x40_32 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    a1->f0x2b4_8 = a1->f0x2b4_8 & 0xfc;
    a1->f0x2b0_32 = 0;
    *(uint128_t *)((void *)a1 + 672) = 0;
    return;
}

void sub_141af3020(struct s_141af3020_0 *a1)
{
    uint64_t v1;

    a1->f0x208_64 = 0;
    a1->f0x238_32 = 0;
    v1 = a1->f0x240_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x240_64 = 0;
    a1->f0x248_32 = 0;
    a1->f0x210_32 = 0;
    a1->f0x214_8 = 0;
    a1->f0x218_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 540) = 0;
    *(uint128_u *)((void *)a1 + 552) = 0;
    a1->f0x0_64 = 32;
    return;
}
