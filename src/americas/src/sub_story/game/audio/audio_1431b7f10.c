#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1431b7f10.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a340.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"

int8_t sub_1431b7f10(void)
{
    uint64_t v1, v2;
    uint32_t v3, v4;
    uint8_t local_20[16];

    sub_144da3570(local_20);
    v1 = sub_144da3550(*(uint64_u *)&local_20[8]);
    v2 = sub_1407fe9a0();
    v3 = (uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) == 0 ? ((uint8_t)v1 == 0 ? (uint32_t)(uint8_t)v2 : 2) : 3;
    v4 = *(uint32_u *)&g_149251cd0;
    *(uint32_u *)&g_149251cd0 = v3;
    return v3 != v4;
}
