#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1408ce120.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"

int8_t class_146676d00::vf2(struct s_14002cb00_35 *a2)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = sub_140047dc0(a2, this->f0x1c_32, ((char *)((void *)this)) + 24);
    v2 = this->f0x12_8;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v3 = v2 & 0xdf;
    } else {
        v3 = v2 | 0x20;
    }
    this->f0x12_8 = v3;
    return v1;
}
