#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14475afb0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a724a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437323c0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_146670eb0 *class_146670eb0::ctor()
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146670eb0_vtbl *)((void *)&g_146670eb0));
    this->f0x118_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0x148_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_32 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 360)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x4f;
    if (*(int8_t *)&g_14a955019 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 0x8000);
    }
    if (*(int8_t *)&g_14a955099 >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 0x8000);
    }
    return this;
}

struct class_146670eb0 *class_146670eb0::vf4()
{
    struct s_14475b060_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v13, v15;
    void *v9, *v12, *v14, *v16;
    struct class_146670eb0 *v10;
    uint8_t v11;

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
            v10 = ((struct class_146670eb0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146670eb0 *)(v10))->ctor();
            v11 = this->f0x130_8;
            v12 = ((char *)((void *)v10)) + 304;
            if (v11 != *(uint8_t *)v12) {
                *(uint8_t *)v12 = v11;
            }
            v13 = this->f0x148_32;
            v14 = ((char *)((void *)v10)) + 328;
            if (v13 != *(uint32_u *)v14) {
                *(uint32_u *)v14 = v13;
            }
            v15 = this->f0x160_32;
            v16 = ((char *)((void *)v10)) + 352;
            if (v15 != *(uint32_u *)v16) {
                *(uint32_u *)v16 = v15;
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
