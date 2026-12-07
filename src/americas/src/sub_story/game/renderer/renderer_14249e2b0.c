#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e2b0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14249e2b0(void)
{
    uint64_t v1, v4, v5, v7;
    uint16_t v2;
    void *v3, *v6;

    if (*(uint16_u *)&g_14929bbba != 0) {
        v1 = *(uint64_u *)&g_14929bbb0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = *(uint16_u *)&g_14929bbaa;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_14929bba0;
    v4 = (uint64_t)((uint32_t)v2 << 3) * 9;
    v5 = 0;
    do {
        v6 = v3 + v5;
        if (*(uint16_u *)(v6 + 18) == 0) goto continue_b8;
        v7 = *(uint64_u *)(v6 + 8);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b8:
        v5 = v5 + 72;
    } while (v4 != v5);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}
