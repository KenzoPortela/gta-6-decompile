#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d09110.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142d09110(void *a1, uint8_t a2)
{
    void *v1, *v4, *v6, *v7;
    uint8_t v2, v3, v5;

    sub_140004b40(&g_147c2f020);
    v1 = a1 + 1;
    v2 = *(uint8_t *)v1;
    if (v2 <= a2) {
        sub_144d9dab0(&g_147c2f020); return;
    }
    v3 = v2 - 1;
    if (v3 != a2) {
        *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 4) = *(uint32_u *)(a1 + ((uint64_t)v3 << 2) + 4);
    }
    *(uint8_t *)v1 = v3;
    v4 = a1 + 133;
    v5 = *(uint8_t *)v4 - 1;
    if (v5 != a2) {
        v6 = a1 + ((uint32_t)v5 << 4);
        v7 = a1 + ((uint32_t)a2 << 4);
        *(uint8_t *)(v7 + 136) = *(uint8_t *)(v6 + 136);
        *(uint8_t *)(v7 + 137) = *(uint8_t *)(v6 + 137);
        *(uint64_u *)(v7 + 140) = *(uint64_u *)(v6 + 140);
        *(uint32_u *)(v7 + 148) = *(uint32_u *)(v6 + 148);
    }
    *(uint8_t *)v4 = v5;
    sub_144d9dab0(&g_147c2f020); return;
}
