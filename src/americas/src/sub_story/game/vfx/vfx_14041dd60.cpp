#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dd60.h"
#include "americas/src/sub_story/game/audio/audio_1400946e0.h"

uint64_t class_14639c3d0::vf56()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = this->f0x28_16;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)this->f0x20_64;
        v3 = ((uint64_t)v1 << 3) - 8;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            v6 = VCALL(v5, 56)(v5);
            if ((uint8_t)v6 != 0) {
                return v6;
            }
            if (v3 == v4) {
                return v6;
            }
            v4 = v4 + 8;
        }
    }
    return 0;
}
