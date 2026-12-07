#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73e00.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_140b73e20(struct s_140b73e20_0 *a1)
{
    struct s_140b73e20_32 *v1;
    uint32_t v2;
    struct s_140b73e20_33 *v3;
    uint128_t v4, v5, v6;
    uint8_t v7;
    uint128_t local_28;

    v1 = (struct s_140b73e20_32 *)a1->f0x360_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140b73e20_33 *)sub_144fa1860(v2);
    if (v3 == NULL || (v3->f0xe68_8 & 8) == 0) {
        sub_140b74120(&local_28, v1, sub_144d9f7c0(v2));
        v4 = v_fsub32x4(*(uint128_t *)((void *)a1 + 704), local_28);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 4.0f;
    } else {
        v7 = 1;
    }
    return v7;
}
