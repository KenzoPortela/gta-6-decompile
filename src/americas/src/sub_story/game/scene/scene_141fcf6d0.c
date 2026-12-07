#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fcf6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"
#include "americas/src/sub_story/game/physics/physics_1454352a0.h"

void sub_141fcf6d0(uint32_t a1)
{
    struct s_141fcf6d0_32 *v1;
    int32_t v2, v3;
    void *v4;
    uint64_t v5;

    v1 = *(ptr_u *)(*(uint64_u *)&g_147c228c0 + ((uint64_t)a1 << 4) + 8);
    if (v1 != NULL) {
        sub_1454352a0(v1);
        sub_14542c750(v1->f0x8_64, 0);
        sub_1451f3770(v1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (uint16_t)a1;
    v3 = (uint32_t)*(uint16_u *)&g_147c228c8 - 1;
    if (v3 > v2) {
        v4 = (void *)((uint32_t)(v2 << 4) + *(uint64_u *)&g_147c228c0 + 16);
        v5 = (uint32_t)v3 - (uint64_t)(uint16_t)a1;
        do {
            *(uint128_u *)(v4 - 16) = *(uint128_u *)v4;
            v4 = v4 + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    *(uint16_u *)&g_147c228c8 = v3;
    return;
}
