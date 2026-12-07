#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143865780.h"
#include "americas/src/sub_story/game/system/system_140d75d80.h"

struct class_146514310 *class_146514310::ctor(uint64_t a2, struct class_14638ae70 *a3, uint32_t a4)
{
    this->vt = ((struct class_146514310_vtbl *)((void *)&g_146514310));
    this->f0x8_16 = 0;
    this->f0xc_32 = a4;
    this->f0x10_64 = (uint64_t)a3;
    this->f0x18_64 = a2;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 216) = 0;
    this->f0xe8_64 = 0;
    return this;
}
