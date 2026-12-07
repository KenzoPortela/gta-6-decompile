#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d2e40.h"

void *sub_1452d2e40(uint8_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)7932 >> (a1 & 0x1f);
    return (void *)(((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 13)));
}
