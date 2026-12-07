#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140048190.h"
#include "americas/src/sub_story/game/audio/audio_140047f30.h"

uint64_t class_14669a6e0::vf16()
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)this->f0x10_64;
    v2 = VCALL(v1, 22)(v1);
    v3 = this->f0x8_64;
    if (v3 != 0) {
        v3 = this->f0x10_64;
    }
    return (uint8_t)v2 != 0 ? v3 : 0;
}
