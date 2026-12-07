#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b89750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140091540.h"
#include "americas/src/sub_story/game/task/ai_140154e60.h"
#include "americas/src/sub_story/game/task/ai_142363950.h"
#include "americas/src/sub_story/game/stats/stats_143b6e400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145b89750(void)
{
    uint64_t v1;
    struct s_145b89750_32 *v2;
    uint32_t v3;

    sub_145b897b0();
    v1 = sub_144f97130(48);
    if (v1 != 0) {
        *(v256_u *)(v1 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    v2 = *(ptr_u *)&g_14abb6918;
    *(uint64_u *)&g_149273f58 = v1;
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        return;
    }
    sub_140091540(v1 + 32, v3); return;
}

void sub_145b897b0(void)
{
    struct s_145b897b0_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_149273f58;
    if (v1 != NULL) {
        v1->f0x24_32 = 0;
        v2 = v1->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x20_32 = 0;
        v1->f0x28_64 = 0;
        sub_143b6e400((void *)v1 + 16);
        sub_143b6e400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    *(uint64_u *)&g_149273f58 = 0;
    return;
}
