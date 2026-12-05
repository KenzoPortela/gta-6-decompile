#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140349380.h"
#include "unsorted/140194250.h"

int8_t sub_140349380(struct s_140349380_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t v3, v5, v6, v7, v8;
    float v4;

    v1 = a1->f0x680_64;
    if ((v1 >> 27) & 1) {
        v2 = 0;
    } else {
        v3 = v_fsub32x4(*(uint128_t *)a3, *(uint128_t *)a2);
        v4 = a1->f0x280_f32 + -1.5707964f;
        v5 = cosf(v4);
        v6 = sinf(v4);
        v7 = *(uint32_u *)(g_14615eac0 + ((uint64_t)!((v1 >> 28) & 1) << 2));
        v8 = v_fmul32x4(v_fmul32x4(v3, v_shuffle32x4(v6, v5, 0, 4, 2, 3)), v_shuffle32x4(v7, v7, 0, 0, 0, 0));
        v2 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3)) - as_f32((uint32_t)v8) >= 0.0f;
    }
    return v2;
}
