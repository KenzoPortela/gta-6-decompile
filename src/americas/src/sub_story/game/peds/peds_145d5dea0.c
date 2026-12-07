#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d5dea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"

void sub_145d5dea0(void *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint8_t local_36[14];
    uint128_t local_28;

    sub_14501f4a0(local_36, 42, a2, (uint16_t)a3, 1, 0, 0, a4, 3);
    v1 = *(uint64_u *)a1;
    local_28 = 0;
    *(uint64_u *)a1 = sub_145204e60(0, local_36, 1, 2, 0, 392, 1, &local_28, 0, v1);
    return;
}
