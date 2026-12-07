#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14102d8e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_14102d7c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14102d8e0(struct class_1461b4740 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7;
    uint64_t v3;

    sub_140004b40(&g_1474f7688);
    v1 = *(uint32_u *)&g_1474f76ac;
    if (v1 == 0) {
        sub_144d9dab0(&g_1474f7688); return;
    }
    v2 = *(ptr_u *)&g_1474f76b0;
    v3 = (uint64_t)v1 << 3;
    v4 = v2 + v3;
    v5 = v2;
    while (*(uint64_u *)v5 != (uint64_t)a1) {
        if (v3 == 8) {
            sub_144d9dab0(&g_1474f7688); return;
        }
        v5 = v5 + 8;
        v3 = v3 - 8;
    }
    v6 = v2 + (((uint64_t)v5 - (uint64_t)v2) & 0x7fffffff8);
    v7 = v6 + 8;
    memmove(v6, v7, v4 - (uint64_t)v7);
    *(uint32_u *)&g_1474f76ac = v1 - 1;
    sub_144d9dab0(&g_1474f7688); return;
}
