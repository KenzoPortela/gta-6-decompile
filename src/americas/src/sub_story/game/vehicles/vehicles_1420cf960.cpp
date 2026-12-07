#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420cf960.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a65ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a65f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814260.h"

uint128_t class_1465f7020::vf5(uint32_t a2, uint128_t a3)
{
    uint128_t xmm0;
    uint32_t v1;
    uint128_t v2, v3;
    float v4;

    v1 = a2 - 300;
    if (v1 > 7) {
        return xmm0;
    }
    switch ((uint64_t)v1) {
    case 0:
        xmm0 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3) + 99.0f) & as_u128(exp2f(as_f32((uint32_t)a3) * 0.1660964f));
        this->f0x638_32 = xmm0;
        return xmm0;
    case 1:
        v2 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3) + 99.0f) & as_u128(exp2f(as_f32((uint32_t)a3) * 0.1660964f));
        this->f0x634_32 = v2;
        v3 = this->f0x628_32;
        break;
    case 2:
        v4 = 1.0f - 1.0f / as_f32((uint32_t)a3);
        this->f0x628_f32 = v4;
        v3 = insert128(0x3f800000, as_u32(v4), 0, 32);
        v2 = this->f0x634_32;
        break;
    case 3:
        return sub_141a65ec0(this, a3);
    case 4:
        return sub_141a65f00(this, a3);
    case 5:
        return sub_145814320(this, a3);
    case 6:
        this->f0x640_32 = a3;
        return xmm0;
    case 7:
        this->f0x644_32 = a3;
        return xmm0;
    default:
        __unreachable();
    }
    xmm0 = powf(v2, v3 ^ u128(0x8000000080000000, 0x8000000080000000));
    this->f0x63c_32 = xmm0;
    return xmm0;
}
