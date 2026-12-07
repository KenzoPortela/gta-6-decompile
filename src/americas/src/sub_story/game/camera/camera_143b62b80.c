#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b62b80.h"

uint128_t sub_143b62b80(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint32_u *)a2 = 0;
        *(uint128_u *)(a2 + 8) = 0;
        *(uint128_u *)(a2 + 32) = 0;
        a1 = 0;
    }
    return a1;
}
