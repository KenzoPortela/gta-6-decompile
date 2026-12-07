#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f28d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12e0.h"

int8_t sub_144f28d00(struct s_144f28d20_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_144f28d20(a1) == 4;
    return v1;
}

int32_t sub_144f28d20(struct s_144f28d20_0 *a1)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v4;

    if (a1->f0x30_8 == 2) {
        v1 = a1->f0xfa_8;
        if (v1 <= 6) {
            if (((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1) {
                return 4;
            }
        }
    }
    v2 = (void *)a1->f0x20_64;
    v3 = *(uint64_u *)(*(uint64_u *)v2 + 128);
    if (__builtin_expect(!!(v3 != (uint64_t)sub_144dd12e0), 0)) {
        v4 = ((fn_t)v3)(v2, &g_149247ed0);
    } else {
        v4 = sub_144dd12e0(v2, &g_149247ed0);
    }
    return (uint32_t)(uint8_t)v4 + 3;
}
