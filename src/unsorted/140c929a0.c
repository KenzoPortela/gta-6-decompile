#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c929a0.h"
#include "unsorted/1405cb8f0.h"
#include "unsorted/140a903e0.h"
#include "unsorted/140b1c260.h"
#include "unsorted/144da6540.h"
#include "unsorted/14504eed0.h"

float sub_140c929a0(struct s_140c929a0_0 *a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v5;
    struct s_140c929a0_32 *v2;
    struct s_140c929a0_33 *v3;
    void *v4;
    float v6;
    v256_t v7, v8, v9, v13, v14, v15, v16, v18, v21, v22, v23;
    uint64_t v10;
    uint128_t v11, v12, v17, v19, v20, v24, v25;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_140c929a0_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return as_f32(a1->f0x14_32);
    }
    v3 = (struct s_140c929a0_33 *)sub_14504fd60(v1);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (void *)sub_1405cbb50(v3->f0x70_64, v3->f0x78_64);
        if (v4 != NULL) {
            if ((uint8_t)VCALL(v4, 24)(v4)   == 0) {
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
            } else {
                if (a1->f0x20_8 != 1) {
                    return 0.0f;
                }
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
            }
        }
    }
    if ((uint8_t)sub_140c92b50(v2->f0x1cc_32, v2->f0x1d0_32) == 0 || *(uint8_t *)&g_149e42252 != 0) {
        return as_f32(a1->f0x14_32);
    }
    v5 = *(uint32_u *)&g_14909951c;
    if (v5 == 0) {
        v6 = 0.0f;
    } else {
        v7 = concat256_128(ymm5h, xmm5);
        v8 = zext256_64((uint64_t)v5 - 1);
        v9 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = 0;
        v12 = 0;
        do {
            v13 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v15 = v_shuffle64x4(v14, v14, 0, 2, 1, 3);
            v16 = xor256(v15, v_eq32x8(v7, v7));
            v17 = ((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v10,   (void *)v2 + 460,   trunc128_256(v18),   extract128_256(v18, 128),   &v19,   &v20);
            v10 = v10 + 8;
            v21 = concat256_128(v12, v11);
            v22 = v_fadd32x8(concat256_128(v19, v20), v21);
            v11 = trunc128_256(v22);
            v12 = extract128_256(v22, 128);
        } while ((((uint64_t)v5 + 7) & 0xfffffffffffffff8) != v10);
        v23 = v_select32x8(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v21, v22);
        v24 = v_fadd32x4(v_shuffle32x4(extract128_256(v23, 128), trunc128_256(v23), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v23, 128), trunc128_256(v23), 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
    }
    return v6 / (float)(int64_t)(uint64_t)v5;
}

int8_t sub_140c92b50(float a1, float a2)
{
    if (__builtin_expect(!!(as_f32(as_u32(a1 - a2) & 0x7fffffff) > *(float_u *)&g_149099520), 0)) {
        return 0;
    }
    return (*(uint32_u *)&g_14909951c != 0) & !(a2 > a1 + *(float_u *)&g_149099524);
}
