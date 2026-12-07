#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14010e4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4a80.h"

int16_t sub_14010e4d0(struct s_14010e4d0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v5;
    uint128_t v4, v6;

    v1 = sub_144fb4ea0(a1->f0x3c_32, a1->f0x40_64, a3);
    if ((uint16_t)v1 != 0xffff) {
        v1 = (uint16_t)v1;
        v2 = a1->f0x30_64;
        v3 = v1 * 9 + v1 * 18;
        __unknown("unlifted vcvtps2ph",   (uint32_t)a2,   &v4);
        v5 = v3 + v1;
        __unknown("unlifted vcvtps2ph",   (uint32_t)(a2 >> 32),   &v6);
        *(uint32_u *)(v2 + v5 + 12) = ((uint32_t)v6 << 16) | (uint16_t)v4;
    }
    return v1;
}
