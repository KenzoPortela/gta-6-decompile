#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793e10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793c00.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/stats/stats_144e73fd0.h"

int8_t sub_140793e10(void)
{
    sub_140793e20();
    return 1;
}

void sub_140793e20(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_144e73fe0_0 *v5;

    v1 = *(ptr_u *)&g_1499f7028;
    v2 = *(uint32_u *)&g_1499f7024;
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = 0;
    do {
        v5 = (struct s_144e73fe0_0 *)sub_144db7a10(*(uint32_u *)(*(uint64_u *)(v1 + v4) + 156));
        if (v5 != NULL) {
            sub_144e73fd0(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
