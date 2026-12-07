#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d02490.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

void sub_142d02490(int32_t a1, void *a2, void *a3, uint16_t a4)
{
    uint32_t v1;
    uint64_t v2;
    int64_t v3, v4, v5;
    uint64_t local_28;

    if (a1 == 0) {
        v1 = 0;
    } else {
        sub_144e523e0(&local_28, a4);
        v2 = local_28;
        v3 = ((uint32_t)(v2 >> 32) + (uint32_t)v2 * 0x5cdcfaa7) & 0x7fffffff;
        v4 = a1;
        v5 = v3 / v4;
        if ((int32_t)v5 != v5) __trap("de");
        v1 = *(uint32_u *)(a2 + ((uint64_t)(uint32_t)(v3 % v4) << 2));
    }
    *(uint32_u *)a3 = v1;
    return;
}
