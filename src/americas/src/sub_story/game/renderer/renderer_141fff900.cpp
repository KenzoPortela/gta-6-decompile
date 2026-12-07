#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff900.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/audio/audio_1451036c0.h"

int32_t class_1463cf2e0::vf6()
{
    uint64_t rax;
    uint64_t v1;
    uint8_t local_18[16];

    if (this->f0x2c_8 != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        sub_140073530(((struct class_14670d520 *)(local_18)), this->f0x20_32, this->f0x24_32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_18[8]) == 0) {
            v1 = 0;
        } else {
            v1 = sub_1451036c0(((struct class_14670d520 *)(local_18)));
        }
    }
    return v1;
}
