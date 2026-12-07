#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455ba140.h"

int32_t sub_1455ba140(uint8_t a1, uint8_t a2)
{
    uint32_t v1, v2;

    v1 = (((a1 >> 1) ^ a1) & 1) == 0 ? 2 : (uint32_t)(((uint64_t)((a1 & 1) == 0) << 1) + 1);
    v2 = (((a2 >> 1) ^ a2) & 1) == 0 ? 2 : (uint32_t)(((uint64_t)((a2 & 1) == 0) << 1) + 1);
    return v1 >= v2 ? (uint32_t)(v1 != v2) : 0xffffffff;
}
