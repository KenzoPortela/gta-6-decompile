#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c7750.h"

int8_t sub_1455c7750(uint32_t a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1 != 0xde05b67 && a1 != 0xc1a161dc && a1 != 0xd64b4217) {
        v1 = 0;
    }
    return v1;
}
