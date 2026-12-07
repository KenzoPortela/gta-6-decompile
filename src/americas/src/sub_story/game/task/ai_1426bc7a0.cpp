#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426bc7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_14068a740.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/frontend/frontend_1419992b0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/peds/peds_145403d80.h"

struct class_1466a7c90 *class_14626b050::vf49(struct s_140fdecc0_1 *a2)
{
    uint128_t v1;
    struct s_14126a770_1 *v2;
    struct s_1426bc7a0_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11;
    struct class_1466a7c90 *v12;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    a2->f0x5c_32 = 0x40800000;
    a2->f0xd4_32 = 0x42700000;
    if (a2->f0x40_32 != 0x104083) {
        a2->f0x40_32 = 0x104083;
    }
    if (a2->f0x130_8 != 0) {
        a2->f0x130_8 = 0;
    }
    a2->f0xf0_32 = 0x1ffff;
    v1 = a2->f0xf4_32;
    local_58 = 0;
    local_48 = v1;
    if ((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0) {
        a2->f0xf4_32 = 0;
    }
    *(uint128_t *)(((char *)((void *)a2)) + 272) = 0;
    *(uint128_t *)(((char *)((void *)a2)) + 128) = 0;
    if (a2->f0xa0_8 != 0) {
        a2->f0xa0_8 = 0;
    }
    a2->f0x40_32 = 0x304017;
    a2->f0xd4_32 = 0x42200000;
    v2 = (struct s_14126a770_1 *)this->vf57();
    if (v2 == NULL) {
        sub_14068a740(this, local_38);
        sub_1452fe1a0(a2, local_38);
    } else {
        sub_14126a770(a2, v2);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((struct class_1466a7c90 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1466a7c90 *)(v12))->ctor(a2, 0, 1.0f);
            return v12;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
