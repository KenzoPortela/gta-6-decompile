#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b2f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"
#include "americas/src/sub_story/game/control/control_140785000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b2f910(void)
{
    uint64_t v1, v2;

    sub_145b2f9b0(*(uint64_u *)&g_1499fd250, *(uint16_u *)&g_1499fd25a);
    *(uint64_u *)&g_1499fd250 = 0;
    *(uint32_u *)&g_1499fd258 = 0;
    sub_145b2f9b0(*(uint64_u *)&g_1499fd260, *(uint16_u *)&g_1499fd26a);
    *(uint64_u *)&g_1499fd260 = 0;
    *(uint32_u *)&g_1499fd268 = 0;
    v1 = *(uint64_u *)&g_1499fd230;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1499fd230 = 0;
    *(uint32_u *)&g_1499fd238 = 0;
    v2 = *(uint64_u *)&g_1499fd220;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1499fd220 = 0;
    *(uint32_u *)&g_1499fd228 = 0;
    return;
}

void sub_145b2f9b0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = (uint64_t)a2 << 6;
    v2 = 0;
    for (;;) {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 18) != 0) {
            v4 = *(uint64_u *)(v3 + 8);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        v2 = v2 + 64;
        if (v1 == v2) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
