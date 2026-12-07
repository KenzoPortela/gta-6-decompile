#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141241e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14092da60.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t sub_141241e20(void)
{
    sub_141241e30();
    return 1;
}

void sub_141241e30(void)
{
    uint64_t v1;
    int32_t v2;
    struct s_141241e30_32 *v3;
    int64_t v4, v5;

    v1 = *(uint64_u *)&g_14ab56e38;
    *(uint32_u *)&g_1492dd0f0 = *(uint32_u *)&g_14abbef40;
    if (v1 == 0) {
        return;
    }
    sub_140004b40(&g_1492dd0d0);
    v2 = *(uint32_u *)&g_1492dd00c - 1;
    if (v2 <= -1) {
        sub_144d9dab0(&g_1492dd0d0); return;
    }
    v3 = (void *)&g_1492dd010 + ((uint64_t)(uint32_t)v2 << 5);
    v4 = (uint64_t)(uint32_t)v2 + 1;
    for (;;) {
        if ((uint8_t)sub_1437bdd30(v3->f0x0_32, v3->f0x18_8) != 0) {
            sub_1437bdca0(v3);
        }
        v3 = (void *)v3 - 32;
        v5 = v4 - 1;
        if (v4 < 2) break;
        v4 = v5;
    }
    sub_144d9dab0(&g_1492dd0d0); return;
}
