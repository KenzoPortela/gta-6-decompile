#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b190.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

uint64_t sub_14428b2a0(struct s_14428b2a0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    if ((uint8_t)sub_14508bf20(*(uint64_u *)(a1->f0xb0_64 + 760), a1->f0xb8_32) == 0) {
        v1 = 0;
    } else {
        v2 = sub_14045af80(a2);
        v3 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v2, *(uint128_u *)((void *)a1 + 16)) & v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)(v2 + 16)));
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) == 0);
    }
    return v1;
}
