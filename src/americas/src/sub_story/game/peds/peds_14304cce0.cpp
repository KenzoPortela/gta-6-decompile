#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14304cce0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_1463be8d0 *class_1463be8d0::ctor(uint32_t a2, uint8_t a3, void *a4, uint8_t a5, uint64_t a6, uint32_t a7)
{
    void *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = (void *)a6;
    v2 = a5;
    v3 = a7;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463be8d0_vtbl *)((void *)&g_1463be8d0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 300) = 0;
    this->f0x13c_32 = 0;
    this->f0x140_32 = a2;
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    this->f0x158_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 352) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)this)) + 368) = *(uint128_t *)v1;
    this->f0x180_32 = v3;
    this->f0x184_32 = 0;
    this->f0x188_8 = a3;
    this->f0x18a_16 = 0;
    this->f0x18c_8 = v2;
    this->f0x1a0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    this->f0x1a8_64 = 0x1ffff00000000;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 432)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xad;
    if ((*(uint8_t *)&g_14a955025 & 0x20) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955020, 0x200000000000);
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x200000000000) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550a0, 0x200000000000);
    }
    return this;
}
