#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14100f000.h"

uint64_t sub_14100f000(void *a1)
{
    uint128_t v1;
    uint32_t v2;

    v1 = *(uint128_t *)a1;
    v2 = movemask32x4(v_fcmp_ole32x4(v1, *(uint128_u *)&g_14a9d6090) & v_fcmp_ole32x4(*(uint128_t *)&g_14a9d6080, v1));
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) == 0);
}
