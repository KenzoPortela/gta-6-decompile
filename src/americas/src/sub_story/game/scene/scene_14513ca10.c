#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14513ca10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078acd0.h"
#include "americas/src/sub_story/game/task/ai_144f9f640.h"

int8_t sub_14513ca10(struct s_14513ca10_0 *a1)
{
    struct s_14513ca10_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14513ca10_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14513ca10_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14513ca10_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14513ca10_32 *)a1->f0x0_64;
            v3 = (struct s_14513ca10_33 *)local_10;
        }
    }
    v6 = sub_14513caa0(v3->f0x10_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_14513caa0(struct s_1400746e0_0 *a1, uint32_t a2)
{
    return sub_144f9f6d0(a1, a2);
}
