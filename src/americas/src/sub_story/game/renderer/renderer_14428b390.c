#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b390.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b210.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"

uint64_t sub_14428b390(struct s_14428b390_0 *a1, struct s_14428b390_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (a1->f0x80_64 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x88_32 == 0), 1)) {
        return 0;
    }
    if (((uint32_t)a1->f0x1c0_16 & 1) == 0 || a2->f0x80_64 == 0 || a2->f0x88_32 == 0) {
        v1 = 0;
    } else if (((uint32_t)a2->f0x1c0_16 & 1) == 0) {
        v1 = 0;
    } else {
        sub_144f01cb0(a1, local_38);
        sub_144f01cb0(a2, local_58);
        v2 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_58, *(uint128_u *)&local_38[16]) & v_fcmp_ole32x4(*(uint128_t *)local_38, *(uint128_u *)&local_58[16]));
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) == 0);
    }
    return v1;
}
