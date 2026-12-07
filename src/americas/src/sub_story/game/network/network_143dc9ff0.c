#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dc9ff0.h"
#include "americas/src/sub_story/game/network/network_14593ffb0.h"

int8_t sub_143dc9ff0(uint64_t a1, uint8_t a2)
{
    bool v1;

    v1 = (int32_t)sub_14593ffb0(a1, a2) > -1;
    return v1;
}

int8_t sub_143dca010(uint64_t a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_143dc9ff0(a1, a2) ^ 1;
    return v1;
}
