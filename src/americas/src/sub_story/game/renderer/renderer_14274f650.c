#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14274f650.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14274f650(uint32_t a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == 0) {
        return;
    }
    sub_140004b40(&g_1477be800);
    v1 = *(uint32_u *)&g_1477be7f8;
    if (v1 == 0) {
        sub_144d9dab0(&g_1477be800); return;
    }
    v2 = (void *)&g_1477be5f8;
    v3 = (int64_t)v1 << 4;
    while (*(uint32_u *)(v2 + 8) != a1) {
        if (v3 == 16) {
            sub_144d9dab0(&g_1477be800); return;
        }
        v2 = v2 + 16;
        v3 = v3 - 16;
    }
    sub_14274f6b0(v2);
    sub_144d9dab0(&g_1477be800); return;
}

void sub_14274f6b0(void *a1)
{
    sub_14274f6c0(a1, a1 + 16); return;
}

void *sub_14274f6c0(void *a1, void *a2)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5;

    if (a1 == a2) {
        return a1;
    }
    v1 = *(int32_u *)&g_1477be7f8;
    v2 = (v1 << 4) + (uint64_t)g_1477be5f8;
    if (v2 != (uint64_t)a2) {
        v3 = a2;
        v4 = a1;
        do {
            v5 = v3 + 16;
            *(uint128_u *)v4 = *(uint128_u *)v3;
            v3 = v5;
            v4 = v4 + 16;
        } while ((uint64_t)v3 != v2);
        v1 = *(uint32_u *)&g_1477be7f8;
    }
    *(uint32_u *)&g_1477be7f8 = (uint32_t)v1 - (uint32_t)(((uint64_t)a2 - (uint64_t)a1) >> 4);
    return a1;
}
