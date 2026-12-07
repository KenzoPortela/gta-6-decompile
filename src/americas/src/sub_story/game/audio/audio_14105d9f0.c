#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14105d9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105dc80.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1b410.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

void sub_14105d9f0(void)
{
    int32_t v1;
    uint128_t v2, v9, v10, v11, v12, v13, v14, v15, v16;
    uint8_t v3;
    void *v4;
    int64_t v5;
    struct s_14105dc80_0 *v6;
    struct s_14105d9f0_32 *v7;
    uint64_t v8, v18, v19, v20;
    struct s_14105d9f0_34 *v17;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)&g_14a4acae4 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = *(uint128_t *)&g_14a15dff0;
    v3 = *(uint8_t *)&g_14a210ca8;
    v4 = (void *)&g_14a4acafc + (uint64_t)(uint32_t)v1 * 704;
    v5 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        if ((*(uint8_t *)v4 & 1) == 0) goto continue_b3;
        v6 = *(ptr_u *)(v4 - 12);
        v7 = (struct s_14105d9f0_32 *)sub_14105dc80(v6);
        if ((void *)v6 != v7) goto continue_b3;
        if (*(uint8_t *)(sub_144f855e0(v7->f0x9c_32) + 480) != 24) goto continue_b3;
        if ((v7->f0xa4_32 & 0xfffe) == 0x7ffe) goto continue_b3;
        v8 = sub_140830a10(v7);
        if (v3 == 0) {
            local_98 = *(uint128_t *)((void *)v7 + 112);
            sub_144dc3790(&local_98, &local_f8);
            v9 = v_fsub32x4(local_f8, v2);
            v10 = v_fmul32x4(v9, v9);
            if (90000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) goto continue_b3;
            if (v8 == (uint64_t)v6) goto L_b17;
            local_a8 = *(uint128_t *)(v8 + 112);
            sub_144dc3790(&local_a8, &local_f8);
            v11 = v_fsub32x4(local_f8, v2);
        } else {
            local_b8 = *(uint128_t *)((void *)v7 + 112);
            sub_144dc3790(&local_b8, &local_f8);
            v12 = local_f8;
            local_c8 = v12;
            sub_144f1b410(&local_68, &local_c8);
            v13 = v_fsub32x4(v12, local_68);
            v14 = v_fmul32x4(v13, v13);
            if (90000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) goto continue_b3;
            if (v8 == (uint64_t)v6) goto L_b17;
            local_d8 = *(uint128_t *)(v8 + 112);
            sub_144dc3790(&local_d8, &local_78);
            v15 = local_78;
            local_e8 = v15;
            sub_144f1b410(&local_88, &local_e8);
            v11 = v_fsub32x4(v15, local_88);
        }
        v16 = v_fmul32x4(v11, v11);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) >= 90000.0f)) goto continue_b3;
    L_b17:
        v17 = (struct s_14105d9f0_34 *)sub_140a06bf0(v7->f0x9c_32);
        if (v17 != NULL && v17->f0x28_16 >= 7) {
            v18 = *(uint64_u *)&g_146df5b88;
            v19 = *(uint32_u *)&g_14abbef40;
            v20 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
            *(uint64_u *)&g_146df5b88 = v20;
            *(uint32_u *)&g_14a4b9964 = v19 + f32_to_i32_trunc((float)(int32_t)((uint32_t)v20 & 0x7fff) * 2.2888184f) + 0xafc8;
        }
        sub_14311a040(v7);
    continue_b3:
        if (v5 > 1) {
            v4 = v4 - 704;
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    return;
}
