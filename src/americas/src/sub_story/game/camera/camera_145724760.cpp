#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145724760.h"
#include "americas/src/sub_story/game/camera/camera_140f620a0.h"

struct class_146323470 *class_146323470::ctor()
{
    this->vt = ((struct class_146323470_vtbl *)((void *)&g_146323470));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0x42c8000042c80000;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x44fa000042c80000;
    this->f0x18_32 = 0x10001;
    this->f0x1c_8 = 0;
    this->f0x20_64 = 0x461c400000000000;
    this->f0x28_32 = 0x461c4000;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    return this;
}
