#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14478ff20.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

void sub_14478ff20(struct s_14478ff20_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;

    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32;
    v3 = cosf(v1);
    v4 = sinf(v1);
    v5 = cosf(v2);
    v6 = insert128(v5, as_u32(as_f32((uint32_t)v5) * as_f32((uint32_t)v4)), 0, 32);
    v7 = sinf(v2);
    v8 = insert128(v7, as_u32(as_f32((uint32_t)v7) * as_f32((uint32_t)v4)), 0, 32);
    v9 = a1->f0x8_32;
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v8, v6, 0, 4, 2, 3), v3, 0, 1, 4, 3), v8, 0, 1, 2, 4), v_shuffle32x4(v9, v9, 0, 0, 0, 0));
    return;
}

float sub_14478ffc0(struct s_14478ffc0_0 *a1, struct s_14478ffc0_1 *a2)
{
    int32_t v1, v4;
    float v2, v5, v6, v10, v11;
    uint128_t v3, v7, v8, v9;

    v1 = a1->f0x4_32;
    v2 = a1->f0x0_f32;
    v3 = sinf(v1);
    v4 = a2->f0x4_32;
    v5 = a2->f0x8_f32;
    v6 = as_f32((uint32_t)as_u128(sinf(v4))) * as_f32((uint32_t)v3);
    v7 = cosf(v2 - a2->f0x0_f32);
    v8 = cosf(v1);
    v9 = cosf(v4);
    v10 = a1->f0x8_f32;
    v11 = -v5;
    return f32_sqrt(f32_fma(v11, f32_fma(f32_fma(v6, as_f32((uint32_t)v7), as_f32((uint32_t)v9) * as_f32((uint32_t)v8)), v10 + v10, v11), v10 * v10));
}

float sub_1447900a0(struct s_1447900a0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    uint32_t v2, v18;
    float v17, v43;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x10_32;
    if (__builtin_expect(!!(v2 == 3), 0)) {
        v3 = *(uint128_t *)((void *)a1 + 32);
        v4 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
        v5 = *(uint128_t *)a3;
        v6 = v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7));
        v7 = v_fmuladd32x4(v6, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v4, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
        v8 = v_fadd32x4(v7, v7);
        sub_14478ff20(a1, &local_68);
        v9 = v_fadd32x4(v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v4)), v_fmuladd32x4(v8, v_shuffle32x4(v1, v1, 3, 3, 7, 7), v_fsub32x4(v3, local_68)));
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_shuffle32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), v_fmul32x4(v5, v9)), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v15 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmul32x4(v14, v14), u128(0xc210445fc210445f, 0xc210445fc210445f)), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v16 = v_ftosi_rne32x4(v_fadd32x4(v15, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v17 = as_f32((uint32_t)v15) - as_f32((uint32_t)v_sitof32x4(v16));
        v18 = as_u32(f32_fma(v17, f32_fma(v17, f32_fma(v17, f32_fma(v17, 0.013534167f, 0.052011464f), 0.24144275f), 0.69300383f), 1.0000026f) * as_f32((uint32_t)v_add32x4(v_shl32x4(v16, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))));
    } else if (v2 != 1) {
        v18 = 0x3f800000;
    } else {
        v19 = *(uint128_t *)((void *)a1 + 32);
        v20 = (uint32_t)v1;
        v21 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
        v22 = v_shuffle32x4(v21, v19, 0, 5, 2, 7);
        v23 = v_shuffle32x4(v21, v19, 4, 1, 2, 7);
        v24 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_shuffle32x4(v23, v23, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_shuffle64x2(v19, v21, 1, 2), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v1, v1, 3, 3, 7, 7), v19))));
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = v_fmul32x4(v_fmul32x4(v24, *(uint128_u *)a4), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fmuladd32x4(v_fmul32x4(v31, v31), u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v33 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33);
        v35 = rsqrtps(v34);
        v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
        v37 = v_fmul32x4(v32, v32);
        v38 = v_fmuladd32x4(v_fmul32x4(v37, v37), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v39 = rcpps(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
        v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v39), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39, v39), v_select32x4(v32, v_fmuladd32x4(v_fneg32x4(v38), v36, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v38, v36)));
        v41 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmul32x4(v40, v40), u128(0xc210445fc210445f, 0xc210445fc210445f)), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v42 = v_ftosi_rne32x4(v_fadd32x4(v41, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v43 = as_f32((uint32_t)v41) - as_f32((uint32_t)v_sitof32x4(v42));
        v18 = as_u32(f32_fma(v43, f32_fma(v43, f32_fma(v43, f32_fma(v43, 0.013534167f, 0.052011464f), 0.24144275f), 0.69300383f), 1.0000026f) * as_f32((uint32_t)v_add32x4(v_shl32x4(v42, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))));
    }
    return as_f32(v18);
}

float sub_144790450(struct s_144f64640_0 *a1, uint32_t a2, struct s_144790450_2 *a3, struct s_144790450_3 *a4, uint32_t a5)
{
    int32_t v1;
    uint64_t v2, v33, v41, v43;
    uint32_t v3, v29;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v30, v35, v36, v37;
    struct s_144790450_3 *v31;
    float v32, v34, v38, v39, v40, v42, v46;
    void *v44, *v45;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = a5;
    v2 = a2;
    sub_144db6f00(a1, local_f8, a2);
    sub_144db6f30(a1, local_148, a2);
    v3 = a3->f0x10_32;
    if (__builtin_expect(!!(v3 == 1), 1)) {
        v4 = *(uint128_t *)((void *)a3 + 32);
        v5 = *(uint32_u *)&local_148[12];
        v6 = *(uint32_u *)local_148;
        v7 = *(uint32_u *)&local_148[4];
        v8 = *(uint32_u *)&local_148[8];
        v9 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v10 = v_shuffle32x4(v9, v4, 0, 5, 2, 7);
        v11 = v_shuffle32x4(v9, v4, 4, 1, 2, 7);
        v12 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle64x2(v4, v9, 1, 2), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4))));
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = 0;
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
    } else if (v3 != 3) {
        v17 = 0;
        v18 = u128(0x3f80000000000000, 0x0);
    } else {
        v19 = *(uint128_t *)((void *)a3 + 32);
        v20 = *(uint128_t *)local_148;
        v21 = *(uint32_u *)&local_148[12];
        v22 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v23 = v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7));
        v24 = v_fmuladd32x4(v23, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v22, v_shuffle32x4(v19, v19, 2, 0, 5, 7)));
        v25 = v_fadd32x4(v24, v24);
        sub_14478ff20(a3, &local_108);
        v26 = v_fadd32x4(v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v22)), v_fmuladd32x4(v25, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fsub32x4(v19, local_108)));
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v17 = v_fmul32x4(v26, rsqrtps(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))));
        v18 = u128(0x3f80000000000000, 0x0);
    }
    if (v1 < 1) {
        v29 = 0;
    } else {
        v30 = *(uint128_t *)local_148;
        v31 = a4;
        v32 = 0.0f;
        v33 = (uint32_t)v1;
        do {
            if (v31->f0x10_32 == v3) {
                v34 = as_f32((uint32_t)sub_14478ffc0(v31, a3));
                local_128 = v17;
                local_118 = v30;
                local_138 = v18;
                v35 = (uint128_t)as_u32(v34 * v34 * -36.06677f);
                v36 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v37 = v_ftosi_rne32x4(v_fadd32x4(v36, u128(0xbf000000bf000000, 0xbf000000bf000000)));
                v38 = as_f32((uint32_t)v36) - as_f32((uint32_t)v_sitof32x4(v37));
                v39 = f32_fma(v38, f32_fma(v38, f32_fma(v38, f32_fma(v38, 0.013534167f, 0.052011464f), 0.24144275f), 0.69300383f), 1.0000026f);
                v40 = v39 * (as_f32((uint32_t)v_add32x4(v_shl32x4(v37, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))) * as_f32((uint32_t)sub_1447900a0(v31, &local_118, &local_128, &local_138)));
                v31->f0x30_f32 = v40;
                v32 = v32 + v40;
            }
            v31 = (void *)v31 + 64;
            v33 = v33 - 1;
        } while (v33 != 0);
        v41 = (uint64_t)(uint32_t)v1 << 6;
        v42 = 1.0f / v32;
        v43 = 0;
        v29 = 0;
        do {
            v44 = (void *)a4 + v43;
            if (*(uint32_u *)(v44 + 16) == v3) {
                v45 = v44 + 48;
                v46 = v42 * *(float_u *)v45;
                *(float_u *)v45 = v46;
                v29 = as_u32(f32_fma(v46, *(float_u *)(v44 + 12), as_f32(v29)));
            }
            v43 = v43 + 64;
        } while (v41 != v43);
    }
    return as_f32(v29);
}
