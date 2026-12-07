#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413916d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"
#include "americas/src/sub_story/game/audio/audio_1406331b0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146706f70 *sub_1413916d0(uint64_t a1, void *a2)
{
    struct class_146706f70 *v1;

    v1 = ((struct class_146706f70 *)(*(ptr_u *)a2));
    ((struct class_146706f70 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 560;
    return v1;
}

struct class_146706f70 *class_146706f70::ctor(uint64_t a2)
{
    ((struct class_146712b10 *)((struct class_146712b10 *)this))->ctor(a2);
    this->vt = ((struct class_146706f70_vtbl *)((void *)&g_146706f70));
    this->f0x158_64 = (uint64_t)&g_146707170;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 352)));
    this->f0x178_64 = a2 + 120;
    this->f0x180_8 = this->f0x180_8 & 0xfc;
    this->f0x188_64 = 0;
    this->f0x170_64 = (uint64_t)&g_146712d60;
    this->f0x190_64 = (uint64_t)&g_1461d20b0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x198_32 = 0;
    }
    this->f0x1a0_64 = 0;
    this->f0x190_64 = (uint64_t)&g_146712db0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 424)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    this->f0x1b8_32 = 0;
    this->f0x170_64 = (uint64_t)&g_146712d10;
    this->f0x1c0_64 = 0;
    this->f0x1c8_32 = 0;
    this->f0x1cc_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 464) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 475) = 0;
    *(v256_u *)(((char *)((void *)this)) + 496) = v256(0, 0, 0, 0);
    this->f0x210_8 = 254;
    this->f0x224_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 532) = 0;
    return this;
}
