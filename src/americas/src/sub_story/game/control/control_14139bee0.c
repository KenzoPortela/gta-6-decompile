#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14139bee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/vfx/vfx_141f85db0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"

void sub_14139bee0(struct s_14139bef0_0 *a1, uint32_t a2)
{
    sub_14139bef0(a1, a2); return;
}

void sub_14139bef0(struct s_14139bef0_0 *a1, uint32_t a2)
{
    struct s_14139bef0_32 *v1;
    uint8_t v2, v17;
    bool v3, v20;
    float v4, v5, v15, v18;
    struct s_14139bef0_33 *v6;
    uint128_t v7, v8, v10, v11, v12, v13, v14, v21, v22;
    void *v9, *v19, *v23;
    uint64_t v16;
    uint8_t local_60[18];

    v1 = (struct s_14139bef0_32 *)a1->f0x0_64;
    if (sub_144f8c2c0(v1) == 0) {
        return;
    }
    v2 = v1->f0x155_8;
    v3 = v2 != 13;
    if (v3) {
        if (v2 == 9) {
            v4 = 0.0f;
        } else {
            v4 = 1.0f;
        }
        v5 = 50.0f;
    } else {
        v6 = (struct s_14139bef0_33 *)sub_140c65040(a2);
        v7 = a1->f0x38_32;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v4 = v6->f0x3c_f32;
        if ((v_fcmp_uge32x4(0, v8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v5 = 20.0f;
        } else {
            v9 = (void *)a1 + 48;
            v10 = v_shuffle32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v8, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a))), *(uint128_u *)v9, 4, 5, 2, 7);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            *(uint128_t *)v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
            v5 = 20.0f;
        }
    }
    if (a1->f0x70_8 == 1) {
        v15 = *(float_u *)(sub_140c65040(a2) + 64);
        v5 = v15 * v5;
        v4 = v15 * v4;
    }
    if (v3) {
        v16 = a1->f0x60_64;
        *(uint64_u *)local_60 = 0;
        *(uint64_u *)&local_60[8] = v16;
        *(uint16_u *)&local_60[16] = 11;
        v17 = v1->f0x156_8;
        if (v17 != 3) {
            if ((v1->f0x18_8 & 0x20) == 0) {
                if (v17 != 1) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 97))(v1, local_60)   == 0) goto L_b17;
                }
                if ((uint8_t)sub_141f85db0(v1->f0x10_32) != 0) {
                    sub_1402b4400(v1, local_60);
                    a1->f0x71_8 = 1;
                    return;
                }
            }
        }
    L_b17:
        VCALL(v1, 106)(v1);
        v18 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1, a1->f0x60_64, 1, 0, 0));
    } else {
        v19 = (void *)v1->f0x8_64;
        v18 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v19, 6))(v19));
    }
    v20 = f32_unordered(v18, 3.4028235e38f);
    v21 = (uint128_t)as_u32(v18 * v5);
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    if (!f32_lessgreater(v18, 3.4028235e38f) && !v20) {
        v22 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    }
    v23 = (void *)a1 + 64;
    *(uint128_t *)v23 = v_fmin_x86_32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_u *)v23), v22);
    return;
}
