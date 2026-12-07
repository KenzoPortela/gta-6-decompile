#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fb170.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_1404df270.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/stats/stats_141a92ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14662bba0 *class_14662bba0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13;
    struct s_1420fb170_32 *v14;
    uint32_t v15, v17, v18, v19, v21;
    uint64_t v16, v20, v22;
    bool v23;

    this->vt = ((struct class_14662bba0_vtbl *)((void *)&g_14662bba0));
    this->f0x66c_32 = 0;
    v1 = (void *)this->f0x670_64;
    if ((uint64_t)this + 1656 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x668_32 = 4;
    this->f0x670_64 = 0;
    this->f0x5ec_32 = 0;
    v2 = (void *)this->f0x5f0_64;
    if ((uint64_t)this + 1528 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x5e8_32 = 4;
    this->f0x5f0_64 = 0;
    this->f0x56c_32 = 0;
    v3 = (void *)this->f0x570_64;
    if ((uint64_t)this + 1400 != (uint64_t)v3 && v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x568_32 = 4;
    this->f0x570_64 = 0;
    this->f0x4ec_32 = 0;
    v4 = (void *)this->f0x4f0_64;
    if ((uint64_t)this + 1272 != (uint64_t)v4 && v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x4e8_32 = 4;
    this->f0x4f0_64 = 0;
    this->f0x46c_32 = 0;
    v5 = (void *)this->f0x470_64;
    if ((uint64_t)this + 1144 != (uint64_t)v5 && v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x468_32 = 4;
    this->f0x470_64 = 0;
    this->f0x3ec_32 = 0;
    v6 = (void *)this->f0x3f0_64;
    if ((uint64_t)this + 1016 != (uint64_t)v6 && v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x3e8_32 = 4;
    this->f0x3f0_64 = 0;
    this->f0x36c_32 = 0;
    v7 = (void *)this->f0x370_64;
    if ((uint64_t)this + 888 != (uint64_t)v7 && v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x368_32 = 4;
    this->f0x370_64 = 0;
    this->f0x2ec_32 = 0;
    v8 = (void *)this->f0x2f0_64;
    if ((uint64_t)this + 760 != (uint64_t)v8 && v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x2e8_32 = 4;
    this->f0x2f0_64 = 0;
    this->f0x26c_32 = 0;
    v9 = (void *)this->f0x270_64;
    if ((uint64_t)this + 632 != (uint64_t)v9 && v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    this->f0x268_32 = 4;
    this->f0x270_64 = 0;
    this->f0x1ec_32 = 0;
    v10 = (void *)this->f0x1f0_64;
    if ((uint64_t)this + 504 != (uint64_t)v10 && v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x1e8_32 = 4;
    this->f0x1f0_64 = 0;
    this->f0x16c_32 = 0;
    v11 = (void *)this->f0x170_64;
    if ((uint64_t)this + 376 != (uint64_t)v11 && v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x168_32 = 4;
    this->f0x170_64 = 0;
    this->f0xec_32 = 0;
    v12 = (void *)this->f0xf0_64;
    if ((uint64_t)this + 248 != (uint64_t)v12 && v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    this->f0xe8_32 = 4;
    this->f0xf0_64 = 0;
    this->f0x6c_32 = 0;
    v13 = (void *)this->f0x70_64;
    if ((uint64_t)this + 120 != (uint64_t)v13 && v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0x68_32 = 4;
    this->f0x70_64 = 0;
    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2e8b0));
    v15 = ((uint64_t)this - v14->f0x0_64) / v14->f0x8_32;
    v16 = v14->f0x20_64;
    v17 = ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0x7f000000) | v15) + 0x1000000;
    v18 = (v17 & 0x7f000000) != 0 ? v17 : (v15 & 0xffffff) | 0x1000000;
    v19 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
    v20 = v18 & 0xffffff;
    v21 = v18 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v14->f0x28_64 + (v20 << 2)) = ((uint32_t)v16 & 0xffffff) | v21;
        v22 = atomic_cas64((uint64_t)&v14->f0x20_64, v16, ((v16 & 0xffffffff00000000) | v20) + 0x100000000);
        v23 = v16 == v22;
        if (v16 != v22) {
            v16 = v23 ? v16 : v22;
        } else {
            break;
        }
    }
    if (v14->f0x18_64 != 0) {
        sub_140189080(v14, this);
    }
    return this;
}
