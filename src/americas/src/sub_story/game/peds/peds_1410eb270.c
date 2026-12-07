#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1410eb270.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_1401174e0.h"
#include "americas/src/sub_story/game/audio/audio_1410eb2d0.h"
#include "americas/src/sub_story/game/audio/audio_1410eb2e0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"

void sub_1410eb270(void *a1, struct s_1410eb270_1 *a2)
{
    struct s_1410eb270_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_1410eb270_32 *)sub_1410eb2e0(a2->f0x10_16);
    v2 = sub_144da2350(((uint64_t)a2 - v1->f0x8_64) >> 14);
    sub_1410eb2d0(v1);
    v3 = (uint32_t)v2 & 0x7fff;
    *(uint16_u *)a1 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | v3;
    return;
}
