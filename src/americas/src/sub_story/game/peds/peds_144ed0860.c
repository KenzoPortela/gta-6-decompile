#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed0860.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_144ed0860(struct s_144ed0860_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    sub_140004b40(&g_148efa230);
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_148efa230); return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (uint64_t)v1 << 3;
    v4 = v2 + v3;
    for (;;) {
        v5 = v2 + 8;
        if (*(uint64_u *)v2 == (uint64_t)a2) break;
        if (v3 == 8) {
            sub_144d9dab0(&g_148efa230); return;
        }
        v2 = v5;
        v3 = v3 - 8;
    }
    memmove(v2, v5, v4 - (uint64_t)v5);
    a1->f0x1c_32 = a1->f0x1c_32 - 1;
    sub_144d9dab0(&g_148efa230); return;
}
