#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d13660.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"

void sub_143d13660(struct s_143d13660_0 *a1, void *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5;

    v1 = *(uint32_u *)a2;
    if (a1->f0x8_32 > v1) {
        v2 = a1->f0x0_64 + (uint64_t)v1 * 96;
        *(v256_u *)(v2 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        v3 = a1->f0x0_64 + (uint64_t)*(uint32_u *)a2 * 96;
        *(uint64_u *)(v3 + 16) = 0;
        *(uint128_t *)v3 = 0;
        *(uint8_t *)(v3 + 64) = 1;
        *(uint64_u *)(v3 + 68) = 0;
        *(uint128_t *)(v3 + 32) = 0;
        *(uint128_t *)(a1->f0x0_64 + (uint64_t)*(uint32_u *)a2 * 96 + 48) = 0;
        v4 = *(uint32_u *)a2;
        v5 = a1->f0x0_64 + (uint64_t)v4 * 96;
        *(uint16_u *)(v5 + 76) = 256;
        *(uint64_u *)(v5 + 80) = 0;
        *(uint32_u *)a2 = v4 + 1;
    }
    return;
}
