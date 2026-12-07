#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141896dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58060.h"
#include "americas/src/sub_story/game/vfx/vfx_141c581a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

uint64_t class_146336900__vf7(uint64_t a1, struct s_141896dc0_1 *a2, struct s_141896dc0_2 *a3)
{
    uint64_t v1, v2, v3, v12;
    struct s_1452f6e20_2 *v4;
    void *v5;
    struct s_141896dc0_32 *v6;
    struct s_14053fbe0_0 *v7;
    uint128_t v8, v9, v10, v14, v15, v16, v17;
    struct s_141896dc0_33 *v11;
    float v13, v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[40];
    uint64_t local_200;
    uint8_t local_1f8[39];
    uint8_t local_1b8[198];
    uint8_t local_e8[64];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x28_64;
    v4 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_228 = 0;
    *(uint32_u *)&local_228[16] = 0;
    *(uint128_u *)&local_228[24] = 0;
    local_200 = 0;
    sub_1452f6e20(local_228, v1, v4, v3, v2);
    v5 = (void *)sub_14502f880(&g_149e49680, local_228);
    if (*(uint8_t *)v5 != 1) {
        return (uint64_t)v5;
    }
    v6 = (struct s_141896dc0_32 *)a2->f0x18_64;
    if (v6->f0x30_8 != 2) {
        return (uint64_t)v5;
    }
    if (a3->f0x4_32 == 0) {
        return (uint64_t)v5;
    }
    v7 = (struct s_14053fbe0_0 *)a3->f0x8_64;
    do {
        sub_14053fbe0(v7, local_e8);
        v8 = *(uint128_t *)&local_e8[48];
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
        local_238 = v10;
        sub_141c58060(local_228, 24, &local_238);
        sub_145302dc0(&local_228[32], v6);
        sub_145302dc0(&local_200, v6);
        *(uint8_t *)&local_1f8[38] = ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 144))(v6, 1);
        *(uint8_t *)&local_1b8[193] = 0;
        sub_145302dc0(local_1b8, v6);
        v11 = (struct s_141896dc0_33 *)VCALL(v6, 22)(v6);
        v12 = sub_1452c8460(v7);
        *(uint32_u *)&local_1b8[12] = *(uint32_u *)(v11->f0x28_64 + (int64_t)(int32_t)v12 * 80 + 28);
        *(uint32_u *)&local_1f8[12] = 0x3f800000;
        *(uint8_t *)&local_1b8[197] = 0;
        local_258 = *(uint128_t *)((void *)v6 + 112);
        sub_144dc3790(&local_258, &local_248);
        v13 = *(float_u *)(v6->f0x20_64 + 44);
        v14 = v_fsub32x4(local_248, v10);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v17) / (v13 * v13);
        *(uint32_u *)&local_1f8[8] = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v17, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32) & insert128(0x43fa0000, as_u32(500.0f * f32_min_x86(1.0f, v18)), 0, 32)))) + 34;
        sub_141c581a0(local_228, 0, 6);
        *(uint64_u *)&local_1b8[84] = 8;
        v19 = *(ptr_u *)local_1b8;
        if (v19 != NULL) {
            sub_1450cb0e0(v19, local_1b8);
        }
        *(uint64_u *)local_1b8 = 0;
        v20 = *(ptr_u *)local_1f8;
        if (v20 != NULL) {
            sub_1450cb0e0(v20, local_1f8);
        }
        *(uint64_u *)local_1f8 = 0;
        v21 = (struct s_1450cb0e0_0 *)local_200;
        if (v21 != NULL) {
            sub_1450cb0e0(v21, &local_200);
        }
        local_200 = 0;
        v22 = *(ptr_u *)&local_228[32];
        if (v22 != NULL) {
            sub_1450cb0e0(v22, &local_228[32]);
        }
        v7 = (void *)v7 + 32;
        v5 = (void *)(((uint64_t)a3->f0x4_32 << 5) + a3->f0x8_64);
    } while (v7 != v5);
    return (uint64_t)v5;
}
