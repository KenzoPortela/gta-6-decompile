#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b3450.h"
#include "americas/src/sub_story/game/audio/audio_14067a900.h"

void sub_1408b3450(struct class_1463d6d70 *a1, float a2, float a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    float v1, v3, v4, v5, v6, v7, v9, v11, v13;
    void *v2;
    uint128_t v8, v10, v12;

    v1 = as_f32(a5);
    v2 = (void *)a6;
    *(uint32_u *)v2 = a4;
    v3 = a1->f0xac_f32;
    if (__builtin_expect(!!((uint8_t)sub_1408b35b0(v3, a1->f0xb8_8) == 0), 1)) {
        return;
    }
    if (v3 != 0.0f) {
        v4 = v3 + v3;
        if (0.0f > v4) {
            v5 = 0.0f;
        } else {
            v5 = f32_min_x86(1.0f, v4);
        }
    } else {
        v5 = 0.0f;
    }
    v6 = a2 - a3;
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v8 = fmodf(v7 + v6, 6.2831855f);
    v9 = as_f32((uint32_t)v8) - v7;
    v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
    v11 = as_f32((uint32_t)v10) / v1;
    v12 = insert128(v10, as_u32(v11), 0, 32);
    if (__builtin_expect(!!(v5 > 0.0f), 0)) {
        v13 = f32_fma(v5, as_f32((uint32_t)a4) - v11, v11);
        if (as_f32((uint32_t)a4) > v11) {
            v12 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v13 < v11), 0, 32), v12, insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), v13)), 0, 32));
        } else {
            v12 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v13 < as_f32((uint32_t)a4)), 0, 32), a4, insert128(v10, as_u32(f32_min_x86(v11, v13)), 0, 32));
        }
    }
    *(uint32_u *)v2 = v12;
    return;
}

int8_t sub_1408b35b0(float a1, uint8_t a2)
{
    return (f32_lessgreater(a1, -1.0f) | f32_unordered(a1, -1.0f)) & ~a2;
}
