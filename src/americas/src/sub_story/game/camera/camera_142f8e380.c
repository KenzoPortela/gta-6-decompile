#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f8e380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"

void sub_142f8e380(void *a1, struct s_141083560_0 *a2)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17;
    struct s_142f8e380_32 *v2;
    uint32_t v3;
    float v14;
    uint64_t local_68;
    uint64_t local_60;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_142f8e380_32 *)sub_141083560(a2);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_60, v2->f0x2a6c_16, v2->f0x2a6e_8);
            v3 = *(uint32_u *)&g_14a9b3f50;
            v4 = sub_14501bc80(sub_14501bc50(local_60), v3) ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_68, v2->f0x2a68_16, v2->f0x2a6a_8);
            v5 = sub_14501bc80(sub_14501bc50(local_68), v3);
            v6 = v_shuffle32x4(v_shuffle32x4(v5, v4, 0, 4, 1, 5), v5, 0, 1, -1, 4);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (1e-6f > as_f32((uint32_t)v9)) {
                v1 = 0;
            } else {
                v10 = rsqrtps(v9);
                v11 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
                v12 = atan2f(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v11, v11, 1, 1, 7, 7));
                ((void (*)(FD_ANYARGS))sub_140be3690)(  &v13);
                v14 = as_f32((uint32_t)v13) + as_f32((uint32_t)v12);
                v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14 + 3.1415927f), insert128(v13, as_u32(v14), 0, 32), insert128(v13, as_u32(v14 + 6.2831855f), 0, 32)), insert128(v13, as_u32(v14 + -6.2831855f), 0, 32));
                v16 = cosf(v15);
                v17 = as_u128(sinf(v15)) ^ u128(0x8000000080000000, 0x8000000080000000);
                v1 = v_shuffle32x4(v_shuffle32x4(v17, v16, 0, 4, -1, -1), v17, 0, 1, -1, 4);
            }
        }
    }
    *(uint128_t *)a1 = v1;
    return;
}
