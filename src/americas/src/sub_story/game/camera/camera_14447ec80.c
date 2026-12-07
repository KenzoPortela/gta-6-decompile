#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14447ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/scene/scene_141b3aea0.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

void sub_14447ec80(void *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    if ((uint8_t)sub_1451ed070() != 0 && *(uint32_u *)&g_1476d4a40 != 3) {
        v1 = *(uint128_t *)a2;
        v2 = a5;
        local_98 = *(uint128_t *)a1;
        local_88 = v1;
        sub_141b3aea0(local_78, &local_88, v2, &local_98);
        sub_14265c6a0(local_78, a3, a4);
    }
    return;
}
