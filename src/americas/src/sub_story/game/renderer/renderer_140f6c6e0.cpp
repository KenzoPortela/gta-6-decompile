#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/network/network_140091790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcdf0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

struct class_14652bb90 *class_14652bb90::ctor(void *a2)
{
    void *v1;
    uint64_t v2;

    ((struct class_14652b870 *)((struct class_14652b870 *)this))->ctor_3(a2, 2, 0x1adcbf33);
    v1 = ((char *)((void *)this)) + 464;
    this->vt = ((struct class_14652bb90_vtbl *)((void *)&g_14652bb90));
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_64 = 0;
    this->f0xb0_32 = 16;
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    v2 = sub_140f6c760(*(uint64_u *)a2);
    sub_144e523e0(v1, (uint32_t)v2);
    this->f0x1d8_8 = 0;
    return this;
}

int32_t sub_140f6c760(uint64_t a1)
{
    uint32_t v1;
    uint8_t local_18[20];

    v1 = *(uint32_u *)&g_14ab5cdc4;
    *(uint64_u *)local_18 = 0;
    *(uint32_u *)&local_18[8] = a1;
    *(uint32_u *)&local_18[12] = (uint32_t)(a1 >> 32);
    *(uint32_u *)&local_18[16] = v1;
    return sub_1401df760(local_18, 5);
}

struct class_14652b870 *class_14652b870::ctor_3(void *a2, uint32_t a3, uint32_t a4)
{
    this->vt = ((struct class_14652b870_vtbl *)((void *)&g_14652b870));
    this->f0x8_64 = 0;
    this->f0x10_64 = *(uint64_u *)a2;
    this->f0x18_64 = 0;
    this->f0x20_32 = *(uint32_u *)&g_14abbef40;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    this->f0x68_64 = 0;
    this->f0x70_32 = a3;
    this->f0x74_32 = a4;
    this->f0x78_16 = 0;
    this->f0x94_64 = 0;
    this->f0x9c_32 = 0;
    this->f0x90_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    return this;
}
