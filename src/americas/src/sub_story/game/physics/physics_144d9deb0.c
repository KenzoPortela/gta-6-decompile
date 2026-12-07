#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144d9deb0.h"

int32_t sub_144d9deb0(int8_t a1)
{
    if (a1 < 1) {
        return 0;
    }
    return *(uint32_u *)(g_1461edb9c + ((uint64_t)(uint8_t)(a1 - 1) << 2));
}
