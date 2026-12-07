#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006d1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

int32_t sub_14006d1b0(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    int64_t v2, v3, v4;
    uint64_t local_18;

    sub_144e523e0(&local_18, *(uint16_u *)((a1 & 0xfffffffffffffff0) + 248) + *(uint32_u *)&g_14abbef40);
    v1 = local_18;
    v2 = ((uint32_t)(v1 >> 32) + (uint32_t)v1 * 0x5cdcfaa7) & 0x7fffffff;
    v3 = (int32_t)(a2 + 1);
    v4 = v2 / v3;
    if ((int32_t)v4 != v4) __trap("de");
    return v2 % v3;
}
