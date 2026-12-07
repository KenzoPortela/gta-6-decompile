#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420f3fd0.h"
#include "americas/src/sub_story/game/task/ai_140d74ed0.h"

void sub_1420f3fd0(void *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v9, v10, v11, v13, v14, v17, v18, v19, v20, v21, v23;
    void *v7, *v16;
    uint64_t v8, v12;
    uint16_t v15;
    float v22;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a5;
    local_b8 = u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab);
    local_a8 = u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab);
    sub_140d75250(local_c8, &local_a8, &local_b8);
    if (v1 >= 1) {
        v2 = *(uint128_t *)local_c8;
        v3 = *(uint32_u *)local_c8;
        v4 = *(uint32_u *)&local_c8[4];
        v5 = *(uint32_u *)&local_c8[8];
        v6 = v_shuffle32x4(v2, v2, 1, 2, 6, 7);
        v7 = a1 + 20;
        v8 = 0;
        do {
            v9 = v_sitof32x4(v_zext8to32x4(*(uint32_u *)(v7 - 20)));
            v10 = v_sitof32x4(v_zext8to32x4(*(uint32_u *)(v7 - 16)));
            v11 = v_sitof32x4(v_zext8to32x4(*(uint32_u *)(v7 - 12)));
            v12 = v8 << 2;
            *(uint32_u *)(a2 + v12) = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 3, 0, 5, 6), u128(0x3b8080813b808081, 0x3b8080813b808081)), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 0, 5, 6), u128(0x3b8080813b808081, 0x3b8080813b808081)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 3, 0, 5, 6), u128(0x3b8080813b808081, 0x3b8080813b808081)), v_shuffle32x4(v3, v3, 0, 0, 0, 0)))), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc0804);
            v13 = *(uint32_u *)v7;
            v14 = *(uint32_u *)(v7 - 6);
            v15 = *(uint16_u *)(v7 - 8);
            v16 = v7 + 24;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v7 - 2),   &v17);
            __unknown("unlifted vcvtph2ps",   v13,   &v18);
            __unknown("unlifted vcvtph2ps",   v14,   &v19);
            v20 = v_fmul32x4(v18, v6);
            v21 = v_fmul32x4(v19, v6);
            v22 = f32_fma(as_f32((uint32_t)v2), as_f32((uint32_t)v17), as_f32((uint32_t)v20)) + as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3));
            __unknown("unlifted vcvtph2ps",   v15,   &v23);
            *(float_u *)(a3 + v12) = f32_fma(as_f32((uint32_t)v2), as_f32((uint32_t)v23), as_f32((uint32_t)v21)) + as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3));
            *(float_u *)(a4 + v12) = v22;
            v8 = v8 + 1;
            v7 = v16;
        } while ((uint32_t)v1 != v8);
    }
    return;
}
