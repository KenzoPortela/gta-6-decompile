#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c15b30.h"
#include "americas/src/sub_story/game/physics/physics_1413bd000.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142c15b30(uint32_t a1)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3;

    if (a1 < 33) {
        v1 = (void *)&g_147c22a70;
    } else {
        v2 = a1;
        v1 = (void *)sub_144d9c140(8, (v2 << 3) + (v2 << 4));
    }
    v3 = *(uint32_u *)&g_147c22a64;
    if (v3 != 0) {
        memcpy(v1, *(uint64_u *)&g_147c22a68, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    }
    v4 = *(uint64_u *)&g_147c22a68;
    if (((v4 == 0) | (v4 == (uint64_t)&g_147c22a70)) == 0) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_147c22a68 = v1;
    *(uint32_u *)&g_147c22a60 = a1;
    return;
}
