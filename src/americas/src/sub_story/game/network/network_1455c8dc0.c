#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c8dc0.h"

int8_t sub_1455c8dc0(void *a1, uint32_t a2)
{
    return (uint16_t)((uint32_t)*(uint16_u *)(a1 + (uint64_t)a2 * 2000 + 1994) & 0x1c) == 4;
}
