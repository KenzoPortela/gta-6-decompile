#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14370c040.h"
#include "americas/src/sub_story/game/audio/audio_14370bfa0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t class_1464fec90::vf11(uint64_t a2, struct s_14370c040_2 *a3)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (a3->f0x2b58_32 == 1) {
        v1 = a3->f0xb148_32;
        if (v1 != 0) {
            v2 = sub_144dc06c0(v1);
            if ((uint32_t)v2 >= this->f0x20_32) {
                v3 = this->f0x24_32;
                return ((uint32_t)v2 <= v3) | (v3 == 0);
            }
        }
    }
    return 0;
}
