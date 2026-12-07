#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446c90b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/script/script_1446b4df0.h"

struct class_14666cc60 *class_14666cc60::ctor(void *a2)
{
    uint128_t v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14666cc60_vtbl *)((void *)&g_14666cc60));
    v1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 272) = v1;
    this->f0x130_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x160_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    this->f0x16a_64 = 0;
    this->f0x164_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xc3;
    if ((*(uint8_t *)&g_14a955028 & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955028, 8);
    }
    if ((*(uint8_t *)&g_14a9550a8 & 8) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550a8, 8);
    }
    return this;
}

struct class_14666cc60 *class_14666cc60::vf4()
{
    struct s_1446c9160_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14666cc60 *v10;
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
            v10 = ((struct class_14666cc60 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 272);
            ((struct class_14666cc60 *)(v10))->ctor(&local_28);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
