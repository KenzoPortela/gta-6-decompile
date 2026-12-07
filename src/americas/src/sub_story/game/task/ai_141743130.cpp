#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

struct class_14621d5c0 *class_14621d5c0::ctor(struct s_1400016d0_33 *a2, uint32_t a3, struct s_1400016d0_33 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v6, v7, v10, v11;
    uint8_t v4, v8;
    struct s_141743130_32 *v5;
    struct s_141743130_33 *v9;

    v1 = a6;
    v2 = a5;
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_14621d5c0_vtbl *)((void *)&g_14621d5c0));
    this->f0xb8_32 = 0x1ffff;
    if (a2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = a2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    this->f0xb8_32 = v3;
    this->f0xbc_32 = 0x1ffff;
    if (a4 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = a4->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)a4 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    this->f0xbc_32 = v7;
    this->f0xc0_32 = a3;
    *(uint128_u *)(((char *)((void *)this)) + 196) = 0;
    this->f0xd4_32 = *(uint32_u *)&g_14abbef40;
    this->f0xd8_64 = 0;
    this->f0xe0_32 = v1;
    this->f0xe4_32 = v2;
    this->f0xe8_32 = 0xbf800000;
    this->f0xec_8 = 0;
    this->f0x10_32 = 9;
    if (a3 == 39) {
        v11 = 429;
    } else if (a3 - 5 < 2) {
        v11 = 421;
    } else {
        if (a3 != 36) {
            return this;
        }
        v11 = 425;
    }
    this->f0xb4_32 = v11;
    return this;
}
