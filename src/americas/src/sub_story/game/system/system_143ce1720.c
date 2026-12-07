#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce1720.h"
#include "americas/src/sub_story/game/renderer/renderer_142b327b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

int8_t sub_143ce1720(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t local_30;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_145335670(&local_28, &local_30);
    return sub_142b357a0(a1, local_30, a3);
}
