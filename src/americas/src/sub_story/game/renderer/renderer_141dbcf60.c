#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbcf60.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb6b00.h"

void sub_141dbcf60(uint32_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7;
    void *v6;

    v1 = *(uint32_u *)&g_14ab45ea4;
    if (v1 >= a1) {
        *(uint32_u *)&g_14ab45ea4 = a1;
        return;
    }
    if (*(uint32_u *)&g_14ab45ea0 >= a1) {
        v2 = v1;
    } else {
        sub_145bb6b00(a1);
        v2 = *(uint32_u *)&g_14ab45ea4;
    }
    if (v2 == a1) {
        *(uint32_u *)&g_14ab45ea4 = a1;
        return;
    }
    v3 = v2;
    v4 = a1;
    v5 = (v3 << 3) + (v3 << 5);
    v6 = (void *)(*(uint64_u *)&g_14ab45ea8 + v5);
    v7 = (v4 << 3) + (v4 << 5) - v5;
    do {
        if (v6 != NULL) {
            *(uint32_u *)v6 = 0;
            *(uint128_u *)(v6 + 8) = 0;
            *(uint128_u *)(v6 + 20) = 0;
        }
        v6 = v6 + 40;
        v7 = v7 - 40;
    } while (v7 != 0);
    *(uint32_u *)&g_14ab45ea4 = a1;
    return;
}
