#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450ebe50.h"

uint64_t sub_1450ebe50(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint16_u *)(a1 + (uint64_t)a3 * 12 + 36);
    v2 = (v1 & 0x7fff) + ((uint64_t)(v1 >> 15) << 2);
    *(uint128_t *)(a2 + (v2 << 2)) = *(uint128_t *)a4;
    return v2;
}
