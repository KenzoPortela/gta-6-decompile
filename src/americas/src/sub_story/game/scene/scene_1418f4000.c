#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f4000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_1418f4000(void *a1, struct s_1418f4000_1 *a2, uint8_t a3)
{
    struct s_1418f4000_32 *v1;
    struct s_1418f4000_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8;
    uint8_t local_98[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1418f4000_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1418f4000_33 *)v1->f0x928_64;
        if (v2 != NULL) {
            v3 = (uint128_t)v2->f0x28_32 ^ u128(0x8000000080000000, 0x8000000080000000);
            v4 = v_shuffle32x4(v3, v3, -1, -1, 4, -1);
            v5 = *(uint128_t *)((void *)a2 + 112);
            if (a3 != 0) {
                local_48 = v5;
                sub_144dc3790(&local_48, local_98);
                v6 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(0, *(uint128_u *)((void *)a2 + 80), v_fmuladd32x4(0, *(uint128_t *)((void *)a2 + 64), *(uint128_u *)local_98)));
                *(uint128_t *)a1 = v6;
                return;
            }
            local_38 = v5;
            sub_144dc3790(&local_38, local_98);
            v6 = v_fadd32x4(v4, *(uint128_u *)local_98);
            *(uint128_t *)a1 = v6;
            return;
        }
    }
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_98);
    v7 = *(uint128_t *)((void *)a2 + 112);
    if (a3 == 0) {
        local_58 = v7;
        sub_144dc3790(&local_58, &local_78);
        v6 = v_fadd32x4(v_shuffle32x4(0, *(uint128_u *)local_98, 0, 1, 6, 3), local_78);
        *(uint128_t *)a1 = v6;
        return;
    }
    local_68 = v7;
    sub_144dc3790(&local_68, &local_78);
    v8 = *(uint32_u *)&local_98[8];
    v6 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_t *)((void *)a2 + 96), local_78);
    *(uint128_t *)a1 = v6;
    return;
}
