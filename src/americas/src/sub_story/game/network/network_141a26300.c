#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a26300.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/network/network_141a26380.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"

void class_146336820__vf1(uint64_t a1, struct s_141a26300_1 *a2)
{
    uint64_t v1, v2, v3;
    struct s_1452f6e20_2 *v4;
    uint8_t local_48[48];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x28_64;
    v4 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0;
    *(uint128_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[40] = 0;
    sub_1452f6e20(local_48, v1, v4, v3, v2);
    if (*(uint32_u *)sub_140252dd0(&g_149e48c28, local_48) != 0) {
        sub_141a26380(a2, 0); return;
    }
    return;
}
