#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142df0690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"

int32_t sub_142df0690(struct s_142df0690_0 *a1)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v3, v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    v3 = 0;
    v4 = 0;
    do {
        v5 = v3 + 40;
        v6 = v4 + (*(uint32_u *)((void *)a1 + v3 + 20) != 5);
        v3 = v5;
        v4 = v6;
    } while (v2 != v3);
    return v6;
}
