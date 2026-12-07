#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14498e270.h"

int8_t sub_14498e270(uint32_t a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1 != 0xd32e12e5 && a1 != 0xdd600066 && a1 != 0x4380c30b) {
        v1 = 0;
    }
    return v1;
}
