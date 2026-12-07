#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bf730.h"

int8_t sub_1455bf730(void *a1, int32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return *(uint32_u *)(a1 + ((int64_t)a2 << 2) + 8) != 0;
}
