#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db01b0.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"

int8_t sub_142db01b0(struct s_142db01b0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_9[1];

    if (sub_140a31b90(a1->f0x8_64 & 0xfffffffffffffff0) == 0) {
        return 0;
    }
    v1 = sub_142da8e60(a1, local_9, 0);
    if ((uint8_t)v1 != 0) {
        v2 = a1->f0x10_32;
        if ((v2 & 0x8001) != 1) {
            if ((v2 >> 10) & 1) {
                return 1;
            }
            return 0;
        }
    }
    return (uint8_t)v1 ^ 1;
}
