#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d2b270.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9910.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

struct class_1466261a0 *class_1466261a0::ctor()
{
    void *v1;

    this->vt = ((struct class_1466261a0_vtbl *)((void *)&g_1466261a0));
    v1 = ((char *)((void *)this)) + 40;
    memset(((char *)((void *)this)) + 8, 0, 1076);
    sub_140bf2610(((struct s_140bf2610_0 *)(v1)));
    this->f0x458_64 = 0x400000000;
    sub_144ddb0d0(((char *)((void *)this)) + 1120);
    *(uint128_u *)(((char *)((void *)this)) + 1128) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1138) = 0;
    this->f0x484_32 = 0xffffffff;
    this->f0x488_8 = 0;
    this->f0x490_64 = 0xbff0000000000000;
    this->f0x498_32 = 0xffffffff;
    this->f0x4a0_64 = 0;
    this->f0x4a8_32 = 0xffffffff;
    this->f0x4ac_16 = 0;
    this->f0x4b0_64 = 0xffffffffffffffff;
    return this;
}
