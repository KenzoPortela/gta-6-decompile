#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba2a40.h"

uint64_t sub_143ba2a40(void *a1)
{
    uint64_t v1;

    if (*(uint8_t *)(a1 + 12) == 4 && *(uint8_t *)(a1 + 298) != 0) {
        v1 = 0x2007fd3fc8;
    } else {
        v1 = 0x2007fd3fc4;
    }
    return v1;
}
