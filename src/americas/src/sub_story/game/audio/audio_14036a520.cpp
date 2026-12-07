#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14036a520.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"

int32_t class_14631ee50::vf10()
{
    uint32_t v1, v2, v3, v4;

    v1 = this->f0xb8c_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)(g_14aa31a7c + ((uint64_t)this->f0xa84_32 << 5)) - v1;
        v3 = (uint32_t)sub_1403220f0(this->f0xa60_32, this->f0xa6c_32);
        v4 = v2 - v3;
        if (__builtin_expect(!!(v2 >= v3), 1)) {
            return sub_140322100(this->f0xa88_16, v4);
        }
    }
    return 0xffffffff;
}
