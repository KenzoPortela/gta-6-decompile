#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d09980.h"
#include "americas/src/sub_story/game/animation/animation_142ce8040.h"

uint64_t class_14634ddf0::vf14()
{
    uint64_t v1, v3;
    void *v2;

    if (__builtin_expect(!!(this->f0x10_16 != 0), 1)) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(this->f0x8_64 + (v1 << 3));
            v3 = VCALL(v2, 14)(v2);
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            v1 = v1 + 1;
            if (v1 >= this->f0x10_16) {
                return v3;
            }
        }
    }
    return 0;
}
