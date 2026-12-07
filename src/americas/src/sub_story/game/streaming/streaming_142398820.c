#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142398820.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1423895a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423989e0.h"

uint128_t sub_142398820(struct s_142398820_0 *a1)
{
    float v1, v2, v3, v5, v6, v8, v9, v10;
    uint128_t v4;
    struct s_141517f60_0 *v7;
    struct s_141517f60_0 *v11;
    uint8_t local_50[4];
    uint8_t local_4c[4];

    v1 = a1->f0x4_f32;
    if (!(a1->f0xc_f32 >= v1) || !(v1 >= a1->f0x8_f32)) {
        v2 = a1->f0x24_f32;
        v3 = a1->f0x2c_f32;
        if (!(v3 >= v2) || !(v2 >= a1->f0x28_f32)) {
            return (uint128_t)as_u32(v3);
        }
        v4 = (uint128_t)as_u32(v2);
    } else {
        v5 = a1->f0x0_f32;
        v6 = v5 - v1;
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5)), f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)) * 1e-12f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6))) {
            v7 = *(ptr_u *)&g_149e24da8;
            sub_1414f55e0(local_50);
            sub_141517f60(v7, (void *)a1 + 4, local_50, 2);
            a1->f0x0_32 = a1->f0x4_32;
        }
        v8 = a1->f0x24_f32;
        if (!(a1->f0x2c_f32 >= v8)) {
            v4 = (uint128_t)as_u32(v8);
            return sub_1423989e0(v1, v4);
        }
        if (!(v8 >= a1->f0x28_f32)) {
            v4 = (uint128_t)as_u32(v8);
            return sub_1423989e0(v1, v4);
        }
        v4 = (uint128_t)as_u32(v8);
    }
    v9 = a1->f0x20_f32;
    v10 = v9 - as_f32((uint32_t)v4);
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9)), f32_max_x86(as_f32((uint32_t)v4 ^ 0x80000000), as_f32((uint32_t)v4))) * 1e-12f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10)) {
        return sub_1423989e0(v1, v4);
    }
    v11 = *(ptr_u *)&g_149e24da8;
    sub_1414f55e0(local_4c);
    sub_141517f60(v11, (void *)a1 + 36, local_4c, 2);
    a1->f0x20_32 = a1->f0x24_32;
    return sub_1423989e0(v1, v4);
}
