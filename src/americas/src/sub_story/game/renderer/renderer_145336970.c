#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145336970.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"

void sub_145336970(struct s_145336970_0 *a1)
{
    uint8_t v1, v2, v7, v14, v19, v23, v24, v30;
    uint32_t v3, v9;
    float v4, v5, v6, v10, v11, v12, v15, v16, v17, v20, v21, v22, v25, v26, v27;
    uint128_t v8, v13, v18, v28, v29;

    v1 = a1->f0x65_8;
    v2 = v1;
    v3 = *(uint32_u *)&g_14ab73138;
    if ((v1 & 1) != 0) {
        v4 = a1->f0x14_f32;
        v5 = (float)(int32_t)(v3 - a1->f0x0_32) / (float)(int32_t)(uint32_t)a1->f0x50_16;
        v6 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5))), a1->f0x28_f32 - v4, v4);
        a1->f0x3c_f32 = v6;
        if (!(v5 >= 1.0f)) {
            v7 = v1;
            v8 = (uint128_t)as_u32(v6);
        } else {
            v9 = (uint32_t)v1 & 0xfffffffe;
            a1->f0x0_32 = 0;
            a1->f0x65_8 = v9;
            v7 = v9;
            v2 = v9;
            v8 = (uint128_t)as_u32(v6);
        }
    } else {
        v7 = v1;
        v8 = a1->f0x3c_32;
    }
    if ((v7 & 2) != 0) {
        v10 = a1->f0x18_f32;
        v11 = (float)(int32_t)(v3 - a1->f0x4_32) / (float)(int32_t)(uint32_t)a1->f0x52_16;
        v12 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11))), a1->f0x2c_f32 - v10, v10);
        a1->f0x40_f32 = v12;
        if (!(v11 >= 1.0f)) {
            v13 = (uint128_t)as_u32(v12);
        } else {
            v14 = v2 & 0xfd;
            a1->f0x4_32 = 0;
            a1->f0x65_8 = v14;
            v7 = v14;
            v2 = v14;
            v13 = (uint128_t)as_u32(v12);
        }
    } else {
        v13 = a1->f0x40_32;
    }
    if ((v7 & 4) != 0) {
        v15 = a1->f0x1c_f32;
        v16 = (float)(int32_t)(v3 - a1->f0x8_32) / (float)(int32_t)(uint32_t)a1->f0x54_16;
        v17 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16))), a1->f0x30_f32 - v15, v15);
        a1->f0x44_f32 = v17;
        if (!(v16 >= 1.0f)) {
            v18 = (uint128_t)as_u32(v17);
        } else {
            v19 = v2 & 0xfb;
            a1->f0x8_32 = 0;
            a1->f0x65_8 = v19;
            v7 = v19;
            v2 = v19;
            v18 = (uint128_t)as_u32(v17);
        }
    } else {
        v18 = a1->f0x44_32;
    }
    if ((v7 & 8) != 0) {
        v20 = a1->f0x20_f32;
        v21 = (float)(int32_t)(v3 - a1->f0xc_32) / (float)(int32_t)(uint32_t)a1->f0x56_16;
        v22 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21))), a1->f0x34_f32 - v20, v20);
        a1->f0x48_f32 = v22;
        if (v21 >= 1.0f) {
            v23 = v2 & 0xf7;
            a1->f0xc_32 = 0;
            a1->f0x65_8 = v23;
            v7 = v23;
            v2 = v23;
        }
    } else {
        v22 = a1->f0x48_f32;
    }
    v24 = a1->f0x64_8;
    if ((v7 & 0x10) != 0) {
        v25 = a1->f0x24_f32;
        v26 = (float)(int32_t)(v3 - a1->f0x10_32) / (float)(int32_t)(uint32_t)a1->f0x58_16;
        v27 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26))), a1->f0x38_f32 - v25, v25);
        a1->f0x4c_f32 = v27;
        if (!(v26 >= 1.0f)) {
            v28 = (uint128_t)as_u32(v27);
        } else {
            a1->f0x10_32 = 0;
            a1->f0x65_8 = v2 & 0xef;
            v28 = (uint128_t)as_u32(v27);
        }
    } else {
        v28 = a1->f0x4c_32;
    }
    v29 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v28, v18, 0, 4, 2, 3), v13, 0, 1, 4, 3), v8, 0, 1, 2, 4);
    v30 = movemask32x4(v_fcmp_olt32x4(v_fmax_x86_32x4(v29 ^ u128(0x8000000080000000, 0x8000000080000000), v29), u128(0x358637bd358637bd, 0x358637bd358637bd)));
    a1->f0x64_8 = ((v30 & 1) << 4) | (((v30 & 2) >> 1 << 2) | (((v30 & 4) >> 2 << 1) | ((v30 >> 3) | (v24 & 0xe0))) | ((1e-6f > f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22)) << 3));
    a1->f0x5c_f32 = as_f32((uint32_t)v28) * (v22 * as_f32((uint32_t)v18) * (as_f32((uint32_t)v13) * as_f32((uint32_t)v8)));
    return;
}
