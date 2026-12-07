#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143096c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/audio/audio_145b16f60.h"

int8_t class_1463c1270::vf157()
{
    struct s_143096c30_32 *v1;
    uint64_t v2;

    v1 = (struct s_143096c30_32 *)this->f0x10_64;
    if ((uint8_t)sub_145b16f60(v1, this->f0xd0_32) != 0) {
        if ((uint8_t)sub_144eada10(v1) == 0) {
            v2 = sub_144f874e0(v1->f0x9c_32);
            return (uint8_t)v2 ^ 1;
        }
    }
    return 0;
}
