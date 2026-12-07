#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cfba0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa7910.h"

uint128_t class_1465f7200::vf5(uint32_t a2, uint128_t a3)
{
    uint128_t xmm0;
    uint32_t v1;
    uint128_t v2, v3;
    float v4, v5;

    v1 = a2 - 1601;
    if (v1 > 10) {
        return xmm0;
    }
    switch ((uint64_t)v1) {
    case 0:
        if (as_f32((uint32_t)a3) >= -96.0f) {
            if (__builtin_expect(!!(!(40.0f >= as_f32((uint32_t)a3))), 0)) {
                xmm0 = 0x42200000;
            } else {
                xmm0 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3) + 99.0f) & as_u128(exp2f(as_f32((uint32_t)a3) * 0.1660964f));
                this->f0xa00_32 = xmm0;
            }
        }
        break;
    case 1:
        if (as_f32((uint32_t)a3) >= -96.0f) {
            if (0.0f >= as_f32((uint32_t)a3)) {
                v2 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3) + 99.0f) & as_u128(exp2f(as_f32((uint32_t)a3) * 0.1660964f));
                this->f0x9fc_32 = v2;
                v3 = this->f0x9f0_32;
                goto L_b14;
            }
        }
        break;
    case 2:
        if (as_f32((uint32_t)a3) >= 0.001f) {
            if (1000.0f >= as_f32((uint32_t)a3)) {
                v4 = 1.0f - 1.0f / as_f32((uint32_t)a3);
                this->f0x9f0_f32 = v4;
                v3 = insert128(0x3f800000, as_u32(v4), 0, 32);
                v2 = this->f0x9fc_32;
                goto L_b14;
            }
            xmm0 = 0x447a0000;
        }
        break;
    case 3:
        if (as_f32((uint32_t)a3) >= 0.001f) {
            if (1.0f >= as_f32((uint32_t)a3)) {
                return sub_141aa7a20(this, a3);
            }
            xmm0 = 0x3f800000;
        }
        break;
    case 4:
        if (as_f32((uint32_t)a3) >= 0.001f) {
            if (__builtin_expect(!!(2.0f >= as_f32((uint32_t)a3)), 0)) {
                return sub_141aa7a60(this, a3);
            }
            xmm0 = 0x40000000;
        }
        break;
    case 5:
        if (as_f32((uint32_t)a3) >= 1e-5f) {
            if (__builtin_expect(!!(1.0f >= as_f32((uint32_t)a3)), 0)) {
                return sub_141aa79f0(this, a3);
            }
            xmm0 = 0x3f800000;
        }
        break;
    case 6: case 7: case 8: case 9:
        break;
    case 10:
        if (!(as_f32((uint32_t)a3) >= 0.0f)) {
            xmm0 = 0;
        } else if (!(100.0f >= as_f32((uint32_t)a3))) {
            xmm0 = 0x42c80000;
        } else {
            v5 = as_f32((uint32_t)a3) * 0.01f;
            this->f0xa08_f32 = v5;
            xmm0 = insert128(a3, as_u32(v5), 0, 32);
        }
        break;
    default:
        __unreachable();
    }
    return xmm0;
L_b14:
    xmm0 = powf(v2, v3 ^ u128(0x8000000080000000, 0x8000000080000000));
    this->f0xa04_32 = xmm0;
    return xmm0;
}
