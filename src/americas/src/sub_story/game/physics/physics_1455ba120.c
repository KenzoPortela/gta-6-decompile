#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455ba120.h"

int32_t sub_1455ba120(int8_t a1, int8_t a2)
{
    return a1 == a2 ? 0 : (uint32_t)(((uint64_t)(a1 >= a2) << 1) - 1);
}
