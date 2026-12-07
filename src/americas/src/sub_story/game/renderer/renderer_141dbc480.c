#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc480.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb5080.h"

void sub_141dbc480(uint32_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7;
    struct s_141dbc480_32 *v6;

    v1 = *(uint32_u *)&g_148406484;
    if (v1 >= a1) {
        *(uint32_u *)&g_148406484 = a1;
        return;
    }
    if (*(uint32_u *)&g_148406480 >= a1) {
        v2 = v1;
    } else {
        sub_145bb5080(a1);
        v2 = *(uint32_u *)&g_148406484;
    }
    if (v2 == a1) {
        *(uint32_u *)&g_148406484 = a1;
        return;
    }
    v3 = v2;
    v4 = a1;
    v5 = (v3 << 2) + (v3 << 4);
    v6 = (struct s_141dbc480_32 *)(*(uint64_u *)&g_148406488 + v5);
    v7 = (v4 << 2) + (v4 << 4) - v5;
    do {
        if (v6 != NULL) {
            v6->f0x0_64 = 0;
            v6->f0x8_32 = 0;
        }
        v6 = (void *)v6 + 20;
        v7 = v7 - 20;
    } while (v7 != 0);
    *(uint32_u *)&g_148406484 = a1;
    return;
}
