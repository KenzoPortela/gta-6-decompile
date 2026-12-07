#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1446a9680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90fa0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"

void sub_1446a9680(void *a1, struct s_1446a9680_1 *a2)
{
    struct s_1446a9680_32 *v1;
    struct s_1446a9680_33 *v2;
    struct s_1446a9680_34 *v3;
    uint128_t v4, v5, v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1446a9680_32 *)sub_1450bd950(a2->f0x9c_32);
    if (v1 != NULL && v1->f0x2b0_8 == 1) {
        v2 = (struct s_1446a9680_33 *)sub_145491cc0(v1->f0x330_32, v1->f0x334_8);
        if (v2 != NULL) {
            v3 = (struct s_1446a9680_34 *)sub_14523d920(v2->f0x130_16);
            sub_140302130(v2, &local_78);
            v4 = v_fmul32x4(u128(0x4030000040300000, 0x4030000040300000), local_78);
            sub_140302130(v2, &local_58);
            v5 = local_58;
            if (v3 == NULL || v3->f0x1f8_8 != 0) {
                v6 = u128(0x3f4000003f400000, 0x3f4000003f400000);
            } else {
                v6 = u128(0xbf400000bf400000, 0xbf400000bf400000);
            }
            local_78 = 0;
            sub_14057b8e0(v2, &local_78);
            *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), 0x3f800000)), v6, v4), local_78);
            return;
        }
    }
    local_68 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_68, a1);
    return;
}
