#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144aa0390.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"

void sub_144aa0390(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(a1 >> 5) << 2) + (uint64_t)g_14a922eb0;
    *(uint32_u *)v1 = (*(uint32_u *)v1 & ~((uint32_t)1 << (a1 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a1 & 0x1f)) & -(uint32_t)a2);
    return;
}
