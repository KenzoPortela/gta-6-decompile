#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a6ad0.h"
#include "americas/src/sub_story/game/audio/audio_141dd6380.h"

int8_t class_1465f51a0::vf24(uint64_t a2)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(this->f0x28_64 > a2), 0)) {
        return 0;
    }
    v1 = (int32_t)this->f0x20_32;
    v2 = ((char *)((void *)this)) + (v1 << 3);
    return *(uint8_t *)(((char *)((void *)this)) + v1 + 167) * *(uint64_u *)(((char *)(v2)) + 96) + *(uint64_u *)(((char *)(v2)) + 32) > a2;
}
