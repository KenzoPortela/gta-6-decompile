#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447c2c70.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/physics/physics_144896b80.h"

void *class_14667b850::vf7(void *a2, int32_t a3, void *a4)
{
    uint128_t xmm2;
    uint128_t xmm9;
    uint64_t v1, v13, v18;
    void *v2, *v5, *v6, *v19;
    uint128_t v3, v4, v10, v11, v12, v15, v20;
    double v7, v8, v9, v14;
    v256_t v16, v17;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = this->f0x88_64 + ((int64_t)a3 << 4);
    if ((*(uint8_t *)(v1 + 3) & 7) == 0) {
        v2 = (void *)this->f0xb0_64;
        v3 = *(uint128_t *)(((char *)((void *)this)) + 144);
        v4 = *(uint128_t *)(((char *)((void *)this)) + 160);
        v5 = ((char *)(v2)) + (uint64_t)*(uint16_u *)(v1 + 8) * 6;
        v6 = ((char *)(v2)) + (uint64_t)*(uint16_u *)(v1 + 6) * 6;
        v7 = (double)as_f32((uint32_t)v3);
        v8 = (double)as_f32((uint32_t)v4);
        v9 = f64_fma(v7, (double)(int32_t)*(int16_u *)v5, v8);
        v10 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v3, v3, 1, 2, 6, 7));
        v11 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v4, v4, 1, 2, 6, 7));
        v12 = insert128(insert128(xmm2, as_u64(v9), 0, 64), as_u32((float)v9), 0, 32);
        v13 = v_fconvert64to32x2(v_fmuladd64x2(v10, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v5)) + 2))), v11));
        v14 = f64_fma(v7, (double)(int32_t)*(int16_u *)v6, v8);
        v15 = insert128(insert128(xmm9, as_u64(v14), 0, 64), as_u32((float)v14), 0, 32);
        v16 = v_shuffle64x4(v_shuffle64x4(zext256_128(v10), zext256_128(v10), 0, 0, 1, 3), zext256_128(insert128(v3, as_u64(v7), 0, 64)), 4, 1, 2, 3);
        v17 = v_shuffle64x4(v_shuffle64x4(zext256_128(v11), zext256_128(v11), 0, 0, 1, 3), zext256_128(insert128(v4, as_u64(v8), 0, 64)), 4, 1, 2, 3);
        v18 = v_fconvert64to32x2(v_fmuladd64x2(v10, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v6)) + 2))), v11));
        v19 = ((char *)(v2)) + (uint64_t)*(uint16_u *)(v1 + 4) * 6;
        v20 = insert128((uint128_t)*(uint32_u *)v19, *(uint16_u *)(((char *)(v19)) + 4), 32, 16);
        local_48 = *(uint128_t *)a4;
        local_58 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v20, v20, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v16, v16, 0, 1, 2, 0), v_shuffle64x4(v17, v17, 0, 1, 2, 0)));
        local_68 = v_shuffle32x4(v_shuffle32x4(insert128(v15, v18, 64, 64), (uint128_t)v18, 0, 2, 5, 7), v15, 0, 1, 2, 4);
        local_78 = v_shuffle32x4(v_shuffle32x4(insert128(v12, v13, 64, 64), (uint128_t)v13, 0, 2, 5, 7), v12, 0, 1, 2, 4);
        sub_144896b80(a2, ((struct s_140005a50_0 *)(&local_48)), &local_58, &local_68, ((uint64_t)(&local_78)));
    } else {
        *(uint128_t *)a2 = 0;
    }
    return a2;
}
