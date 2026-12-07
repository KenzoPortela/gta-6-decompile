#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fce050.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"

uint64_t sub_144fce050(struct s_144fce050_0 *a1)
{
    v256_t v1, v2, v36;
    void *v3, *v11, *v24, *v30, *v35, *v37;
    uint16_t v4;
    bool v5;
    struct s_144fce050_32 *v6, *v9;
    uint32_t v7, v20, v26, v32;
    uint64_t v8, v12, v18, v21, v27;
    uint64_t v10, v23, v29, v34;
    float v13;
    uint8_t v14;
    uint128_t v15, v16, v17;
    struct s_144fce050_33 *v19, *v22;
    struct s_144fce050_34 *v25, *v28;
    struct s_144fce050_35 *v31, *v33;

    v1 = *(v256_u *)((void *)a1 + 96);
    v2 = *(v256_u *)((void *)a1 + 116);
    *(v256_u *)&a1->f0x94_64 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)((void *)a1 + 200) = v2;
    v3 = (void *)a1 + 180;
    *(v256_u *)v3 = v1;
    a1->f0x258_64 = 0x3f8000003f800000;
    v4 = *(uint16_u *)&g_148fdfb90;
    v5 = v4 == 0;
    if (v5) {
        return v4;
    }
    v6 = *(ptr_u *)&g_148fdfb88;
    v7 = a1->f0x130_32;
    v8 = v4;
    v9 = v6;
    v10 = v4;
    do {
        v8 = v8 >> 1;
        v11 = (void *)v9 + v8 * 44;
        if (*(uint32_u *)v11 < v7) {
            v8 = ~v8 + v10;
            v9 = v11 + 44;
        }
        v10 = v8;
    } while (v10 >= 1);
    v12 = (uint64_t)v4 * 44;
    if ((uint64_t)v9 == (uint64_t)v6 + v12 || v9->f0x0_32 != v7) {
        v13 = 1.0f;
        v14 = 0;
        v15 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v16 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v17 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v13 = v9->f0x20_f32;
        v14 = 1;
        v15 = v9->f0x4_64;
        v16 = v9->f0x24_64;
        v17 = v_shuffle32x4((uint128_t)v9->f0x1c_32, (uint128_t)v9->f0xc_32, 0, 4, 2, 3);
    }
    if (v5) {
        v18 = v4;
    } else {
        v19 = *(ptr_u *)&g_148fdfb88;
        v20 = a1->f0x148_32;
        v21 = v4;
        v22 = v19;
        v23 = v4;
        do {
            v21 = v21 >> 1;
            v24 = (void *)v22 + v21 * 44;
            if (*(uint32_u *)v24 < v20) {
                v21 = ~v21 + v23;
                v22 = v24 + 44;
            }
            v23 = v21;
        } while (v23 >= 1);
        if (__builtin_expect(!!((uint64_t)v22 != (uint64_t)v19 + v12 && v22->f0x0_32 == v20), 0)) {
            v13 = v13 * v22->f0x20_f32;
            v14 = 1;
            v15 = v_fmul32x4(v15, (uint128_t)v22->f0x4_64);
            v16 = v_fmul32x4((uint128_t)v22->f0x24_64, v16);
            v17 = v_fmul32x4(v_shuffle32x4((uint128_t)v22->f0x1c_32, (uint128_t)v22->f0xc_32, 0, 4, 2, 3), v17);
        }
        if (v5) {
            v18 = v4;
        } else {
            v25 = *(ptr_u *)&g_148fdfb88;
            v26 = a1->f0x160_32;
            v27 = v4;
            v28 = v25;
            v29 = v4;
            do {
                v27 = v27 >> 1;
                v30 = (void *)v28 + v27 * 44;
                if (*(uint32_u *)v30 < v26) {
                    v27 = ~v27 + v29;
                    v28 = v30 + 44;
                }
                v29 = v27;
            } while (v29 >= 1);
            if ((uint64_t)v28 != (uint64_t)v25 + v12 && v28->f0x0_32 == v26) {
                v13 = v13 * v28->f0x20_f32;
                v15 = v_fmul32x4(v15, (uint128_t)v28->f0x4_64);
                v16 = v_fmul32x4((uint128_t)v28->f0x24_64, v16);
                v17 = v_fmul32x4(v_shuffle32x4((uint128_t)v28->f0x1c_32, (uint128_t)v28->f0xc_32, 0, 4, 2, 3), v17);
                v14 = 1;
            }
            if (v5) {
                v18 = v4;
            } else {
                v31 = *(ptr_u *)&g_148fdfb88;
                v32 = a1->f0x178_32;
                v18 = v4;
                v33 = v31;
                v34 = v4;
                do {
                    v18 = v18 >> 1;
                    v35 = (void *)v33 + v18 * 44;
                    if (*(uint32_u *)v35 < v32) {
                        v18 = ~v18 + v34;
                        v33 = v35 + 44;
                    }
                    v34 = v18;
                } while (v34 >= 1);
                if ((uint64_t)v33 != (uint64_t)v31 + v12 && v33->f0x0_32 == v32) {
                    v17 = v_fmul32x4(v_shuffle32x4((uint128_t)v33->f0x1c_32, (uint128_t)v33->f0xc_32, 0, 4, 2, 3), v17);
                    v15 = v_fmul32x4(v15, (uint128_t)v33->f0x4_64);
                    v16 = v_fmul32x4((uint128_t)v33->f0x24_64, v16);
                    v13 = v13 * v33->f0x20_f32;
                    goto L_b35;
                }
            }
        }
    }
    if (v14 == 0) {
        return v18;
    }
L_b35:
    v36 = zext256_128(v_shuffle32x4(v17, v17, 0, 0, 5, 4));
    a1->f0x94_64 = v_fmul32x4(v15, (uint128_t)a1->f0x94_64);
    a1->f0x9c_f32 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3)) * a1->f0x9c_f32;
    a1->f0xe4_f32 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3)) * a1->f0xe4_f32;
    *(v256_u *)v3 = v_fmul32x8(v_shuffle64x4(v36, v36, 0, 0, 1, 0), *(v256_u *)v3);
    v37 = (void *)a1 + 212;
    *(uint128_u *)v37 = v_fmul32x4(v_shuffle32x4(insert128(v17, (uint64_t)v16, 64, 64), v16, 0, 2, 5, 5), *(uint128_u *)v37);
    a1->f0x258_f32 = v13;
    return v18;
}
