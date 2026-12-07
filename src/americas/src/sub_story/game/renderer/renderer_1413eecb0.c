#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eecb0.h"
#include "americas/src/sub_story/game/peds/peds_1402380c0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_1406965c0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"

uint64_t sub_1413eecb0(struct s_1413eecb0_0 *a1)
{
    uint32_t v1, v10, v11, v15;
    uint128_t v2, v16, v17, v22, v23, v25, v27, v28, v29, v32, v33, v35, v36, v37, v38;
    struct s_1413eecb0_32 *v3;
    uint64_t v4, v12, v13, v26, v30, v31;
    int8_t v5, v7, v8, v19, v20, v21;
    void *v6, *v14, *v18, *v24, *v34;
    bool v9;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x54_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = *(uint128_t *)&g_146d82770;
    v3 = (struct s_1413eecb0_32 *)a1->f0x58_64;
    v4 = (uint64_t)v3 + (uint64_t)v1 * 36;
    local_160 = v4;
    do {
        v5 = v3->f0x15_8;
        v6 = (void *)((v4 & 0xffffffffffffff00) | v5);
        if (__builtin_expect(!!(v3->f0xd_8 == 255 || v5 == 255), 0)) {
            v7 = *(uint8_t *)((void *)v3 + ((uint64_t)(v5 != 255) << 3) + 12);
            v8 = *(uint8_t *)((void *)v3 + ((uint64_t)(v5 == 255) << 3) + 12);
            v9 = v8 < v7;
            v10 = (uint32_t)v9 - 1;
            if (v7 == v8) {
                v4 = v8;
                goto continue_b10;
            }
            v11 = (uint32_t)-(int32_t)v9 | 1;
            v12 = v10 + v11;
            v13 = v7;
            for (;;) {
                v14 = (void *)a1->f0x18_64;
                v15 = v11 + v13;
                v16 = *(uint32_u *)(a1->f0x38_64 + ((uint64_t)((uint32_t)(v12 + v13) & 0xff) << 3));
                v17 = v_fmuladd32x4(v2, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(v14 + ((uint32_t)v13 & 0xff) * 80));
                v18 = v14 + (v15 & 0xff) * 80;
                *(uint128_t *)v18 = v17;
                *(uint128_t *)(v18 + 16) = v17;
                *(uint128_t *)(v18 + 32) = v17;
                if (__builtin_expect(!!(v8 == v15), 0)) {
                    v4 = v8;
                    break;
                }
                v13 = v15;
            }
        } else {
            v19 = v3->f0xc_8;
            v20 = a1->f0x14_8;
            if (v19 >= v20) {
                v4 = (uint64_t)v6;
                goto continue_b10;
            }
            v21 = v3->f0x14_8;
            v4 = (v4 & 0xffffffffffffff00) | v21;
            if (v21 >= v20) goto continue_b10;
            v22 = (uint128_t)as_u32(v3->f0x10_f32 - v3->f0x8_f32);
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            if ((v_fcmp_une32x4(v23, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b10;
            v4 = (uint64_t)v19 + 1;
            if ((uint8_t)v4 >= v21) goto continue_b10;
            v24 = (void *)a1->f0x18_64;
            v25 = rcpps(v23);
            v26 = (uint32_t)((uint64_t)v19 * 5) << 4;
            v27 = *(uint128_t *)(v24 + v26);
            v28 = *(uint128_t *)(v24 + ((uint32_t)((uint64_t)v21 * 5) << 4));
            v29 = (uint128_t)as_u32(v3->f0x18_f32 * 0.8f);
            v30 = v19;
            v31 = v26 + 80;
            v32 = 0;
            for (;;) {
                v33 = *(uint32_u *)(a1->f0x38_64 + ((uint64_t)(uint8_t)v30 << 3));
                v34 = (void *)(a1->f0x18_64 + v31);
                v32 = v_fadd32x4(v32, v_shuffle32x4(v33, v33, 0, 0, 0, 0));
                v35 = v_fmuladd32x4(v_fsub32x4(v28, v27), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v32), v27);
                local_118 = v_fadd32x4(v_fmul32x4(v23, v2), v35);
                local_138 = v32;
                local_128 = v27;
                local_148 = v28;
                local_158 = v_fsub32x4(v23, v32);
                sub_1413ef020(&local_108, &local_128, &local_138, &local_148, &local_158, &local_118);
                v36 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_108, v35), v2), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = v_fmuladd32x4(v_fmul32x4(v2, v_shuffle32x4(v29, v29, 0, 0, 0, 0)), v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v35);
                *(uint128_t *)v34 = v38;
                *(uint128_t *)(v34 + 16) = v38;
                *(uint128_t *)(v34 + 32) = v38;
                local_f8 = v35;
                sub_14507d5e0(v34, 2, &local_f8);
                v4 = v30 + 1;
                if (v30 + 2 < v21) {
                    v30 = v4;
                    v31 = v31 + 80;
                } else {
                    break;
                }
            }
        }
    continue_b10:
        v3 = (void *)v3 + 36;
    } while ((uint64_t)v3 != local_160);
    return v4;
}

void sub_1413ef020(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48;

    v1 = (void *)a6;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)a5;
    v6 = *(uint128_t *)v1;
    v7 = v_fmul32x4(v5, v5);
    v8 = v_fsub32x4(v6, v2);
    v9 = v_fsub32x4(v6, v3);
    v10 = v_fmul32x4(v4, v4);
    v11 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fcmp_olt32x4(v13, v10);
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = v_fcmp_olt32x4(v17, v7);
    if (__builtin_expect(!!((v16 & v18) != 0), 0)) {
        *(uint128_t *)a1 = *(uint128_t *)v1;
    } else {
        if (__builtin_expect(!!(v16 == 0), 1)) {
            v19 = rsqrtps(v13);
            v20 = v_fmuladd32x4(v4, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v8), v2);
            *(uint128_t *)a1 = v20;
            v21 = v_fsub32x4(v3, v20);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v7) != 0) {
                return;
            }
        }
        if (__builtin_expect(!!(v18 == 0), 1)) {
            v24 = rsqrtps(v17);
            v25 = v_fmuladd32x4(v5, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v9), v3);
            *(uint128_t *)a1 = v25;
            v26 = v_fsub32x4(v2, v25);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v10) != 0) {
                return;
            }
        }
        v29 = v_fsub32x4(v3, v2);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
        v35 = rcpps(v34);
        v36 = v_fadd32x4(v5, v4);
        v37 = v_fcmp_une32x4(v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35);
        v38 = v_fmul32x4(v37, v29);
        if (__builtin_expect(!!(v_fcmp_olt32x4(v_fmul32x4(v36, v36), v32) != 0), 0)) {
            *(uint128_t *)a1 = v_fmuladd32x4(v38, v_fmul32x4(v_fadd32x4(v34, v_fsub32x4(v4, v5)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v2);
        } else {
            v39 = v_fmul32x4(v37, v_fmul32x4(v_fadd32x4(v32, v_fsub32x4(v10, v7)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v40 = v_fmax_x86_32x4(v_fmuladd32x4(v_fneg32x4(v39), v39, v10), 0);
            v41 = rsqrtps(v40);
            v42 = v_shuffle32x4(v_fmul32x4(v38, v8), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fmuladd32x4(v_fneg32x4(v38), v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v8);
            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = rsqrtps(v47);
            *(uint128_t *)a1 = v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44), v_fmuladd32x4(v38, v39, v2));
        }
    }
    return;
}
