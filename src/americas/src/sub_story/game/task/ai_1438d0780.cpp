#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438d0780.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"

void sub_1438d0780(struct class_14651b180 *a1, float a2, float a3, void *a4)
{
    a1->f0x158_32 = 0;
    a1->f0x12c_32 = as_u32(a2);
    a1->f0x14c_32 = as_u32(a3);
    sub_1451b9ca0(((char *)((void *)a1)) + 416, a4);
    *(uint128_t *)(((char *)((void *)a1)) + 448) = *(uint128_t *)(((char *)((void *)a1)) + 432);
    return;
}

struct class_14651b180 *class_14651b180::ctor(uint128_t a2, uint128_t a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t v4, v5;
    uint128_t local_68;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14651b180_vtbl *)((void *)&g_14651b180));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 293) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 325) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0x170_32 = 0;
    this->f0x174_32 = v2;
    this->f0x178_32 = 0;
    this->f0x17c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    this->f0x190_32 = 0;
    this->f0x194_32 = v1;
    this->f0x198_32 = 0;
    this->f0x19c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    this->f0x1d0_8 = v3;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 472)))->ctor_5();
    local_68 = *(uint128_t *)a4;
    sub_1438d0780(this, a2, a3, &local_68);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xd2;
    if ((*(uint8_t *)&g_14a95502a & 4) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955028, 0x40000);
    }
    if ((*(uint8_t *)&g_14a9550aa & 4) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550a8, 0x40000);
    }
    return this;
}

struct class_14651b180 *class_14651b180::vf4()
{
    struct s_1438d0940_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v12, v13;
    void *v9;
    struct class_14651b180 *v10;
    uint8_t v11;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_14651b180 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x1d0_8;
            v12 = this->f0x174_32;
            v13 = this->f0x194_32;
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 432);
            ((struct class_14651b180 *)(v10))->ctor(this->f0x12c_32, this->f0x14c_32, &local_28, v12, v13, v11);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
