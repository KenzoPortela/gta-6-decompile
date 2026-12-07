#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14526e6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int32_t sub_14526e6b0(struct s_14526e6b0_0 *a1, struct s_14526e6b0_1 *a2)
{
    uint64_t v1, v13;
    uint32_t v2, v12;
    struct s_14526e6b0_32 *v3;
    uint8_t v4;
    uint128_t v5, v6, v8, v10, v11, v14, v15, v16;
    float v7, v9;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_144ed25d0(v2) != 0) {
        v3 = (struct s_14526e6b0_32 *)sub_144f200a0(a2->f0x28_32);
        if (v3 != NULL) {
            sub_145225c60(sub_144fa1020(v2), &local_c8, 0);
            sub_145225c60(sub_144fa1020(v3->f0x9c_32), &local_58, 0);
            v4 = a1->f0x19d6_8;
            v5 = v_fsub32x4(local_c8, local_58);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = *(float_u *)(g_146164ae0 + ((uint64_t)((v4 & 4) == 0) << 2));
            v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            a1->f0x19d6_8 = (v4 & 0xfb) | ((v7 > v9) << 2);
            if (v7 > v9) {
                return 0;
            }
        }
    }
    sub_144fa06a0(a2, &local_c8);
    v10 = *(uint128_t *)(v1 + 112);
    local_98 = v10;
    sub_144dc3790(&local_98, &local_68);
    v11 = v_fsub32x4(local_c8, local_68);
    if ((v_fcmp_ugt32x4(v_shuffle32x4(v11, v11, 0, 1, 6, 4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x447a0000447a0000, 0x447a0000447a0000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v12 = ((uint64_t)&local_c8 & 0xffffffffffffff00) | 1;
    if ((a2->f0x194_8 & 2) == 0 || (a2->f0x13d_8 & 0x10) != 0) {
        return v12;
    }
    v13 = sub_1450fb340(a2->f0x130_32);
    if (v13 == 0) {
        return v12;
    }
    local_a8 = v10;
    sub_144dc3790(&local_a8, &local_78);
    local_b8 = *(uint128_t *)(v13 + 112);
    sub_144dc3790(&local_b8, &local_88);
    v14 = v_fsub32x4(local_88, local_78);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 10000.0f)) {
        return v12;
    }
    return 0;
}
