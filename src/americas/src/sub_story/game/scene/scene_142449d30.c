#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142449d30.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

uint64_t sub_142449d30(struct s_142449d30_0 *a1)
{
    uint32_t v1, v4;
    struct s_142449d30_32 *v2;
    uint8_t v3, v7;
    struct s_142449d30_34 *v5;
    struct s_142449d30_35 *v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142449d30_32 *)sub_144e63d10(v1);
    if (v2 != NULL) {
        v3 = *(uint8_t *)(v2->f0x928_64 + 12);
        if (v3 == 2) {
            v4 = 0xbdc5e9e2;
            return sub_144e7e0f0(sub_144ddb100(0), v4, 10);
        }
        if (v3 == 3) {
            v4 = 0x51392531;
            return sub_144e7e0f0(sub_144ddb100(0), v4, 10);
        }
    }
    v5 = (struct s_142449d30_34 *)sub_144dd30b0(v1);
    if (v5 == NULL) {
        v4 = 0xf6395c9d;
        return sub_144e7e0f0(sub_144ddb100(0), v4, 10);
    }
    v6 = (struct s_142449d30_35 *)v5->f0x2a8_64;
    if (v6 == NULL) {
        v4 = 0xf6395c9d;
        return sub_144e7e0f0(sub_144ddb100(0), v4, 10);
    }
    v7 = v6->f0x10_8;
    if (v7 > 4) {
        v4 = 0xf6395c9d;
        return sub_144e7e0f0(sub_144ddb100(0), v4, 10);
    }
    v4 = *(uint32_u *)(g_1461e0158 + ((uint64_t)v7 << 2));
    return sub_144e7e0f0(sub_144ddb100(0), v4, 10);
}
