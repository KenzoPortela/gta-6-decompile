#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438320d0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140270d20.h"
#include "americas/src/sub_story/game/renderer/renderer_140c95930.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/system/system_14555f540.h"

void sub_1438320d0(uint128_t a1, uint64_t a2, struct s_1438320e0_2 *a3)
{
    sub_1438320e0(a1, a2, a3); return;
}

void sub_1438320e0(uint128_t a1, uint32_t a2, struct s_1438320e0_2 *a3)
{
    if (sub_14515d910(a3->f0x9c_32) == 0) {
        return;
    }
    if (a2 > 4) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0: case 4:
        break;
    case 1:
        sub_1438321a0(a3, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a1)), 0, 32));
        a1 = 0x3f800000;
        break;
    case 2:
        return;
    case 3:
        sub_1438321a0(a3, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a1)), 0, 32)); return;
    default:
        __unreachable();
    }
    sub_1438325d0(a3, a1); return;
}

void sub_1438321a0(struct s_1438321a0_0 *a1, uint128_t a2)
{
    float v1, v3;
    uint128_t v2, v4, v5, v6, v7, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53;
    uint64_t v8, v12;
    uint8_t v9, v10;
    uint16_t v11;
    bool v14;
    struct s_1438321a0_34 *v54;
    struct s_14555f540_0 *v55;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[64];

    *(uint128_t *)local_168 = insert128(a2, as_u32(as_f32((uint32_t)a2) * -0.32f), 0, 32);
    *(uint128_t *)local_118 = insert128(0x3e99999a, (uint32_t)-(int32_t)(0.3f < as_f32((uint32_t)a2)), 0, 32) & insert128(0xbedb6db8, as_u32(f32_fma(as_f32((uint32_t)a2), -0.42857146f, 0.12857145f)), 0, 32);
    v1 = f32_min_x86(as_f32((uint32_t)a2) * 0.90000004f, 0.3f);
    v2 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
    local_128 = v2;
    v3 = as_f32((uint32_t)v2 ^ 0x80000000);
    v4 = (uint128_t)as_u32(v1 * 0.63661975f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    local_148 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
    v6 = (uint128_t)as_u32(v3 * 0.63661975f);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    local_158 = v_fadd32x4(v7, (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_138 = v_fadd32x4(v5, (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = 327;
    v9 = 0;
    v10 = 1;
    for (;;) {
        v11 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + (v8 << 1));
        v12 = *(uint64_u *)(VCALL(a1, 22)(a1)   + 40) + (int64_t)v11 * 80;
        v13 = *(uint128_t *)(v12 + 16);
        v14 = (v9 & 1) != 0;
        if (__builtin_expect(!!(v14), 0)) {
            v15 = insert128(v13, as_u32(as_f32((uint32_t)v13) + *(float_u *)local_168), 0, 32);
        } else {
            v15 = insert128(v13, as_u32(as_f32((uint32_t)v13) - *(float_u *)local_168), 0, 32);
        }
        v16 = v_shuffle64x2(v15, v15, 1, 2);
        v17 = *(uint32_u *)(v12 + 12);
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = *(uint128_t *)v12;
        *(uint128_t *)&local_108[48] = v_shuffle32x4(v15, insert128(v16, as_u32(as_f32((uint32_t)v16) - *(float_u *)local_118), 0, 32), 0, 1, 4, 3);
        v20 = v_fadd32x4(v19, v19);
        v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
        v22 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
        v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        v25 = v_fmuladd32x4(v22, v20, v_fmul32x4(v23, v18));
        v26 = v_fmuladd32x4(v_fneg32x4(v18), v24, v_fmul32x4(v21, v20));
        v27 = v_fmuladd32x4(v_fneg32x4(v24), v22, v_fneg32x4(v_fmuladd32x4(v21, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v28 = v_shuffle32x4(v26, v_shuffle32x4(v27, v25, 0, 5, 2, 3), 4, 5, 2, 3);
        v29 = v_shuffle32x4(v25, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3);
        v30 = v_shuffle32x4(v27, v_shuffle32x4(v25, v26, 0, 5, 2, 3), 4, 5, 2, 3);
        if (v14) {
            v31 = local_138;
            v32 = local_128;
        } else {
            v31 = local_158;
            v32 = local_148;
        }
        v33 = v_ftosi_rtz32x4(v31);
        v34 = v_sitof32x4(v33);
        v35 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v34, v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v32));
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = v_fmuladd32x4(v_fmul32x4(v35, v36), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
        v39 = v33 & u128(0x100000001, 0x100000001);
        v40 = v_select32x4(v_eq32x4(v39, 0), v38, v37);
        v41 = v_select32x4(v_sub32x4(0, v39), v38, v37);
        v42 = v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
        v43 = v_select32x4(v_eq32x4(v_sub32x4(v33, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
        v44 = v_fmul32x4(v42, v28);
        v45 = v_shuffle32x4(v43, v43, 2, 3, 4, 7);
        v46 = v_fmul32x4(v45, v_shuffle32x4(v28, v28, 2, 3, 4, 7));
        v47 = v_fmul32x4(v42, v29);
        v48 = v_fmul32x4(v42, v30);
        v49 = v_fmul32x4(v45, v_shuffle32x4(v29, v29, 2, 3, 4, 7));
        v50 = v_fmul32x4(v45, v_shuffle32x4(v30, v30, 2, 3, 4, 7));
        v51 = v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v44, v46), v25, 2, 1, 5, 7), v_fsub32x4(v46, v44), 0, 2, 4, 5);
        *(uint128_t *)local_108 = v51;
        v52 = v_fadd32x4(v48, v50);
        v53 = v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v47, v49), v27, 2, 1, 5, 7), v_fsub32x4(v49, v47), 0, 2, 4, 5);
        *(uint128_t *)&local_108[16] = v53;
        *(uint128_t *)&local_108[32] = v_shuffle32x4(v_shuffle32x4(v52, v26, 2, 1, 5, 7), v_fsub32x4(v50, v48), 0, 2, 4, 5);
        v54 = (struct s_1438321a0_34 *)VCALL(a1, 19)(a1, v53, v51, v52);
        sub_1440a9660(v54, (uint32_t)v11, local_108);
        v55 = (struct s_14555f540_0 *)v54->f0x0_64;
        sub_14555f540(v55, (uint32_t)v11, v55);
        if (__builtin_expect(!!((v10 & 1) != 0), 0)) {
            v8 = 328;
            v9 = 1;
            v10 = 0;
        } else {
            break;
        }
    }
    return;
}

void sub_1438325d0(struct s_1438325d0_0 *a1, float a2)
{
    struct s_1438325d0_32 *v1;
    int32_t v2;
    float v3, v4, v5, v12, v17, v18, v19, v20;
    uint64_t v6, v13, v14, v15;
    struct s_1438325d0_34 *v7;
    uint16_t v8;
    struct s_1440a9240_0 *v9;
    struct s_1438325d0_35 *v10;
    uint8_t v11;
    uint128_t v16, v21, v22, v23, v24;
    struct s_1438325d0_36 *v25;
    struct s_14555f540_0 *v26;
    uint128_t local_b8;
    uint8_t local_a8[12];

    v1 = (struct s_1438325d0_32 *)sub_14515d910(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x94_32;
    if (v2 < 1) {
        return;
    }
    v3 = f32_fma(-a2, 0.2772f, -0.0f);
    v4 = 1.0f - a2;
    v5 = a2 * 0.2772f;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v1->f0x98_64 + (v6 << 3));
        v8 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + (v6 << 1) + 60);
        v9 = (struct s_1440a9240_0 *)VCALL(a1, 18)(a1);
        sub_1440a9240(v9, local_a8, (uint32_t)v8);
        v10 = (struct s_1438325d0_35 *)VCALL(a1, 22)(a1);
        v11 = v7->f0x1198_64;
        if ((v11 & 2) == 0) {
            v12 = v3;
        } else {
            v12 = v5;
        }
        v13 = (int64_t)v8 * 80;
        v14 = (v11 & 4) == 0;
        v15 = v10->f0x28_64 + v13;
        v16 = *(uint128_t *)(v15 + 16);
        v17 = *(float_u *)(v15 + 24);
        v18 = *(float_u *)(g_146173fe8 + (v14 << 2));
        v19 = *(float_u *)&local_a8[8] - v17;
        v20 = v18 * a2;
        v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 < v20), (uint128_t)as_u32(f32_fma(v4, v19 - v20, v20)), (uint128_t)as_u32(v20));
        v22 = (uint32_t)-(int32_t)(v19 < as_f32((uint32_t)v21));
        v23 = v_select32x4(v22, v21, (uint128_t)as_u32(f32_min_x86(v18, v19)));
        v24 = v_shuffle32x4(insert128(v16, as_u32(as_f32((uint32_t)v16) + v12), 0, 32), insert128(v23, as_u32(as_f32((uint32_t)v23) + v17), 0, 32), 0, 1, 4, 3);
        v25 = (struct s_1438325d0_36 *)VCALL(a1, 19)(a1, v13, v14, v22);
        local_b8 = v24;
        sub_1440a9390(v25, (uint32_t)v8, &local_b8);
        v26 = (struct s_14555f540_0 *)v25->f0x0_64;
        sub_14555f540(v26, (uint32_t)v8, v26);
        v6 = v6 + 1;
    } while ((uint64_t)v2 != v6);
    return;
}
