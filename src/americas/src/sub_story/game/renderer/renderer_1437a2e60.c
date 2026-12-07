#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2e60.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"

void sub_1437a2e60(void *a1, uint32_t a2)
{
    struct s_1437a2e60_32 *v1;
    uint16_t v2;
    uint32_t v3, v9;
    struct s_1437a2e60_33 *v4, *v6;
    uint64_t v5, v7;
    void *v8;

    v1 = *(ptr_u *)&g_148fe3c70;
    v2 = v1->f0x138_16;
    if (v2 == 0) {
        v3 = 0x251df52;
        *(uint32_u *)a1 = v3;
        return;
    }
    v4 = (struct s_1437a2e60_33 *)v1->f0x130_64;
    v5 = v2;
    v6 = v4;
    do {
        v7 = v5 >> 1;
        v8 = (void *)v6 + (v7 << 3);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= a2 ? v7 : ~v7 + v5;
        v6 = (struct s_1437a2e60_33 *)(v9 < a2 ? (uint64_t)v8 + 8 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 == (uint64_t)v4 + ((uint64_t)v2 << 3) || v6->f0x0_32 != a2) {
        v3 = 0x251df52;
    } else {
        v3 = v6->f0x4_32;
    }
    *(uint32_u *)a1 = v3;
    return;
}
