#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14213aca0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/task/ai_14532f100.h"

void sub_14213aca0(void *a1, struct s_14522a0c0_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    void *v4;
    uint32_t local_24;

    v1 = *(uint32_u *)&g_14a15b95c;
    if (v1 == *(uint32_u *)&g_14a15b958) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_144a776c0)((v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = *(uint32_u *)&g_14a15b95c;
    } else {
        v3 = v1;
    }
    v4 = *(ptr_u *)&g_14a15b960;
    *(uint32_u *)&g_14a15b95c = v3 + 1;
    v5 = (uint64_t)(uint32_t)v3 * 308 + (uint64_t)v4;
    if (v4 != NULL) {
        *(uint32_u *)v5 = 0x7fff;
        sub_140e51380(v5 + 4);
    }
    sub_14532f100(&local_24, a1);
    *(uint32_u *)v5 = local_24;
    sub_14522a0c0(v5 + 4, a2); return;
}
