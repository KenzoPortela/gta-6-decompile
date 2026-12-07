#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e1e20.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/stats/stats_1404e1e90.h"
#include "americas/src/sub_story/game/audio/audio_14396d770.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"

void sub_1404e1e20(uint64_t a1)
{
    void *v1, *v2;
    uint32_t v3;
    struct s_1404e1e20_32 *v4;
    uint64_t v5;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    if ((uint8_t)sub_1404e1e90(v3) != 0) {
        return;
    }
    v4 = (struct s_1404e1e20_32 *)sub_144dd1230(v3);
    if (v4 != NULL) {
        sub_1453f8460(v4);
        if ((v4->f0x10_8 & 1) != 0) {
            v5 = sub_144e98ba0(*(uint32_u *)v2);
            if (v5 != 0) {
                sub_14396d770(v5 + 240, v1); return;
            }
        }
    }
    return;
}
