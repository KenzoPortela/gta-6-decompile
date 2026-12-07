#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400569f0.h"

uint64_t sub_1400569f0(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = *(uint64_u *)WaitForSingleObject;
    v2 = a2;
    do {
        v3 = ((fn_t)v1)(a1, 0xffffffff);
        v2 = v2 - 1;
    } while (v2 != 0);
    return v3;
}
