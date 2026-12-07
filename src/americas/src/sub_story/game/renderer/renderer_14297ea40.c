#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ea40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/animation/animation_141d5d7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_14297ea40(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    sub_1415f2450(&g_147bba0c8);
    v1 = *(uint32_u *)&g_147bba0cc;
    if (v1 != 0) {
        v2 = (void *)&g_147bba0d0;
        v3 = (uint64_t)v1 << 2;
        do {
            sub_144fefc30(v2);
            v2 = v2 + 4;
            v3 = v3 - 4;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_147bba0c8 = 256;
    return;
}
