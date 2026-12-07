#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451c1630.h"
#include "americas/src/sub_story/game/peds/peds_1451c19a0.h"

void sub_1451c1630(void *a1, void *a2, float a3)
{
    int32_t v1;
    float v2, v7;
    void *v3;
    uint64_t v4;
    uint8_t v5;
    int8_t v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_78;

    v1 = f32_to_i32_trunc(a3);
    v2 = a3 - f32_round_trunc(a3);
    v3 = a1 + (int64_t)v1 * 160;
    if (v2 != 0.0f) {
        v4 = (int64_t)(v1 + 1) * 160 + ((uint64_t)a1 + 16);
        v5 = *(uint8_t *)(v3 + 174);
        if ((v5 & 0x10) == 0) {
            v6 = *(uint8_t *)(v3 + 172);
            if (v6 >= 0) {
                if ((v5 & 0x20) == 0) {
                    v7 = 0.0f;
                } else {
                    v7 = 0.5f;
                }
                v8 = (uint128_t)as_u32(f32_fma(v2, 0.5f, v7));
                local_78 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
                if ((uint8_t)sub_1451c19a0(a1 + (int64_t)v6 * 80 + 5968, &local_78, a2, 0) != 0) {
                    return;
                }
            }
            v9 = *(uint128_t *)(v3 + 48);
            *(uint128_t *)a2 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v4 + 32), v9), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), v9);
        } else {
            v10 = *(uint128_t *)(v3 + 80);
            v11 = *(uint128_t *)(v4 + 32);
            v12 = *(uint128_t *)(v3 + 48);
            v13 = *(uint128_t *)(v3 + 64);
            v14 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
            v15 = (uint128_t)as_u32(v2 * v2);
            *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v14, v_fmuladd32x4(v_fneg32x4(v12), u128(0xc0400000c0400000, 0xc0400000c0400000), v_fsub32x4(v_fmuladd32x4(u128(0xc0400000c0400000, 0xc0400000c0400000), v11, v10), v13)), v_fmuladd32x4(v13, u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v12, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4080000040800000, 0x4080000040800000), v10))))), v_fmuladd32x4(v14, v_fsub32x4(v11, v13), v_fadd32x4(v12, v12))), u128(0x3f0000003f000000, 0x3f0000003f000000));
        }
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(v3 + 48);
    }
    return;
}
