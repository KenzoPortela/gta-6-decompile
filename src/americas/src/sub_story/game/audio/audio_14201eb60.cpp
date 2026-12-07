#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14201eb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/peds/peds_140dde920.h"
#include "americas/src/sub_story/game/audio/audio_141162000.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146400770 *class_146400770::ctor_2(struct s_140369600_34 *a2)
{
    uint32_t v1, v9;
    void *v2, *v4, *v8;
    uint16_t v3;
    uint64_t v5, v6, v7;

    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    this->vt = ((struct class_146400770_vtbl *)((void *)&g_146400770));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_64 = 0;
    this->f0x40_16 = 1;
    sub_1451e87f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)));
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x7f7fffff7f7fffff;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_64 = 0x1ffff;
    this->f0xc8_32 = 0xffffffff;
    sub_14525fbb0(((char *)((void *)this)) + 204);
    sub_14525fbb0(((char *)((void *)this)) + 212);
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 236) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xfc_32 = 0;
    }
    this->f0x108_8 = 0;
    this->f0x100_64 = 0;
    this->f0x10c_64 = 0xbf800000bf800000;
    *(v256_u *)(((char *)((void *)this)) + 280) = v256(0, 0, 0, 0);
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 320)));
    this->f0x150_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 344) = 0;
    this->f0x168_32 = 0xffffffff;
    this->f0x170_64 = 0;
    this->f0x178_32 = 0;
    this->f0x10_64 = (uint64_t)a2;
    v1 = a2->f0x8_32;
    if (v1 == 0) {
        v2 = NULL;
        this->f0xe8_64 = (uint64_t)v2;
        return this;
    }
    v3 = *(uint16_u *)&g_14875e820;
    if (v3 == 0) {
        v2 = NULL;
        this->f0xe8_64 = (uint64_t)v2;
        return this;
    }
    v4 = *(ptr_u *)&g_14875e818;
    v5 = v3;
    v6 = (uint64_t)v4;
    do {
        v7 = v5 >> 1;
        v8 = (void *)(v6 + v7 * 40);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v1 ? v7 : ~v7 + v5;
        v6 = v9 < v1 ? (uint64_t)v8 + 40 : v6;
    } while ((int64_t)v5 > 0);
    if (v6 != (uint64_t)v4 + (uint64_t)v3 * 40 && *(uint32_u *)v6 == v1) {
        v2 = (void *)(v6 + 4);
        this->f0xe8_64 = (uint64_t)v2;
        return this;
    }
    v2 = NULL;
    this->f0xe8_64 = (uint64_t)v2;
    return this;
}
