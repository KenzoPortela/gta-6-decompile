#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b96ae0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90bb0.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b96ae0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_147c17d80;
    v2 = *(uint32_u *)&g_147c17d7c;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_147c17d7c = v5;
            v4 = v5;
        }
        v3 = v3 + 8;
    }
    if (((v1 == NULL) | ((void *)v1 == &g_147c17d88)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c17d78 = 32;
    *(uint64_u *)&g_147c17d80 = 0;
    return;
}
