#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141630970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

struct class_14620c0a0 *class_14620c0a0::ctor(struct s_140051d40_34 *a2, uint8_t a3)
{
    uint8_t v1;
    struct s_141630970_32 *v2;
    uint32_t v3, v8;
    struct s_144e40a00_0 *v4;
    uint128_t v5, v6, v7;
    uint128_t local_28;

    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_14620c0a0_vtbl *)((void *)&g_14620c0a0));
    this->f0xb8_32 = 0x1ffff;
    if (a2 == NULL) {
        this->f0xbc_32 = 0x1ffff;
        this->f0xc4_8 = a3;
        this->f0x10_32 = 115;
    } else {
        v1 = a2->f0x30_8;
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        this->f0xb8_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
        this->f0xbc_32 = 0x1ffff;
        this->f0xc4_8 = a3;
        this->f0x10_32 = 115;
        v4 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
        if (v4 != NULL) {
            sub_144e40a00(v4, &local_28);
            v5 = local_28;
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            this->f0xc0_32 = v8;
            return this;
        }
    }
    v8 = 0;
    this->f0xc0_32 = v8;
    return this;
}
