#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426e7350.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_141332150.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_14620e1b0 *class_14620e1b0::ctor(uint32_t a2, uint32_t a3, uint32_t a4)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x14_64 = 0xbf80000000000000;
    this->f0x1c_8 = this->f0x1c_8 & 0xe0;
    this->f0x20_8 = this->f0x20_8 & 0xf0;
    this->f0x10_32 = 0x665dbe7;
    this->vt = ((struct class_14620e1b0_vtbl *)((void *)&g_14620e1b0));
    this->f0x28_32 = a2;
    this->f0x2c_32 = a3;
    this->f0x30_32 = a4;
    return this;
}

struct class_14620e1b0 *class_14620e1b0::vf13()
{
    struct s_1426e73b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14620e1b0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14856e300));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_14620e1b0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14620e1b0 *)(v10))->ctor_2(((struct s_14001b020_1 *)(((char *)((void *)this)) + 40)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_14620e1b0 *class_14620e1b0::ctor_2(struct s_14001b020_1 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_32 = 0;
    this->f0x14_64 = 0xbf80000000000000;
    this->f0x1c_8 = this->f0x1c_8 & 0xe0;
    this->f0x20_8 = this->f0x20_8 & 0xf0;
    this->vt = ((struct class_14620e1b0_vtbl *)((void *)&g_14620e1b0));
    this->f0x28_64 = a2->f0x0_64;
    this->f0x30_32 = a2->f0x8_32;
    this->f0x10_32 = 0x665dbe7;
    this->vt = ((struct class_14620e1b0_vtbl *)((void *)&g_14620e1b0));
    return this;
}
