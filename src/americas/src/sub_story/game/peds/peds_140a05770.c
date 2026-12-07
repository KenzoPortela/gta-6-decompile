#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a05770.h"
#include "americas/src/sub_story/game/physics/physics_140064dc0.h"
#include "americas/src/sub_story/game/peds/peds_140487980.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_140a057f0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

void sub_140a05770(void)
{
    uint32_t v1;
    uint8_t local_10[8];

    if (*(uint8_t *)&g_147bc49c8 != 1) {
        return;
    }
    sub_140644b10(local_10, 2);
    if ((uint8_t)sub_144f862f0() != 0) {
        v1 = 1;
    } else if ((uint8_t)sub_144f862d0() != 0 || *(uint32_u *)&g_149dd7c94 != 0) {
        v1 = 1;
    } else {
        v1 = 2 - (uint32_t)*(uint8_t *)&g_1498c1850;
    }
    sub_140a057f0(v1, *(uint64_u *)&g_1493f3628 + 4056);
    *(uint8_t *)&g_147bc49c8 = 0;
    sub_140644920(local_10);
    return;
}
