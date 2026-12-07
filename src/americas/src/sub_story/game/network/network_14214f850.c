#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214f850.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_14214f850(struct s_14214f850_0 *a1)
{
    uint128_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31;
    float v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32;

    v1 = sub_145027d60(a1, 0);
    v2 = as_f32((uint32_t)v1) - a1->f0x380_f32;
    if (f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v2) > 1.1920929e-7f) {
    L_b17:
        return;
    }
    v3 = sub_145027d60(a1, 1);
    v4 = as_f32((uint32_t)v3) - a1->f0x388_f32;
    if (f32_max_x86(as_f32((uint32_t)(insert128(v3, as_u32(v4), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v4) > 1.1920929e-7f) {
        return;
    }
    v5 = sub_145027d60(a1, 2);
    v6 = as_f32((uint32_t)v5) - a1->f0x390_f32;
    if (f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v6) > 1.1920929e-7f) {
        return;
    }
    v7 = sub_145027d60(a1, 3);
    v8 = as_f32((uint32_t)v7) - a1->f0x398_f32;
    if (f32_max_x86(as_f32((uint32_t)(insert128(v7, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v8) > 1.1920929e-7f) {
        return;
    }
    v9 = sub_145027d60(a1, 4);
    v10 = as_f32((uint32_t)v9) - a1->f0x3a0_f32;
    if (f32_max_x86(as_f32((uint32_t)(insert128(v9, as_u32(v10), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v10) > 1.1920929e-7f) {
        return;
    }
    v11 = sub_145027d60(a1, 5);
    v12 = as_f32((uint32_t)v11) - a1->f0x3a8_f32;
    if (f32_max_x86(as_f32((uint32_t)(insert128(v11, as_u32(v12), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v12) > 1.1920929e-7f) {
        return;
    }
    v13 = sub_145027d60(a1, 6);
    v14 = as_f32((uint32_t)v13) - a1->f0x3b0_f32;
    if (f32_max_x86(as_f32((uint32_t)(insert128(v13, as_u32(v14), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v14) > 1.1920929e-7f) {
        return;
    }
    v15 = sub_145027d60(a1, 7);
    v16 = as_f32((uint32_t)v15) - a1->f0x3b8_f32;
    if (f32_max_x86(as_f32((uint32_t)(insert128(v15, as_u32(v16), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v16) > 1.1920929e-7f) {
        return;
    }
    v17 = sub_145027d60(a1, 8);
    v18 = as_f32((uint32_t)v17) - a1->f0x3c0_f32;
    if (f32_max_x86(as_f32((uint32_t)(insert128(v17, as_u32(v18), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v18) > 1.1920929e-7f) {
        return;
    }
    v19 = sub_145027d60(a1, 9);
    v20 = as_f32((uint32_t)v19) - a1->f0x3c8_f32;
    if (f32_max_x86(as_f32((uint32_t)(insert128(v19, as_u32(v20), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v20) > 1.1920929e-7f) {
        return;
    }
    v21 = sub_145027d60(a1, 10);
    v22 = as_f32((uint32_t)v21) - a1->f0x3d0_f32;
    if (!(f32_max_x86(as_f32((uint32_t)(insert128(v21, as_u32(v22), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v22) > 1.1920929e-7f)) {
        v23 = sub_145027d60(a1, 13);
        v24 = as_f32((uint32_t)v23) - a1->f0x3e8_f32;
        if (!(f32_max_x86(as_f32((uint32_t)(insert128(v23, as_u32(v24), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v24) > 1.1920929e-7f)) {
            v25 = sub_145027d60(a1, 14);
            v26 = as_f32((uint32_t)v25) - a1->f0x3f0_f32;
            if (!(f32_max_x86(as_f32((uint32_t)(insert128(v25, as_u32(v26), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v26) > 1.1920929e-7f)) {
                v27 = sub_145027d60(a1, 15);
                v28 = as_f32((uint32_t)v27) - a1->f0x3f8_f32;
                if (!(f32_max_x86(as_f32((uint32_t)(insert128(v27, as_u32(v28), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v28) > 1.1920929e-7f)) {
                    v29 = sub_145027d60(a1, 16);
                    v30 = as_f32((uint32_t)v29) - a1->f0x400_f32;
                    if (!(f32_max_x86(as_f32((uint32_t)(insert128(v29, as_u32(v30), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v30) > 1.1920929e-7f)) {
                        v31 = sub_145027d60(a1, 20);
                        v32 = as_f32((uint32_t)v31) - a1->f0x420_f32;
                        if (!(f32_max_x86(as_f32((uint32_t)(insert128(v31, as_u32(v32), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v32) > 1.1920929e-7f)) goto L_b17;
                    }
                }
            }
        }
    }
    return;
}
