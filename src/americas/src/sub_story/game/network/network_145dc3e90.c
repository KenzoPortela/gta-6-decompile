#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dc3e90.h"
#include "americas/src/sub_story/game/network/network_140660a80.h"

int8_t sub_145dc3e90(uint8_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if ((a1 & 1) == 0) {
        v1 = 1;
    } else {
        v2 = sub_140660ac0();
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
