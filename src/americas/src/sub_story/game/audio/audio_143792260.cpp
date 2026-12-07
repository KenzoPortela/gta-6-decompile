#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143792260.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/text/text_142e8c890.h"
#include "americas/src/sub_story/game/audio/audio_143792130.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t class_14650da80::vf5(struct s_140086830_43 *a2)
{
    uint8_t v1, v6, v14;
    struct s_140a22d30_0 *v2;
    uint64_t v3, v5;
    void *v4;
    float v7, v10, v13;
    uint128_t v8, v9, v11, v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = ((uint64_t)(sub_140a22d30(v2, v1)));
    v4 = (void *)sub_140a22e50(v2, v1);
    v5 = ((uint64_t)(sub_142e8e6c0(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v4, v3)));
    if (v5 == 0) {
        v6 = 2;
    } else {
        local_58 = *(uint128_t *)(((char *)(v4)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(v5 + 112);
        sub_144dc3790(&local_68, &local_48);
        v7 = this->f0x14_f32;
        v8 = v_fsub32x4(local_38, local_48);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = this->f0x10_f32;
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v10 * v10;
        if (!(v7 > 0.0f)) {
            v14 = as_f32((uint32_t)v12) >= v13;
        } else {
            v14 = (uint32_t)(v_fcmp_ole32x4((uint128_t)as_u32(v13), v12) & v_fcmp_ole32x4(v12, (uint128_t)as_u32(v7 * v7)));
        }
        v6 = 2 - (v14 & 1);
    }
    return v6;
}
