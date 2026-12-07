#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e4b30.h"

float sub_1454e4b30(uint128_t a1, void *a2)
{
    uint32_t v1, v3;
    int64_t v2, v12;
    void *v4, *v5, *v13;
    uint64_t v6, v11;
    float v7, v9;
    int32_t v8;
    uint128_t v10;

    if (0.0f >= as_f32((uint32_t)a1)) {
        return 0.0f;
    }
    v1 = *(uint32_u *)(a2 + 4);
    v2 = v1 - 1;
    if (as_f32((uint32_t)a1) >= *(float_u *)(a2 + (v2 << 2) + 8)) {
        v3 = as_u32((float)v2);
    } else {
        v4 = a2 + 8;
        if (v1 == 0) {
            v5 = v4;
            v6 = (uint64_t)v5 - (uint64_t)v4;
            v7 = *(float_u *)(v4 + (v6 & 0x3fffffffc));
            v8 = (uint32_t)(v6 >> 2) - 1;
            v9 = *(float_u *)(v4 + ((uint64_t)(uint32_t)v8 << 2));
            v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 == v7), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a1, as_u32((as_f32((uint32_t)a1) - v9) / (v7 - v9)), 0, 32));
            return as_f32((uint32_t)v10) + (float)v8;
        }
        v11 = v1;
        v5 = v4;
        v12 = v1;
        do {
            v11 = v11 >> 1;
            v13 = v5 + (v11 << 2);
            if (!(*(float_u *)v13 > as_f32((uint32_t)a1))) {
                v11 = ~v11 + v12;
                v5 = v13 + 4;
            }
            v12 = v11;
        } while (v12 > 0);
        v6 = (uint64_t)v5 - (uint64_t)v4;
        v7 = *(float_u *)(v4 + (v6 & 0x3fffffffc));
        v8 = (uint32_t)(v6 >> 2) - 1;
        v9 = *(float_u *)(v4 + ((uint64_t)(uint32_t)v8 << 2));
        v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 == v7), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a1, as_u32((as_f32((uint32_t)a1) - v9) / (v7 - v9)), 0, 32));
        v3 = as_u32(as_f32((uint32_t)v10) + (float)v8);
    }
    return as_f32(v3);
}
