#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a7f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/renderer/renderer_142e507f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e50a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_1449a7f30(struct class_1466bf8f0 *a1, void *a2)
{
    uint64_t v1, v5, v15, v19, v29, v32, v41, v44;
    float v2, v13, v28;
    struct s_1449a7f30_32 *v3;
    uint32_t v4, v6, v7, v8, v18, v20, v21, v22, v23, v31, v33, v34, v35, v36, v43, v45, v46, v47, v48;
    struct s_1449a7f30_33 *v9;
    void *v10, *v17, *v25, *v37, *v49;
    uint128_t v11, v12, v14, v26, v27, v38, v39, v40, v50, v51;
    struct s_1449a7f30_34 *v16;
    struct s_1449a7f30_35 *v24;
    struct s_1449a7f30_36 *v30;
    struct s_1449a7f30_37 *v42;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    VCALL(a2, 142)(a2, local_f8, 0);
    *(uint32_u *)local_c8 = 0;
    v1 = sub_142e50a10(a2, local_f8, local_c8);
    if (v1 == 0) {
        a1->f0x5a4_32 = 0x1ffff;
        v2 = as_f32((uint32_t)sub_142e509f0());
    } else {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = (uint64_t)v4 << 2;
        v6 = *(uint32_u *)(v3->f0x28_64 + v5) & 0xfffe0000;
        v7 = v4 | v6;
        a1->f0x5a4_32 = v7;
        v2 = as_f32((uint32_t)sub_142e509f0());
        if (v7 != 0x1ffff) {
            v8 = *(uint32_u *)(v3->f0x28_64 + v5);
            if ((~v8 & v3->f0x30_32) == 0 && (v8 & 0x7fe0000) == v6 && v3->f0x0_64 != 0) {
                VCALL(a2, 138)(a2, local_c8, 0);
                v9 = *(ptr_u *)&g_14abbe8c8;
                v10 = (void *)(v9->f0x0_64 + (a1->f0x5a4_32 & 0x1ffff) * v9->f0x8_32);
                VCALL(v10, 138)(v10, local_108, 1);
                v11 = v_fmul32x4(v_fsub32x4(*(uint128_t *)local_108, *(uint128_u *)local_c8), (uint128_t)*(uint64_u *)local_f8);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), insert128(v12, as_u32(f32_min_x86(as_f32((uint32_t)v12), v2)), 0, 32), v12));
                a1->f0x5a8_f32 = v13;
                a1->f0x5ac_8 = v13 > 0.0f;
            }
        }
    }
    v14 = *(uint128_u *)local_f8 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)local_108 = 0;
    *(uint128_t *)local_c8 = v14;
    v15 = sub_142e50a10(a2, local_c8, local_108);
    if (v15 == 0) {
        a1->f0x5b0_32 = 0x1ffff;
    } else {
        v16 = *(ptr_u *)&g_14abbe8c8;
        v17 = (void *)v16->f0x28_64;
        v18 = (uint32_t)((v15 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v19 = (uint64_t)v18 << 2;
        v20 = *(uint32_u *)(v17 + v19) & 0xfffe0000;
        v21 = v18 | v20;
        a1->f0x5b0_32 = v21;
        if (v21 != 0x1ffff) {
            v22 = *(uint32_u *)(v16->f0x28_64 + v19);
            if ((v22 & 0x7fe0000) == v20 && (v23 = v16->f0x30_32, (v22 & v23) == v23) && v16->f0x0_64 != 0) {
                VCALL(a2, 138)(a2, local_108, 1, v17);
                v24 = *(ptr_u *)&g_14abbe8c8;
                v25 = (void *)(v24->f0x0_64 + (a1->f0x5b0_32 & 0x1ffff) * v24->f0x8_32);
                VCALL(v25, 138)(v25, local_e8, 0);
                v26 = v_fmul32x4(v14, v_fsub32x4(*(uint128_t *)local_e8, *(uint128_u *)local_108));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), insert128(v27, as_u32(f32_min_x86(as_f32((uint32_t)v27), v2)), 0, 32), v27));
                a1->f0x5b4_f32 = v28;
                a1->f0x5b8_8 = v28 > 0.0f;
            }
        }
    }
    VCALL(a2, 143)(a2, local_108, 0);
    *(uint32_u *)local_e8 = 0;
    v29 = sub_142e50a10(a2, local_108, local_e8);
    if (v29 == 0) {
        a1->f0x5c8_32 = 0x1ffff;
    } else {
        v30 = *(ptr_u *)&g_14abbe8c8;
        v31 = (uint32_t)((v29 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
        v32 = (uint64_t)v31 << 2;
        v33 = *(uint32_u *)(v30->f0x28_64 + v32) & 0xfffe0000;
        v34 = v33 + v31;
        a1->f0x5c8_32 = v34;
        if (v34 != 0x1ffff) {
            v35 = *(uint32_u *)(v30->f0x28_64 + v32);
            if ((v35 & 0x7fe0000) == v33 && (v36 = v30->f0x30_32, (v35 & v36) == v36)) {
                v37 = (void *)v30->f0x0_64;
                if (v37 != NULL) {
                    local_88 = *(uint128_t *)(a2 + 112);
                    sub_144dc3790(&local_88, local_e8);
                    local_98 = *(uint128_t *)(v37 + v31 * v30->f0x8_32 + 112);
                    sub_144dc3790(&local_98, local_d8);
                    v38 = v_fmul32x4(v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)local_e8), (uint128_t)*(uint64_u *)local_f8);
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    a1->f0x5cc_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), insert128(v39, as_u32(f32_min_x86(as_f32((uint32_t)v39), v2)), 0, 32), v39);
                    a1->f0x5d0_8 = 0;
                }
            }
        }
    }
    v40 = *(uint128_u *)local_108 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)local_d8 = 0;
    *(uint128_t *)local_e8 = v40;
    v41 = sub_142e50a10(a2, local_e8, local_d8);
    if (v41 == 0) {
        a1->f0x5bc_32 = 0x1ffff;
    } else {
        v42 = *(ptr_u *)&g_14abbe8c8;
        v43 = (uint32_t)((v41 - v42->f0x0_64) / v42->f0x8_32) & 0x1ffff;
        v44 = (uint64_t)v43 << 2;
        v45 = *(uint32_u *)(v42->f0x28_64 + v44) & 0xfffe0000;
        v46 = v45 + v43;
        a1->f0x5bc_32 = v46;
        if (v46 == 0x1ffff) {
            return;
        }
        v47 = *(uint32_u *)(v42->f0x28_64 + v44);
        if ((v47 & 0x7fe0000) == v45) {
            v48 = v42->f0x30_32;
            if ((v47 & v48) == v48) {
                v49 = (void *)v42->f0x0_64;
                if (v49 != NULL) {
                    local_a8 = *(uint128_t *)(a2 + 112);
                    sub_144dc3790(&local_a8, local_d8);
                    local_b8 = *(uint128_t *)(v49 + v43 * v42->f0x8_32 + 112);
                    sub_144dc3790(&local_b8, &local_78);
                    v50 = v_fmul32x4(v_fsub32x4(local_78, *(uint128_u *)local_d8), (uint128_t)*(uint64_u *)local_f8);
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    a1->f0x5c0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), insert128(v51, as_u32(f32_min_x86(as_f32((uint32_t)v51), v2)), 0, 32), v51);
                    a1->f0x5c4_8 = 0;
                }
            }
        }
    }
    return;
}
