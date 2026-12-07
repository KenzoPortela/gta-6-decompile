#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d024f0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

void sub_142d024f0(void *a1, uint16_t a2, void *a3, uint16_t a4)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_28;

    if (a2 == 0) {
        v1 = 0;
    } else {
        sub_144e523e0(&local_28, a4);
        v2 = local_28;
        v1 = *(uint32_u *)(a1 + ((uint64_t)((((uint32_t)(v2 >> 32) + (uint32_t)v2 * 0x5cdcfaa7) & 0x7fffffff) % a2) << 2));
    }
    *(uint32_u *)a3 = v1;
    return;
}
