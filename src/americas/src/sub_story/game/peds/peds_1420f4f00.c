#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420f4f00.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a40.h"

int32_t sub_1420f4f00(void *a1, uint8_t a2)
{
    uint16_t v1;
    uint16_t local_1c;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_145206a40(&local_1c, &local_18, a2);
    v1 = local_1c;
    return v1 != 0xffff ? (uint32_t)v1 : 0xffffffff;
}
