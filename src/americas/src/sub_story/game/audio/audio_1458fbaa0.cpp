#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458fbaa0.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"

int32_t class_1465f4800::sub_1458fbaa0(void *a2)
{
    int32_t v1;

    v1 = this->f0x12d0_32;
    this->f0x12d0_32 = v1 + 1;
    *(ptr_u *)(((char *)((void *)this)) + ((int64_t)v1 << 3) + 4672) = a2;
    this->f0x1558_8 = 1;
    return v1;
}
