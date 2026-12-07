#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296fbc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"

uint64_t sub_14296fbc0(struct s_14296fbc0_0 *a1)
{
    struct s_14296fbc0_32 *v1;
    uint8_t local_418[148];
    uint8_t local_290[24];
    uint8_t local_278[392];
    uint8_t local_f0[216];

    v1 = (struct s_14296fbc0_32 *)a1->f0x0_64;
    sub_1452a2590(local_418);
    sub_145224ba0(local_418, a1->f0x8_64, 0);
    *(uint32_u *)&local_418[144] = 0x536b906;
    sub_140908a10(local_278, 1, 114, f32_to_i64_trunc(a1->f0x10_f32 * 1000.0f), local_418, 1, 1);
    if ((uint8_t)sub_1452a2530(v1->f0x8_64 & 0xfffffffffffffff0, (void *)v1 + 124, local_278, 1) != 0) {
        v1->f0x120_32 = *(uint32_u *)&g_14abbef40;
    }
    sub_1452a2430(local_f0);
    return sub_1452a2430(local_290);
}
