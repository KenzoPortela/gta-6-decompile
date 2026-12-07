#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db5340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

void sub_142db5340(struct s_142db5340_0 *a1)
{
    uint16_t v1, v2, v3;

    v1 = a1->f0x2d8_16;
    v2 = a1->f0x2d4_16;
    if (v2 < v1) {
        *(uint32_u *)((void *)a1 + (int64_t)(int16_t)v2 * 160 + 888) = *(uint32_u *)&g_14abbef40 + 0x2710;
    }
    v3 = a1->f0x2d6_16;
    if (__builtin_expect(!!(v3 < v1), 0)) {
        *(uint32_u *)((void *)a1 + (int64_t)(int16_t)v3 * 160 + 888) = *(uint32_u *)&g_14abbef40 + 0x2710;
    }
    return;
}
