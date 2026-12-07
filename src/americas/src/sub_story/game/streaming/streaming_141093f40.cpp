#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141093f40.h"
#include "americas/src/sub_story/game/audio/audio_1400946e0.h"

uint64_t class_14639c3d0::vf33()
{
    uint64_t v1, v3;
    void *v2;

    if (__builtin_expect(!!(this->f0x28_16 != 0), 1)) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(this->f0x20_64 + (v1 << 3));
            v3 = VCALL(v2, 33)(v2);
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            v1 = v1 + 1;
            if (v1 >= this->f0x28_16) {
                return v3;
            }
        }
    }
    return 0;
}
