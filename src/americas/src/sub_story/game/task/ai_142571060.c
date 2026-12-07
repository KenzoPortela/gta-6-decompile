#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142571060.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140637e70.h"

void sub_142571060(struct s_142571060_0 *a1, int32_t a2)
{
    int32_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x10_32;
    if (v1 < a2) {
        v2 = v1;
        do {
            sub_140637e70(a1, v2);
            v3 = v2 + 1;
            v2 = v3;
        } while ((uint32_t)a2 != v2);
    }
    return;
}
