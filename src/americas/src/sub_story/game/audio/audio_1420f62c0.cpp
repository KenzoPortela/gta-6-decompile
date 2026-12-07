#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f62c0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/scene/scene_1418f9d20.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t class_146627b50::vf7()
{
    uint32_t v1;
    struct s_1401276e0_0 *v2;
    uint64_t v3;

    v1 = this->f0x8c_32;
    if (v1 - 2 > 7) {
        if (v1 < 2) {
            return 1;
        }
    } else {
        if ((uint8_t)sub_144ddb170(this->f0x90_16) == 0) {
            sub_140c40cf0(((char *)((void *)this)) + 144);
        }
        v2 = (struct s_1401276e0_0 *)this->f0xa0_64;
        if (v2 != NULL) {
            v3 = sub_1401276e0(v2);
            if ((uint32_t)v3 != 1) {
                return v3;
            }
            v3 = (uint8_t)sub_144ddb170(this->f0x90_16);
            return v3;
        }
    }
    return 2;
}
