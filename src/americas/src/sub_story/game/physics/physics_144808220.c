#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144808220.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"

int32_t sub_144808220(void *a1, void *a2, float a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_144808220_32 *v1;
    void *v2;
    float v3, v5;
    uint128_t v4, v6, v7, v8, v9, v10;

    v1 = (struct s_144808220_32 *)a7;
    v2 = (void *)a5;
    v3 = a3 + as_f32(a6);
    v4 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a4);
    v5 = v3 * v3;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (!(v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
        v8 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v2);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))), 1)) {
            return 0;
        }
    }
    v1->f0x0_32 = 0;
    v1->f0x4_64 = 0x3f8000003f800000;
    v1->f0xc_32 = 0xffff;
    return 1;
}

int32_t sub_1448082a0(void *a1, void *a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1448082a0_33 *v1;
    void *v2, *v3;
    struct s_1448082a0_32 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v29, v30;
    float v24;

    v1 = (struct s_1448082a0_33 *)a9;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (struct s_1448082a0_32 *)a5;
    v5 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a4);
    v6 = *(uint128_t *)a8;
    v7 = *(uint128_t *)v4;
    v8 = v_shuffle32x4(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v10 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
    v11 = v_fmuladd32x4(v10, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v9, v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
    v12 = v_fadd32x4(v11, v11);
    v13 = v4->f0xc_32;
    v14 = v_fadd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v5), v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v9)));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v6)) & 7) != 0) {
        v15 = *(uint128_t *)v3;
        v16 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v2);
        v17 = v_shuffle32x4(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15, 0, 1, 2, 7);
        v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
        v19 = v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7));
        v20 = v_fmuladd32x4(v19, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v18, v_shuffle32x4(v16, v16, 2, 0, 5, 7)));
        v21 = v_fadd32x4(v20, v20);
        v22 = v_fadd32x4(v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v18)), v_fmuladd32x4(v21, v_shuffle32x4(v15, v15, 3, 3, 7, 7), v16));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v6)) & 7) != 0) {
            v23 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
            v24 = a3 * a3;
            v25 = v_fsub32x4(v14, v_fmin_x86_32x4(v_fmax_x86_32x4(v14, v23), v6));
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if (!(v24 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))))) {
                v28 = v_fsub32x4(v22, v_fmin_x86_32x4(v_fmax_x86_32x4(v22, v23), v6));
                v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                if (!(v24 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))))) {
                    return 0;
                }
            }
        }
    }
    v1->f0x0_32 = 0;
    v1->f0x4_64 = 0x3f8000003f800000;
    v1->f0xc_32 = 0xffff;
    return 1;
}

int32_t sub_144808490(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    struct s_144808490_32 *v1;
    uint64_t v2, v15, v16, v17, v18, v19, v29, v30, v31, v32, v40;
    struct s_144808490_33 *v3;
    void *v4, *v5;
    uint32_t v6, v7, v21, v34;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v20, v22, v23, v24, v25, v28, v33, v35, v36, v37, v38,
        v39;
    float v26, v27;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144808490_32 *)a5;
    v2 = a11;
    v3 = (struct s_144808490_33 *)a10;
    v4 = (void *)a8;
    v5 = (void *)a6;
    v6 = v1->f0xc_32;
    if (__builtin_expect(!!(v6 == 6), 0)) {
        v7 = v3->f0xc_32;
        if (v7 == 6) {
            v8 = *(uint128_t *)a3;
            v9 = *(uint128_t *)a2;
            v12 = *(uint128_t *)a4;
            v10 = *(uint128_t *)a1;
            v11 = *(uint128_t *)v5;
            v13 = *(uint128_t *)v1;
            local_58 = *(uint128_t *)v4;
            v14 = v3->f0x0_32;
            local_48 = v11;
            local_68 = v10;
            local_78 = v9;
            local_88 = v8;
            local_1c0 = (uint64_t)&local_88;
            local_98 = v12;
            local_1b8 = (uint64_t)&local_98;
            v15 = (uint64_t)local_a8;
            v16 = (uint64_t)&local_78;
            v17 = (uint64_t)&local_48;
            v18 = (uint64_t)&local_58;
            v19 = (uint64_t)&local_68;
            goto L_b12;
        }
        if (v7 != 0) {
            return 0;
        }
        v20 = *(uint128_t *)v1;
        v21 = v3->f0x0_32;
        v23 = *(uint128_t *)v4;
        v22 = *(uint128_t *)v5;
        v24 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        v27 = as_f32(rsqrtss(as_u32(v26)));
        v28 = *(uint128_t *)a1;
        local_c8 = *(uint128_t *)a3;
        v29 = (uint64_t)local_b8;
        v30 = (uint64_t)local_d8;
        v31 = (uint64_t)local_e8;
        v32 = (uint64_t)&local_c8;
        v33 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v26), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26), 0, 32);
    } else {
        if (v6 != 0) {
            return 0;
        }
        v34 = v3->f0xc_32;
        if (v34 == 6) {
            v35 = *(uint128_t *)v4;
            v36 = *(uint128_t *)v5;
            v37 = *(uint128_t *)a1;
            v13 = *(uint128_t *)v3;
            v14 = v1->f0x0_32;
            v38 = *(uint128_t *)a9;
            local_108 = *(uint128_t *)a3;
            v39 = *(uint128_t *)a7;
            local_f8 = v37;
            local_118 = v36;
            local_128 = v39;
            local_138 = v35;
            local_1c0 = (uint64_t)&local_138;
            local_148 = v38;
            local_1b8 = (uint64_t)&local_148;
            v15 = (uint64_t)local_158;
            v16 = (uint64_t)&local_128;
            v17 = (uint64_t)&local_f8;
            v18 = (uint64_t)&local_108;
            v19 = (uint64_t)&local_118;
            goto L_b12;
        }
        if (__builtin_expect(!!(v34 != 0), 0)) {
            return 0;
        }
        v21 = v3->f0x0_32;
        v28 = *(uint128_t *)a1;
        v23 = *(uint128_t *)v4;
        v22 = *(uint128_t *)v5;
        v33 = v1->f0x0_32;
        local_178 = *(uint128_t *)a3;
        v29 = (uint64_t)local_168;
        v30 = (uint64_t)local_188;
        v31 = (uint64_t)local_198;
        v32 = (uint64_t)&local_178;
    }
    *(uint128_t *)v29 = v28;
    *(uint128_t *)v30 = v22;
    *(uint128_t *)v31 = v23;
    v40 = sub_144808220(v29, v32, v33, v30, v31, v21, v2);
    return v40;
L_b12:
    *(uint128_t *)v15 = v13;
    v40 = sub_1448082a0(v17, v18, v14, v19, v16, local_1c0, local_1b8, v15, v2);
    return v40;
}
