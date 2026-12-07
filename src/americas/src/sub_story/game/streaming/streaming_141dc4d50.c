#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc4d50.h"
#include "americas/src/sub_story/game/scene/scene_140c17a20.h"
#include "americas/src/sub_story/game/scene/scene_141d2b210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141dc4d50_0 *sub_141dc4d50(struct s_141dc4d50_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    v1 = *(uint64_u *)&g_147c82150;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147c82150 = 0;
    *(uint32_u *)&g_147c82158 = 0;
    v2 = *(uint64_u *)&g_147c82160;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_147c82160 = 0;
    *(uint32_u *)&g_147c82168 = 0;
    v3 = *(uint64_u *)&g_147c82170;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_147c82170 = 0;
    *(uint32_u *)&g_147c82178 = 0;
    v4 = *(uint64_u *)&g_147c82180;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_147c82180 = 0;
    *(uint32_u *)&g_147c82188 = 0;
    v5 = *(uint64_u *)&g_147c82190;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint64_u *)&g_147c82190 = 0;
    *(uint32_u *)&g_147c82198 = 0;
    v6 = *(uint64_u *)&g_147c821a0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147c821a0 = 0;
    *(uint32_u *)&g_147c821a8 = 0;
    a1->f0x18_64 = 0;
    return a1;
}
