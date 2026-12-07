#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b640.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b210.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"

uint64_t sub_14428b640(void *a1, struct s_14428b640_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t local_38[32];

    if (__builtin_expect(!!(a2->f0x80_64 == 0), 0)) {
        v1 = 0;
    } else if (a2->f0x88_32 == 0) {
        v1 = 0;
    } else if (((uint32_t)a2->f0x1c0_16 & 1) == 0) {
        v1 = 0;
    } else {
        v2 = sub_14045af80(a1);
        sub_144f01cb0(a2, local_38);
        v3 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_38, *(uint128_u *)(v2 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v2, *(uint128_u *)&local_38[16]));
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) == 0);
    }
    return v1;
}
