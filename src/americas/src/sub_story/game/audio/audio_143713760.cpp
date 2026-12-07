#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143713760.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140602480.h"
#include "americas/src/sub_story/game/audio/audio_1437136f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"

uint64_t class_1464faf10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143713760_32 *v1;
    uint64_t v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21;
    v256_t v4;
    float v18;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (struct s_143713760_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL || (uint8_t)(v1->f0xfa_8 - 5) > 1) {
        v2 = 0;
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_144db7a10(v1->f0x9c_32))), &local_e8);
        if (this->f0x18_8 == 0) {
            v3 = local_e8;
        } else {
            v4 = *(v256_t *)&g_146172f60;
            *(uint32_u *)&local_a8[32] = 0x3f800000;
            *(uint128_t *)&local_a8[48] = 0;
            *(v256_u *)local_a8 = v4;
            local_d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_d8, local_c8);
            sub_144e8f840(&local_b8, local_c8, 7, ((struct s_142371a90_2 *)(local_a8)));
            v5 = local_b8;
            v6 = local_e8;
            v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v11 = (uint32_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v3 = ~v_shuffle32x4(v11, v11, 0, 0, 0, 0) & v_fsub32x4(v6, v5);
        }
        v12 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        sub_144f7ac60(local_a8);
        v14 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)local_a8), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fmuladd32x4(v_fneg32x4(v16), v16, v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        sub_144f7ac60(local_a8);
        v18 = this->f0x14_f32;
        v19 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)local_a8), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v2 = (uint32_t)(v_fcmp_olt32x4(insert128(v21, as_u32(as_f32((uint32_t)v21) * as_f32((uint32_t)v21)), 0, 32), v17) | v_fcmp_ole32x4((uint128_t)as_u32(v18 * v18), v17));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
