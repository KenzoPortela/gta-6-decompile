#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141da85f0.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141da85f0(void)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = *(uint64_u *)&g_147bc4f20;
    v2 = sub_144d9c140(8, 1536);
    v3 = 0;
    do {
        if (v2 != 0) {
            v4 = (void *)(v2 + v3);
            *(uint128_u *)v4 = 0;
            *(uint16_u *)(v4 + 16) = 0;
        }
        v3 = v3 + 24;
    } while (v3 != 1536);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_147bc4f30 = 64;
    *(uint64_u *)&g_147bc4f20 = v2;
    return;
}
