#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a0b790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/scene/scene_142135390.h"
#include "americas/src/sub_story/game/scene/scene_1421353a0.h"
#include "americas/src/sub_story/game/audio/audio_143d20500.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/stats/stats_144fb3d10.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_14524fbf0.h"
#include "americas/src/sub_story/game/system/system_145e89870.h"

void sub_144a0b790(struct s_144a0b790_0 *a1)
{
    uint32_t v1, v5, v6, v8, v9, v10;
    uint128_t v2, v3;
    struct s_144a0b790_32 *v4;
    uint64_t v7;

    v1 = a1->f0x9c_32;
    ((void (*)(FD_ANYARGS))sub_144fb3e40)(v1,   &v2);
    if (as_f32((uint32_t)v2) > 0.4f) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_14524fbf0)(v1,   &v3);
    if (as_f32((uint32_t)v3) > 0.2f) {
        return;
    }
    v4 = (struct s_144a0b790_32 *)sub_144fe39f0(v1);
    if (v4 != NULL && (v4->f0x60_8 & 2) != 0) {
        return;
    }
    v5 = *(uint32_u *)&g_14a01e250;
    v6 = *(uint32_u *)&g_14abbef40;
    if (v6 - v5 < 5001) {
        return;
    }
    v7 = sub_142135390(a1->f0x20_64);
    v8 = a1->f0x9c_32;
    if ((uint8_t)v7 == 0) {
        if ((uint8_t)sub_1421353a0(v8) != 0) {
            v9 = atomic_cas32((uint64_t)&g_14a01e250, v5, v6);
            if (v5 == v9) {
                sub_144a0b860(v8); return;
            }
        }
    } else if ((uint8_t)sub_140fe0890(v8) != 0) {
        v10 = atomic_cas32((uint64_t)&g_14a01e250, v5, v6);
        if (v5 == v10) {
            sub_145e89870(v8); return;
        }
    }
    return;
}

void sub_144a0b860(uint32_t a1)
{
    sub_143d20500(sub_144ec2d10(a1), 0); return;
}
