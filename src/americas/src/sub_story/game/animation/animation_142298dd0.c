#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142298dd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/animation/animation_14227bba0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142298dd0(void)
{
    uint32_t v1;
    uint64_t v2, v3;

    sub_140004b40(&g_14ab44300);
    v1 = *(uint32_u *)&g_14ab442cc;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            sub_14227bfc0(*(uint64_u *)(g_14ab442d0 + v3));
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    sub_144d9dab0(&g_14ab44300); return;
}
