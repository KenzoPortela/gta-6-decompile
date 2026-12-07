#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438bfe50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1457f61f0.h"

int8_t sub_1438bfe50(struct s_1438bfe50_0 *a1)
{
    uint64_t rax;
    struct s_1457f61f0_0 *v1;
    uint128_t v2, v4, v5, v6, v7;
    float v3;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_1457f61f0_0 *)a1->f0x10_64;
    local_58 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_58, local_68);
    *(uint32_u *)&local_68[8] = 0;
    v2 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 288), 4, 5, 2, 7);
    if (a1->f0x140_8 == 1) {
        rax = sub_1457f61f0(v1, local_48);
        if ((uint8_t)rax != 0) {
            return 0;
        }
    }
    v3 = *(float_u *)&g_14908fc6c;
    v4 = v_fsub32x4(*(uint128_t *)local_68, v2);
    v5 = (uint128_t)as_u32(v3 * v3);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}
