#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f55ed0.h"

uint64_t sub_142f55ed0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 45;
    v2 = (uint32_t)0x8080ff >> ((uint8_t)v1 & 0x1f);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v1 < 24));
}
