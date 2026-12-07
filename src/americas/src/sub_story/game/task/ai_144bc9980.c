#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bc9980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_144beccc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144bc9980(struct s_144bc9980_0 *a1)
{
    struct s_144bc9980_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v9;
    struct s_144beccc0_0 *v8;
    uint64_t local_20;
    uint8_t local_18[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x648ee3cb2a7716db;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bc9980_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x10_64;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144bc9980_32 *)a1->f0x0_64;
        }
    }
    v6 = v1->f0x0_64;
    v7 = v1->f0x8_64;
    *(uint64_u *)local_18 = v6;
    *(uint64_u *)&local_18[8] = v7;
    if (v6 == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_144beccc0_0 *)sub_14526e340(local_18);
    }
    v9 = sub_144beccc0(v8, local_20);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return sub_144d9dab0(&g_14aad44e0);
}
