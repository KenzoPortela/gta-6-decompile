#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14118e7e0.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/renderer/renderer_14118e7b0.h"

struct class_1463b44d8 *class_1463b44d8::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463b44d8_vtbl *)((void *)&g_1463b44d8));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    sub_140df0f60(((struct s_1409cfe30_32 *)(((char *)((void *)this)) + 48)));
    sub_140df0f60(((struct s_1409cfe30_32 *)(((char *)((void *)this)) + 128)));
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0xbf800000;
    *(v256_u *)(((char *)((void *)this)) + 220) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 248) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0xbf800000ffffffff;
    this->f0x128_64 = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    return this;
}
