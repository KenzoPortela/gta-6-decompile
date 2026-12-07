#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb6b00.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbcf60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145bb6b00(uint32_t a1)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(8, (v1 << 3) + (v1 << 5));
    v3 = *(uint32_u *)&g_14ab45ea4;
    if (v3 != 0) {
        memcpy(v2, *(uint64_u *)&g_14ab45ea8, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5));
    }
    v4 = *(uint64_u *)&g_14ab45ea8;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_14ab45ea8 = v2;
    *(uint32_u *)&g_14ab45ea0 = a1;
    return;
}
