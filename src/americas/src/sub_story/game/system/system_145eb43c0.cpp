#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb43c0.h"
#include "americas/src/sub_story/game/scene/scene_14095c460.h"
#include "americas/src/sub_story/game/camera/camera_1457f37d0.h"

struct class_1461f8760 *class_1461f8760::ctor()
{
    this->f0x8_8 = this->f0x8_8 | 3;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x10_64 = 0;
    this->f0x16_64 = 0;
    this->vt = ((struct class_1461f8760_vtbl *)((void *)&g_1461f8760));
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    this->f0x80_32 = 0;
    return this;
}
