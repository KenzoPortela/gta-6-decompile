#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69830.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/peds/peds_14526acf0.h"

int8_t sub_141f69830(uint64_t a1, uint64_t a2)
{
    struct s_14526ad70_0 *v1;
    uint128_t v2;

    v1 = *(ptr_u *)&g_14999aba0;
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        v2 = 0;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        v2 = 0;
    } else if (*(uint8_t *)&g_14abbe2e1 == 1) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&g_14abbef4c;
    }
    sub_14526acf0(v1, v2, 2, 3, a2, 8);
    return 1;
}
