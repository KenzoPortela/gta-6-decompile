#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145872c60.h"
#include "americas/src/sub_story/game/system/system_141b74220.h"

void sub_145872c60(void *a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a6;
    v2 = a5;
    local_18 = *(uint128_t *)a2;
    local_28 = *(uint128_u *)a1;
    sub_141b74440(&local_28, &local_18, a3, a4, v2, v1, 0x7f7fffff);
    return;
}
