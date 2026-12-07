#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1407617c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

uint64_t sub_1407617c0(struct s_1407617c0_0 *a1, struct s_1407617c0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;
    uint32_t v6;

    v1 = a1->f0x8_64;
    v2 = *(uint128_t *)a3;
    v3 = a2->f0x8_64;
    v4 = v_shuffle32x4(v1, v1, 0, 1, 4, 4);
    v5 = v_shuffle32x4(v3, v3, 0, 1, 4, 4);
    v6 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v4, v2), v5) & v_fcmp_ole32x4(v5, v_fadd32x4(v4, v2)));
    return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v6 & 3) == 0);
}
