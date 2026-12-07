#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d37880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_140d37ba0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146536cf0 *sub_140d37880(uint64_t a1, void *a2)
{
    struct class_146536cf0 *v1;

    v1 = ((struct class_146536cf0 *)(*(ptr_u *)a2));
    ((struct class_146536cf0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 336;
    return v1;
}

struct class_146536cf0 *class_146536cf0::ctor(uint64_t a2)
{
    this->f0x8_64 = a2;
    this->f0x10_8 = this->f0x10_8 & 0xfc;
    this->f0x18_64 = 0;
    this->vt = ((struct class_146536cf0_vtbl *)((void *)&g_146536cf0));
    sub_140d379e0(((struct s_140249010_0 *)(((char *)((void *)this)) + 32)));
    this->f0xf0_64 = a2 + 8;
    this->f0xf8_8 = this->f0xf8_8 & 0xfc;
    this->f0x100_64 = 0;
    this->f0xe8_64 = (uint64_t)&g_146712d60;
    this->f0x108_64 = (uint64_t)&g_1461d20b0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x110_32 = 0;
    }
    this->f0x118_64 = 0;
    this->f0x108_64 = (uint64_t)&g_146712db0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 288)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    this->f0x130_32 = 0;
    this->f0xe8_64 = (uint64_t)&g_146712d10;
    this->f0x138_64 = 0;
    this->f0x140_32 = 0;
    this->f0x144_8 = 0;
    return this;
}

struct s_140d379e0_0 *sub_140d379e0(struct s_140d379e0_0 *a1)
{
    uint64_t v1;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = (uint64_t)&g_1461d20b0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        a1->f0x10_32 = 0;
    }
    a1->f0x18_64 = 0;
    a1->f0x8_64 = (uint64_t)&g_146712db0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 32)));
    sub_140d37ba0(((char *)((void *)a1)) + 48);
    a1->f0x38_64 = (uint64_t)&g_1461d20b0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        a1->f0x40_32 = 0;
    }
    a1->f0x48_64 = 0;
    a1->f0x38_64 = (uint64_t)&g_1466e1610;
    sub_1402d8ce0(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 80)));
    a1->f0x60_64 = (uint64_t)&g_1461d20b0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        a1->f0x68_32 = 0;
    }
    a1->f0x70_64 = 0;
    a1->f0x60_64 = (uint64_t)&g_1466e1640;
    sub_1402d8ce0(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 120)));
    a1->f0x88_64 = (uint64_t)&g_1461d20b0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        a1->f0x90_32 = 0;
    }
    a1->f0x98_64 = 0;
    a1->f0x88_64 = (uint64_t)&g_146712db0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 160)));
    a1->f0xb0_32 = 7;
    *(uint128_u *)(((char *)((void *)a1)) + 184) = 0;
    return a1;
}
