#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1455108d0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/renderer/renderer_14072cfb0.h"
#include "americas/src/sub_story/game/system/system_140fb0050.h"
#include "americas/src/sub_story/game/physics/physics_14388acf0.h"

float sub_1455108d0(struct s_1455108d0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    float v2, v4, v5;
    uint128_t v3;

    if (__builtin_expect(!!((uint8_t)sub_14048f6d0(a1->f0x12c_32, a1->f0x130_64, a2) == 0), 1)) {
        return 0.0f;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0x3f800000;
    } else {
        v2 = as_f32((uint32_t)sub_14072d490(a1->f0xe0_64, a2, 0));
        if (__builtin_expect(!!(0.75f > v2), 0)) {
            v1 = as_u32(1.0f - v2);
        } else {
            v3 = sub_145510970(a1, a2);
            v4 = as_f32((uint32_t)v3) * 4.0f;
            v5 = as_f32((uint32_t)(~insert128(v3, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32)));
            v1 = as_u32(f32_sqrt(v5));
        }
    }
    return as_f32(v1);
}

float sub_145510970(struct s_145510970_0 *a1, uint32_t a2)
{
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t v1, v2, v19, v21, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    struct s_145510970_32 *v3;
    struct s_145510970_33 *v4;
    void *v5, *v7, *v10, *v16;
    uint16_t v6, v9, v13, v17;
    uint64_t v8, v11, v12, v14, v18;
    uint32_t v15;
    float v20, v22, v23, v24, v25, v26, v27, v28, v40;

    v1 = __undef128();
    v2 = __undef128();
    if ((uint8_t)sub_14048f6d0(a1->f0x12c_32, a1->f0x130_64, a2) == 0) {
        return 0.0f;
    }
    v3 = (struct s_145510970_32 *)a1->f0x78_64;
    v4 = (struct s_145510970_33 *)v3->f0x30_64;
    v5 = (void *)v4 + (uint64_t)a2 * 22;
    v6 = *(uint16_u *)(v5 + 4);
    if (v6 == 0) {
        return 0.0f;
    }
    v7 = (void *)a1->f0x140_64;
    v8 = (uint32_t)v6 << 4;
    v9 = *(uint16_u *)(v5 + 6);
    v10 = (void *)v3->f0x70_64;
    v11 = ((uint32_t)v9 << 4) + (uint64_t)v7;
    v12 = v9 - (uint64_t)v4->f0x4_16;
    v13 = 0xffff;
    v14 = 0;
    v15 = 0;
    do {
        v16 = v10 + ((uint64_t)(uint32_t)v12 << 3);
        v17 = *(uint16_u *)v16;
        if (__builtin_expect(!!(v17 != v13), 0)) {
            v18 = v3->f0x60_64 + ((uint32_t)v17 << 5);
            xmm13 = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v18 + 14) << 4));
            xmm12 = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v18 + 12) << 4));
            xmm10 = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v18 + 8) << 4));
            xmm11 = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v18 + 10) << 4));
            xmm9 = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v18 + 6) << 4));
            xmm8 = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v18 + 4) << 4));
            v13 = v17;
            v2 = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v18 + 2) << 4));
            v1 = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)v18 << 4));
        }
        v19 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(v16 + 4))), u128(0x3780008037800080, 0x3780008037800080));
        v20 = (float)(int32_t)(uint32_t)*(uint16_u *)(v16 + 2) * 1.5259022e-5f;
        v21 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(insert128((uint128_t)as_u32(v20), (uint64_t)v19, 64, 64), v19, 0, 2, 5, 7));
        v22 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3));
        v23 = as_f32((uint32_t)v21) * v22;
        v24 = as_f32((uint32_t)v21) * as_f32((uint32_t)v19);
        v25 = v22 * v20;
        v26 = v20 * as_f32((uint32_t)v19);
        v27 = as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2));
        v28 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3));
        v29 = (uint128_t)as_u32(v26 * v28);
        v30 = (uint128_t)as_u32(v27 * v26);
        v31 = (uint128_t)as_u32(v25 * v27);
        v32 = (uint128_t)as_u32(v25 * v28);
        v33 = (uint128_t)as_u32(v24 * v28);
        v34 = (uint128_t)as_u32(v24 * v27);
        v35 = (uint128_t)as_u32(v23 * v27);
        v36 = (uint128_t)as_u32(v23 * v28);
        v37 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0)), v2, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v1, v_fmuladd32x4(xmm8, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(xmm9, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(xmm11, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(xmm10, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(xmm12, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(xmm13, v_shuffle32x4(v29, v29, 0, 0, 0, 0)))))))))), *(uint128_u *)(v11 + v14));
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
        if (v40 > 0.25f) {
            return 0.25f;
        }
        v15 = as_u32(f32_max_x86(as_f32(v15), v40));
        v14 = v14 + 16;
        v12 = v12 + 1;
    } while (v8 != v14);
    return as_f32(v15);
}
