#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fea620.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

void *sub_141fea620(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144f68b80(a2);
    return (void *)(v1 != 0 ? v1 + (uint64_t)a1 * 480 + 0x57d0 : v1);
}
