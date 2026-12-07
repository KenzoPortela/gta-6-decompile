#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141474ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/peds/peds_141475310.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141474ef0(uint64_t a1, struct s_141474ef0_1 *a2, struct s_141474ef0_2 *a3)
{
    int32_t v1, v6, v15, v16, v27, v34, v38, v42, v43, v46;
    uint64_t v2, v10, v19, v35, v36, v37;
    void *v3, *v9, *v14, *v39, *v40;
    struct s_141474ef0_33 *v4;
    uint16_t v5;
    bool v7;
    uint8_t v8, v12, v13, v17, v44;
    struct s_141474ef0_34 *v11;
    float v18, v20, v21, v33, v41, v45;
    uint128_t v22, v23, v24, v25, v26, v28, v29, v30, v31, v32;
    uint32_t local_60;
    uint32_t local_5c;

    if (a3->f0x58_8 != 1) {
        return 0;
    }
    v1 = a3->f0x0_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = *(ptr_u *)(v3 + (v2 << 3) + 3120);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x8_16;
    v6 = v1 >> 16;
    v7 = v5 != 0;
    v8 = v4->f0x48_16 != 0;
    if (v6 >= v5) {
        return 0;
    }
    if ((v7 | v8) == 0) {
        return 0;
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 == NULL) {
        return 0;
    }
    if (a3->f0x54_16 == 0xffff) {
        v11 = (struct s_141474ef0_34 *)a2->f0x10_64;
        v10 = a3->f0x8_64;
        v12 = 1;
        v13 = (int8_t)v10 > -1;
        v14 = (void *)a3 + 8;
    } else {
        v11 = (struct s_141474ef0_34 *)a2->f0x10_64;
        v15 = a3->f0x54_32;
        v10 = a3->f0x8_64;
        v16 = v11->f0x14_32;
        v12 = v15 != v16;
        v17 = (int8_t)v10 > -1;
        v13 = v17;
        if (__builtin_expect(!!(((v15 == v16) & v17) == 1), 0)) {
            a3->f0x30_32 = 0x3dcccccd;
            goto L_b29;
        }
        v14 = (void *)a3 + 8;
    }
    v18 = a2->f0x18_f32;
    if (__builtin_expect(!!(v18 != 0.0f), 1)) {
        v19 = sub_144eb5520(v3, a2->f0x8_64, v11);
        if (v19 != 0) {
            v20 = v18 + (float)(int32_t)(uint32_t)*(uint8_t *)(v19 + 28);
            a2->f0x1c_f32 = v20;
            if (((uint8_t)v10 & 4) == 0) {
                if (__builtin_expect(!!(a3->f0x50_8 == 1), 0)) {
                    if (*(uint8_t *)(v19 + 26) != 0) goto L_b17;
                } else if (*(uint8_t *)(v19 + 27) != 0) goto L_b17;
                v21 = v20 + 100.0f;
                a2->f0x1c_f32 = v21;
            }
        }
    } else {
        v19 = (uint64_t)v9 + (uint64_t)v6 * 52;
        v22 = v_shuffle32x4(v_fsub32x4(*(uint128_u *)v11, *(uint128_u *)v19), 0, 0, 1, 6, 3);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
        a2->f0x1c_32 = v27;
        if (__builtin_expect(!!(as_f32(v27) > 1e-6f), 0)) {
            v28 = v27;
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v30 = rcpps(v29);
            v22 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v22);
        }
        v31 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)((void *)a3 + 64)), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        if (-0.2f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)))) {
            v19 = ((uint8_t)v10 & 2) == 0;
            v33 = as_f32(v27) + *(float_u *)(g_14616bc88 + (v19 << 2));
            a2->f0x1c_f32 = v33;
        }
    }
L_b17:
    if (__builtin_expect(!!(((v12 | v13) & 1) == 0), 0)) {
        a2->f0x1c_f32 = a2->f0x1c_f32 + 1000.0f;
    }
    if (__builtin_expect(!!((int32_t)v10 < 0), 0)) {
        if (v11->f0x2c_8 == 0) {
            return a3->f0x30_f32 > a2->f0x1c_f32;
        }
        v34 = 0;
        do {
            if (((uint8_t)v10 & 4) != 0) {
                v36 = (int16_t)v11->f0x26_16 + v34;
                v35 = v11->f0x14_16;
            } else {
                v35 = v11->f0x14_16;
                v36 = (int16_t)v11->f0x26_16 + v34;
                v37 = (v36 << 5) + *(uint64_u *)(*(uint64_u *)(v3 + (v35 << 3) + 3120) + 16);
                if (__builtin_expect(!!(a3->f0x50_8 != 1), 0)) {
                    if (*(uint8_t *)(v37 + 27) == 0) goto continue_b45;
                } else if (*(uint8_t *)(v37 + 26) == 0) goto continue_b45;
            }
            v38 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v3 + (v35 << 3) + 3120) + 16) + (v36 << 5) + 4);
            v39 = *(ptr_u *)(v3 + ((uint64_t)(uint16_t)v38 << 3) + 3120);
            if (v39 == NULL) goto continue_b45;
            v40 = *(ptr_u *)v39;
            if (v40 == NULL) goto continue_b45;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(ptr_u *)&g_14a9e88c0;
                v10 = *(uint64_u *)v14;
            }
            local_60 = a3->f0x10_32;
            if ((uint8_t)sub_141475310(v40 + (uint64_t)(v38 >> 16) * 52, v10, &local_60) == 0) goto continue_b45;
            v41 = a2->f0x1c_f32;
            if (a3->f0x30_f32 > v41) {
                v42 = as_u32(v41);
                a3->f0x30_32 = v42;
                goto L_b29;
            }
        continue_b45:
            v11 = (struct s_141474ef0_34 *)a2->f0x10_64;
            v43 = v34 + 1;
            v44 = v11->f0x2c_8;
            v34 = v43;
        } while (v34 < v44);
        v19 = v44;
        return a3->f0x30_f32 > a2->f0x1c_f32;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v11 = (struct s_141474ef0_34 *)a2->f0x10_64;
        v10 = *(uint64_u *)v14;
    }
    local_5c = a3->f0x10_32;
    v19 = sub_141475310(v11, v10, &local_5c);
    if ((uint8_t)v19 == 0) {
        return a3->f0x30_f32 > a2->f0x1c_f32;
    }
    v45 = a2->f0x1c_f32;
    if (__builtin_expect(!!(!(a3->f0x30_f32 > v45)), 1)) {
        return a3->f0x30_f32 > a2->f0x1c_f32;
    }
    v46 = as_u32(v45);
    a3->f0x30_32 = v46;
L_b29:
    a3->f0x2c_32 = *(uint32_u *)(a2->f0x8_64 + 20);
    a3->f0x28_32 = *(uint32_u *)(a2->f0x10_64 + 20);
    return 0;
}
