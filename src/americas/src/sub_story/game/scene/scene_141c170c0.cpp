#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141c170c0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

struct class_1465e78a0 *class_1465e78a0::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_14617b9c0;
    this->vt = ((struct class_1465e78a0_vtbl *)((void *)&g_1465e78a0));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f8000003f800000;
    this->f0x18_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 28) = v1;
    this->f0x3c_32 = 0xf13aaeff;
    return this;
}
