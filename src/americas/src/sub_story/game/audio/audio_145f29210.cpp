#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f29210.h"
#include "americas/src/sub_story/game/camera/camera_1401386d0.h"

uint64_t class_146679ac0::vf5(uint64_t a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = a5;
    v2 = this->f0x34_32;
    this->f0x34_32 = v2 + 1;
    v3 = ((char *)((void *)this)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 56) = a2;
    *(uint16_u *)(((char *)(v3)) + 72) = a4;
    *(uint64_u *)(((char *)(v3)) + 64) = v1;
    if (__builtin_expect(!!(this->f0xe0_16 < a3), 0)) {
        this->f0xe0_16 = a3;
    }
    return v1;
}
