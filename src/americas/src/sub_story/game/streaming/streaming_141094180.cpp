#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141094180.h"
#include "americas/src/sub_story/game/audio/audio_1400946e0.h"

void class_14639c3d0::vf5()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 5)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    this->f0x8_32 = 0;
    return;
}
