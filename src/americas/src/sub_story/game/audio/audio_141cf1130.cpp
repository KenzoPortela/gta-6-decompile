#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cf1130.h"

struct class_1463e1c80 *class_1463e1c80::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1c80_vtbl *)((void *)&g_1463e1c80));
    this->f0x14_16 = 1;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    this->f0x10_32 = 0xa6dcf700;
    return this;
}
