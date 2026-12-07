#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db5d10.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/scene/scene_1400ea7d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/animation/animation_145bacc40.h"

int8_t sub_141db5d10(uint64_t a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3, v6, v14, v30, v31, v33;
    uint16_t v4, v7, v16;
    struct s_141db5d10_32 *v5;
    struct s_141db5d10_33 *v8;
    float v9, v12, v13, v18, v19, v20, v23, v24;
    uint32_t v10, v17;
    void *v11, *v32;
    uint128_t v15, v21, v22, v25, v26, v27, v28, v29, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46;

    v1 = *(uint32_u *)&g_147c84628;
    if (v1 == 2) {
        return 1;
    }
    *(uint32_u *)&g_147c84628 = v1 + 1;
    v2 = (int64_t)v1 * 24;
    v3 = v2 + (uint64_t)g_147c845f8;
    sub_145bacc40(*(uint64_u *)&g_14abcd240, a2, v3);
    v4 = *(uint16_u *)(g_147c84608 + v2);
    if (v4 != 0) {
        v5 = *(ptr_u *)(g_147c84600 + v2);
        v6 = ((uint32_t)((uint64_t)v4 * 3) << 4) + (uint64_t)v5;
        do {
            v7 = v5->f0x10_16;
            v8 = (struct s_141db5d10_33 *)v5->f0x8_64;
            v9 = v8->f0x0_f32;
            v10 = (uint32_t)v7 - 1;
            v11 = (void *)v8 + (uint64_t)v10 * 20;
            v12 = *(float_u *)v11;
            v13 = v12 + 0.1f;
            if (!(v9 >= v12 + -0.1f) || !(v13 >= v9)) {
                v14 = v10;
                v15 = v8->f0x4_32;
                v16 = v7;
                v17 = v7;
            } else {
                v18 = v8->f0x4_f32;
                v19 = *(float_u *)(v11 + 4);
                v20 = v19 + 0.1f;
                if (!(v18 >= v19 + -0.1f) || !(v20 >= v18)) {
                    v14 = v10;
                    v15 = (uint128_t)as_u32(v18);
                    v16 = v7;
                    v17 = v7;
                } else {
                    v5->f0x10_16 = v10;
                    v14 = (uint32_t)(uint16_t)v10 - 1;
                    v15 = (uint128_t)as_u32(v18);
                    v16 = v10;
                    v17 = (uint16_t)v10;
                }
            }
            v21 = v_fsub32x4((uint128_t)*(uint64_u *)((void *)v8 + v14 * 20), v_shuffle32x4((uint128_t)as_u32(v9), v15, 0, 4, 2, 3));
            v22 = v_fmul32x4(v21, v21);
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            v24 = as_f32(rsqrtss(as_u32(v23)));
            v25 = (uint128_t)as_u32(v24 * -0.5f * f32_fma(v24, v23 * v24, -3.0f));
            v26 = v23 > 0.0f;
            v27 = v_ashr32x4(v_shl32x4(v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v21);
            v5->f0x28_64 = v27;
            if (v16 == 0) {
                v28 = u128(0xff7fffffff7fffff, 0x7f7fffff7f7fffff);
                goto continue_b9;
            }
            v29 = (uint32_t)v27;
            v30 = (uint64_t)(v17 << 2) * 5;
            v31 = 0;
            v28 = u128(0xff7fffffff7fffff, 0x7f7fffff7f7fffff);
            do {
                v32 = (void *)v8 + v31;
                v33 = *(uint64_u *)v32;
                v34 = v_fmul32x4((uint128_t)v33, v_shuffle32x4(v29, v29, 0, 0, 0, 0));
                v35 = v_fmul32x4((uint128_t)v33, v_shuffle32x4(v27, v27, 1, 1, 3, 3));
                v31 = v31 + 20;
                v36 = v_shuffle32x4(v35, v35, 1, 0, 6, 7);
                v37 = (uint64_t)v_shuffle32x4(v_fadd32x4(v36, v34), v_fsub32x4(v34, v36), 0, 5, 2, 3);
                v38 = v_shuffle64x2(v37, v37, 0, 0);
                v39 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v38, v28), v_fcmp_olt32x4(v28, v38), 4, 5, 2, 3), v28, v38);
                v40 = (uint128_t)as_u32(f32_fma(-*(float_u *)(v32 + 8), 20.0f, as_f32((uint32_t)v33)));
                v41 = (uint128_t)as_u32(f32_fma(-20.0f, *(float_u *)(v32 + 12), as_f32((uint32_t)(v33 >> 32))));
                v42 = v_fmul32x4(v_shuffle32x4(v27, v27, 1, 0, 6, 7), v_shuffle32x4(v40, v40, 0, 0, 0, 0));
                v43 = v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v27);
                v44 = v_shuffle32x4(v_fsub32x4(v43, v42), v_fadd32x4(v43, v42), 0, 5, 2, 3);
                v45 = v_shuffle32x4(v44, v44, 1, 0, 5, 4);
                v28 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v45, v39), v_fcmp_olt32x4(v39, v45), 4, 5, 2, 3), v39, v45);
            } while (v30 != v31);
        continue_b9:
            v46 = v_shuffle64x2(v28, v28, 1, 2);
            *(uint128_u *)((void *)v5 + 24) = v_fmul32x4(v_shuffle32x4(v_fsub32x4(v28, v46), v_fadd32x4(v28, v46), 4, 5, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v5 = (void *)v5 + 48;
        } while ((uint64_t)v5 != v6);
    }
    if (*(uint64_u *)&g_147c84630 == 0) {
        *(uint64_u *)&g_147c84630 = v3;
    }
    return 1;
}
