#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141264990.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a53260.h"

struct class_1463c30a0 *class_1463c30a0::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->ctor(a2, a3, 1);
    this->vt = ((struct class_1463c30a0_vtbl *)((void *)&g_1463c30a0));
    *(uint64_u *)(((char *)((void *)this)) + 1840) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1848) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1856) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1864) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1872) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1880) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1888) = 0;
    this->f0x770_64 = 0xffffffffbf800000;
    this->f0x778_64 = 0xbf800000bf800000;
    this->f0x780_32 = 0xbf800000;
    this->f0x784_16 = 0;
    this->f0x786_8 = 0;
    return this;
}
