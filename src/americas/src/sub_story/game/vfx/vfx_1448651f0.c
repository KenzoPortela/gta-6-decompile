#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1448651f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448588e0.h"

void sub_1448651f0(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 152;
    if ((uint8_t)((*(uint32_u *)v1 >> (a2 & 0x1f)) & 1) != a3) {
        v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        sub_144859480(a2, a3);
        *(uint32_u *)v1 = (-(uint32_t)a3 & v2) | (~v2 & *(uint32_u *)v1);
    }
    return;
}
