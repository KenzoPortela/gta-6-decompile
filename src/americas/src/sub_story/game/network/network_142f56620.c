#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f56620.h"

uint64_t sub_142f56620(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x7f0ff >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (a1 > 22)) & 1);
}
