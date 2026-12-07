#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bca30.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bca00.h"

struct class_14630e580 *class_14630e580::ctor()
{
    this->vt = ((struct class_14630e580_vtbl *)((void *)&g_14630e580));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x4280000042800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x4280000042800000;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 65) = v256(0, 0, 0, 0);
    return this;
}
