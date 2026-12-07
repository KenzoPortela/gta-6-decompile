#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8c170.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"
#include "americas/src/sub_story/game/audio/audio_145d09ed0.h"

int32_t class_146356e60::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d8c170_32 *v1;
    uint64_t v2;
    struct s_145d8c170_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v10, v12, v15, v16, v17;
    float v9, v11, v18, v19;
    uint32_t v13;
    struct s_145d8c170_34 *v14;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_145d8c170_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_145d8c170_33 *)sub_144dd0bd0(v1->f0x68_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 4592);
    local_68 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_68, &local_88);
    v5 = v_fsub32x4(local_88, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32(rsqrtss((uint32_t)v8));
    v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * as_f32((uint32_t)v8), 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32);
    if (!(((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1)) {
        v11 = this->f0x14_f32;
        if (0.0f >= v11 || v11 >= as_f32((uint32_t)v10)) {
            v12 = this->f0x10_32;
            v2 = (uint32_t)(v_fcmp_olt32x4(v12, 0) | v_fcmp_ole32x4(v12, v10));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v13 = v3->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v13) != 0) {
        v14 = (struct s_145d8c170_34 *)sub_144de6230(v13);
        if (v14 != NULL && ((uint32_t)28 >> (v14->f0x30_32 & 0x1f)) & 1) {
            local_78 = *(uint128_t *)(((char *)((void *)v14)) + 112);
            sub_144dc3790(&local_78, &local_88);
            v15 = v_fsub32x4(local_88, v4);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            v19 = as_f32(rsqrtss(as_u32(v18)));
            v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32);
        }
    }
    v11 = this->f0x14_f32;
    if (0.0f >= v11 || v11 >= as_f32((uint32_t)v10)) {
        v12 = this->f0x10_32;
        v2 = (uint32_t)(v_fcmp_olt32x4(v12, 0) | v_fcmp_ole32x4(v12, v10));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
