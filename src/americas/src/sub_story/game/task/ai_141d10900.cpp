#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d10900.h"
#include "americas/src/sub_story/game/network/network_141472c00.h"

struct class_1463e47a0 *class_1463e47a0::ctor()
{
    this->vt = ((struct class_1463e47a0_vtbl *)((void *)&g_1463e47a0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_32 = 0x3f800000;
    this->f0x4c_64 = 0xd9f0240d00000000;
    this->f0x44_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    return this;
}
