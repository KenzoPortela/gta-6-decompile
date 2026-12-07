#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a64c90.h"

int32_t class_1465b6780::vf32()
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    v1 = (void *)this->f0x8_64;
    v2 = ((uint32_t)(uint8_t)~this->f0x50_8 & 1) << 4;
    v3 = *(uint32_u *)(((char *)(v1)) + v2 + 52);
    if (this->f0x68_64 != 0) {
        v4 = (void *)this->f0x70_64;
        if (__builtin_expect(!!(v4 != NULL && *(uint8_t *)v4 == 0), 1)) {
            v3 = *(uint32_u *)(((char *)(v1)) + (v2 + 48));
        }
    }
    return v3;
}
