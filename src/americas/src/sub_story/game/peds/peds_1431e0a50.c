#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431e0a50.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14067a900.h"

void sub_1431e0a50(struct s_1431e0a50_0 *a1, uint128_t a2, float a3, float a4, uint32_t a5)
{
    float v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t v3;

    v1 = as_f32(a5);
    v2 = a1->f0x0_f32;
    if (!(0.0f > a3)) {
        v3 = 0x3f800000;
    } else {
        v4 = a4 * 0.4f;
        if (!f32_lessgreater(v4, 0.0f)) {
            if (!f32_unordered(v4, 0.0f)) {
                v5 = 0.5f;
                goto L_b9;
            }
        }
        v6 = v2 - v4;
        if (!f32_lessgreater(v6, 0.0f)) {
            if (!f32_unordered(v6, 0.0f)) {
                v5 = 0.5f;
                goto L_b9;
            }
        }
        v7 = v6 / as_f32(as_u32(v4) ^ 0x80000000);
        if (0.0f > v7) {
            v5 = 0.5f;
        } else {
            v8 = f32_min_x86(1.0f, v7);
            if (__builtin_expect(!!(!(v8 > 0.0f)), 1)) {
                v5 = 0.5f;
            } else if (1.0f > v8) {
                v5 = as_f32((uint32_t)as_u128(cosf(v8 * 3.1415927f))) * 0.5f;
            } else {
                v5 = -0.5f;
            }
        }
    L_b9:
        v9 = 0.5f - v5;
        if (!(v9 > 0.0f)) {
            v3 = 0x3f800000;
        } else {
            v10 = f32_fma(v9, -0.3f, 1.0f);
            v3 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v10 < 0.7f), 0, 32), u128(0x3f3333333f333333, 0x3f3333333f333333), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32));
        }
    }
    v11 = as_f32((uint32_t)v3) * a3;
    a1->f0x8_f32 = v11;
    v12 = f32_fma(as_f32((uint32_t)a2), f32_fma(v11, as_f32((uint32_t)a2) * 0.5f, f32_fma(v11, as_f32((uint32_t)a2), a1->f0x4_f32)), v2);
    v13 = as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(v1, v12)));
    a1->f0x0_f32 = v13;
    v14 = as_f32((uint32_t)v3) * (v13 - v2) / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a2)), a2, u128(0x358637bd358637bd, 0x358637bd358637bd)));
    a1->f0x4_32 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v14 < -0.7853982f), 0, 32), u128(0xbf490fdbbf490fdb, 0xbf490fdbbf490fdb), insert128(0x3f490fdb, as_u32(f32_min_x86(0.7853982f, v14)), 0, 32));
    return;
}
