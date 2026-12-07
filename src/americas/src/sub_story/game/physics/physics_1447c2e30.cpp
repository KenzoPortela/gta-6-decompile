#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447c2e30.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/physics/physics_144896a70.h"

void *class_14667b850::vf8(void *a2, int32_t a3, void *a4)
{
    uint128_t xmm1;
    uint128_t xmm8;
    uint64_t v1, v14, v19;
    uint128_t v2, v4, v5, v11, v12, v13, v16, v21;
    void *v3, *v6, *v7, *v20;
    double v8, v9, v10, v15;
    v256_t v17, v18;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = this->f0x88_64 + ((int64_t)a3 << 4);
    if ((*(uint8_t *)(v1 + 3) & 7) != 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0xb0_64;
        v4 = *(uint128_t *)(((char *)((void *)this)) + 144);
        v5 = *(uint128_t *)(((char *)((void *)this)) + 160);
        v6 = ((char *)(v3)) + (uint64_t)*(uint16_u *)(v1 + 8) * 6;
        v7 = ((char *)(v3)) + (uint64_t)*(uint16_u *)(v1 + 6) * 6;
        v8 = (double)as_f32((uint32_t)v4);
        v9 = (double)as_f32((uint32_t)v5);
        v10 = f64_fma(v8, (double)(int32_t)*(int16_u *)v6, v9);
        v11 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v4, v4, 1, 2, 6, 7));
        v12 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v5, v5, 1, 2, 6, 7));
        v13 = insert128(insert128(xmm1, as_u64(v10), 0, 64), as_u32((float)v10), 0, 32);
        v14 = v_fconvert64to32x2(v_fmuladd64x2(v11, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v6)) + 2))), v12));
        v15 = f64_fma(v8, (double)(int32_t)*(int16_u *)v7, v9);
        v16 = insert128(insert128(xmm8, as_u64(v15), 0, 64), as_u32((float)v15), 0, 32);
        v17 = v_shuffle64x4(v_shuffle64x4(zext256_128(v12), zext256_128(v12), 0, 0, 1, 3), zext256_128(insert128(v5, as_u64(v9), 0, 64)), 4, 1, 2, 3);
        v18 = v_shuffle64x4(v_shuffle64x4(zext256_128(v11), zext256_128(v11), 0, 0, 1, 3), zext256_128(insert128(v4, as_u64(v8), 0, 64)), 4, 1, 2, 3);
        v19 = v_fconvert64to32x2(v_fmuladd64x2(v11, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v7)) + 2))), v12));
        v20 = ((char *)(v3)) + (uint64_t)*(uint16_u *)(v1 + 4) * 6;
        v21 = insert128((uint128_t)*(uint32_u *)v20, *(uint16_u *)(((char *)(v20)) + 4), 32, 16);
        local_58 = *(uint128_t *)a4;
        local_68 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v21, v21, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v18, v18, 0, 1, 2, 0), v_shuffle64x4(v17, v17, 0, 1, 2, 0)));
        local_78 = v_shuffle32x4(v_shuffle32x4(insert128(v16, v19, 64, 64), (uint128_t)v19, 0, 2, 5, 7), v16, 0, 1, 2, 4);
        local_88 = v_shuffle32x4(v_shuffle32x4(insert128(v13, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v13, 0, 1, 2, 4);
        sub_144896a70(&local_48, &local_58, &local_68, &local_78, ((uint64_t)(&local_88)));
        v2 = v_shuffle32x4(0, local_48, 4, 5, 6, 3);
    }
    *(uint128_t *)a2 = v2;
    return a2;
}
