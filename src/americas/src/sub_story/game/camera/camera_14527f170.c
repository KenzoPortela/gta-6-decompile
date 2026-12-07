#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14527f170.h"

void *sub_14527f170(void *a1, void *a2)
{
    if (*(uint8_t *)a1 == 0) {
        *(uint8_t *)a1 = 1;
    }
    *(uint128_t *)(a1 + 16) = *(uint128_t *)a2;
    return a1;
}
