#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145016fe0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_145017630.h"

uint64_t sub_145016fe0(void *a1, struct s_145016fe0_1 *a2, uint128_t a3, float a4, uint64_t a5, uint32_t a6)
{
    int32_t v1, v3, v4, v5, v6, v7;
    uint128_t v2;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[12];

    sub_145017100(a5, &local_98, local_88, &local_bc, &local_c0, a6);
    v1 = local_bc;
    v2 = local_98;
    v3 = local_c0;
    v4 = a2->f0x0_32;
    v5 = a2->f0x8_32;
    v6 = *(uint32_u *)local_88;
    v7 = *(uint32_u *)&local_88[8];
    local_a8 = *(uint128_t *)a1;
    local_b8 = v2;
    return sub_145017200(&local_a8, v4, v5, a3, a4, &local_b8, v6, v7, v1, v3);
}

void sub_145017100(struct class_1462e6510 *a1, struct s_145017100_1 *a2, struct s_145017100_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    float v1, v10, v11;
    void *v2;
    uint128_t v3, v4, v5, v6, v7;
    uint64_t v8, v9;
    uint128_t local_78;
    uint8_t local_68[24];

    v1 = as_f32(a6);
    v2 = (void *)a5;
    local_78 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_78, local_68);
    *(uint128_t *)a2 = *(uint128_t *)local_68;
    v3 = *(uint128_t *)((void *)a1 + 80);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    v8 = a2->f0x4_64;
    a2->f0x4_64 = ((uint64_t)(uint32_t)v8 << 32) | (uint32_t)(v8 >> 32);
    v9 = a3->f0x4_64;
    a3->f0x4_64 = ((uint64_t)(uint32_t)v9 << 32) | (uint32_t)(v9 >> 32);
    class_1462e6510__vf70(a1, local_68);
    v10 = v1 + *(float_u *)&local_68[20];
    v11 = v1 + *(float_u *)&local_68[16];
    *(float_u *)a4 = v10 + v10;
    *(float_u *)v2 = v11 + v11;
    return;
}

uint64_t sub_145017200(void *a1, float a2, float a3, float a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    float v1, v2, v3, v5, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v50, v51, v53, v54, v56, v57, v58;
    uint64_t v4, v60;
    uint128_t v6, v8, v9, v35, v49, v52, v55, v59;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;

    v1 = as_f32(a5);
    v2 = as_f32(a7);
    v3 = as_f32(a8);
    v4 = a6;
    v5 = 0.5f * as_f32(a10);
    v6 = insert128(0x3f000000, as_u32(v5), 0, 32);
    v7 = 0.5f * as_f32(a9);
    v8 = insert128(0x3f000000, as_u32(v7), 0, 32);
    v9 = v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)a1);
    v10 = v3 * a2;
    v11 = 0.5f * v1;
    v12 = 0.5f * a4;
    local_ac = as_u32(v10);
    v13 = as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2));
    v14 = f32_fma(v13, a2, -(as_f32((uint32_t)v9) * a3));
    v15 = f32_fma(as_f32((uint32_t)v9), a2, v13 * a3);
    v16 = f32_fma(-0.5f, a4, -0.0f);
    v17 = f32_fma(-v1, 0.5f, -0.0f);
    v18 = v2 * a3;
    v19 = f32_fma(v3, a3, v2 * a2);
    local_b0 = as_u32(v18);
    v20 = v10 - v18;
    v21 = v7 * v20;
    v22 = v5 * v20;
    v23 = v7 * v19;
    v24 = v5 * v19;
    v25 = v15 + v23;
    local_b4 = as_u32(v24);
    v26 = v21 + v14;
    v27 = v25 - v22;
    if (__builtin_expect(!!(!(v27 > v12) && !(v16 > v27)), 1)) {
        v28 = v26 + v24;
        if (__builtin_expect(!!(!(v28 > v11) && !(v17 > v28)), 0)) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    v29 = v22 + v25;
    if (__builtin_expect(!!(!(v29 > v12) && !(v16 > v29)), 1)) {
        v30 = v26 - v24;
        if (!(v30 > v11) && !(v17 > v30)) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    v31 = v22 + (v15 - v23);
    if (!(v31 > v12) && !(v16 > v31)) {
        v32 = v14 - (v21 + v24);
        if (!(v32 > v11) && !(v17 > v32)) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    v33 = v15 - (v22 + v23);
    if (!(v33 > v12) && !(v16 > v33)) {
        v34 = v14 - v21 + v24;
        if (!(v34 > v11) && !(v17 > v34)) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    v35 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    v36 = as_f32((uint32_t)v_shuffle32x4(v35, v35, 2, 3, 4, 5));
    v37 = f32_fma(v36, v2, -(as_f32((uint32_t)v35) * v3));
    v38 = f32_fma(v36, v3, as_f32((uint32_t)v35) * v2);
    v40 = v12 * v19;
    v39 = v18 - v10;
    v41 = v19 * v11;
    v42 = v40 + v38;
    v43 = v12 * v39;
    v44 = v39 * v11;
    v45 = as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v46 = as_f32((uint32_t)(v6 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v47 = v43 + v37;
    v48 = v42 - v44;
    v49 = insert128(0x3f000000, as_u32(v48), 0, 32);
    v50 = v47 + v41;
    if (!(v48 > v7) && !(v45 > v48) && !(v50 > v5) && !(v46 > v50)) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v51 = v42 + v44;
    v52 = insert128(0x3f000000, as_u32(v51), 0, 32);
    v53 = v47 - v41;
    if (__builtin_expect(!!(!(v51 > v7) && !(v45 > v51) && !(v53 > v5) && !(v46 > v53)), 0)) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v54 = v38 - v40 + v44;
    v55 = insert128(v35, as_u32(v54), 0, 32);
    v56 = v37 - (v43 + v41);
    if (!(v54 > v7) && !(v45 > v54) && !(v56 > v5) && !(v46 > v56)) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v57 = v37 - v43 + v41;
    v58 = v38 - (v44 + v40);
    v59 = insert128(v35, as_u32(v58), 0, 32);
    if (!(v58 > v7) && !(v45 > v58) && !(v57 > v5) && !(v46 > v57)) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v4 = sub_145017620(v59, v57, v48, v50, v7, v5);
    if ((uint8_t)v4 != 0) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v4 = sub_145017620(v49, v50, v51, v53, v7, v5);
    if ((uint8_t)v4 != 0) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v4 = sub_145017620(v52, v53, v54, v56, v7, v5);
    if ((uint8_t)v4 != 0) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v60 = sub_145017620(v55, v56, v58, v57, v7, v5);
    return v60;
}

uint64_t sub_145017620(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    return sub_145017630(a1, a2, a3, a4, a5, a6);
}
