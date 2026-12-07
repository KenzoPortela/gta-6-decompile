#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b56f30.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/animation/animation_1456e7c60.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/network/network_1459965b0.h"

void sub_145b56f30(struct class_1463dbf88 *a1)
{
    sub_1459965f0(((struct s_141c99540_0 *)(((char *)((void *)a1)) + 1768)));
    sub_1458425e0(((struct s_14292f5d0_0 *)(((char *)((void *)a1)) + 1808)));
    ((struct class_1463dc660 *)((struct class_1463dc660 *)((uint64_t)a1 + 48)))->vf1(0, 80, 0, ((uint64_t)(a1)));
    return;
}

void class_1463dc660::vf1(uint8_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    struct class_1463dbf88 *v1;

    v1 = (struct class_1463dbf88 *)a5;
    if (this->f0x12_16 < a3) {
        sub_1456e7c60(((struct s_140123730_33 *)(((char *)((void *)this)) + 8)), a3, this->f0x10_16);
    }
    this->f0x5a_8 = a2;
    this->f0x50_64 = (uint64_t)v1;
    this->f0x59_8 = 2;
    this->f0x5c_8 = a4;
    return;
}
