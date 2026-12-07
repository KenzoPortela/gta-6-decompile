#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14208d9f0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

void sub_14208d9f0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = a5;
    v2 = a6;
    v3 = a7;
    sub_1451acce0(local_60);
    sub_1451acd40(local_60, v1, v2, v3);
    sub_144ebb720(local_50, a4, a3, a2, 0);
    *(uint32_u *)a1 = (uint32_t)sub_145351dc0(local_60, 1970);
    return;
}
