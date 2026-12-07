#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142078c30.h"
#include "americas/src/sub_story/game/network/network_140266980.h"

int8_t sub_142078c30(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140266980();
    if ((uint8_t)v1 != 0) {
        v2 = (a1 | a2) != 0;
    } else {
        v2 = 0;
    }
    return v2;
}
