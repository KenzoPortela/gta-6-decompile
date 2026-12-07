#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e64e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"

void sub_1454e64e0(float a1, float a2, float a3, float a4, uint64_t a5, uint64_t a6)
{
    struct s_1454e64e0_33 *v1;
    struct s_1454e64e0_32 *v2;
    uint16_t v3, v11, v17;
    void *v4;
    uint64_t v5, v6, v8, v14, v19, v22, v23, v24;
    uint32_t v7, v20;
    int32_t v9, v10, v12, v13, v16, v18;
    v256_t v15, v27;
    uint128_t v21, v25, v26, v28, v29;

    v1 = (struct s_1454e64e0_33 *)a5;
    v2 = (struct s_1454e64e0_32 *)a6;
    v3 = v2->f0x8_16;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v4 = (void *)v2->f0x0_64;
    v5 = (f32_to_i32_trunc(a1) & 0xffff) | ((f32_to_i32_trunc(a2) << 16) | (((uint64_t)(f32_to_i32_trunc(a3) & 0xffff) << 32) | ((uint64_t)f32_to_i32_trunc(a4) << 48)));
    v6 = 0;
    v7 = 2;
    v8 = 0;
    while (*(uint64_u *)(v4 + (v6 << 3)) != v5) {
        v6 = v6 + 1;
        if (v6 == v3) {
            return;
        }
        v7 = v7 - 1;
        v8 = v8 + 44;
    }
    v9 = (uint16_t)v6;
    v10 = (uint32_t)v1->f0x8_16 - 1;
    if (v10 <= v9) {
        v11 = v10;
    } else {
        v12 = v6;
        do {
            v13 = v12 + 1;
            v14 = v1->f0x0_64 + v8;
            v15 = *(v256_u *)(v14 + 44);
            *(v256_u *)(v14 + 12) = *(v256_u *)(v14 + 56);
            *(v256_u *)v14 = v15;
            v16 = (uint32_t)v1->f0x8_16 - 1;
            v12 = v13;
            v8 = v8 + 44;
        } while (v16 > v12);
        v11 = v16;
    }
    v1->f0x8_16 = v11;
    v17 = v2->f0x8_16;
    v18 = (uint64_t)v17 - 1;
    if (v18 > v9) {
        v19 = v2->f0x0_64;
        v20 = (v7 + v17) & 0xfffffffc;
        v21 = (uint32_t)(v17 + (uint64_t)~(uint32_t)v6 - 1);
        v22 = 0;
        do {
            v23 = v22 + 4;
            v24 = (uint16_t)(v6 + v22);
            v25 = (uint32_t)v22;
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0) | u128(0x300000002, 0x100000000);
            v27 = v_sext32to64x4(v_eq32x4(v26, v_umin32x4(v26, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
            __unknown("unlifted vpmaskmovq mem=read",   v19,   v24,   trunc128_256(v27),   extract128_256(v27, 128),   &v28,   &v29);
            __unknown("unlifted vpmaskmovq mem=rw",   v19,   v24,   trunc128_256(v27),   v29,   extract128_256(v27, 128),   v28);
            v22 = v23;
        } while (v20 != (uint32_t)v22);
    }
    v2->f0x8_16 = v18;
    return;
}
