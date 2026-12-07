#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414b4450.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_1414b4600.h"

void sub_1414b4450(void *a1, struct s_1414b4450_1 *a2, float a3)
{
    uint128_t v1, v12, v13, v14, v15, v16;
    uint32_t v2, v7;
    float v3, v4, v6;
    uint64_t v5;
    int32_t v8, v10;
    bool v9, v11;
    uint128_t local_48;
    uint128_t local_38;

    sub_1414b4600(&local_38);
    sub_1414b4600(&local_48);
    if (a2->f0x10_16 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = -1.0f;
        v4 = -1.0f;
        do {
            v5 = a2->f0x8_64 + ((uint64_t)v2 << 5);
            v6 = (float)(int32_t)*(int16_u *)v5;
            v7 = as_u32(v6);
            if (__builtin_expect(!!(a3 >= v6 && (v3 == -1.0f || v6 > v3)), 0)) {
                local_38 = *(uint128_t *)(v5 + 16);
                v3 = v6;
            }
            if (!(v6 >= a3)) goto continue_b7;
            if (__builtin_expect(!!(v4 == -1.0f || v4 > v6), 0)) {
                local_48 = *(uint128_t *)(v5 + 16);
                v4 = as_f32(v7);
            }
        continue_b7:
            v8 = v2 + 1;
            v9 = v8 >= a2->f0x10_16;
            v10 = v9 ? 0 : v8;
            a2 = v9 ? NULL : a2;
            v2 = v10;
        } while (((a2 != NULL) | (v2 != 0)) != 0);
        *(uint128_t *)a1 = 0;
        v11 = f32_lessgreater(v3, -1.0f);
        if (v11 || f32_unordered(v3, -1.0f)) {
            if (v4 != -1.0f) {
                v12 = (uint128_t)as_u32(v4 - v3);
                v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                v14 = (uint128_t)as_u32(a3 - v3);
                v15 = rcpps(v13);
                v16 = local_38;
                *(uint128_t *)a1 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fcmp_une32x4(v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v_shuffle32x4(v14, v14, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(local_48, v16), v16);
                return;
            }
        }
        if (v11 || f32_unordered(v3, -1.0f)) {
            v1 = local_38;
        } else {
            if (v4 == -1.0f) {
                return;
            }
            v1 = local_48;
        }
    }
    *(uint128_t *)a1 = v1;
    return;
}
