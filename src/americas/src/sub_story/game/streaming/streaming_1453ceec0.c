#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1453ceec0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"

uint64_t sub_1453ceec0(uint32_t a1)
{
    struct s_1453ceec0_32 *v1;
    struct s_144dd33e0_1 *v2;
    uint64_t v3;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    if ((uint8_t)sub_144ffdf80(sub_144ddb100(6), a1, local_28) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)local_28;
    v2 = *(ptr_u *)&local_28[8];
    if ((uint32_t)sub_144dd3460(v1, v2) != 10) {
        return 0;
    }
    if ((uint8_t)sub_144dd33e0(v1, v2, 10, 6) == 0 || v1 == NULL) {
        return 0;
    }
    if ((v1->f0x1_32 & 3) == 1) {
        v3 = (uint8_t)sub_144dd33e0(v1, v2, 10, 6) != 0 ? (uint64_t)v1 : 0;
        return v3;
    }
    return 0;
}
