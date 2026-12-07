#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e580.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/streaming/streaming_141b12a80.h"
#include "americas/src/sub_story/game/system/system_141e1d5f0.h"
#include "americas/src/sub_story/game/system/system_141e92620.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_145541130.h"

int8_t sub_14583e580(struct s_141e1d5f0_0 *a1, struct s_14583e580_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    uint128_t v3, v5;
    struct s_144e43940_1 *v4;
    uint8_t local_88[24];
    uint8_t local_70[28];

    v1 = a6;
    v2 = a5;
    sub_145541130();
    v3 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_88[16] = *(uint64_u *)&g_14ab767b0;
    *(uint128_t *)local_88 = v3;
    if (a2 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_144e43940_1 *)a2->f0x38_64;
    }
    sub_141b12a80(local_70, 10, v4, 0.0f, local_88);
    sub_141e92620(a1, local_70, a3, a4, v1, v2);
    v5 = sub_141e1d5f0(a1, local_70);
    return *(float_u *)&local_70[24] > as_f32((uint32_t)v5);
}
