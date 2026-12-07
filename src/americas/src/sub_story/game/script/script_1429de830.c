#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429de830.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"

int8_t sub_1429de830(struct s_1429de830_0 *a1, struct s_1429de830_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4;
    float v5;
    uint128_t local_38;
    uint128_t local_28;

    if (a1 == NULL || a2 == NULL) {
        return 1;
    }
    if (a2->f0x24_8 == 1) {
        v1 = *(uint32_u *)(a1->f0x20_64 + 92) & 0x3fffff;
        if ((v1 != 0x3fffff ? v1 : 0xffffffff) != a2->f0x20_32) {
            return 1;
        }
    }
    if (a2->f0x2c_8 == 1) {
        if ((uint8_t)sub_144fbbe40(a1->f0xb4_32, a1->f0xcc_32) != 0) {
            return 1;
        }
    }
    if (a1->f0x30_8 != 4 || a2->f0x2d_8 == 0 || a1->f0xe0_64 == 0) {
        if ((a2->f0x28_32 >> ((uint32_t)(a1->f0xb4_8 >> 1) & 0x1f)) & 1) {
            local_38 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_38, &local_28);
            v2 = v_fsub32x4(local_28, *(uint128_u *)((void *)a2 + 16));
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            if (a2->f0x0_f32 > v5) {
                a2->f0x8_64 = (uint64_t)a1;
                a2->f0x0_f32 = v5;
            }
        }
    }
    return 1;
}
