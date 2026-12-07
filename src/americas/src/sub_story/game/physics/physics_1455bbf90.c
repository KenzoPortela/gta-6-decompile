#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bbf90.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"

int32_t sub_1455bbf90(uint64_t a1)
{
    uint32_t v1;

    if (*(uint8_t *)&g_14849c034 != 1 || (*(uint8_t *)&g_14849c035 & 1) == 0) {
        v1 = 0;
    } else {
        v1 = (*(uint64_u *)&g_14849bfb0 == a1) | (*(uint64_u *)&g_14849be30 == a1);
    }
    return v1;
}
