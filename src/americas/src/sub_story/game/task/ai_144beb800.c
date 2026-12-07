#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144beb800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140a335d0.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"

uint64_t sub_144beb800(uint32_t a1, uint32_t a2)
{
    struct s_144beb800_32 *v1;
    uint32_t v2;
    int32_t v3, v4;
    uint8_t local_24[3];
    uint64_t local_20;

    v1 = (struct s_144beb800_32 *)sub_140a335d0(a1);
    sub_140b1b050((void *)v1 + 704, local_24, a2);
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_20, *(uint16_u *)local_24, *(uint8_t *)&local_24[2]);
    v2 = *(uint32_u *)&g_14a9b3f50;
    v3 = f32_to_i32_trunc(as_f32((uint32_t)sub_14501bc80(sub_14501bc50(local_20), v2)) * 127.5f);
    v4 = v3 < 128 ? v3 : 128;
    return (uint32_t)((v4 > -127 ? v4 : -127) + 127);
}
