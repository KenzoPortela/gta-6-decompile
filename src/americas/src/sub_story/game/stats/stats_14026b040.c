#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026b040.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/stats/stats_14026af60.h"

void sub_14026b040(struct s_14026b040_0 *a1, void *a2)
{
    uint32_t v1, v5;
    struct s_14026b040_32 *v2, *v3;
    uint64_t v4, v7;
    void *v6;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14026b040_32 *)a1->f0x10_64;
    v3 = v2;
    v4 = 0;
    while (v3->f0x0_64 != (uint64_t)a2) {
        v4 = v4 + 1;
        if (v1 == v4) {
            return;
        }
        v3 = (void *)v3 + 16;
    }
    v5 = v1 - 1;
    if (v5 != (uint32_t)v4) {
        v6 = (void *)v2 + ((uint64_t)v5 << 4);
        v3->f0x0_64 = *(uint64_u *)v6;
        v3->f0x8_32 = *(uint32_u *)(v6 + 8);
        v3->f0xc_32 = *(uint32_u *)(v6 + 12);
        v4 = a1->f0xc_32 - 1;
    }
    a1->f0xc_32 = v4;
    v7 = *(uint64_u *)(*(uint64_u *)(a2 + ((uint64_t)*(uint8_t *)(a2 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 128) + 540;
    *(uint32_u *)v7 = 0xffffffff;
    return;
}
