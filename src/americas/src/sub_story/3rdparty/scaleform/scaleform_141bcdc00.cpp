#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcdc00.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcdcf0.h"

struct class_1461fedb8 *class_1461fedb8::ctor()
{
    ((struct class_1461feda8 *)((struct class_1461feda8 *)this))->ctor();
    this->vt = ((struct class_1461fedb8_vtbl *)((void *)&g_1461fedb8));
    this->f0x80_32 = 0x3f800000;
    return this;
}

struct class_1461fedc8 *class_1461fedc8::ctor()
{
    ((struct class_1461feda8 *)((struct class_1461feda8 *)this))->ctor();
    this->vt = ((struct class_1461fedc8_vtbl *)((void *)&g_1461fedc8));
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x41f0000041200000;
    this->f0x90_64 = 0x40a00000;
    this->f0x98_8 = 0;
    return this;
}

struct class_1461feda8 *class_1461feda8::ctor()
{
    this->vt = ((struct class_1461feda8_vtbl *)((void *)&g_1461feda8));
    this->sub_141bcdca0();
    return this;
}

uint64_t class_1461feda8::sub_141bcdca0()
{
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x68_64 = 0x3f34fdf4bf34fdf4;
    return (__tailcall_value(uint64_t, (((struct class_146680320 *)((struct class_146680320 *)this))->vf10())));
}
