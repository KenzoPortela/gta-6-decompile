#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154ba10.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"

int32_t sub_14154ba10(struct s_14154ba10_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    int64_t v3, v4, v5;

    v1 = a1->f0x30_64;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    a1->f0x30_64 = v2;
    v3 = (uint32_t)v2 & 0x7fffffff;
    v4 = (int32_t)(a3 - a2);
    v5 = v3 / v4;
    if ((int32_t)v5 != v5) __trap("de");
    return a2 + (uint32_t)(v3 % v4);
}
