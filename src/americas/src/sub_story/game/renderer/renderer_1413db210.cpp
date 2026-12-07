#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db210.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db070.h"

struct class_14655c5e0 *class_14655c5e0::ctor()
{
    this->f0xa8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 116) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_32 = 0;
    this->vt = ((struct class_14655c5e0_vtbl *)((void *)&g_14655c5e0));
    this->f0xb0_32 = 0;
    return this;
}
