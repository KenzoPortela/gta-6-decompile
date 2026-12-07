#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140266960.h"
#include "americas/src/sub_story/game/network/network_140266980.h"

int8_t sub_140266960(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140266980();
    if ((uint8_t)v1 != 0) {
        v2 = a1 != 0;
    } else {
        v2 = 0;
    }
    return v2;
}
