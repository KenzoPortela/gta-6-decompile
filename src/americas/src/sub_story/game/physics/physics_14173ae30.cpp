#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14173ae30.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"

struct class_146209270 *class_146209270::ctor()
{
    ((struct class_146209260 *)((struct class_146209260 *)this))->ctor();
    this->vt = ((struct class_146209270_vtbl *)((void *)&g_146209270));
    this->f0x90_8 = 1;
    return this;
}

struct class_146209260 *class_146209260::ctor()
{
    this->vt = ((struct class_146209260_vtbl *)((void *)&g_146209260));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x28_64 = 0;
    this->f0x20_64 = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    return this;
}
