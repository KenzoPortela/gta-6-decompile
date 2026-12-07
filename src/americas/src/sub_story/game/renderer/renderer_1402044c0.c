#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1402044c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143281c20.h"
#include "americas/src/sub_story/game/audio/audio_144e7d500.h"
#include "americas/src/sub_story/game/audio/audio_144e7d5e0.h"
#include "americas/src/sub_story/game/peds/peds_1451a27c0.h"
#include "americas/src/sub_story/game/scene/scene_14534f0a0.h"
#include "americas/src/sub_story/game/physics/physics_1455bbfd0.h"

void sub_1402044c0(struct s_1402044c0_0 *a1, void *a2, int32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v7, v13, v19, v32;
    void *v4;
    uint128_t v5, v18, v21, v24, v26, v27, v28, v29, v30, v31, v35;
    uint32_t v6, v16, v20, v25, v34, v36, v37, v38;
    float v8, v10, v11, v12, v23, v33, v39, v40;
    bool v9, v17;
    struct s_1402044c0_35 *v14;
    uint8_t v15, v22;
    uint8_t local_a0[8];
    uint128_t local_98;
    uint64_t local_88;

    v1 = sub_1451a27c0(a4);
    v2 = sub_144e7d500(a4, a1->f0x0_32);
    v3 = *(uint64_u *)&g_14a943aa8;
    if (a3 > 19 || (*(uint8_t *)&g_148d59c29 & 1) == 0) {
        v4 = (void *)&g_149f361d0;
    } else {
        v4 = (void *)(*(uint64_u *)*(uint64_u *)(sub_143281c20(a4, a1->f0x0_32) + 56) + 8);
    }
    v5 = *(uint128_u *)((void *)a1 + 4);
    v6 = a1->f0x0_32;
    v7 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v4 + 40) + 24);
    sub_14534f0a0(local_a0, (uint8_t)v1, v6);
    v8 = a1->f0xdc_f32;
    v9 = f32_unordered(v8, 0.0f);
    if (f32_lessgreater(v8, 0.0f) || v9) {
        if ((a1->f0x11d_8 & 1) != 0) {
            v10 = 17.0f / *(float_u *)&g_146b524f0;
        } else {
            v10 = 1.0f;
        }
        v11 = v10 * v8;
    } else {
        v11 = -1.0f;
    }
    v12 = a1->f0xe0_f32;
    v13 = v7 - v3;
    v14 = (struct s_1402044c0_35 *)a7;
    v15 = a5;
    v16 = (__clobbered_r10 & 0xffffffffffffff00) | (uint8_t)(v6 == 3);
    v17 = v12 > 0.0f;
    if (v17) {
        v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < 1.0f), u128(0x4070000040700000, 0x4070000040700000), u128(0x4020000040200000, 0x4020000040200000));
    } else {
        v18 = 0x40200000;
    }
    v19 = (uint64_t)(uint8_t)v1 << 2;
    v20 = *(uint32_u *)&local_a0[4];
    v21 = *(uint32_u *)local_a0;
    v22 = a6;
    v23 = as_f32((uint32_t)v18) * *(float_u *)(g_146348800 + v19);
    v24 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 64));
    v25 = *(uint32_u *)local_a0;
    v14->f0x34_64 = v24;
    v14->f0x3c_32 = (uint32_t)(v24 >> 64);
    v26 = v_select32x4(v_shl32x4(insert128((uint128_t)v16, v17 & v15, 32, 8), 31), v_shuffle32x4(v5, insert128(v18, as_u32(v23 * 0.78431374f), 0, 32), 0, 4, 2, 3), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f48c8c9, as_u32(f32_fma(-v23, 0.78431374f, -0.0f)), 0, 32), 0, 4, 2, 3));
    v27 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v26));
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = v_fmul32x4(v28, *(uint128_u *)((void *)a1 + 32));
    v30 = v_shuffle32x4(v_fmul32x4(v28, *(uint128_u *)((void *)a1 + 16)), v29, 0, 1, 2, 4);
    v31 = *(uint128_u *)((void *)a1 + 48);
    v14->f0x30_32 = a1->f0x38_32;
    v32 = v_fconvert64to32x2(v_fsub64x2(v_shuffle64x2((uint128_t)(v25 < v20 ? v25 : v20), v21, 0, 2) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
    v33 = v11 / as_f32((uint32_t)(v32 >> 32));
    *(v256_u *)((void *)v14 + 16) = v_shuffle64x4(concat256_128(v_shuffle32x4(v29, v29, 1, 2, 6, 7), v30), concat256_128(v31, v30), 0, 5, 2, 6);
    v14->f0x5c_f32 = 1.0f / a1->f0xc_f32;
    v14->f0x64_32 = a1->f0xd4_32;
    if (v15 != 0) {
        v34 = a1->f0xe0_32;
    } else {
        v34 = 0;
    }
    v14->f0x68_32 = v34;
    v35 = v_fdiv32x4(v26, (uint128_t)v32);
    v14->f0x4c_64 = a1->f0xe8_64;
    v14->f0x54_32 = a1->f0xd0_32;
    v36 = a1->f0xf8_32;
    v14->f0x40_64 = a1->f0xf0_64;
    v14->f0x48_32 = v36;
    v14->f0x58_32 = a1->f0x100_32;
    v14->f0x6c_64 = v35;
    v14->f0x60_f32 = v33;
    v37 = ((uint32_t)(((uint32_t)(v33 > 0.0f) << 2) + ((uint64_t)(as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 3, 3)) > 0.0f) << 3)) | (a1->f0x0_32 & 3) | (v14->f0x0_32 & 0xffffffe0)) + ((uint64_t)((uint32_t)a1->f0x11d_8 & 2) << 3);
    v14->f0x0_32 = v37;
    v38 = ((*(uint32_u *)(g_1463dd3d0 + v19) & 0xf) << 26) | (((uint32_t)(uint8_t)v1 << 24) | ((uint32_t)(((v20 << 9) & 0xff0000) + ((uint64_t)(v25 & 0x7f80) << 1)) | (((uint32_t)a1->f0x11d_8 << 5) & 0x20) | (v37 & 0xc00000df)));
    v14->f0x0_32 = v38;
    v14->f0x0_32 = ((uint32_t)v22 << 7) | ((uint32_t)(uint8_t)sub_144e7d5e0(a1->f0x0_32) << 6) | (v38 & 0xffffff3f);
    v14->f0x4_32 = v2;
    v14->f0x8_32 = 0;
    v14->f0xc_32 = (uint32_t)(v13 >> 5);
    local_98 = *(uint128_t *)a2;
    sub_1455bbfd0(&local_88, &local_98);
    v14->f0x74_32 = a1->f0x104_32;
    v14->f0x78_64 = local_88;
    v39 = a1->f0x110_f32;
    v40 = 1.0f / (a1->f0x114_f32 - v39);
    v14->f0x80_f32 = v40;
    v14->f0x84_f32 = v40 * as_f32(as_u32(v39) ^ 0x80000000);
    return;
}
