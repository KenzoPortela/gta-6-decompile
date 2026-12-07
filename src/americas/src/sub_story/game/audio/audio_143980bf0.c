#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143980bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1408e0b50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_1411dc0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415beb20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

void sub_143980bf0(struct s_143980bf0_0 *a1, struct s_143980bf0_1 *a2)
{
    int32_t v1, v14, v19, v24;
    uint32_t v2, v4, v7, v8, v12, v17, v22;
    float v3, v6, v9;
    uint128_t v5, v10, v11, v18, v23;
    uint64_t v13, v15, v16, v20, v21, v25;
    uint128_t local_148;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[100];

    v1 = (uint32_t)sub_1411dc510();
    if (v1 > 511) {
        if (v1 == 512) {
            v2 = 0x3f666666;
            v3 = 0.08f;
            v4 = 0x3dcccccd;
            v5 = 0x3ac49ba6;
            v6 = 0.15f;
        } else if (v1 == 1024 || v1 == 2048) {
            v2 = 0x3f666666;
            v6 = 0.4f;
            v3 = 0.17f;
            v4 = 0x3cf5c28f;
            v5 = 0x3b30f27c;
        } else {
            v2 = 0;
            v6 = 0.0f;
            v3 = 0.0f;
            v4 = 0;
            v5 = 0;
        }
    } else if (v1 == 64 || v1 == 128 || v1 == 256) {
        v2 = 0x3f666666;
        v3 = 0.08f;
        v4 = 0x3dcccccd;
        v5 = 0x3a83126f;
        v6 = 0.15f;
    } else {
        v2 = 0;
        v6 = 0.0f;
        v3 = 0.0f;
        v4 = 0;
        v5 = 0;
    }
    v7 = *(uint32_u *)&g_14abbef40;
    v8 = v7 - a1->f0x54_32;
    if (v8 > 999) {
        a1->f0x58_32 = 0;
        a1->f0x54_32 = v7;
    } else {
        v9 = f32_fma((float)(int32_t)v8, 0.001f, a1->f0x58_f32);
        a1->f0x58_f32 = v9;
        a1->f0x54_32 = v7;
        if (v9 > 1.6f) {
            if (4.5f > v9) {
                sub_140aaa700(*(uint64_u *)(sub_144fa1050(a2->f0x9c_32) + 8), 0x113109af, &local_108);
                v10 = v2;
                v11 = v_fmuladd32x4(v_fneg32x4(*(uint128_t *)((void *)a2 + 80)), v_shuffle32x4(v10, v10, 0, 0, 0, 0), local_108);
                local_11c = 0xbf800000;
                sub_145362750(local_f8);
                local_118 = v11;
                local_148 = 0;
                sub_144f413e0(&local_118, &local_11c, 1, 0, __unset(stack_28), __unset(stack_30), 1, local_f8, 0);
                v12 = local_11c;
                v13 = *(uint64_u *)rand;
                *(uint8_t *)&local_f8[53] = 0;
                *(uint32_u *)local_f8 = 7;
                v14 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v13))();
                v15 = (int64_t)v14 * 1374389535;
                v16 = v15 >> 63;
                v17 = ((uint32_t)((int64_t)v15 >> 37) + (uint32_t)v16) * 100;
                v18 = insert128(v5, as_u32(as_f32((uint32_t)v5) * (float)(int32_t)(v14 - v17)), 0, 32);
                v19 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v13))(v17, v16);
                v20 = (int64_t)v19 * 1374389535;
                v21 = v20 >> 63;
                v22 = ((uint32_t)((int64_t)v20 >> 37) + (uint32_t)v21) * 100;
                v23 = insert128(v5, as_u32(as_f32((uint32_t)v5) * (float)(int32_t)(v19 - v22)), 0, 32);
                *(uint128_t *)&local_f8[64] = v_fadd32x4(v_shuffle32x4(v11, (uint128_t)v12, 0, 1, 4, 3), v_shuffle32x4(v_shuffle32x4(v23, v18, 0, 4, 2, 3), v23, 0, 1, 4, 4));
                *(uint32_u *)&local_f8[80] = v4;
                *(uint64_u *)&local_f8[84] = 0x447a0000c47a0000;
                *(uint32_u *)&local_f8[48] = v12;
                *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
                v24 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v13))(v22, v21);
                v25 = (int64_t)v24 * 1374389535;
                *(float_u *)&local_f8[96] = f32_fma((float)(int32_t)(v24 - ((uint32_t)((int64_t)v25 >> 37) + (uint32_t)(v25 >> 63)) * 100), (v6 - v3) * 0.01f, v3);
                *(uint8_t *)&local_f8[52] = 1;
                sub_1408e0b50(local_f8);
            }
        }
    }
    return;
}
