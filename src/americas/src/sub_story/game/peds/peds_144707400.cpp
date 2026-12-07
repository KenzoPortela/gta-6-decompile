#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144707400.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_143629640.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/peds/peds_144707660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146667ae0 *class_146667ae0::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;
    struct s_144707400_32 *v3;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_146667ae0_vtbl *)((void *)&g_146667ae0));
    this->f0x1c8_64 = 0;
    this->f0x1d0_8 = 0;
    this->f0x1d4_64 = 0;
    this->f0x1dc_8 = 0;
    ((struct class_1466634f8 *)((struct class_1466634f8 *)((uint64_t)this + 480)))->ctor();
    this->f0x260_64 = 0;
    sub_143629640(((struct s_143629640_0 *)(((char *)((void *)this)) + 616)), 1);
    this->f0x2c0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c8_32 = 0xffffffff;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xf;
    if (*(int8_t *)&g_14a955011 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 0x8000);
    }
    if (*(int8_t *)&g_14a955091 >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 0x8000);
    }
    v3 = (struct s_144707400_32 *)sub_144f97130(4752);
    sub_1411f5670(v3);
    this->f0x2d0_64 = (uint64_t)v3;
    v3->f0x11ac_32 = 0x3dcccccd;
    return this;
}

struct class_146667ae0 *class_146667ae0::deleting_dtor(uint32_t a2)
{
    struct s_1447074f0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144711930(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_146667ae0 *class_146667ae0::vf4()
{
    struct s_1447075c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146667ae0 *v10;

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
            v10 = ((struct class_146667ae0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146667ae0 *)(v10))->ctor(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
