#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417a9f80.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/physics/physics_14173ae30.h"

int32_t class_146209270::vf0()
{
    this->f0x90_8 = 1;
    return ((struct class_146209260 *)((struct class_146209260 *)this))->vf0();
}

int32_t class_146209260::vf0()
{
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x24_32 = 0xffffffff;
    this->f0x28_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x54_32 = 0;
    this->f0x64_32 = 0;
    this->f0x74_32 = 0;
    this->f0x84_32 = 0;
    return 0;
}
