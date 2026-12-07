#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14516f100.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1450711d0.h"

uint128_t sub_14516f100(struct class_14655f2f0 *a1, float a2, uint128_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v4, v6, v7, v8, v9;
    uint64_t v3;
    float v5;

    v1 = a5;
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (uint64_t)a1->vt->vf4__purecall;
        if (__builtin_expect(!!(v3 != (uint64_t)class_14655f2f0__vf4), 0)) {
            v4 = ((fn_t)v3)(a1, class_14655f2f0__vf4);
        } else {
            v4 = ((float (*)(FD_ANYARGS))class_14655f2f0__vf4)(a1, 208);
        }
        v5 = as_f32((uint32_t)a3) - a2;
        v6 = insert128(a3, as_u32(v5), 0, 32);
        if (a4 == 0) {
            v7 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
            return v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < as_f32((uint32_t)v7)), 0, 32), v7, insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v6))), 0, 32));
        }
        if (((v1 ^ 1) | !(0.0f > v5)) == 0) {
            v6 = insert128(v4, as_u32(as_f32((uint32_t)v4) + v5), 0, 32);
        } else {
            v8 = (uint32_t)-(int32_t)!(0.0f < v5);
            if (v1 != 0) {
                v9 = v6;
            } else {
                v9 = insert128(a3, as_u32(v5 - as_f32((uint32_t)v4)), 0, 32);
            }
            v6 = v_select32x4(v8, v6, v9);
        }
        v7 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v2 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < as_f32((uint32_t)v7)), 0, 32), v7, insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v6))), 0, 32));
    }
    return v2;
}
