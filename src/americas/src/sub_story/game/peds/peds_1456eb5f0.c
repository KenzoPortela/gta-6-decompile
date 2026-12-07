#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456eb5f0.h"
#include "americas/src/sub_story/game/task/ai_140fdeed0.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456eb5f0(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_149247e0c;
    v3 = *(ptr_u *)&g_149247e10;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_149247e10 = v1;
    *(uint32_u *)&g_149247e08 = a1;
    return;
}
