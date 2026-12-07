#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14337d740.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"

void sub_14337d740(void *a1)
{
    uint32_t v1;
    uint64_t v2;
    v256_t v3, v4, v5;

    v1 = *(uint32_u *)&g_14aaeb7d4;
    if (v1 != *(uint32_u *)&g_14aaeb7d0) {
        *(uint32_u *)&g_14aaeb7d4 = v1 + 1;
        v2 = (uint64_t)v1 << 7;
        v3 = *(v256_u *)a1;
        v4 = *(v256_u *)(a1 + 32);
        v5 = *(v256_u *)(a1 + 64);
        *(v256_u *)(g_14aaeb840 + v2) = *(v256_u *)(a1 + 96);
        *(v256_u *)(g_14aaeb820 + v2) = v5;
        *(v256_u *)(g_14aaeb800 + v2) = v4;
        *(v256_u *)(g_14aaeb7e0 + v2) = v3;
    }
    return;
}
