#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb5080.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145bb5080(uint32_t a1)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(4, (v1 << 2) + (v1 << 4));
    v3 = *(uint32_u *)&g_148406484;
    v4 = *(ptr_u *)&g_148406488;
    if (v3 != 0) {
        memcpy(v2, v4, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4));
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_148406488 = v2;
    *(uint32_u *)&g_148406480 = a1;
    return;
}
