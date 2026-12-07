#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe4440.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_141fe4280.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_145ece520.h"

void sub_141fe4440(struct s_141fe4440_0 *a1, struct s_141fe4440_1 *a2)
{
    struct s_141fe4440_1 *v1;

    sub_140004b40(&g_149e40dd8);
    if (a2->f0x18_64 != 0 || a2->f0x10_64 != 0 || a1->f0xd8_64 == (uint64_t)a2) {
        sub_145ece520((void *)a1 + 216, a2);
    }
    v1 = (struct s_141fe4440_1 *)a1->f0xe0_64;
    if (v1 != NULL) {
        v1->f0x10_64 = (uint64_t)a2;
        a2->f0x18_64 = a1->f0xe0_64;
        a1->f0xe0_64 = (uint64_t)a2;
        if (a1->f0xd8_64 != 0) {
            a1->f0xe8_64 = a1->f0xe8_64 + 1;
            sub_144d9dab0(&g_149e40dd8); return;
        }
    } else {
        a1->f0xe0_64 = (uint64_t)a2;
    }
    a1->f0xd8_64 = (uint64_t)a2;
    a1->f0xe8_64 = a1->f0xe8_64 + 1;
    sub_144d9dab0(&g_149e40dd8); return;
}
