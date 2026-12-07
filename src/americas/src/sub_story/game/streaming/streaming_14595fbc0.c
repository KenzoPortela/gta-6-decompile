#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14595fbc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb63e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14595fbc0(void)
{
    int32_t v1;
    uint64_t v2;
    void *v3;

    sub_140004b40(&g_14abb9b20);
    v1 = *(uint32_u *)&g_14abb9afc;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(g_14abb9b00 + (v2 << 3));
            VCALL(v3, 1)(v3);
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    sub_144d9dab0(&g_14abb9b20); return;
}
