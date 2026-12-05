#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c17a20.h"
#include "unsorted/1400f9050.h"
#include "unsorted/140104a00.h"

int8_t sub_140c17a20(float a1, float a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v4, v8, v9, v10, v17, v29, v30, v41;
    int32_t v2, v3, v13;
    uint8_t v5, v6, v11, v12;
    uint32_t v7, v14, v19, v20;
    struct s_140c17a20_32 *v15;
    void *v16, *v21, *v23, *v24, *v37;
    struct s_140c17a20_33 *v18;
    float v22, v26, v33, v34, v35, v36, v38, v39;
    v256_t v25, v27;
    uint128_t v28;
    struct s_140c17a20_34 *v31;
    struct s_140c17a20_35 *v32;
    bool v40;
    uint8_t local_e8[104];

    v1 = a3;
    *(uint64_u *)&local_e8[48] = a4;
    *(uint32_u *)&local_e8[44] = a3;
    v2 = f32_to_i32_trunc(f32_round_floor(a1));
    *(uint64_u *)&local_e8[56] = (uint64_t)(a3 == 1) * 5;
    v3 = f32_to_i32_trunc(f32_round_ceil(a1));
    v4 = 0;
    v5 = 1;
    v6 = 1;
    do {
        v7 = *(uint64_u *)&local_e8[56] + v4;
        v8 = sub_140c17d40((uint32_t)v2, v7);
        v9 = (uint64_t)local_e8 + (v4 << 3);
        *(uint64_u *)(v9 + 64) = v8;
        v10 = sub_140c17d40((uint32_t)v3, v7);
        *(uint64_u *)(v9 + 96) = v10;
        v11 = v5 & (v8 != 0);
        v4 = v4 + 1;
        v12 = v6 & (v10 != 0);
        v5 = v11;
        v6 = v12;
    } while (v1 != v4);
    v13 = v3 - v2;
    if (((v3 != v2) & v11 & v12) == 0) {
        v14 = *(uint32_u *)&local_e8[44];
        v15 = *(ptr_u *)&local_e8[48];
        if (v11 != 0) {
            v16 = *(ptr_u *)&local_e8[64];
            v15->f0x4_32 = *(uint32_u *)v16;
            *(v256_u *)((void *)v15 + 72) = *(v256_u *)(v16 + 12);
            *(uint128_u *)((void *)v15 + 104) = *(uint128_u *)(v16 + 44);
            v17 = 0;
            do {
                v18 = *(ptr_u *)(local_e8 + (v17 << 3) + 64);
                v19 = v18->f0x4_32;
                if ((uint32_t)v17 == 0) {
                    v15->f0x24_32 = v19;
                    v20 = v18->f0x8_32;
                    v21 = (void *)v15 + 12;
                } else if ((uint32_t)v17 != 1) {
                    if ((uint32_t)v17 != 2) {
                        __trap("bp");
                    }
                    v15->f0x2c_32 = v19;
                    v20 = v18->f0x8_32;
                    v21 = (void *)v15 + 20;
                } else {
                    v15->f0x28_32 = v19;
                    v20 = v18->f0x8_32;
                    v21 = (void *)v15 + 16;
                }
                v17 = v17 + 1;
                *(uint32_u *)v21 = v20;
            } while (v1 != v17);
        }
    } else {
        v14 = *(uint32_u *)&local_e8[44];
        if (v13 > 0) {
            v22 = (a1 - (float)v2) / (float)v13;
        } else {
            v22 = 0.0f;
        }
        v23 = *(ptr_u *)&local_e8[96];
        v24 = *(ptr_u *)&local_e8[64];
        v15 = *(ptr_u *)&local_e8[48];
        v25 = v_shuffle32x8(zext256_32(as_u32(v22)), zext256_32(as_u32(v22)), 0, 0, 0, 0, 0, 0, 0, 0);
        v26 = *(float_u *)v24;
        v15->f0x4_f32 = f32_fma(v22, *(float_u *)v23 - v26, v26);
        v27 = *(v256_u *)(v24 + 12);
        *(v256_u *)((void *)v15 + 72) = v_fmuladd32x8(v25, v_fsub32x8(*(v256_u *)(v23 + 12), v27), v27);
        v28 = *(uint128_u *)(v24 + 44);
        *(uint128_u *)((void *)v15 + 104) = v_fmuladd32x4(v_fsub32x4(*(uint128_u *)(v23 + 44), v28), trunc128_256(v25), v28);
        v29 = 0;
        do {
            v30 = (uint64_t)local_e8 + (v29 << 3);
            v31 = *(ptr_u *)(v30 + 96);
            v32 = *(ptr_u *)(v30 + 64);
            v33 = v32->f0x4_f32;
            v34 = f32_fma(v22, v31->f0x4_f32 - v33, v33);
            if (__builtin_expect(!!((uint32_t)v29 == 2), 0)) {
                v15->f0x2c_f32 = v34;
                v35 = v31->f0x8_f32;
                v36 = v32->f0x8_f32;
                v37 = (void *)v15 + 20;
            } else {
                if ((uint32_t)v29 != 1) {
                    if ((uint32_t)v29 != 0) {
                        __trap("bp");
                    }
                    v15->f0x24_f32 = v34;
                    v38 = v32->f0x8_f32;
                    v39 = f32_fma(v22, v31->f0x8_f32 - v38, v38);
                    v37 = (void *)v15 + 12;
                    goto continue_b22;
                }
                v15->f0x28_f32 = v34;
                v35 = v31->f0x8_f32;
                v36 = v32->f0x8_f32;
                v37 = (void *)v15 + 16;
            }
            v39 = f32_fma(v22, v35 - v36, v36);
        continue_b22:
            v29 = v29 + 1;
            *(float_u *)v37 = v39;
        } while (v1 != v29);
    }
    v15->f0x8_32 = as_u32(a2);
    v15->f0x30_64 = 0;
    v15->f0x38_32 = 0;
    v40 = v14 == 1;
    v41 = ~v_ashr32x4(v_shl32x4(v_shuffle8x16((uint128_t)v40, (uint128_t)v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & 0x3f3333333f666666;
    v15->f0x3c_64 = v41;
    v15->f0x44_32 = v41;
    v15->f0x18_64 = 0x3f8000003f800000;
    v15->f0x20_32 = 0x3f800000;
    v15->f0x0_32 = a3;
    return v40;
}

uint64_t sub_140c17d40(uint32_t a1, int32_t a2)
{
    uint64_t v1;

    if ((int32_t)a1 >= 0) {
        v1 = (int64_t)a2 << 4;
        if (*(uint16_u *)(g_147c82158 + v1) > a1) {
            return (uint64_t)a1 * 60 + *(uint64_u *)(g_147c82150 + v1);
        }
    }
    return 0;
}
