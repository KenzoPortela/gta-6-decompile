#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14242ea50.h"
#include "americas/src/sub_story/game/camera/camera_140d8f4e0.h"

uint64_t class_14654d7e0::vf2(uint64_t a2)
{
    uint32_t v1;

    v1 = this->f0x30_32;
    this->f0x30_32 = a2;
    this->f0x34_8 = 1;
    if (__builtin_expect(!!(v1 != (uint32_t)a2), 0)) {
        return ((fn_t)this->f0x88_64)(((uint64_t)this + 71) & 0xfffffffffffffff0, a2);
    }
    return v1;
}
