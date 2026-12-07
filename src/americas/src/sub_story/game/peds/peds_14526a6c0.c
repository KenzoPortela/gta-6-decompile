#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526a6c0.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"

void sub_14526a6c0(int32_t a1, struct s_14526a6c0_1 *a2, void *a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v11, *v14;
    uint64_t v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v12, v13, v15, v16, v17, v18, v19, v20, v21;
    uint8_t local_e8[32];

    if (a1 >= 1) {
        v1 = (void *)a6;
        v2 = (void *)a5;
        v3 = (uint64_t)(uint32_t)a1 << 5;
        v4 = 0;
        do {
            v5 = a2->f0x18_32;
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v7 = a2->f0x1c_32;
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = (uint128_t)as_u32(f32_min_x86(1.0f, a4 * a2->f0x20_f32));
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            sub_14526a8b0(a2, a3, v2, local_e8);
            v11 = v1 + v4;
            v12 = *(uint128_t *)v11;
            v13 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
            v14 = v11 + 16;
            v15 = *(uint128_t *)v14;
            v16 = v_fsub32x4(*(uint128_t *)local_e8, v12);
            v17 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v18 = rcpps(v17);
            *(uint128_t *)v11 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_fcmp_olt32x4(v6, v17) & v_fmul32x4(v_fmuladd32x4(v6, v_fmuladd32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v10, v16)), v12), v13), v8);
            v19 = v_fsub32x4(*(uint128_t *)&local_e8[16], v15);
            v20 = v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v21 = rcpps(v20);
            *(uint128_t *)v14 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_fcmp_olt32x4(v6, v20) & v_fmul32x4(v_fmul32x4(v10, v19), v_fmuladd32x4(v6, v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), u128(0x3f8000003f800000, 0x3f8000003f800000))), v15), v13), v8);
            v4 = v4 + 32;
            a2 = (void *)a2 + 36;
            a3 = a3 + 80;
        } while (v3 != v4);
    }
    return;
}

int32_t sub_14526a8b0(struct s_14526a8b0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;
    uint32_t v5;

    v1 = *(uint128_t *)(a3 + ((uint32_t)a1->f0x0_16 << 4));
    v2 = *(uint128_t *)(a3 + ((uint32_t)a1->f0x2_16 << 4));
    v3 = *(uint128_t *)(a3 + ((uint32_t)a1->f0x4_16 << 4));
    v4 = v_fsub32x4(v2, v1);
    v5 = (uint32_t)a1->f0x6_16 << 4;
    v6 = *(uint128_t *)(a3 + v5);
    v7 = v_fsub32x4(v1, v3);
    v8 = v_fsub32x4(v6, v2);
    v9 = v_fsub32x4(v3, v6);
    v10 = v_fsub32x4(v3, v2);
    v11 = v_fsub32x4(v1, v6);
    v12 = v_shuffle32x4(v7, v9, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v8, v4, 0, 4, 1, 5);
    v14 = v_shuffle32x4(v_shuffle32x4(v7, v9, 2, 6, 3, 7), v_shuffle32x4(v8, v4, 2, 6, 3, 7), 0, 4, 1, 5);
    v15 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v12, v13, 2, 6, 3, 7);
    v17 = v_shuffle32x4(v_shuffle32x4(v11, 0, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v18 = v_shuffle32x4(v11, v10, 0, 4, -1, -1);
    v19 = v_shuffle32x4(v10, v11, 5, 1, -1, -1);
    v20 = v_fmuladd32x4(v14, v14, v_fmuladd32x4(v16, v16, v_fmul32x4(v15, v15)));
    v21 = v_fmuladd32x4(v17, v17, v_fmuladd32x4(v19, v19, v_fmul32x4(v18, v18)));
    v22 = rsqrtps(v20);
    v23 = rsqrtps(v21);
    *(uint128_t *)a4 = v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v20), *(uint128_u *)a2, u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)(a4 + 16) = v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v21), *(uint128_u *)(a2 + 32), u128(0xbf800000bf800000, 0xbf800000bf800000));
    return v5;
}
