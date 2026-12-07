#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c8c9e0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145ec5130.h"

void sub_142c8c9e0(void)
{
    struct s_142c8ca20_0 *v1;

    v1 = *(ptr_u *)&g_147c26480;
    if (v1 != NULL) {
        sub_142c8ca20(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_147c26480 = 0;
    return;
}

void sub_142c8ca20(struct s_142c8ca20_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x132_16 != 0) {
        v1 = a1->f0x128_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_145ec5130((void *)a1 + 32);
    a1->f0x14_32 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    sub_1403c9020(a1); return;
}
