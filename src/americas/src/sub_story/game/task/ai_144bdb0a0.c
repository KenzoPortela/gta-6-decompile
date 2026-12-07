#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bdb0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_14116f520.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/camera/camera_144bdf9c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bdb0a0(struct s_144bdb0a0_0 *a1)
{
    struct s_144bdb0a0_32 *v1;
    uint64_t v2, v3;
    struct s_14116f820_1 *v4;
    uint8_t local_18[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf390851d9963da7b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bdb0a0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_64;
    v3 = v1->f0x18_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_14116f820_1 *)sub_140d35050(local_18);
        v1 = (struct s_144bdb0a0_32 *)a1->f0x0_64;
    }
    *(uint128_t *)local_18 = *(uint128_u *)v1;
    sub_144bdf9c0(local_18, v4);
    return sub_144d9dab0(&g_14aad44e0);
}
