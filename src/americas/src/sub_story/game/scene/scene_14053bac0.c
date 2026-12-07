#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14053bac0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89be0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f4ca0.h"

void sub_14053bac0(struct s_14053bac0_0 *a1, struct s_14053bac0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a2->f0x8_32 == -1) {
        return;
    }
    sub_140004b40(&g_14999e698);
    v1 = a2->f0x8_32;
    v2 = (uint64_t)v1 << 3;
    if (*(uint64_u *)(a1->f0x18_64 + v2) != 0) {
        *(uint64_u *)(a1->f0x28_64 + v2) = 0;
    } else {
        sub_1452f4ca0((void *)a1 + 8, v1);
    }
    sub_144e89be0(*(uint32_u *)(a2->f0x0_64 + 92));
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0xffffffff;
    sub_144d9dab0(&g_14999e698); return;
}
