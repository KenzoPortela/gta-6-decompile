#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448f67c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void sub_1448f67c0(struct class_146698670 *a1, struct class_146699460 *a2, struct s_1448f67c0_2 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    float v1, v3, v4, v6, v20, v28, v41, v43;
    void *v2;
    uint128_t v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26,
        v27, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v42, v44;
    struct s_1448f67c0_33 *v7;
    uint8_t v29, v37;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[48];

    v1 = a3->f0x8_f32;
    v2 = (void *)a5;
    if (!(v1 > 1.1920929e-7f)) {
        v3 = 1.0f;
    } else {
        v4 = a1->f0x48_f32 / v1;
        v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v4)), 0, 32)));
    }
    v5 = *(uint128_t *)v2;
    v6 = f32_max_x86(a1->f0x148_f32, a3->f0x4_f32) * v3;
    v7 = (struct s_1448f67c0_33 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
    if (v7->f0x7b_8 == 1) {
        v8 = v7->f0x60_32;
        v9 = v7->f0x64_32;
        v10 = v7->f0x68_32;
        a2->vt->vf17(a2, local_c8);
        v11 = *(uint128_t *)local_c8;
        v12 = *(uint128_t *)&local_c8[32];
        v13 = *(uint128_t *)&local_c8[16];
        v14 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
        v15 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
        v16 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v14, v15, 0, 4, 1, 5))));
        v17 = *(uint128_t *)v2;
        v18 = v_shuffle32x4(v_fmul32x4(v16, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        if (0.7f > f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20)) {
            v21 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v17);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v5 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
        }
    }
    v26 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v6 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
    if (!(v28 > 0.0f)) {
        return;
    }
    v29 = a6;
    sub_1415d4170(((struct class_146699020 *)(a2)), &local_d8);
    v30 = local_d8;
    v31 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v_shuffle32x4(v5, v5, 1, 2, 4, 7)));
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
    v37 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_c8[8] = a2;
    *(uint8_t *)&local_c8[16] = v37;
    *(ptr_u *)local_c8 = (void *)&g_14669b1c0;
    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_c8))->vf1(&local_e8);
    v38 = v_shuffle32x4(v_fmul32x4(v36, local_e8), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    a2->vt->vf18(a2, local_c8, 1);
    v41 = f32_max_x86(as_f32((uint32_t)v40), a3->f0x14_f32) * *(float_u *)local_c8;
    if (v29 != 0) {
        v42 = insert128(v40, as_u32(v41), 0, 32);
    } else {
        if (a3->f0x18_8 != 1) {
            return;
        }
        v42 = insert128(v40, as_u32(v41 * a3->f0xc_f32), 0, 32);
    }
    v43 = as_f32((uint32_t)v42) * a3->f0x0_f32 * v28;
    v44 = (uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v43 < -1000.0f), 0, 32), u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), insert128(0x447a0000, as_u32(f32_min_x86(1000.0f, v43)), 0, 32));
    local_f8 = v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v5);
    sub_1448f7050(a1, a2, ((uint64_t)(&local_f8)));
    return;
}

void sub_1448f6b30(struct class_146698670 *a1, struct class_146699460 *a2, struct s_1448f6b30_2 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39, v40, v41, v42, v43, v45,
        v46, v47, v48, v50;
    uint8_t v12, v19;
    float v37, v38, v44, v49;
    uint8_t local_178[17];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (void *)a5;
    sub_1415d4170(((struct class_146699020 *)(a2)), &local_d8);
    v2 = v_shuffle32x4(v_fmul32x4(local_d8, *(uint128_u *)v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f7333333f733333, 0x3f7333333f733333)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    sub_1415d4170(((struct class_146699020 *)(a2)), local_f8);
    local_108 = *(uint128_t *)v1;
    sub_1416700e0(&local_e8, &local_108, local_f8);
    sub_1415d4170(((struct class_146699020 *)(a2)), &local_118);
    v4 = local_e8;
    v5 = local_118;
    v6 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_shuffle32x4(v4, v4, 1, 2, 4, 7)));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    v12 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_178[8] = a2;
    *(uint8_t *)&local_178[16] = v12;
    *(ptr_u *)local_178 = (void *)&g_14669b1c0;
    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_178))->vf1(&local_128);
    v13 = local_128;
    v14 = v_shuffle32x4(v_fmul32x4(v13, v11), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f7333333f733333, 0x3f7333333f733333)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    sub_1415d4170(((struct class_146699020 *)(a2)), &local_138);
    v17 = v_shuffle32x4(v_fmul32x4(v13, local_138), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f7333333f733333, 0x3f7333333f733333)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v19 = a6;
    sub_1415d4170(((struct class_146699020 *)(a2)), local_178);
    v20 = v_fmin_x86_32x4(v_fmax_x86_32x4(v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v22 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21);
    v23 = rsqrtps(v22);
    v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
    v25 = v_fmul32x4(v20, v20);
    v26 = *(uint128_t *)local_178;
    v27 = v_fmuladd32x4(v_fmul32x4(v25, v25), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v28 = v_select32x4(v20, v_fmuladd32x4(v_fneg32x4(v27), v24, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v24, v27));
    v29 = v_select32x4(insert128(0x3fc90fdb, (uint32_t)-(int32_t)(1.5707964f < as_f32((uint32_t)v28)), 0, 32), insert128(v28, as_u32(as_f32((uint32_t)v28) + -3.1415927f), 0, 32), v28);
    v30 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)v1), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < 0.0f), 0, 32), v29 ^ u128(0x8000000080000000, 0x8000000080000000), v29);
    v34 = v_shuffle32x4(v_fmul32x4(v26, v13), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = sub_14166d780(a2, v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), __noarg);
    v37 = a3->f0x8_f32;
    if (v37 > 1.1920929e-7f) {
        v38 = a1->f0x48_f32 / v37;
        v39 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v38 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v38)), 0, 32));
        v36 = insert128(v39, as_u32(as_f32((uint32_t)v39) * as_f32((uint32_t)v36)), 0, 32);
    }
    if (v19 == 0 && a3->f0x18_8 == 1) {
        v40 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)a4), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
        v44 = f32_max_x86(as_f32((uint32_t)v43), as_f32((uint32_t)v42)) * 0.1f;
        v45 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v44)), 0, 32));
        v36 = insert128(v45, as_u32(as_f32((uint32_t)v45) * as_f32((uint32_t)v36) * a3->f0xc_f32), 0, 32);
    }
    a2->vt->vf23(a2, &local_148);
    v46 = v_shuffle32x4(v_fmul32x4(v26, local_148), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = as_f32((uint32_t)v36) * a1->f0x40_f32 * a3->f0x0_f32 * f32_fma(as_f32((uint32_t)v33), -8.205689f, -as_f32((uint32_t)v_select32x4(insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) < -10.0f), 0, 32), u128(0xc19d8c9ac19d8c9a, 0xc19d8c9ac19d8c9a), insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v48)) * 1.9693654f), 0, 32))));
    v50 = (uint32_t)v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v49 < -500.0f), 0, 32), u128(0xc3fa0000c3fa0000, 0xc3fa0000c3fa0000), insert128(0x43fa0000, as_u32(f32_min_x86(500.0f, v49)), 0, 32));
    local_158 = v_fmul32x4(v26, v_shuffle32x4(v50, v50, 0, 0, 0, 0));
    sub_14166d7e0(a1, a2, ((uint64_t)(&local_158)));
    return;
}

void sub_1448f7050(struct class_146698670 *a1, struct class_146699460 *a2, uint64_t a3)
{
    struct s_1448f7050_32 *v1;
    uint8_t v2;
    uint32_t v3, v5, v8, v9, v11, v13, v14, v17, v19, v20, v22, v23, v45;
    float v4, v6, v10, v12, v16, v21, v24;
    struct class_146696f80 *v7;
    uint128_t v15, v26, v28, v29, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    struct class_146696f80 *v18;
    struct class_1465e2900 *v25;
    struct class_146699460 *v27;
    uint64_t v31, v44;
    struct class_146699460 *v32;
    uint32_t local_16c;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[12];
    uint8_t local_148[32];
    uint8_t local_128[64];
    uint8_t local_e0[17];

    v1 = (struct s_1448f7050_32 *)a2->f0x3b30_64;
    local_168 = (uint64_t)a1;
    *(uint64_u *)&local_148[24] = a3;
    v2 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(v1->f0x8_64))) + 141);
    local_160 = (uint64_t)a2;
    *(ptr_u *)&local_e0[8] = a2;
    *(uint8_t *)&local_e0[16] = v2;
    *(ptr_u *)local_e0 = (void *)&g_14669b1c0;
    v3 = (uint32_t)sub_1408ca8b0(((struct class_14669edf0 *)(local_e0)));
    local_16c = v3;
    if (v3 == 0) {
        return;
    }
    v4 = *(float_u *)(local_168 + 64);
    v5 = 0;
    v6 = 0.0f;
    do {
        sub_1406a0ed0(((struct class_14669edf0 *)(local_e0)), ((struct s_14001b020_1 *)(local_158)), v5);
        v7 = ((struct class_146696f80 *)(*(ptr_u *)local_158));
        v8 = *(uint32_u *)&local_158[8];
        v9 = (uint32_t)sub_14536b190(v7, v8);
        if (v9 == 0) {
            v10 = 0.0f;
            goto continue_b5;
        }
        v11 = 0;
        v12 = 0.0f;
        do {
            sub_1451e9330(v7, v8, ((struct s_14031f560_33 *)(local_128)), v11);
            sub_14536b780(*(uint64_u *)&local_128[8], local_148);
            v10 = v12 + *(float_u *)local_148;
            v13 = v11 + 1;
            v11 = v13;
            v12 = v10;
        } while (v9 != v11);
    continue_b5:
        v6 = v10 + v6;
        v14 = v5 + 1;
        v5 = v14;
    } while (v5 != local_16c);
    v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v16 = 1.0f / v6;
    v17 = 0;
    do {
        sub_1406a0ed0(((struct class_14669edf0 *)(local_e0)), ((struct s_14001b020_1 *)(local_158)), v17);
        v18 = ((struct class_146696f80 *)(*(ptr_u *)local_158));
        v19 = *(uint32_u *)&local_158[8];
        v20 = (uint32_t)sub_14536b190(v18, v19);
        if (v20 == 0) {
            v21 = 0.0f;
        } else {
            v22 = 0;
            v21 = 0.0f;
            do {
                sub_1451e9330(v18, v19, ((struct s_14031f560_33 *)(local_128)), v22);
                sub_14536b780(*(uint64_u *)&local_128[8], local_148);
                v21 = v21 + *(float_u *)local_148;
                v23 = v22 + 1;
                v22 = v23;
            } while (v20 != v22);
        }
        v24 = v21 * v4 * v16;
        v25 = (struct class_1465e2900 *)sub_14166d960(((struct s_14036ec40_0 *)(local_168)), 0xffffffff, 0);
        v26 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0), *(uint128_u *)*(uint64_u *)&local_148[24]);
        v27 = (struct class_146699460 *)local_160;
        v27->vt->vf17(v27, local_128);
        v28 = (uint32_t)v26;
        v29 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), *(uint128_u *)&local_128[16], v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)local_128)));
        if (v19 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v18->f0x8_64)))) {
            v30 = 0;
        } else {
            v31 = v18->vt->vf30(v18, v19);
            v18->vt->vf33(v18, (uint32_t)v31, local_128);
            v30 = *(uint128_t *)&local_128[16];
        }
        v32 = (struct class_146699460 *)local_160;
        v32->vt->vf17(v32, local_128);
        v33 = *(uint128_t *)&local_128[16];
        v34 = *(uint128_t *)&local_128[32];
        v35 = *(uint128_t *)&local_128[48];
        v36 = v_fmul32x4(v30, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v33, v_shuffle32x4(v34, v33, 3, 0, 7, 4), 3, 3, 4, 6)));
        v37 = (uint32_t)v36;
        v38 = v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)local_128, v35)));
        v39 = v_shuffle32x4(v38, v35, 0, 1, 2, 7);
        v40 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v39));
        v41 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
        v42 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v39), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v35), 0, 1, 2, 7);
        v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)((void *)v25)) + 32) = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42);
        *(uint128_t *)(((char *)((void *)v25)) + 48) = v29;
        v25->f0x48_16 = 0;
        if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_158))) < 0) {
            v44 = 26;
        } else {
            v44 = v18->vt->vf52(v18, v19);
        }
        v45 = v17 + 1;
        v25->f0x44_32 = v44;
        v25->f0x40_8 = 0;
        v17 = v45;
    } while (v17 != local_16c);
    return;
}
