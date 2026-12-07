#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbb690.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142cbb690(uint64_t a1, struct s_142cbb690_1 *a2)
{
    uint16_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = (uint64_t)v1 * 24;
    v4 = 0;
    do {
        v5 = v2 + v4;
        *(uint32_u *)(v5 + 12) = 0;
        v6 = v5 + 16;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(v5 + 8) = 0;
        *(uint64_u *)v6 = 0;
        v4 = v4 + 24;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
