#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b210.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b190.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

uint64_t sub_14428b210(struct s_14428b210_0 *a1, struct s_14428b210_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_38[32];

    if (__builtin_expect(!!((uint8_t)sub_14508bf20(*(uint64_u *)(a1->f0xb0_64 + 760), a1->f0xb8_32) == 0), 1)) {
        v1 = 0;
    } else if (a2->f0x80_64 == 0) {
        v1 = 0;
    } else if (a2->f0x88_32 == 0 || ((uint32_t)a2->f0x1c0_16 & 1) == 0) {
        v1 = 0;
    } else {
        sub_144f01cb0(a2, local_38);
        v2 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_38, *(uint128_u *)((void *)a1 + 16)) & v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)&local_38[16]));
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) == 0);
    }
    return v1;
}
