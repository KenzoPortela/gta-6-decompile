#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402ec6e0.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/physics/physics_1400f2070.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

int32_t sub_1402ec6e0(struct s_1402ec6e0_0 *a1)
{
    uint32_t v1;
    struct s_1402ec6e0_32 *v2;
    struct s_1402ec6e0_34 *v3;
    uint64_t v4, v5;
    uint128_t v6;

    v1 = a1->f0x8_32;
    a1->f0x8_32 = v1 + 1;
    v2 = (struct s_1402ec6e0_32 *)sub_1400f2070(a1, 1);
    v2->f0x0_64 = (uint64_t)sub_1448aeb70;
    v2->f0x8_32 = 0;
    v2->f0xc_16 = 1280;
    v2->f0x28_32 = v1;
    v3 = *(ptr_u *)(a1->f0x28_64 + 128);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x40_64;
    }
    v2->f0x30_64 = v4;
    v5 = *(uint64_u *)sub_145089470(a1->f0x20_64);
    v2->f0x38_64 = v5 == 0 ? v5 : v5 + 32;
    v2->f0x40_32 = *(uint32_u *)(a1->f0x30_64 + 52);
    *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 0x13dc8) = v2;
    v6 = v_sub32x4((uint128_t)a1->f0x10_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
    *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)(v6 >> 32) << 2) + 0x156c8) = v1;
    a1->f0x10_64 = v6;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v6 << 3) + 0x13148) = v2;
    return (uint32_t)v6;
}
