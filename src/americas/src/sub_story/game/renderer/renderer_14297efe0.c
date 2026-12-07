#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14297efe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_14297efe0(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    sub_1415f2450(&g_147bbb5c4);
    v1 = *(uint32_u *)&g_147bbb5c8;
    if (v1 != 0) {
        v2 = (void *)&g_147bbb5cc;
        v3 = (uint64_t)v1 << 2;
        do {
            sub_144fefc30(v2);
            v2 = v2 + 4;
            v3 = v3 - 4;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_147bbb5c4 = 256;
    return;
}
