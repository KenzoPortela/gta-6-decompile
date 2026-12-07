#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d5b10.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/network/network_1452d5b70.h"

int8_t sub_1452d5b10(uint64_t a1, uint32_t a2)
{
    return sub_1452d5b20(a1, a2);
}

int8_t sub_1452d5b20(uint64_t a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (uint32_t)sub_144db6ef0(a2);
    if (v1 > 3) {
        v2 = strcmp("\r\n\r\n", sub_1452d5b70(a1, a2) + v1 - 4);
        v3 = (uint32_t)v2 == 0;
    } else {
        v3 = 0;
    }
    return v3;
}
