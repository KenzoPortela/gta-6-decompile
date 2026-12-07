#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1419818f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/vfx/vfx_141981a80.h"

struct class_1466a92e0 *class_1466a92e0::ctor(struct s_140fdecc0_1 *a2, uint16_t a3)
{
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466a92e0_vtbl *)((void *)&g_1466a92e0));
    this->f0x250_64 = 8;
    *(uint128_t *)(((char *)((void *)this)) + 640) = 0;
    this->f0x298_64 = 0;
    this->f0x300_64 = 0x4120000000000000;
    this->f0x2d8_64 = 0;
    this->f0x2e0_8 = 0;
    this->f0x308_64 = 0;
    this->f0x310_16 = a3;
    this->f0x312_8 = 0;
    this->f0x314_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)this)) + 960) = 0;
    this->f0x3d0_8 = 0;
    this->f0x3e0_32 = 0x7f7fffff;
    sub_1419819a0(this);
    return this;
}

void sub_1419819a0(struct class_1466a92e0 *a1)
{
    uint64_t v1, v2;

    a1->f0xd0_32 = (a1->f0xd0_32 & 0xfffff800) | 0x1db;
    if ((*(uint8_t *)&g_14a95504b & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x8000000);
    }
    if ((*(uint8_t *)&g_14a9550cb & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x8000000);
    }
    a1->f0x294_64 = 0;
    sub_141981a80(a1, 0);
    a1->f0x2bc_32 = 0;
    a1->f0x2a0_64 = 0;
    a1->f0x2a8_32 = 0;
    a1->f0x2b0_64 = 0;
    a1->f0x2b8_16 = 0;
    a1->f0x2ac_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x2d4_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 704) = 0;
    a1->f0x2d0_8 = 0;
    a1->f0x314_32 = a1->f0x314_32 | 0x1ffff;
    a1->f0x3e8_64 = 0xffffffffffffffff;
    *(uint8_t *)&g_146dc49b2 = (uint8_t)sub_1409d3e70(0x7168c5f6, 1);
    return;
}
