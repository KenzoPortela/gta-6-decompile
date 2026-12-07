#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14031feb0.h"

struct class_1465f43f8 *class_1465f43f8::ctor()
{
    uint32_t v1, v2;

    this->vt = ((struct class_1465f43f8_vtbl *)((void *)&g_1465f43f8));
    this->f0x18_32 = 8;
    v1 = -((uint32_t)*(uint8_t *)&g_149ab3b40 & 1) | 0x20;
    v2 = *(uint8_t *)&g_149ab3b44 != 0 ? (uint32_t)512 : 320;
    this->f0x1c_32 = v2 >= v1 ? v1 : v2;
    this->f0x28_64 = 8;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
