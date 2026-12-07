#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141208a90.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"

uint64_t sub_141208a90(struct s_141208a90_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    v1 = a1->f0x0_64 + (uint64_t)a2 * 12;
    v2 = *(uint16_u *)(v1 + 34);
    *(uint128_t *)(a1->f0x18_64 + (((v2 & 0x7fff) + ((uint64_t)(v2 >> 15) << 2)) << 2)) = *(uint128_t *)a3;
    v3 = *(uint16_u *)(v1 + 32);
    v4 = (v3 & 0x7fff) + ((uint64_t)(v3 >> 15) << 2);
    *(uint128_t *)(a1->f0x18_64 + (v4 << 2)) = *(uint128_t *)(a3 + 16);
    return v4;
}
