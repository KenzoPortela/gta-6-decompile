#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143aa1120.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"

void sub_143aa1120(struct s_143aa1120_0 *a1, void *a2, void *a3, struct s_143aa1120_3 *a4, uint32_t a5)
{
    uint128_t v1, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57;
    struct s_143aa1120_32 *v2;
    float v3, v4, v40, v41, v42, v43, v44, v45, v46, v47;
    v256_t v5, v59;
    void *v6, *v7;
    uint32_t v58, v60;
    uint128_t local_c8;
    uint8_t local_b8[12];

    v1 = *(uint128_u *)a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)&a1->f0x60_32 = v1;
    v2 = *(ptr_u *)&g_1492e3560;
    if (v2 != NULL) {
        if (v2->f0x589_8 == 1 && (v2->f0x58a_8 & 1) != 0) {
            v3 = as_f32((uint32_t)*(uint128_t *)((void *)v2 + 0x1ca30));
            if (as_f32((uint32_t)v1) > v3) {
                a1->f0x60_f32 = v3;
            }
            v4 = v2->f0x1ca34_f32;
            if (as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 7, 7)) > v4) {
                a1->f0x64_f32 = v4;
            }
        }
    }
    v5 = *(v256_u *)a2;
    v6 = a2 + 32;
    *(v256_u *)&a1->f0x40_32 = *(v256_u *)v6;
    v7 = (void *)a1 + 32;
    *(v256_u *)v7 = v5;
    sub_144f7ac60(local_b8);
    v8 = *(uint32_u *)local_b8;
    v9 = *(uint128_t *)v7;
    v10 = *(uint32_u *)&local_b8[4];
    v11 = *(uint128_t *)&a1->f0x30_32;
    v12 = *(uint32_u *)&local_b8[8];
    v13 = *(uint128_t *)&a1->f0x40_32;
    v14 = v_fmuladd32x4(v13, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
    sub_144f7ac60(&local_c8);
    v15 = local_c8;
    v16 = v_shuffle32x4(v_fmul32x4(v15, v14), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v18, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if (__builtin_expect(!!((v_fcmp_ugt32x4(v19, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        v20 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v21 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20);
        v22 = rsqrtps(v21);
        v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
        v24 = v_fmul32x4(v18, v18);
        v25 = v_fmuladd32x4(v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v24, v24), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v26 = v_fcmp_olt32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
        v27 = (uint32_t)v26;
        v28 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v20), v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v15);
        v29 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 1, 2, 4, 7)), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_shuffle32x4(v14, v14, 1, 2, 4, 7)));
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v19)), 0, 32) & v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v18, v_fmuladd32x4(v_fneg32x4(v23), v25, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v23, v25)));
        v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
        v36 = v_shuffle32x4(v35, v35, 1, 1, 3, 3);
        v37 = v_shuffle64x2(v35, v35, 1, 2);
        v38 = cosf(v34);
        v39 = sinf(v34);
        v40 = 1.0f - as_f32((uint32_t)v38);
        v41 = as_f32((uint32_t)v35) * v40;
        v42 = as_f32((uint32_t)v37) * as_f32((uint32_t)v39);
        v43 = as_f32((uint32_t)v36) * v41;
        v44 = as_f32((uint32_t)v37) * v41;
        v45 = as_f32((uint32_t)v37) * (as_f32((uint32_t)v36) * v40);
        v46 = as_f32((uint32_t)v36) * as_f32((uint32_t)v39);
        v47 = as_f32((uint32_t)v35) * as_f32((uint32_t)v39);
        v48 = (uint32_t)v9;
        v49 = v_shuffle32x4(v_shuffle32x4(insert128(v35, as_u32(f32_fma(v40, as_f32((uint32_t)v35) * as_f32((uint32_t)v35), as_f32((uint32_t)v38))), 0, 32), insert128(v36, as_u32(v43 + v42), 0, 32), 0, 4, 2, 3), insert128(v37, as_u32(v44 - v46), 0, 32), 0, 1, 4, 3);
        v50 = a1->f0x30_32;
        v51 = v_shuffle32x4(v_shuffle32x4(insert128(v36, as_u32(v43 - v42), 0, 32), insert128(v36, as_u32(f32_fma(v40, as_f32((uint32_t)v36) * as_f32((uint32_t)v36), as_f32((uint32_t)v38))), 0, 32), 0, 4, 2, 3), insert128(v37, as_u32(v45 + v47), 0, 32), 0, 1, 4, 3);
        v52 = a1->f0x40_32;
        v53 = v_shuffle32x4(v_shuffle32x4(insert128(v37, as_u32(v44 + v46), 0, 32), insert128(v37, as_u32(v45 - v47), 0, 32), 0, 4, 2, 3), insert128(v37, as_u32(f32_fma(v40, as_f32((uint32_t)v37) * as_f32((uint32_t)v37), as_f32((uint32_t)v38))), 0, 32), 0, 1, 4, 3);
        v54 = a1->f0x34_32;
        v9 = v_fmuladd32x4(v53, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v49, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
        v55 = a1->f0x38_32;
        v56 = a1->f0x44_32;
        v11 = v_fmuladd32x4(v53, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v51, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v49, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
        v57 = a1->f0x48_32;
        *(uint128_t *)v7 = v9;
        *(uint128_t *)&a1->f0x30_32 = v11;
        v13 = v_fmuladd32x4(v53, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v51, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v49, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
        *(uint128_t *)&a1->f0x40_32 = v13;
    }
    v58 = a5;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)a1 + 80) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v59 = *(v256_u *)a2;
        *(v256_u *)&a1->f0x40_32 = *(v256_u *)v6;
        *(v256_u *)v7 = v59;
    }
    a1->f0x10_32 = v58;
    sub_143aa15f0(a1);
    a1->f0x1c0_8 = a1->f0x1c0_8 | 2;
    v60 = a4->f0x3_32;
    a1->f0x120_32 = a4->f0x0_32;
    a1->f0x123_32 = v60;
    return;
}

void sub_143aa15f0(struct s_143aa15f0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = a1->f0x60_32;
    v2 = a1->f0x64_32;
    v3 = a1->f0x68_32;
    v4 = v_fmuladd32x4(*(uint128_u *)((void *)a1 + 64) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmuladd32x4(*(uint128_u *)((void *)a1 + 48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fmul32x4(*(uint128_u *)((void *)a1 + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v1, v1, 0, 0, 0, 0))));
    v5 = *(uint128_t *)((void *)a1 + 80);
    *(uint128_t *)((void *)a1 + 112) = v_fsub32x4(v5, v4);
    *(uint128_t *)((void *)a1 + 128) = v_fadd32x4(v4, v5);
    sub_143aa1650(a1); return;
}

void sub_143aa1650(struct s_143aa1650_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    void *v9, *v10, *v11, *v12;
    uint8_t local_88[32];

    v1 = *(uint128_t *)((void *)a1 + 32);
    v2 = a1->f0x60_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)((void *)a1 + 80);
    v5 = *(uint128_t *)((void *)a1 + 48);
    v6 = a1->f0x64_32;
    v7 = *(uint128_t *)((void *)a1 + 64);
    v8 = a1->f0x68_32;
    v9 = (void *)a1 + 144;
    v10 = (void *)a1 + 160;
    v11 = (void *)a1 + 176;
    v12 = (void *)a1 + 192;
    v13 = v_fmuladd32x4(v_fneg32x4(v3), v1, v4);
    v14 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5);
    v15 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v7);
    v16 = v_fmuladd32x4(v3, v1, v4);
    v17 = v_fadd32x4(v13, v14);
    v18 = v_fadd32x4(v16, v14);
    *(uint128_t *)v9 = v_fadd32x4(v15, v18);
    *(uint128_t *)v10 = v_fadd32x4(v15, v17);
    v19 = a1->f0x64_32;
    v20 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v5);
    v21 = v_fadd32x4(v16, v20);
    v22 = v_fadd32x4(v13, v20);
    *(uint128_t *)v11 = v_fadd32x4(v15, v21);
    *(uint128_t *)v12 = v_fadd32x4(v15, v22);
    v23 = a1->f0x68_32;
    v24 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v7);
    *(uint128_t *)((void *)a1 + 208) = v_fadd32x4(v18, v24);
    *(uint128_t *)((void *)a1 + 224) = v_fadd32x4(v17, v24);
    *(uint128_t *)((void *)a1 + 240) = v_fadd32x4(v21, v24);
    a1->f0x110_32 = 8;
    *(uint128_t *)((void *)a1 + 256) = v_fadd32x4(v22, v24);
    a1->f0x1b0_32 = 0;
    sub_143aa1850(local_88, v9);
    a1->f0x1b0_32 = 1;
    *(v256_u *)((void *)a1 + 304) = *(v256_u *)local_88;
    sub_143aa1850(local_88, v10);
    a1->f0x1b0_32 = 2;
    *(v256_u *)((void *)a1 + 336) = *(v256_u *)local_88;
    sub_143aa1850(local_88, v12);
    a1->f0x1b0_32 = 3;
    *(v256_u *)((void *)a1 + 368) = *(v256_u *)local_88;
    sub_143aa1850(local_88, v11);
    a1->f0x1b0_32 = 4;
    *(v256_u *)((void *)a1 + 400) = *(v256_u *)local_88;
    return;
}

void *sub_143aa1850(void *a1, void *a2)
{
    *(uint32_u *)a1 = 0xffffffff;
    *(uint128_t *)(a1 + 16) = *(uint128_t *)a2;
    return a1;
}
