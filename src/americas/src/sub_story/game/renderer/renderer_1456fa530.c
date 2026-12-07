#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fa530.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456fa530(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 4);
    v2 = *(uint32_u *)&g_149188ae4;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_149188ae8, (uint64_t)v2 << 4);
    }
    v3 = *(uint64_u *)&g_149188ae8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_149188ae8 = v1;
    *(uint32_u *)&g_149188ae0 = a1;
    return;
}
