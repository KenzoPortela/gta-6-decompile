#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400f2050.h"

int32_t sub_1400f2050(uint64_t a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = 0;
    v2 = 0;
    do {
        v3 = (a1 >> (v1 & 0x3f)) & 1 ? (uint32_t)v1 : v2;
        v1 = v1 + 1;
        v2 = v3;
    } while (v1 != 64);
    return v3 + 1;
}
