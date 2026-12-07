#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446ca4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/script/script_1446b4be0.h"

struct class_14666c820 *class_14666c820::ctor(void *a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3, v4;

    v1 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14666c820_vtbl *)((void *)&g_14666c820));
    v2 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 272) = v2;
    this->f0x130_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x134_32 = as_u32(a3);
    this->f0x138_32 = 0;
    this->f0x13c_8 = 0;
    this->f0x150_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    this->f0x154_32 = as_u32(a4);
    this->f0x158_32 = 0;
    this->f0x15c_8 = 0;
    this->f0x170_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0x174_32 = v1;
    this->f0x178_32 = 0;
    this->f0x17c_8 = 0;
    this->f0x198_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    this->f0x190_8 = 0;
    this->f0x200_64 = 0xbf80000000000000;
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 520) = v256(0, 0, 0, 0);
    this->f0x227_32 = 0;
    this->f0x22c_64 = 0;
    this->f0x234_16 = 0;
    this->f0x238_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    sub_14002fc10(((char *)((void *)this)) + 592);
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 624)));
    sub_1417733c0(((struct s_14096a6c0_0 *)(((char *)((void *)this)) + 656)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xc2;
    if ((*(uint8_t *)&g_14a955028 & 4) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955028, 4);
    }
    if ((*(uint8_t *)&g_14a9550a8 & 4) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550a8, 4);
    }
    return this;
}
