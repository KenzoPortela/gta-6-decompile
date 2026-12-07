#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3fd0.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"

int32_t class_14655d0b0::vf5()
{
    uint32_t v1;

    if (__builtin_expect(!!(ne1_256(*(v256_u *)(((char *)((void *)this)) + 8), v256(0, 0, 0, 0))), 0)) {
        v1 = 0;
    } else if ((this->f0x2c_32 | this->f0x28_32 | this->f0x30_32) != 0 || this->f0x38_8 != 0) {
        v1 = 0;
    } else {
        v1 = this->f0x34_32 == 0;
    }
    return v1;
}
