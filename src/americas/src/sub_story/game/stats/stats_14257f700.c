#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ebb220.h"

uint64_t sub_14257f700(struct s_14257f700_0 *a1)
{
    uint64_t v1, v2, v3;

    sub_144ebb220(a1);
    a1->f0x94_32 = 0;
    v1 = a1->f0x98_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    v2 = a1->f0x88_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 87) & 0xfffffffffffffff0);
    }
    v3 = a1->f0x40_64;
    if (v3 == 0) {
        return v3;
    }
    return ((fn_t)v3)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
}
