#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c2afe0.h"
#include "unsorted/140c2ad30.h"

int8_t sub_140c2afe0(struct s_140c2afe0_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t v2;
    float v3, v7, v8, v9;
    uint64_t v4, v5;
    uint128_t v6;

    v1 = a1->f0x4_32;
    v2 = 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = *(float_u *)a2;
    v4 = 0;
    do {
        v5 = *(uint64_u *)((void *)a1 + v4 + 8);
        if (!(v3 >= as_f32((uint32_t)v5))) goto continue_140c2b06f;
        if (!(as_f32((uint32_t)(v5 >> 32)) >= v3)) goto continue_140c2b06f;
        v6 = v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), (uint128_t)v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 7, 7)) > as_f32((uint32_t)v6)), 0)) {
            if (__builtin_expect(!!(as_f32((uint32_t)v5) > 0.0f), 0)) {
                v7 = as_f32((uint32_t)v5);
                *(float_u *)a2 = v7;
                return v2;
            }
            v8 = 1.0f;
            v9 = as_f32((uint32_t)(v5 >> 32));
            v7 = as_f32((uint32_t)(v5 >> 32));
        } else {
            if (__builtin_expect(!!(1.0f > as_f32((uint32_t)(v5 >> 32))), 0)) {
                v7 = as_f32((uint32_t)(v5 >> 32));
                *(float_u *)a2 = v7;
                return v2;
            }
            v8 = as_f32((uint32_t)v5);
            v9 = 0.0f;
            v7 = as_f32((uint32_t)v5);
        }
        if (!(v8 > v9)) {
            return 0;
        }
        *(float_u *)a2 = v7;
        return v2;
    continue_140c2b06f:
        v4 = v4 + 8;
    } while ((uint64_t)v1 << 3 != v4);
    return v2;
}
