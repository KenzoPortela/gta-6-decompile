#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db28e0.h"
#include "americas/src/sub_story/game/camera/camera_1412aafa0.h"
#include "americas/src/sub_story/game/camera/camera_142761060.h"
#include "americas/src/sub_story/game/camera/camera_142761310.h"

uint64_t sub_141db28e0(void *a1, void *a2, uint128_t a3, uint32_t a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    uint32_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    *(uint32_u *)&g_149dd7de0 = 0;
    local_18 = *(uint128_t *)a2;
    local_28 = *(uint128_t *)a1;
    sub_142761060(&local_28, &local_18, a3, v1, v2, 1);
    return ((uint64_t (*)(FD_ANYARGS))sub_142761310)(a4);
}
