#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526a670.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"

uint64_t sub_14526a670(struct s_14526a670_0 *a1, void *a2)
{
    uint128_t v1, v3, v4;
    uint64_t v2;

    v1 = *(uint128_t *)a2;
    v2 = (uint64_t)*(uint32_u *)&g_14764e82c * 160;
    v3 = v_fmul32x4(v1, v1);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    *(uint64_u *)((void *)a1 + v2 + 888) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fmul32x4(v1, u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), rsqrtps(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))));
    a1->f0x63b_8 = a1->f0x63b_8 | 0x20;
    return v2;
}
