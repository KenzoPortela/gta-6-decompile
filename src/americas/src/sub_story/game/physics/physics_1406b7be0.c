#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1406b7be0.h"

int8_t sub_1406b7be0(void *a1, uint16_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2 == 0xfffe) {
        v1 = 1;
    } else {
        v2 = VCALL(a1, 126)(a1);
        v1 = (uint16_t)v2 > a2;
    }
    return v1;
}
