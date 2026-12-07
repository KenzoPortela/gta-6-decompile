#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f836b0.h"

int8_t sub_144f836b0(uint8_t a1, uint32_t a2)
{
    return ((uint32_t)*(uint16_u *)(g_14659e6f0 + ((uint64_t)a1 << 1)) >> (a2 & 0x1f)) & 1;
}
