#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419ee520.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145802b30.h"

void sub_1419ee520(uint64_t a1, struct s_1419ee520_1 *a2)
{
    int32_t v1;
    float v2;
    uint64_t v3, v6, v8;
    uint128_t v4, v5, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29;
    void *v7, *v30;
    uint16_t v14;
    uint8_t local_162;
    uint8_t local_161[9];
    uint8_t local_158[16];
    uint32_t local_140;
    uint8_t local_13c[4];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2->f0x10_32;
    *(uint64_u *)&local_161[1] = a1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        *(uint128_t *)*(uint64_u *)&local_161[1] = 0;
        return;
    }
    v2 = a2->f0x60_f32 + -0.1f;
    *(uint128_t *)local_158 = 0;
    local_140 = 0;
    *(uint8_t *)local_161 = 0;
    local_162 = 0;
    v3 = 62;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = (void *)a2->f0x0_64;
        v8 = a2->f0x8_64 + v3;
        v9 = *(uint128_t *)(v7 + 48);
        v10 = *(uint128_t *)(v7 + 96);
        v11 = *(uint128_t *)(v7 + 64);
        v12 = *(uint32_u *)(v8 - 10);
        v13 = *(uint128_t *)(v7 + 80);
        v14 = *(uint16_u *)v8;
        v15 = *(uint32_u *)(v8 - 6);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v8 - 2),   &v16);
        v17 = v_fsub32x4(v4, v5);
        v18 = *(uint32_u *)(v8 - 18);
        v19 = (uint32_t)v16;
        v5 = v_fmuladd32x4(v13, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v10)));
        __unknown("unlifted vcvtph2ps",   v14,   &v20);
        v21 = *(uint32_u *)(v8 - 14);
        v22 = (uint32_t)v20;
        v23 = v_fmuladd32x4(v13, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v10)));
        if (as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2)) > 0.5f) {
            v24 = v_fmul32x4(v17, v17);
            if (0.010000001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) && (v25 = v_shuffle32x4(v24, 0, 0, 1, 2, 7), v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v28 = rsqrtps(v27), v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v17), as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2)) >= 0.7f)) goto continue_1419ee790;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
            local_108 = v5;
            local_118 = v4;
            if ((uint8_t)sub_1419ee850(a2, &local_118, &local_108, (uint32_t)v6, local_158, local_13c, &local_140, local_161, &local_162) != 0) break;
        }
        local_128 = v23;
        local_138 = v5;
        if ((uint8_t)sub_1419ee850(a2, &local_138, &local_128, (uint32_t)v6, local_158, local_13c, &local_140, local_161, &local_162) != 0) break;
    continue_1419ee790:
        v6 = v6 + 1;
        if (v1 == v6) {
            *(uint128_t *)*(uint64_u *)&local_161[1] = 0;
            return;
        }
        v3 = v3 + 64;
        v4 = v23;
    }
    if (__builtin_expect(!!(!(*(float_u *)&local_158[8] - a2->f0x38_f32 >= v2)), 1)) {
        v30 = *(ptr_u *)&local_161[1];
        local_f8 = *(uint128_t *)local_158;
        sub_145802b30(v30, &local_f8);
        return;
    }
    *(uint128_t *)*(uint64_u *)&local_161[1] = 0;
    return;
}

int8_t sub_1419ee850(struct s_1419ee850_0 *a1, struct s_1419ee850_1 *a2, struct s_1419ee850_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4;
    struct s_1419ee850_36 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v27, v28, v40, v41,
        v42, v43, v44, v45, v46, v47, v50;
    uint32_t v21, v37;
    float v22, v25, v26, v39, v48, v49, v51;
    uint8_t v23, v24, v29, v30;
    int64_t v31, v32, v33, v38;
    struct s_1419ee850_33 *v34;
    struct s_1419ee850_35 *v35;
    int16_t v36;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a8;
    v4 = (void *)a9;
    v5 = (struct s_1419ee850_36 *)a5;
    v6 = *(uint128_t *)a3;
    v7 = v_fsub32x4(v6, *(uint128_u *)a2);
    v8 = v_fmul32x4(v7, v7);
    v9 = v_shuffle32x4(v8, 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (__builtin_expect(!!(1e-6f > as_f32((uint32_t)v11) || (v12 = *(uint128_t *)((void *)a1 + 48), v13 = v_fsub32x4(*(uint128_t *)((void *)a1 + 64), v12), v14 = v_fsub32x4(v6, v12), v15 = v_fmul32x4(v13, v13), v16 = v_fmul32x4(v14, v14), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 1e-6f)), 1)) {
        return 0;
    }
    v17 = rsqrtps(v11);
    v18 = v_fmul32x4(v7, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
    v19 = v_shuffle64x2(v18, v18, 1, 2);
    v20 = *(uint128_t *)v5;
    v21 = movemask32x4(v_fcmp_oeq32x4(v20, 0));
    if (__builtin_expect(!!((~(uint8_t)v21 & 7) != 0), 1)) {
        v22 = a1->f0x64_f32;
        if (__builtin_expect(!!(*(uint8_t *)v4 != 0), 0)) {
            v22 = f32_min_x86(0.15f, v22);
        }
        v23 = *(uint8_t *)v3;
        v24 = v23;
        if (v23 == 1) {
            v25 = v5->f0x8_f32;
            v26 = f32_max_x86(a2->f0x8_f32, a3->f0x8_f32);
            if (v26 > v25 - v22) {
                if (!(v25 > v26) || (v27 = v_fsub32x4(v6, v20), v28 = v_fmul32x4(v27, v27), !(0.040000003f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))))) {
                    *(uint8_t *)v3 = 0;
                    *(uint8_t *)v4 = 0;
                    *(uint32_u *)v2 = 0;
                    *(uint128_t *)v5 = 0;
                    v29 = 0;
                    *(uint32_u *)v1 = 0xffffffff;
                    return v29;
                }
                *(uint8_t *)v3 = 0;
                v24 = 0;
            }
        }
        *(float_u *)v2 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2)) + *(float_u *)v2;
    } else {
        if (as_f32((uint32_t)v19) > -0.85f) {
            return 0;
        }
        *(uint8_t *)v3 = 0;
        if ((a1->f0x28_8 & 2) == 0) {
            v30 = 0;
        } else {
            v31 = (uint32_t)a4;
            v32 = *(uint64_u *)(a1->f0x8_64 + (v31 << 6) + 32);
            v33 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v32 << 4);
            if (*(uint16_u *)(v33 + 8) != (uint16_t)(v32 >> 16)) {
                v30 = 0;
            } else {
                v34 = *(ptr_u *)v33;
                if (v34 == NULL) {
                    v30 = 0;
                } else {
                    v35 = *(ptr_u *)(v34->f0x8_64 + 32);
                    if (v35 == NULL) {
                        v30 = 0;
                    } else {
                        if ((uint16_t)(v32 >> 32) != 0xfffe && v35->f0x10_8 == 6) {
                            v36 = (uint16_t)sub_1403dc2f0(v34, (uint16_t)(uint32_t)(v32 >> 32));
                            if (__builtin_expect(!!(v36 != 0xffff && v36 < v35->f0x9a_16), 0)) {
                                v35 = *(ptr_u *)(v35->f0x70_64 + ((uint64_t)v36 << 3));
                                if (v35 != NULL) goto L_b15;
                            }
                            v30 = 0;
                            a4 = v31;
                            goto L_b25;
                        }
                    L_b15:
                        v37 = v32 >> 48;
                        v38 = VCALL(v35, 9)(v35, v37 != 0xffff ? v37 : 0);
                        v30 = (uint8_t)(v38 >> 24) & 1;
                        a4 = v31;
                    }
                }
            }
        }
    L_b25:
        *(uint8_t *)v4 = v30;
        *(uint32_u *)v2 = (uint32_t)(v7 >> 64);
        *(uint128_t *)v5 = *(uint128_t *)a2;
        *(uint32_u *)v1 = a4;
        v24 = *(uint8_t *)v3;
    }
    if ((v24 & 1) != 0) {
        v39 = a1->f0x68_f32;
        v40 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v5);
        v41 = v_fmul32x4(v40, v40);
        return !(v39 * v39 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))));
    }
    if (-0.85f >= as_f32((uint32_t)v19)) {
        v24 = 0;
    } else {
        v24 = !(0.010000001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))));
    }
    if (v24 != 0 || (v42 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v5), v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7), v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v46 = rsqrtps(v45), v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42), !(-0.85f >= as_f32((uint32_t)v_shuffle64x2(v47, v47, 1, 2))))) {
        *(uint8_t *)v3 = 0;
        *(uint8_t *)v4 = 0;
        *(uint32_u *)v2 = 0;
        *(uint128_t *)v5 = 0;
        v29 = 0;
        *(uint32_u *)v1 = 0xffffffff;
        return v29;
    }
    v48 = a1->f0x64_f32;
    v49 = *(float_u *)v2;
    v50 = (uint128_t)as_u32(v48) ^ u128(0x8000000080000000, 0x8000000080000000);
    if (*(uint8_t *)v4 == 0) {
        v51 = as_f32((uint32_t)v50);
    } else {
        v51 = as_f32((uint32_t)v_select32x4(insert128(0x3e19999a, (uint32_t)-(int32_t)(0.15f < v48), 0, 32), u128(0xbe19999abe19999a, 0xbe19999abe19999a), v50));
    }
    if (v49 > v51) {
        return 0;
    }
    *(uint8_t *)v3 = 1;
    v39 = a1->f0x68_f32;
    v40 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v5);
    v41 = v_fmul32x4(v40, v40);
    return !(v39 * v39 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))));
}
