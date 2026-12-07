#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144abead0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/audio/audio_14213d570.h"

void *sub_144abead0(void *a1)
{
    uint64_t v1, v4;
    void *v2, *v5, *v6;
    struct s_144abead0_32 *v3;
    uint32_t v7;

    v1 = *(uint32_u *)&g_14a4a02a4;
    v2 = *(ptr_u *)&g_14a4a02a8;
    v3 = a1 + 48;
    v4 = v1 * 48 + (uint64_t)v2;
    if ((uint64_t)v3 != v4) {
        do {
            v5 = (void *)v3 - 32;
            v6 = (void *)v3 + 16;
            *(uint32_u *)((void *)v3 - 40) = v3->f0x8_32;
            *(uint64_u *)((void *)v3 - 48) = v3->f0x0_64;
            sub_140d957a0(v5);
            sub_14192d780(v5, v6);
            v3 = (void *)v3 + 48;
        } while ((uint64_t)v3 != v4);
        v1 = *(uint32_u *)&g_14a4a02a4;
        v2 = *(ptr_u *)&g_14a4a02a8;
    }
    v7 = (uint32_t)v1 - 1;
    *(uint32_u *)&g_14a4a02a4 = v7;
    sub_140d95680(v2 + (uint64_t)v7 * 48 + 16);
    return a1;
}
