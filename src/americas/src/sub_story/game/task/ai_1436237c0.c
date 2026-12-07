#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436237c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

int8_t sub_1436237c0(void *a1)
{
    struct s_1436237c0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v10;
    float v8, v9, v11;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct s_1436237c0_32 *)sub_1450718b0(*(uint64_u *)&g_14ab56e38, 1);
    if (v1 != NULL) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_70, v1->f0x2b58_16, v1->f0x2b5a_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        v3 = sub_14501bc80(sub_14501bc50(local_70), v2) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_78, v1->f0x2b54_16, v1->f0x2b56_8);
        v4 = sub_14501bc80(sub_14501bc50(local_78), v2);
        v5 = v_shuffle32x4(v_shuffle32x4(v4, v3, 0, 4, 1, 5), v4, 0, 1, -1, 4);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        if (!(0.01 > (double)as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32))))) {
            ((void (*)(FD_ANYARGS))sub_140be3690)(  &v10);
            v11 = as_f32((uint32_t)v10) + as_f32((uint32_t)as_u128(atan2f(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v3)));
            *(uint32_u *)a1 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 + 3.1415927f), insert128(v10, as_u32(v11), 0, 32), insert128(v10, as_u32(v11 + 6.2831855f), 0, 32)), insert128(v10, as_u32(v11 + -6.2831855f), 0, 32));
            return 1;
        }
    }
    return 0;
}
