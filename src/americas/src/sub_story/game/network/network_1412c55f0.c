#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412c55f0.h"
#include "americas/src/sub_story/game/network/network_1412c5600.h"

int8_t sub_1412c55f0(uint32_t a1, uint16_t a2, uint32_t a3, uint16_t a4)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1412c5600(a1, a2, a3, a4) ^ 1;
    return v1;
}
