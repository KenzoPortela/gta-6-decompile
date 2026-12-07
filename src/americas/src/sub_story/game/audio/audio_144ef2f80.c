#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ef2f80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

void sub_144ef2f80(struct s_144ef2f80_0 *a1, float a2, float a3)
{
    uint32_t v1, v4, v13, v29;
    struct s_144ef2f80_32 *v2;
    float v3, v6, v8, v31, v33;
    void *v5, *v20;
    uint64_t v7, v14, v15, v30, v32, v34, v35;
    v256_t v9, v10, v11, v12, v21, v22, v23, v24, v25;
    uint128_t v16, v17, v18, v19, v26, v27, v28;

    v1 = a1->f0x4_32;
    v2 = (struct s_144ef2f80_32 *)a1->f0x8_64;
    v3 = f32_min_x86(v2->f0x4_f32, *(float_u *)((void *)v2 + (uint64_t)(v1 - 1) * 20 + 4));
    v4 = a1->f0x24_32;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v5 = (void *)a1->f0x28_64;
        v6 = v3 - a2;
        if (v4 < 16) {
            v7 = 0;
            v8 = 0.0f;
        } else {
            v9 = v_shuffle32x8(zext256_32(as_u32(v3)), zext256_32(as_u32(v3)), 0, 0, 0, 0, 0, 0, 0, 0);
            v10 = zext256_32(as_u32(a3));
            v11 = v_shuffle32x8(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0);
            v12 = v_shuffle32x8(zext256_32(as_u32(v6)), zext256_32(as_u32(v6)), 0, 0, 0, 0, 0, 0, 0, 0);
            v13 = v4 & 0xfffffff0;
            v14 = (uint64_t)(v4 >> 4) << 6;
            v15 = 0;
            v16 = 0;
            v17 = 0;
            v18 = 0;
            v19 = 0;
            do {
                v20 = v5 + v15;
                v21 = v_fsub32x8(concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v20 + 16) * 20 + 4), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v20 + 20) * 20 + 4), 0, 4, 2, 3), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v20 + 24) * 20 + 4), 0, 1, 4, 3), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v20 + 28) * 20 + 4), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)v20 * 20 + 4), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v20 + 4) * 20 + 4), 0, 4, 2, 3), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v20 + 8) * 20 + 4), 0, 1, 4, 3), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v20 + 12) * 20 + 4), 0, 1, 2, 4)), v9);
                v22 = v_fmuladd32x8(v11, v21, v_fadd32x8(v12, concat256_128(v17, v16)));
                v15 = v15 + 64;
                v23 = v_fsub32x8(concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v20 + 48) * 20 + 4), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v20 + 52) * 20 + 4), 0, 4, 2, 3), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v20 + 56) * 20 + 4), 0, 1, 4, 3), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v20 + 60) * 20 + 4), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v20 + 32) * 20 + 4), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v20 + 36) * 20 + 4), 0, 4, 2, 3), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v20 + 40) * 20 + 4), 0, 1, 4, 3), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v20 + 44) * 20 + 4), 0, 1, 2, 4)), v9);
                v24 = v_fmuladd32x8(v11, v23, v_fadd32x8(v12, concat256_128(v19, v18)));
                v16 = trunc128_256(v22);
                v17 = extract128_256(v22, 128);
                v18 = trunc128_256(v24);
                v19 = extract128_256(v24, 128);
            } while (v14 != v15);
            v25 = v_fadd32x8(v24, v22);
            v26 = v_fadd32x4(v_shuffle32x4(extract128_256(v25, 128), trunc128_256(v25), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v25, 128), trunc128_256(v25), 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if (v13 == v4) {
                v29 = v4;
                a1->f0x74_f32 = as_f32((uint32_t)v28) / (float)(int64_t)(uint64_t)v29;
                return;
            }
            v7 = v13;
            v8 = as_f32((uint32_t)v28);
        }
        for (;;) {
            v30 = v7 + 1;
            v8 = f32_fma(a3, *(float_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v5 + (v7 << 2)) * 20 + 4) - v3, v6 + v8);
            if (v4 == v30) {
                v29 = v4;
                v28 = (uint128_t)as_u32(v8);
                a1->f0x74_f32 = as_f32((uint32_t)v28) / (float)(int64_t)(uint64_t)v29;
                return;
            }
            v7 = v30;
        }
    }
    if (v1 == 0) {
        v29 = 0;
        v28 = 0;
    } else {
        v31 = v3 - a2;
        v32 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
        v33 = 0.0f;
        v34 = 0;
        do {
            v35 = v34 + 20;
            v33 = f32_fma(a3, *(float_u *)((void *)v2 + v34 + 4) - v3, v31 + v33);
            v34 = v35;
        } while (v32 != v34);
        v29 = v1;
        v28 = (uint128_t)as_u32(v33);
    }
    a1->f0x74_f32 = as_f32((uint32_t)v28) / (float)(int64_t)(uint64_t)v29;
    return;
}
