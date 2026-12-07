#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc1360.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_140dc1400.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/stats/stats_145717730.h"

uint64_t sub_140dc1360(struct s_140dc1370_0 *a1)
{
    return sub_140dc1370(a1);
}

struct s_140dc1370_16 *sub_140dc1370(struct s_140dc1370_0 *a1)
{
    struct s_140dc1370_32 *v1;
    struct s_140dc1370_16 *v2;
    uint8_t v3;

    v1 = *(ptr_u *)&g_14ab760a0;
    v2 = (struct s_140dc1370_16 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = v2->f0x30_8;
    if (v3 != 3) {
        if (v3 != 2) {
            return v2;
        }
    } else if ((uint8_t)sub_144e238f0(v2->f0x9c_32) != 0) {
        sub_140dc1400(*(uint64_u *)(v1->f0x440_64 + 248), a1);
        sub_145717730(*(uint64_u *)(v1->f0x440_64 + 264), a1);
    }
    return sub_140dc1400(*(uint64_u *)(v1->f0x440_64 + 256), a1);
}
