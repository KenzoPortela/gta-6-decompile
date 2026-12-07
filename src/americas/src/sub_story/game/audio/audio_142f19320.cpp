#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142f19320.h"
#include "americas/src/sub_story/game/audio/audio_140094770.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"

int32_t class_14639df50::vf65()
{
    uint32_t v1;

    v1 = this->f0x3c_32;
    if (v1 == 1) {
        if ((uint32_t)sub_144f260b0(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 56))) == 1) {
            return 0;
        }
    }
    return (uint32_t)(v1 == 2) + 1;
}
