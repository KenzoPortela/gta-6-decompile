#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145744570.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"

struct class_146330ab0 *class_146330ab0::ctor(uint64_t a2)
{
    uint64_t v1, v2;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_146330ab0_vtbl *)((void *)&g_146330ab0));
    this->f0x230_8 = 0;
    this->f0x238_64 = a2;
    this->f0x240_64 = 0xffffffff00000000;
    this->f0x258_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 608)))->ctor();
    this->f0x2c0_32 = 0;
    this->f0x2c8_64 = 3;
    this->f0x2e0_64 = 3;
    this->f0x318_32 = 3;
    this->f0x31c_8 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 800)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 816)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 832)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 848)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 864)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x141;
    if ((*(uint8_t *)&g_14a955038 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 2);
    }
    if ((*(uint8_t *)&g_14a9550b8 & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 2);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}
