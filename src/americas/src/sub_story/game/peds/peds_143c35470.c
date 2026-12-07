#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c35470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b590.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_143c35470(struct s_143c35470_0 *a1)
{
    uint64_t v1, v2;
    struct s_143c35470_32 *v3;
    uint32_t v4;
    uint8_t v5;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c35470_32 *)sub_140350170(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x30_32;
    if (!(((uint32_t)28 >> (v4 & 0x1f)) & 1)) {
        return;
    }
    if ((uint8_t)v4 == 3) {
        v5 = *(uint8_t *)(((uint64_t (*)(FD_ANYARGS))sub_144e59150)(v3->f0x9c_32, 28)   + 43);
        if ((((v5 & 2) >> 1) & (v5 ^ 1)) != 0) {
            return;
        }
    }
    if ((v3->f0xed_8 & 1) != 0) {
        sub_140a0b590(v3);
        *(uint128_u *)a1 = 0;
    }
    return;
}
