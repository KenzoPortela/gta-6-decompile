#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bae70.h"

int8_t sub_1455bae70(uint32_t a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 > 3) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(g_1463d8dfc + ((uint64_t)a2 << 2));
    }
    return a3 - a1 > v1;
}
