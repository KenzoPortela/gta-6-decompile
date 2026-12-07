#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140e1d800.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_140e1daf0.h"
#include "americas/src/sub_story/game/task/ai_145200f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1452017b0.h"

float sub_140e1d800(void *a1, struct s_140e1d800_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_140e1d800_32 *v1;
    uint64_t v2, v6, v7, v10;
    uint128_t v3, v8, v9, v11, v12, v13, v14, v15, v16, v17, v19, v20;
    struct s_140e1d800_34 *v4;
    uint32_t v5, v18;
    float v21, v22;
    uint8_t local_f9;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_90[56];

    v1 = (struct s_140e1d800_32 *)a5;
    v2 = a8 + 0x1ca060;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    v3 = *(uint128_t *)a2;
    *(uint64_u *)local_90 = 0;
    *(uint16_u *)&local_90[16] = 0;
    *(uint64_u *)&local_90[32] = 0;
    *(uint64_u *)&local_90[41] = 0;
    *(uint64_u *)&local_90[48] = 0xffffffff00000000;
    *(uint64_u *)&local_90[8] = v1->f0x5f4_64;
    *(uint32_u *)&local_90[20] = v1->f0x600_32;
    *(uint32_u *)&local_90[28] = v1->f0x5fc_32;
    *(uint8_t *)&local_90[40] = 1;
    *(uint32_u *)&local_90[24] = v1->f0x28_32;
    local_a8 = *(uint128_t *)a2;
    if ((uint32_t)sub_14005c700(a4, &local_a8, &a6, &a7, a2, local_90) != 0) {
        *(uint128_t *)a2 = v3;
        return 0.0f;
    }
    v4 = (struct s_140e1d800_34 *)a7;
    if (*(uint8_t *)(*(uint64_u *)a1 + 1541) == 1 && (v4->f0x28_8 & 0x3e) != 0) {
        *(uint128_t *)a2 = v3;
        return 0.0f;
    }
    local_f8 = 0;
    v5 = v1->f0x28_32;
    v6 = v1->f0x608_64;
    *(uint64_u *)local_e8 = *(uint64_u *)a3;
    local_b8 = *(uint128_t *)a2;
    v7 = sub_140e1daf0(a1 + 16, &local_b8, local_e8, &local_f8, v4, v6, 1, v5, &local_f9);
    if (v1->f0x605_8 == 1) {
        v8 = v_shuffle32x4(*(uint128_t *)a2, (uint128_t)as_u32(a2->f0x8_f32 + 0.25f), 0, 1, 4, 3);
        v9 = v_fadd32x4(v8, *(uint128_u *)a3);
        local_d8 = v8;
        local_c8 = v9;
        if ((uint8_t)sub_145200f60(a1 + 8240, &local_d8, &local_c8, sub_1452017b0, 0, local_e8, 0, 0x3e99999a) == 0) {
            if (v7 != 0 || local_f9 != 1) {
                v10 = (uint64_t)local_e8;
            } else {
                v11 = v_fsub32x4(v8, local_f8);
                v12 = v_fsub32x4(v8, *(uint128_u *)local_e8);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) ? (uint64_t)local_e8 : (uint64_t)&local_f8;
            }
            v17 = *(uint128_t *)v10;
            local_f9 = 1;
            local_f8 = v17;
        }
    }
    if (local_f9 != 1) {
        v18 = v1->f0xf8_32;
    } else {
        v19 = v_fsub32x4(local_f8, *(uint128_u *)a2);
        v20 = v_fmul32x4(v19, v19);
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        v22 = as_f32(rsqrtss(as_u32(v21)));
        v18 = as_u32(f32_min_x86(v1->f0xf8_f32, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21))));
    }
    *(uint128_t *)a2 = v3;
    return as_f32(v18);
}
