#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba7ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"

int32_t sub_145ba7ee0(struct class_14665a4f0 *a1)
{
    struct s_145ba7ee0_32 *v1;
    struct s_145ba7ee0_33 *v2;
    float v3;
    uint32_t v4;
    struct s_145ba7ee0_35 *v5;
    uint128_t v6, v7, v8, v9;
    struct s_145ba7ee0_36 *v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_145ba7ee0_32 *)a1->f0x10_64;
    v2 = (struct s_145ba7ee0_33 *)sub_14526f780(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x169c_f32;
    if (0.0f >= v3) {
        return 0;
    }
    v4 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v5 = (struct s_145ba7ee0_35 *)sub_144f200a0(v4);
    if (v5 != NULL) {
        v6 = (uint128_t)as_u32(v3 * v3);
        local_58 = *(uint128_t *)((void *)v5 + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_68, &local_48);
        v7 = v_fsub32x4(local_48, local_38);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v10 = (struct s_145ba7ee0_36 *)sub_144f3a1d0(v5->f0x9c_32);
            if (v10 != NULL) {
                return sub_140d140b0(v10->f0x8_64);
            }
        }
    }
    return 0;
}
