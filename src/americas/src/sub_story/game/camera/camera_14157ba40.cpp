#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14157ba40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/camera/camera_14157b8d0.h"

struct class_146719da0 *class_146719da0::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146719da0_vtbl *)((void *)&g_146719da0));
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x438000003f000000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f0000003f000000;
    this->f0x30_32 = 0x3fb33333;
    this->f0x38_64 = (uint64_t)&g_14671a010;
    this->f0x47_32 = 0;
    this->f0x40_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x42480000420c0000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x420c0000420c0000;
    this->f0x60_32 = 0x420c0000;
    this->f0x64_16 = 0;
    this->f0x68_32 = 0xffffffff;
    return this;
}
