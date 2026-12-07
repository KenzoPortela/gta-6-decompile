#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc4810.h"
#include "americas/src/sub_story/game/physics/physics_140653770.h"
#include "americas/src/sub_story/game/peds/peds_140866c90.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/animation/AnimSceneDictionaryStore.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bc4810(uint32_t a1)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    if (a1 != 1) {
        return;
    }
    *(uint16_u *)&g_147bdf038 = 0;
    v1 = *(ptr_u *)&g_147bdf010;
    v2 = *(uint32_u *)&g_147bdf00c;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4 + 8);
            if (v5 != NULL) {
                VCALL(v5, 2)(v5);
            }
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_147bdf010;
    }
    *(uint32_u *)&g_147bdf00c = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bdf010 = 0;
    *(uint32_u *)&g_147bdf008 = 0;
    sub_142227120(&g_147bdf040, 0);
    sub_142227120(&g_147bdf118, 0); return;
}
