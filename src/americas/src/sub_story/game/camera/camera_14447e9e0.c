#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14447e9e0.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

void sub_14447e9e0(void *a1, uint128_t a2)
{
    uint128_t local_28;

    if ((uint8_t)sub_1451ed070() != 0) {
        local_28 = *(uint128_t *)a1;
        sub_14265c310(0, &local_28, a2);
    }
    return;
}
