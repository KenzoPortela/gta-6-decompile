#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f51b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f8260.h"

void sub_1425f51b0(void *a1, uint128_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t local_18;

    v1 = a6;
    v2 = a5;
    local_18 = *(uint128_t *)a1;
    sub_1428f8260(&local_18, a2, a3, a4, v2, v1);
    return;
}
