#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a2f580.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_140164f10.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_140a2f580(struct class_1465f7a60 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    void *v1, *v2, *v4, *v6, *v9, *v14, *v15, *v26;
    uint64_t v3, v16, v17, v20, v21, v40;
    uint32_t v5;
    float v7, v8, v10, v12, v23, v24, v25, v28, v39;
    uint128_t v11, v13, v18, v19, v22, v27, v29, v30;
    uint8_t v31, v32, v33, v34, v36, v38, v43, v44;
    bool v35, v37, v41, v42, v45;
    uint128_t local_78;

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x108_64;
    v3 = (uint32_t)a1->f0xfc_16 & 0x1ff;
    if (v2 != NULL) {
        a1->f0x214_32 = (uint32_t)sub_144ddfdc0(a1, v2, (uint8_t)a3, a4);
        a3 = __clobbered_r8;
        a4 = __clobbered_xmm3;
    }
    v4 = (void *)a1->f0x110_64;
    if (v4 != NULL) {
        v5 = (uint32_t)sub_144ddfdc0(a1, v4, a3, a4);
        a3 = __clobbered_r8;
        a4 = __clobbered_xmm3;
    } else {
        v5 = *(uint32_u *)(v1 + v3 + 9);
    }
    a1->f0x208_32 = v5;
    v6 = (void *)a1->f0x118_64;
    if (v6 != NULL) {
        v7 = as_f32((uint32_t)sub_144ddfdc0(a1, v6, a3, a4));
        a3 = __clobbered_r8;
        a4 = __clobbered_xmm3;
    } else {
        v7 = *(float_u *)(v1 + v3 + 13);
    }
    a1->f0x20c_f32 = v7;
    if ((a1->f0x38_64 & 0xc000000000) == 0x4000000000) {
        v8 = a1->f0x224_f32 / a1->f0x22c_f32;
        v7 = v7 * v8;
        a1->f0x208_f32 = v8 * a1->f0x208_f32;
        a1->f0x20c_f32 = v7;
    }
    v9 = (void *)a1->f0x128_64;
    if (v9 != NULL) {
        v10 = as_f32((uint32_t)sub_144ddfdc0(a1, v9, a3, a4));
        v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10 + -1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_max_x86(0.0f, v10)));
        v12 = 0.0f;
    } else {
        if (a1->f0x108_64 != 0) {
            v13 = a1->f0x214_32;
        } else {
            v14 = (void *)(*(uint64_u *)&g_149e50650 + 0x4c50);
            v15 = (void *)(a1->f0xd6_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0));
            v16 = (uint64_t)*(uint32_u *)&g_149e2fecc * 160 + (uint64_t)v15;
            v17 = *(uint64_u *)(v16 + 924);
            v18 = *(uint32_u *)(v16 + 920);
            v19 = v_shuffle32x4(v_shuffle32x4(insert128(v18, v17, 64, 64), (uint128_t)v17, 0, 2, 5, 7), v18, 0, 1, 2, 4);
            v20 = sub_144de48a0(v15);
            v21 = sub_144de48c0(v15);
            local_78 = v19;
            v22 = sub_144de4970(v14, &local_78, (uint8_t)v21, (uint8_t)v20);
            v13 = insert128(v22, as_u32(f32_sqrt(as_f32((uint32_t)v22))), 0, 32);
        }
        v23 = a1->f0x208_f32;
        v24 = v23 - as_f32((uint32_t)v13);
        v25 = as_f32((uint32_t)v13) - v7;
        v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v24) & insert128(v13, as_u32((as_f32((uint32_t)v13) - v23) / (v7 - v23)), 0, 32));
        v12 = f32_max_x86(v24, v25);
    }
    v26 = (void *)a1 + 456;
    v27 = sub_144d9ff70(v26, v11);
    v28 = 1.0f - as_f32((uint32_t)v11);
    v29 = v_shuffle32x4(v27, sub_144d9ff70(v26, insert128(0x3f800000, as_u32(v28), 0, 32)), 0, 4, 2, 3);
    v30 = (v29 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    a1->f0x200_64 = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v29, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac))), v_fmul32x4(v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v29, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x40c0a8c240c0a8c2, 0x40c0a8c240c0a8c2)), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    v31 = a1->f0x21d_8;
    v32 = v31 | 3;
    v33 = v32;
    a1->f0x21d_8 = v32;
    v34 = a1->f0x21c_8;
    if (v34 != 2) {
        if (v34 != 0) {
            a1->f0x234_32 = v11;
            return;
        }
        v35 = f32_unordered(as_f32((uint32_t)v11), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v11), 0.0f) && !v35) {
            v36 = (v31 & 0xfc) + 1;
            a1->f0x21d_8 = v36;
            a1->f0x234_32 = v11;
            return;
        }
        v37 = f32_unordered(as_f32((uint32_t)v11), 1.0f);
        if (f32_lessgreater(as_f32((uint32_t)v11), 1.0f) || v37) {
            a1->f0x234_32 = v11;
            return;
        }
        v38 = v33 & 0xfe;
    } else {
        v39 = a1->f0x210_f32;
        v40 = a1->f0x128_64;
        v41 = v40 == 0;
        if (v41 || !(v39 >= as_f32((uint32_t)v11))) {
            v42 = f32_unordered(as_f32((uint32_t)v11), 0.0f);
            if (!f32_lessgreater(as_f32((uint32_t)v11), 0.0f) && !v42 && v40 == 0 && v12 > v39) {
                v43 = v32 & 0xfd;
                a1->f0x21d_8 = v43;
                v33 = v43;
            }
        } else {
            v44 = v32 & 0xfd;
            a1->f0x21d_8 = v44;
            v33 = v44;
        }
        if (v41 || !(v39 >= v28)) {
            v45 = f32_unordered(as_f32((uint32_t)v11), 1.0f);
            if (f32_lessgreater(as_f32((uint32_t)v11), 1.0f) || v45 || v40 != 0 || !(v12 > v39)) {
                a1->f0x234_32 = v11;
                return;
            }
            v38 = v33 & 0xfe;
        } else {
            v38 = v33 & 0xfe;
        }
    }
    a1->f0x21d_8 = v38;
    a1->f0x234_32 = v11;
    return;
}
