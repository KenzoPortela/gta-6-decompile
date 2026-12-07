#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14244f820.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"

struct class_1461d7910 *class_1461d7910::ctor(uint64_t a2)
{
    uint8_t v1;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1461d7910_vtbl *)((void *)&g_1461d7910));
    this->f0x68_32 = 0;
    this->f0x6c_16 = this->f0x6c_16 | 0x7ff;
    v1 = (this->f0x76_8 & 0xe0) | 0xf;
    this->f0x6e_8 = (this->f0x6e_8 & 0xe0) | 0xf;
    this->f0x70_32 = 0;
    this->f0x74_16 = this->f0x74_16 | 0x7ff;
    this->f0x76_8 = v1;
    this->f0x78_32 = 0;
    this->f0x7c_16 = this->f0x7c_16 | 0x7ff;
    this->f0x7e_8 = (this->f0x7e_8 & 0xe0) | 0xf;
    this->f0x80_32 = 0;
    this->f0x84_16 = this->f0x84_16 | 0x7ff;
    this->f0x86_8 = (this->f0x86_8 & 0xe0) | 0xf;
    this->f0x88_64 = 0;
    this->f0x94_64 = 0;
    this->f0x9c_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    this->f0xf0_32 = 0xfffcffff;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xf4_64 = 0;
    this->f0xfc_8 = 0;
    return this;
}
