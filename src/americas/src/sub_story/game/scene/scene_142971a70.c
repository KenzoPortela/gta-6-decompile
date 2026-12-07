#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142971a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t sub_142971a70(struct s_142971a70_0 *a1)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3;
    bool v5;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x15a0_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        if ((uint32_t)sub_144dc06c0(v2) <= 1999) {
            return 0;
        }
        v3 = v2;
    }
    v4 = atomic_cas32((uint64_t)&a1->f0x15a0_32, (uint32_t)v3, v1);
    v5 = (uint32_t)v3 == v4;
    v6 = v5 ? v3 : (uint64_t)v4;
    return v6 == v2;
}
