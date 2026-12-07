#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142022810.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14040c010.h"
#include "americas/src/sub_story/game/task/ai_140999f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_142022810(struct s_142022810_0 *a1, struct s_142022810_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    sub_140004b40(&g_148764d08);
    if ((uint64_t)a1 + 0x67c0 == (uint64_t)a2) {
        return sub_144d9dab0(&g_148764d08);
    }
    a2->f0x4_32 = 0;
    v1 = a1->f0x67c4_32;
    if (v1 == 0) {
        return sub_144d9dab0(&g_148764d08);
    }
    v2 = (void *)a1->f0x67c8_64;
    v3 = (uint64_t)v1 << 5;
    if (a2->f0x0_32 < v1) {
        v4 = a2->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
        v5 = sub_144d9c140(16, v3);
        a2->f0x8_64 = v5;
        if (v5 == 0) {
            __trap("bp");
        }
        a2->f0x0_32 = v1;
    }
    memcpy(a2->f0x8_64, v2, v3);
    a2->f0x4_32 = v1;
    return sub_144d9dab0(&g_148764d08);
}
