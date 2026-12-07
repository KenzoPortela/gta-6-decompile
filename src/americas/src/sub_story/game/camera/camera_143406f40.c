#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143406f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/renderer/renderer_142032b10.h"
#include "americas/src/sub_story/game/renderer/renderer_144f63b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"

void sub_143406f40(struct class_146401e50 *a1, struct s_143406f40_1 *a2, struct s_143406f40_2 *a3, struct s_143406f40_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_143406f40_34 *v1;
    uint32_t v2, v13;
    void *v3, *v17, *v22, *v23, *v25;
    struct s_143406f40_32 *v4;
    uint128_t v5, v6, v7, v8, v9, v14, v19, v20, v21, v24, v26;
    struct s_143406f40_33 *v10;
    uint8_t v11, v15, v16;
    float v12;
    uint64_t v18;

    v1 = (struct s_143406f40_34 *)a5;
    v2 = a6;
    v3 = (void *)a3 + 256;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(v3 + 8) = 0x3f800000;
    v4 = (struct s_143406f40_32 *)a4->f0x8_64;
    v5 = *(uint128_t *)((void *)v4 + 16);
    v6 = v4->f0x18_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v4->f0x68_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = (struct s_143406f40_33 *)sub_144fa1050(*(uint32_u *)(a1->f0x2f8_64 + 156));
    if (v10 == NULL) {
        v11 = (uint8_t)(uint64_t)a2;
        v12 = 0.0f;
        v13 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v2 == 0);
    } else {
        ((void (*)(FD_ANYARGS))sub_1451ce040)(v10->f0x8_64,   &v14);
        v13 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v2 == 0);
        if (v2 != 0) {
            v11 = __clobbered_rdx;
            v12 = as_f32((uint32_t)v14);
        } else {
            v11 = 1;
            if (as_f32((uint32_t)v14) > 0.0f) {
                v12 = as_f32((uint32_t)v14);
                v15 = 1;
                goto L_b10;
            }
            v12 = as_f32((uint32_t)v14);
        }
    }
    v16 = 1;
    if ((v2 != 1 || !(0.0f >= v12)) && (a3->f0x110_8 & 0xc) == 0) {
        v16 = (a1->f0x91_8 & 4) >> 2;
    }
    v11 = v16;
    v15 = v13;
L_b10:
    v17 = (void *)a1->f0x188_64;
    v18 = (uint64_t)v2 * 432;
    if ((int32_t)v1->f0x0_32 > -1) {
        v19 = v1->f0x18_32;
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    } else {
        v20 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    }
    v21 = *(uint32_u *)(v17 + v18 + 184);
    a3->f0x110_8 = a3->f0x110_8 | 0x20;
    if (v11 == 0) {
        v22 = (void *)a3 + 240;
        *(uint128_t *)v22 = v_shuffle32x4(*(uint128_t *)v22, v_fmax_x86_32x4(v7, v9), 0, 1, 6, 3);
        *(uint128_t *)v3 = *(uint128_t *)(a1->f0x188_64 + v18 + 192);
        return;
    }
    if ((a2->f0x120_8 & 0x20) != 0) {
        v23 = (void *)a3 + 240;
        v24 = v_shuffle32x4(*(uint128_t *)v23, v_fmax_x86_32x4(v_fmax_x86_32x4(v7, v9), v_fmin_x86_32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0))), 0, 1, 6, 3);
        *(uint128_t *)v23 = v24;
        if (v15 != 0) {
            v12 = 3.1415927f - v12;
        }
        if (!(1.0f > as_f32(as_u32(v12) & 0x7fffffff))) {
            *(uint64_u *)v3 = 0;
            *(uint64_u *)(v3 + 8) = 0x3f800000;
            sub_144f63b80(v3, 0); return;
        }
    } else {
        v25 = (void *)a3 + 240;
        v24 = v_shuffle32x4(*(uint128_t *)v25, v_fmax_x86_32x4(v7, v9), 0, 1, 6, 3);
        *(uint128_t *)v25 = v24;
        if (!(as_f32(as_u32(v12) & 0x7fffffff) > 1.1920929e-7f)) {
            v26 = *(uint128_t *)(a1->f0x188_64 + v18 + 192);
            *(uint128_t *)v3 = v26;
            sub_144f63b80(v3, 0); return;
        }
    }
    v26 = *(uint128_t *)(a4->f0x8_64 + (((uint8_t)(v_fcmp_oeq32x4(v24, v5) >> 64) & 1) != 0 ? (uint64_t)0 : 80) + 32);
    *(uint128_t *)v3 = v26;
    sub_144f63b80(v3, 0); return;
}
