#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143468160.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"

uint64_t sub_143468160(struct s_143468160_0 *a1)
{
    uint32_t local_41c;
    uint8_t local_418[148];
    uint8_t local_290[24];
    uint8_t local_278[392];
    uint8_t local_f0[216];

    sub_1452a2590(local_418);
    *(uint32_u *)&local_418[144] = 0xe9eb5f99;
    sub_145224ba0(local_418, a1->f0x8_64, 0);
    sub_140908a10(local_278, 0, 117, a1->f0x10_32, local_418, 1, 1);
    local_41c = 0xffffffff;
    sub_1452a2530(a1->f0x0_64, &local_41c, local_278, 1);
    sub_1452a2430(local_f0);
    return sub_1452a2430(local_290);
}
