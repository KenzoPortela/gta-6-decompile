#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14346a8a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"

struct class_14640d0d0 *class_14640d0d0::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_14640d0d0_vtbl *)((void *)&g_14640d0d0));
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    this->f0x1fc_8 = 1;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x105;
    if ((*(uint8_t *)&g_14a955030 & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 32);
    }
    if ((*(uint8_t *)&g_14a9550b0 & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 32);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

struct class_14640d0d0 *class_14640d0d0::vf4()
{
    struct s_14346a930_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14640d0d0 *v10;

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
            v10 = ((struct class_14640d0d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14640d0d0 *)(v10))->ctor(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)));
            *(uint8_t *)(((char *)((void *)v10)) + 508) = this->f0x1fc_8;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
