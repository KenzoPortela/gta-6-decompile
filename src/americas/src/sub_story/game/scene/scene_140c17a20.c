#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140c17a20.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"

void sub_140c17a20(float a1, float a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v4, v8, v9, v10, v20, v35, v36, v47;
    int32_t v2, v3, v13;
    uint8_t v5, v6, v11, v12;
    uint32_t v7, v14, v22, v23;
    struct s_140c17a20_32 *v15;
    void *v16, *v17, *v18, *v19, *v24, *v26, *v27, *v30, *v33, *v34, *v43;
    struct s_140c17a20_33 *v21;
    float v25, v29, v39, v40, v41, v42, v44, v45;
    v256_t v28, v31;
    uint128_t v32, v46;
    struct s_140c17a20_34 *v37;
    struct s_140c17a20_35 *v38;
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
            v17 = (void *)v15 + 16;
            v18 = (void *)v15 + 20;
            v15->f0x4_32 = *(uint32_u *)v16;
            *(v256_u *)((void *)v15 + 72) = *(v256_u *)(v16 + 12);
            v19 = (void *)v15 + 12;
            *(uint128_u *)((void *)v15 + 104) = *(uint128_u *)(v16 + 44);
            v20 = 0;
            do {
                v21 = *(ptr_u *)(local_e8 + (v20 << 3) + 64);
                v22 = v21->f0x4_32;
                if ((uint32_t)v20 == 0) {
                    v23 = v21->f0x8_32;
                    v15->f0x24_32 = v22;
                    v24 = v19;
                } else if ((uint32_t)v20 != 1) {
                    if (__builtin_expect(!!((uint32_t)v20 != 2), 0)) {
                        __trap("bp");
                    }
                    v23 = v21->f0x8_32;
                    v15->f0x2c_32 = v22;
                    v24 = v18;
                } else {
                    v15->f0x28_32 = v22;
                    v23 = v21->f0x8_32;
                    v24 = v17;
                }
                v20 = v20 + 1;
                *(uint32_u *)v24 = v23;
            } while (v1 != v20);
        }
    } else {
        v14 = *(uint32_u *)&local_e8[44];
        if (v13 > 0) {
            v25 = (a1 - (float)v2) / (float)v13;
        } else {
            v25 = 0.0f;
        }
        v26 = *(ptr_u *)&local_e8[96];
        v27 = *(ptr_u *)&local_e8[64];
        v15 = *(ptr_u *)&local_e8[48];
        v28 = v_shuffle32x8(zext256_32(as_u32(v25)), zext256_32(as_u32(v25)), 0, 0, 0, 0, 0, 0, 0, 0);
        v29 = *(float_u *)v27;
        v30 = (void *)v15 + 12;
        v15->f0x4_f32 = f32_fma(v25, *(float_u *)v26 - v29, v29);
        v31 = *(v256_u *)(v27 + 12);
        *(v256_u *)((void *)v15 + 72) = v_fmuladd32x8(v28, v_fsub32x8(*(v256_u *)(v26 + 12), v31), v31);
        v32 = *(uint128_u *)(v27 + 44);
        v33 = (void *)v15 + 20;
        v34 = (void *)v15 + 16;
        *(uint128_u *)((void *)v15 + 104) = v_fmuladd32x4(v_fsub32x4(*(uint128_u *)(v26 + 44), v32), trunc128_256(v28), v32);
        v35 = 0;
        do {
            v36 = (uint64_t)local_e8 + (v35 << 3);
            v37 = *(ptr_u *)(v36 + 96);
            v38 = *(ptr_u *)(v36 + 64);
            v39 = v38->f0x4_f32;
            v40 = f32_fma(v25, v37->f0x4_f32 - v39, v39);
            if (__builtin_expect(!!((uint32_t)v35 == 2), 0)) {
                v15->f0x2c_f32 = v40;
                v41 = v37->f0x8_f32;
                v42 = v38->f0x8_f32;
                v43 = v33;
            } else {
                if ((uint32_t)v35 != 1) {
                    if ((uint32_t)v35 != 0) {
                        __trap("bp");
                    }
                    v15->f0x24_f32 = v40;
                    v44 = v38->f0x8_f32;
                    v45 = f32_fma(v25, v37->f0x8_f32 - v44, v44);
                    v43 = v30;
                    goto continue_b22;
                }
                v15->f0x28_f32 = v40;
                v41 = v37->f0x8_f32;
                v42 = v38->f0x8_f32;
                v43 = v34;
            }
            v45 = f32_fma(v25, v41 - v42, v42);
        continue_b22:
            v35 = v35 + 1;
            *(float_u *)v43 = v45;
        } while (v1 != v35);
    }
    v15->f0x8_32 = as_u32(a2);
    v15->f0x30_64 = 0;
    v15->f0x38_32 = 0;
    v46 = v14 == 1;
    v47 = ~v_ashr32x4(v_shl32x4(v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & 0x3f3333333f666666;
    v15->f0x3c_64 = v47;
    v15->f0x44_32 = v47;
    v15->f0x18_64 = 0x3f8000003f800000;
    v15->f0x20_32 = 0x3f800000;
    v15->f0x0_32 = a3;
    return;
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
