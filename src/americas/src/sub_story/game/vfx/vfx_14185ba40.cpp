#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14185ba40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/stats/stats_1404ed500.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/frontend/frontend_141613b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14662f420 *class_14662f420::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v8, v10;
    struct s_14185ba40_32 *v2;
    uint32_t v3, v5, v6, v7, v9;
    bool v11;

    this->vt = ((struct class_14662f420_vtbl *)((void *)&g_14662f420));
    ((struct class_14662f410 *)((struct class_14662f410 *)((uint64_t)this + 0x2e10)))->dtor();
    ((struct class_14662f410 *)((struct class_14662f410 *)((uint64_t)this + 8976)))->dtor();
    ((struct class_14662f410 *)((struct class_14662f410 *)((uint64_t)this + 6160)))->dtor();
    ((struct class_14662f410 *)((struct class_14662f410 *)((uint64_t)this + 3344)))->dtor();
    ((struct class_14662f410 *)((struct class_14662f410 *)((uint64_t)this + 528)))->dtor();
    this->f0x6c_32 = 0;
    v1 = this->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2fb28));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v6 & 0xffffff;
    v9 = v6 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v4 == v10;
        if (v4 != v10) {
            v4 = v11 ? v4 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

void class_14662f410::dtor()
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17,
        *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28;

    this->vt = ((struct class_14662f410_vtbl *)((void *)&g_14662f410));
    this->f0x8ec_32 = 0;
    v1 = (void *)this->f0x8f0_64;
    if ((uint64_t)this + 2296 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8e8_32 = 4;
    this->f0x8f0_64 = 0;
    this->f0x86c_32 = 0;
    v2 = (void *)this->f0x870_64;
    if ((uint64_t)this + 2168 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x868_32 = 4;
    this->f0x870_64 = 0;
    this->f0x7ec_32 = 0;
    v3 = (void *)this->f0x7f0_64;
    if ((uint64_t)this + 2040 != (uint64_t)v3 && v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x7e8_32 = 4;
    this->f0x7f0_64 = 0;
    this->f0x794_32 = 0;
    v4 = (void *)this->f0x798_64;
    if ((uint64_t)this + 1952 != (uint64_t)v4 && v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x790_32 = 2;
    this->f0x798_64 = 0;
    this->f0x744_32 = 0;
    v5 = (void *)this->f0x748_64;
    if ((uint64_t)this + 1872 != (uint64_t)v5 && v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x740_32 = 2;
    this->f0x748_64 = 0;
    this->f0x6f4_32 = 0;
    v6 = (void *)this->f0x6f8_64;
    if ((uint64_t)this + 1792 != (uint64_t)v6 && v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x6f0_32 = 2;
    this->f0x6f8_64 = 0;
    this->f0x6a4_32 = 0;
    v7 = (void *)this->f0x6a8_64;
    if ((uint64_t)this + 1712 != (uint64_t)v7 && v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x6a0_32 = 2;
    this->f0x6a8_64 = 0;
    this->f0x654_32 = 0;
    v8 = (void *)this->f0x658_64;
    if ((uint64_t)this + 1632 != (uint64_t)v8 && v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x650_32 = 2;
    this->f0x658_64 = 0;
    this->f0x604_32 = 0;
    v9 = (void *)this->f0x608_64;
    if ((uint64_t)this + 1552 != (uint64_t)v9 && v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    this->f0x600_32 = 2;
    this->f0x608_64 = 0;
    this->f0x5b4_32 = 0;
    v10 = (void *)this->f0x5b8_64;
    if ((uint64_t)this + 1472 != (uint64_t)v10 && v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x5b0_32 = 2;
    this->f0x5b8_64 = 0;
    this->f0x564_32 = 0;
    v11 = (void *)this->f0x568_64;
    if ((uint64_t)this + 1392 != (uint64_t)v11 && v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x560_32 = 2;
    this->f0x568_64 = 0;
    this->f0x514_32 = 0;
    v12 = (void *)this->f0x518_64;
    if ((uint64_t)this + 1312 != (uint64_t)v12 && v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    this->f0x510_32 = 2;
    this->f0x518_64 = 0;
    this->f0x4c4_32 = 0;
    v13 = (void *)this->f0x4c8_64;
    if ((uint64_t)this + 1232 != (uint64_t)v13 && v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0x4c0_32 = 2;
    this->f0x4c8_64 = 0;
    this->f0x474_32 = 0;
    v14 = (void *)this->f0x478_64;
    if ((uint64_t)this + 1152 != (uint64_t)v14 && v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    this->f0x470_32 = 2;
    this->f0x478_64 = 0;
    this->f0x424_32 = 0;
    v15 = (void *)this->f0x428_64;
    if ((uint64_t)this + 1072 != (uint64_t)v15 && v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    this->f0x420_32 = 2;
    this->f0x428_64 = 0;
    this->f0x3d4_32 = 0;
    v16 = (void *)this->f0x3d8_64;
    if ((uint64_t)this + 992 != (uint64_t)v16 && v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    this->f0x3d0_32 = 2;
    this->f0x3d8_64 = 0;
    this->f0x384_32 = 0;
    v17 = (void *)this->f0x388_64;
    if ((uint64_t)this + 912 != (uint64_t)v17 && v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    this->f0x380_32 = 2;
    this->f0x388_64 = 0;
    this->f0x334_32 = 0;
    v18 = (void *)this->f0x338_64;
    if ((uint64_t)this + 832 != (uint64_t)v18 && v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    this->f0x330_32 = 2;
    this->f0x338_64 = 0;
    this->f0x2e4_32 = 0;
    v19 = (void *)this->f0x2e8_64;
    if ((uint64_t)this + 752 != (uint64_t)v19 && v19 != NULL) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    this->f0x2e0_32 = 2;
    this->f0x2e8_64 = 0;
    this->f0x294_32 = 0;
    v20 = (void *)this->f0x298_64;
    if ((uint64_t)this + 672 != (uint64_t)v20 && v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    this->f0x290_32 = 2;
    this->f0x298_64 = 0;
    this->f0x244_32 = 0;
    v21 = (void *)this->f0x248_64;
    if ((uint64_t)this + 592 != (uint64_t)v21 && v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    this->f0x240_32 = 2;
    this->f0x248_64 = 0;
    this->f0x1f4_32 = 0;
    v22 = (void *)this->f0x1f8_64;
    if ((uint64_t)this + 512 != (uint64_t)v22 && v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    this->f0x1f0_32 = 2;
    this->f0x1f8_64 = 0;
    this->f0x1a4_32 = 0;
    v23 = (void *)this->f0x1a8_64;
    if ((uint64_t)this + 432 != (uint64_t)v23 && v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    this->f0x1a0_32 = 2;
    this->f0x1a8_64 = 0;
    this->f0x154_32 = 0;
    v24 = (void *)this->f0x158_64;
    if ((uint64_t)this + 352 != (uint64_t)v24 && v24 != NULL) {
        sub_144d9c130(((uint64_t)(v24)));
    }
    this->f0x150_32 = 2;
    this->f0x158_64 = 0;
    this->f0x104_32 = 0;
    v25 = (void *)this->f0x108_64;
    if ((uint64_t)this + 272 != (uint64_t)v25 && v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    this->f0x100_32 = 2;
    this->f0x108_64 = 0;
    this->f0xb4_32 = 0;
    v26 = (void *)this->f0xb8_64;
    if ((uint64_t)this + 192 != (uint64_t)v26 && v26 != NULL) {
        sub_144d9c130(((uint64_t)(v26)));
    }
    this->f0xb0_32 = 2;
    this->f0xb8_64 = 0;
    this->f0x64_32 = 0;
    v27 = (void *)this->f0x68_64;
    if ((uint64_t)this + 112 != (uint64_t)v27 && v27 != NULL) {
        sub_144d9c130(((uint64_t)(v27)));
    }
    this->f0x60_32 = 2;
    this->f0x68_64 = 0;
    this->f0x14_32 = 0;
    v28 = (void *)this->f0x18_64;
    if ((uint64_t)this + 32 != (uint64_t)v28 && v28 != NULL) {
        sub_144d9c130(((uint64_t)(v28)));
    }
    this->f0x10_32 = 2;
    this->f0x18_64 = 0;
    return;
}
