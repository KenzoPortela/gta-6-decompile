#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc920.h"
#include "americas/src/sub_story/game/peds/peds_1401bc9c0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_14476a070.h"
#include "americas/src/sub_story/game/renderer/renderer_1453696c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14507cd50(struct s_14507cd50_0 *a1, void *a2, struct s_14507d9c0_1 *a3)
{
    uint128_t v1, v2, v12, v22, v32, v43, v53, v63;
    bool v3;
    void *v4, *v6, *v8, *v11, *v16, *v18, *v21, *v26, *v28, *v31, *v36, *v37, *v39, *v42, *v47, *v49,
        *v52, *v57, *v59, *v62, *v67;
    uint32_t v5, v7, v15, v17, v25, v27, v35, v38, v46, v48, v56, v58, v66;
    uint64_t v9, v10, v19, v20, v29, v30, v40, v41, v50, v51, v60, v61, v68;
    uint8_t v13, v14, v23, v24, v33, v34, v44, v45, v54, v55, v64, v65;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = rcpps(u128(0x3d0888893d088889, 0x3d0888893d088889));
    v2 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x3d0888893d088889, 0x3d0888893d088889), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), *(uint128_u *)a2), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f2666663f266666, 0x3f2666663f266666), u128(0x3eb333333eb33333, 0x3eb333333eb33333));
    v3 = a3 != NULL;
    if (v3) {
        sub_14507d9c0(a1, a3, 1);
        v4 = (void *)a1->f0x38_64;
        sub_14507e780(a1, a3);
        v5 = a1->f0x24_32;
        v6 = (void *)a1->f0x28_64;
        local_88 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_78 = v2;
        sub_14507d600(a1, v6, v5, &local_78, &local_88);
        v7 = a1->f0x54_32;
        if (v7 != 0) {
            v8 = (void *)a1->f0x58_64;
            v9 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 5);
            v10 = 0;
            do {
                v11 = v8 + v10;
                v12 = *(uint32_u *)(v11 + 24);
                v13 = *(uint8_t *)(v11 + 4);
                v14 = *(uint8_t *)(v11 + 5) - v13 + 1;
                local_158 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                local_148 = v2;
                sub_14507d240(a1, v4 + ((uint64_t)v13 << 3), v14, &local_148, &local_158);
                v10 = v10 + 36;
            } while (v9 != v10);
        }
        sub_14507d9c0(a1, a3, 0);
        sub_14507e780(a1, a3);
        v15 = a1->f0x24_32;
        v16 = (void *)a1->f0x28_64;
        local_a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_98 = v2;
        sub_14507d600(a1, v16, v15, &local_98, &local_a8);
        v17 = a1->f0x54_32;
        if (v17 != 0) {
            v18 = (void *)a1->f0x58_64;
            v19 = ((uint64_t)v17 << 2) + ((uint64_t)v17 << 5);
            v20 = 0;
            do {
                v21 = v18 + v20;
                v22 = *(uint32_u *)(v21 + 24);
                v23 = *(uint8_t *)(v21 + 4);
                v24 = *(uint8_t *)(v21 + 5) - v23 + 1;
                local_178 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                local_168 = v2;
                sub_14507d240(a1, v4 + ((uint64_t)v23 << 3), v24, &local_168, &local_178);
                v20 = v20 + 36;
            } while (v19 != v20);
        }
        sub_14507d9c0(a1, a3, 0);
        sub_14507e780(a1, a3);
        v25 = a1->f0x24_32;
        v26 = (void *)a1->f0x28_64;
        local_c8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_b8 = v2;
        sub_14507d600(a1, v26, v25, &local_b8, &local_c8);
        v27 = a1->f0x54_32;
        if (v27 != 0) {
            v28 = (void *)a1->f0x58_64;
            v29 = ((uint64_t)v27 << 2) + ((uint64_t)v27 << 5);
            v30 = 0;
            do {
                v31 = v28 + v30;
                v32 = *(uint32_u *)(v31 + 24);
                v33 = *(uint8_t *)(v31 + 4);
                v34 = *(uint8_t *)(v31 + 5) - v33 + 1;
                local_198 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                local_188 = v2;
                sub_14507d240(a1, v4 + ((uint64_t)v33 << 3), v34, &local_188, &local_198);
                v30 = v30 + 36;
            } while (v29 != v30);
        }
        sub_14507d9c0(a1, a3, 0);
    } else {
        v35 = a1->f0x24_32;
        v36 = (void *)a1->f0x28_64;
        v37 = (void *)a1->f0x38_64;
        local_e8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_d8 = v2;
        sub_14507d600(a1, v36, v35, &local_d8, &local_e8);
        v38 = a1->f0x54_32;
        if (v38 != 0) {
            v39 = (void *)a1->f0x58_64;
            v40 = ((uint64_t)v38 << 2) + ((uint64_t)v38 << 5);
            v41 = 0;
            do {
                v42 = v39 + v41;
                v43 = *(uint32_u *)(v42 + 24);
                v44 = *(uint8_t *)(v42 + 4);
                v45 = *(uint8_t *)(v42 + 5) - v44 + 1;
                local_1b8 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                local_1a8 = v2;
                sub_14507d240(a1, v37 + ((uint64_t)v44 << 3), v45, &local_1a8, &local_1b8);
                v41 = v41 + 36;
            } while (v40 != v41);
        }
        v46 = a1->f0x24_32;
        v47 = (void *)a1->f0x28_64;
        local_108 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_f8 = v2;
        sub_14507d600(a1, v47, v46, &local_f8, &local_108);
        v48 = a1->f0x54_32;
        if (v48 != 0) {
            v49 = (void *)a1->f0x58_64;
            v50 = ((uint64_t)v48 << 2) + ((uint64_t)v48 << 5);
            v51 = 0;
            do {
                v52 = v49 + v51;
                v53 = *(uint32_u *)(v52 + 24);
                v54 = *(uint8_t *)(v52 + 4);
                v55 = *(uint8_t *)(v52 + 5) - v54 + 1;
                local_1d8 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                local_1c8 = v2;
                sub_14507d240(a1, v37 + ((uint64_t)v54 << 3), v55, &local_1c8, &local_1d8);
                v51 = v51 + 36;
            } while (v50 != v51);
        }
        v56 = a1->f0x24_32;
        v57 = (void *)a1->f0x28_64;
        local_128 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_118 = v2;
        sub_14507d600(a1, v57, v56, &local_118, &local_128);
        v58 = a1->f0x54_32;
        if (v58 != 0) {
            v59 = (void *)a1->f0x58_64;
            v60 = ((uint64_t)v58 << 2) + ((uint64_t)v58 << 5);
            v61 = 0;
            for (;;) {
                v62 = v59 + v61;
                v63 = *(uint32_u *)(v62 + 24);
                v64 = *(uint8_t *)(v62 + 4);
                v65 = *(uint8_t *)(v62 + 5) - v64 + 1;
                local_1f8 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                local_1e8 = v2;
                sub_14507d240(a1, v37 + ((uint64_t)v64 << 3), v65, &local_1e8, &local_1f8);
                v61 = v61 + 36;
                if (v60 == v61) break;
            }
        }
    }
    if (!v3) {
        v66 = a1->f0x14_32;
        if (v66 != 0) {
            v67 = (void *)a1->f0x18_64;
            v68 = ((uint64_t)v66 << 4) + ((uint64_t)v66 << 6);
            do {
                local_138 = *(uint128_t *)v67;
                sub_14507d5e0(v67, 2, &local_138);
                v67 = v67 + 80;
                v68 = v68 - 80;
            } while (v68 != 0);
        }
    }
    return;
}

void sub_14507d240(struct s_14507d240_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v5, *v11, *v12, *v18, *v34;
    uint128_t v2, v4, v17, v19, v21, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33, v35, v37, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v55;
    uint32_t v3;
    uint64_t v6, v8, v9, v10, v13, v14, v16, v20, v22, v31, v36, v38, v48, v54;
    uint8_t v7, v15;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    if ((uint32_t)a3 == 0) {
        return;
    }
    v1 = (void *)a5;
    v2 = *(uint128_t *)a4;
    v3 = a1->f0x14_32;
    v4 = *(uint128_t *)v1;
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        v5 = (void *)a1->f0x18_64;
        v6 = (uint64_t)v3 * 80 + (uint64_t)v5;
        v7 = v3 == 0;
        if (v3 == 0) {
            v8 = 0;
            v9 = 0;
            goto L_b5;
        }
        v9 = 0;
        v8 = 0;
    } else {
        v10 = (uint32_t)(uint8_t)v3 << 4;
        __chkstk();
        v8 = (uint64_t)&local_f8 - v10;
        __chkstk();
        v5 = (void *)a1->f0x18_64;
        v9 = v8 - v10;
        v6 = __clobbered_r10 * 80 + (uint64_t)v5;
        v7 = __clobbered_r10 == 0;
    }
    v11 = v5;
    do {
        v12 = v11 + 80;
        v13 = (uint32_t)*(uint8_t *)(v11 + 65) << 4;
        v14 = v9 + v13;
        *(uint128_t *)v14 = *(uint128_t *)v11;
        *(uint128_t *)(v8 + v13) = *(uint128_t *)v14;
        v11 = v12;
    } while ((uint64_t)v11 != v6);
L_b5:
    v15 = a1->f0x34_8;
    v16 = 0;
    v17 = 0;
    do {
        if (__builtin_expect(!!(v16 < v15), 0)) {
            v18 = a2 + (v16 << 3);
            v19 = *(uint32_u *)v18;
            v20 = v8 + ((uint32_t)*(uint8_t *)(v18 + 4) << 4);
            v21 = *(uint128_t *)v20;
            v22 = v8 + ((uint32_t)*(uint8_t *)(v18 + 5) << 4);
            v23 = *(uint128_t *)v22;
            v24 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v4);
            v25 = v_fsub32x4(v21, v23);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fmuladd32x4(v_fneg32x4(v24), v_select32x4(v_fcmp_olt32x4(v28, u128(0x80000000800000, 0x80000000800000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), rsqrtps(v28)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v30 = v_fmul32x4(v_fmax_x86_32x4(v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v28, v_fmul32x4(v24, v24)), u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2));
            v31 = (uint64_t)*(uint8_t *)(v18 + 6) << 3;
            v32 = *(uint32_u *)(g_146675270 + v31);
            v33 = *(uint32_u *)(g_146675274 + v31);
            *(uint128_t *)v20 = v_fmuladd32x4(v_fneg32x4(v25), v_fmul32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0)), v21);
            *(uint128_t *)v22 = v_fmuladd32x4(v25, v_fmul32x4(v30, v_shuffle32x4(v33, v33, 0, 0, 0, 0)), v23);
            v17 = v_fadd32x4(v29, v17);
        }
        v16 = v16 + 1;
    } while ((uint32_t)a3 != v16);
    v34 = a2 + ((uint64_t)(uint32_t)(a3 - 1) << 3) + 6;
    v35 = 0;
    for (;;) {
        if ((int32_t)a3 <= v15) {
            v36 = v9 + ((uint32_t)*(uint8_t *)(v34 - 2) << 4);
            v37 = *(uint128_t *)v36;
            v38 = v9 + ((uint32_t)*(uint8_t *)(v34 - 1) << 4);
            v39 = *(uint128_t *)v38;
            v40 = v_fsub32x4(v37, v39);
            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v42 = *(uint32_u *)(v34 - 6);
            v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v44 = v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v4);
            v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v46 = v_fmuladd32x4(v_fneg32x4(v44), v_select32x4(v_fcmp_olt32x4(v45, u128(0x80000000800000, 0x80000000800000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), rsqrtps(v45)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v47 = v_fmul32x4(v_fmax_x86_32x4(v46, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v45, v_fmul32x4(v44, v44)), u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2));
            v48 = (uint64_t)*(uint8_t *)v34 << 3;
            v49 = *(uint32_u *)(g_146675270 + v48);
            v50 = *(uint32_u *)(g_146675274 + v48);
            *(uint128_t *)v36 = v_fmuladd32x4(v_fneg32x4(v40), v_fmul32x4(v47, v_shuffle32x4(v49, v49, 0, 0, 0, 0)), v37);
            *(uint128_t *)v38 = v_fmuladd32x4(v40, v_fmul32x4(v47, v_shuffle32x4(v50, v50, 0, 0, 0, 0)), v39);
            v35 = v_fadd32x4(v46, v35);
        }
        if ((uint32_t)a3 != 1) {
            a3 = (uint32_t)a3 - 1;
            v34 = v34 - 8;
        } else {
            break;
        }
    }
    if (v7 == 0) {
        v51 = v_fmax_x86_32x4(v35, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v52 = v_fadd32x4(v_fmax_x86_32x4(v17, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), v51);
        v53 = rcpps(v52);
        do {
            v54 = (uint32_t)*(uint8_t *)(v5 + 65) << 4;
            v55 = *(uint128_t *)(v8 + v54);
            local_f8 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53), v51), v_fsub32x4(*(uint128_t *)(v9 + v54), v55), v55);
            ((void (*)(FD_ANYARGS))sub_14507d5e0)(v5, 0, &local_f8, 112);
            v5 = v5 + 80;
        } while ((uint64_t)v5 != v6);
    }
    return;
}

void sub_14507d5e0(void *a1, uint32_t a2, void *a3)
{
    *(uint128_t *)(a1 + ((uint64_t)a2 << 4)) = *(uint128_t *)a3;
    return;
}

void sub_14507d600(struct s_14507d600_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t v1, v3, v16, v17, v18, v19, v21, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v35,
        v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v57;
    uint32_t v2;
    void *v4, *v9, *v10, *v15, *v34;
    uint64_t v5, v6, v7, v8, v11, v12, v14, v20, v22, v29, v36, v38, v48, v56;
    uint8_t v13;
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    if (__builtin_expect(!!((uint32_t)a3 == 0), 1)) {
        return;
    }
    v1 = *(uint128_t *)a4;
    v2 = a1->f0x14_32;
    v3 = *(uint128_t *)a5;
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v4 = (void *)a1->f0x18_64;
        v5 = (uint64_t)v2 * 80 + (uint64_t)v4;
        *(uint8_t *)&local_108[31] = v2 == 0;
        if (v2 == 0) {
            v6 = 0;
            v7 = 0;
            goto L_b6;
        }
        v7 = 0;
        v6 = 0;
    } else {
        v8 = (uint32_t)(uint8_t)v2 << 4;
        __chkstk();
        v6 = (uint64_t)local_108 - v8;
        __chkstk();
        v4 = (void *)a1->f0x18_64;
        *(uint8_t *)&local_108[31] = __clobbered_r10 == 0;
        v7 = v6 - v8;
        v5 = __clobbered_r10 * 80 + (uint64_t)v4;
    }
    v9 = v4;
    do {
        v10 = v9 + 80;
        v11 = (uint32_t)*(uint8_t *)(v9 + 65) << 4;
        v12 = v7 + v11;
        *(uint128_t *)v12 = *(uint128_t *)v9;
        *(uint128_t *)(v6 + v11) = *(uint128_t *)v12;
        v9 = v10;
    } while ((uint64_t)v9 != v5);
L_b6:
    v13 = a1->f0x34_8;
    v14 = 0;
    v15 = a2 + 12;
    v16 = 0;
    do {
        if (v14 < v13) {
            v17 = *(uint32_u *)(v15 - 12);
            v18 = *(uint32_u *)(v15 - 4);
            v19 = *(uint32_u *)v15;
            v20 = v6 + ((uint32_t)*(uint8_t *)(v15 - 8) << 4);
            v21 = *(uint128_t *)v20;
            v22 = v6 + ((uint32_t)*(uint8_t *)(v15 - 7) << 4);
            v23 = *(uint128_t *)v22;
            v24 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v3);
            v25 = v_fsub32x4(v21, v23);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = (uint64_t)*(uint8_t *)(v15 - 6) << 3;
            v30 = *(uint32_u *)(g_146675270 + v29);
            v31 = *(uint32_u *)(g_146675274 + v29);
            v32 = v_fmuladd32x4(v_fneg32x4(v24), v_select32x4(v_fcmp_olt32x4(v28, u128(0x80000000800000, 0x80000000800000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), rsqrtps(v28)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v33 = v_fmul32x4(v_fmax_x86_32x4(v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v28, v_fmul32x4(v24, v24)), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 0, 0, 0, 0)), v1));
            *(uint128_t *)v20 = v_fmuladd32x4(v_fneg32x4(v25), v_fmul32x4(v33, v_shuffle32x4(v30, v30, 0, 0, 0, 0)), v21);
            *(uint128_t *)v22 = v_fmuladd32x4(v25, v_fmul32x4(v33, v_shuffle32x4(v31, v31, 0, 0, 0, 0)), v23);
            v16 = v_fadd32x4(v32, v16);
        }
        v14 = v14 + 1;
        v15 = v15 + 16;
    } while ((uint32_t)a3 != v14);
    v34 = a2 + ((uint64_t)(uint32_t)(a3 - 1) << 4) + 12;
    v35 = 0;
    for (;;) {
        if (__builtin_expect(!!((int32_t)a3 <= v13), 1)) {
            v36 = v7 + ((uint32_t)*(uint8_t *)(v34 - 8) << 4);
            v37 = *(uint128_t *)v36;
            v38 = v7 + ((uint32_t)*(uint8_t *)(v34 - 7) << 4);
            v39 = *(uint128_t *)v38;
            v40 = v_fsub32x4(v37, v39);
            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v42 = *(uint32_u *)(v34 - 12);
            v43 = *(uint32_u *)(v34 - 4);
            v44 = *(uint32_u *)v34;
            v45 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v46 = v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v3);
            v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v48 = (uint64_t)*(uint8_t *)(v34 - 6) << 3;
            v49 = *(uint32_u *)(g_146675270 + v48);
            v50 = *(uint32_u *)(g_146675274 + v48);
            v51 = v_fmuladd32x4(v_fneg32x4(v46), v_select32x4(v_fcmp_olt32x4(v47, u128(0x80000000800000, 0x80000000800000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), rsqrtps(v47)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v52 = v_fmul32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v47, v_fmul32x4(v46, v46)), v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v44, v44, 0, 0, 0, 0)), v1), v_fmax_x86_32x4(v51, u128(0xbf800000bf800000, 0xbf800000bf800000)));
            *(uint128_t *)v36 = v_fmuladd32x4(v_fneg32x4(v40), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v52), v37);
            *(uint128_t *)v38 = v_fmuladd32x4(v40, v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v52), v39);
            v35 = v_fadd32x4(v51, v35);
        }
        if ((uint32_t)a3 != 1) {
            a3 = (uint32_t)a3 - 1;
            v34 = v34 - 16;
        } else {
            break;
        }
    }
    if (*(uint8_t *)&local_108[31] == 0) {
        v53 = v_fmax_x86_32x4(v35, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v54 = v_fadd32x4(v_fmax_x86_32x4(v16, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), v53);
        v55 = rcpps(v54);
        do {
            v56 = (uint32_t)*(uint8_t *)(v4 + 65) << 4;
            v57 = *(uint128_t *)(v6 + v56);
            *(uint128_t *)local_108 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v55, v55), v53), v_fsub32x4(*(uint128_t *)(v7 + v56), v57), v57);
            ((void (*)(FD_ANYARGS))sub_14507d5e0)(v4, 0, local_108, 112);
            v4 = v4 + 80;
        } while ((uint64_t)v4 != v5);
    }
    return;
}

void sub_14507d9c0(struct s_14507d9c0_0 *a1, struct s_14507d9c0_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v10, v20, v34, v38, v45, v47;
    uint64_t v2, v3, v4, v5, v6, v11, v12, v13, v15, v16, v23, v24, v28, v29, v36, v39, v40, v41, v42,
        v43, v49, v50;
    void *v7, *v8, *v9, *v14, *v19, *v21, *v22, *v25, *v35, *v46;
    uint128_t v17, v18, v32, v33, v37, v48, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    struct s_1401bc920_1 *v26;
    v256_t v27, v31;
    struct s_1401bc920_1 *v30;
    uint8_t v44, v75;
    struct s_14507d9c0_32 *v51;
    uint8_t local_118[64];
    uint8_t local_d8[80];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    a2->f0x20_8 = a2->f0x20_8 + 1;
    *(uint8_t *)&local_d8[79] = a3;
    v1 = a1->f0x34_32;
    v2 = (uint64_t)v1 & 0xff;
    if (v2 == 0) {
        if (v1 == 0) {
            v3 = 0;
            v4 = (uint64_t)local_118;
            v5 = 0;
            goto L_b4;
        }
        v3 = 0;
        v4 = (uint64_t)local_118;
    } else {
        v6 = ((uint32_t)v2 + 15) & 0xfffffff0;
        __chkstk();
        v3 = (uint64_t)local_118 - v6;
        v4 = v3;
    }
    v7 = (void *)a1->f0x38_64;
    v8 = v7 + ((uint64_t)v1 << 3);
    v5 = 0;
    do {
        v9 = v7 + 8;
        *(uint8_t *)(v3 + v5) = *(uint8_t *)(v7 + 4);
        v5 = v5 + 1;
        v7 = v9;
    } while (v7 != v8);
L_b4:
    v10 = a1->f0x14_32;
    if (__builtin_expect(!!((uint8_t)v10 == 0), 0)) {
        *(ptr_u *)&local_d8[64] = (void *)a1 + 24;
        if (v10 == 0) {
            v11 = 0;
            v12 = 0;
            goto L_b8;
        }
        v11 = 0;
    } else {
        v13 = (uint32_t)(uint8_t)v10 << 5;
        __chkstk();
        v11 = v4 - v13;
        *(ptr_u *)&local_d8[64] = (void *)a1 + 24;
        v4 = v11;
    }
    v14 = (void *)a1->f0x18_64;
    v15 = (uint64_t)v10 * 80 + (uint64_t)v14;
    v12 = 0;
    v16 = v11 + 16;
    do {
        v12 = v12 + 1;
        v17 = *(uint8_t *)(v14 + 64);
        v18 = v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(v14 + 32), 4, 5, 6, 3);
        v19 = v14 + 80;
        *(uint128_t *)(v16 - 16) = *(uint128_t *)v14;
        *(uint128_t *)v16 = v18;
        v14 = v19;
        v16 = v16 + 32;
    } while ((uint64_t)v14 != v15);
L_b8:
    *(ptr_u *)local_d8 = a1;
    *(ptr_u *)&local_d8[8] = a2;
    *(uint64_u *)&local_d8[16] = v11;
    *(uint32_u *)&local_d8[24] = v12;
    *(uint64_u *)&local_d8[32] = v3;
    *(uint32_u *)&local_d8[40] = v5;
    *(uint8_t *)&local_d8[48] = 0;
    *(ptr_u *)&local_d8[56] = a2;
    v20 = a1->f0x184_32;
    if (v20 != 0) {
        v21 = (void *)a1->f0x188_64;
        if (__builtin_expect(!!(*(uint8_t *)&local_d8[79] != 0), 0)) {
            v22 = v21 + 64;
            v23 = ((uint64_t)v20 << 4) + ((uint64_t)v20 << 6);
            v24 = 0;
            do {
                v25 = v22 + v24;
                v26 = (struct s_1401bc920_1 *)sub_14507deb0(*(uint32_u *)v25);
                if (v26 != NULL) {
                    v27 = *(v256_u *)(v25 - 64);
                    *(v256_u *)&local_118[32] = *(v256_u *)(v25 - 32);
                    *(v256_u *)local_118 = v27;
                    sub_1401bc920(local_d8, v26, local_118);
                }
                v24 = v24 + 80;
            } while (v23 != v24);
        } else {
            v28 = ((uint64_t)v20 << 4) + ((uint64_t)v20 << 6);
            v29 = 0;
            do {
                v30 = (struct s_1401bc920_1 *)sub_14507deb0(*(uint32_u *)(v21 + v29 + 64));
                if (v30 != NULL) {
                    v31 = *(v256_u *)((void *)v30 + 80);
                    *(v256_u *)&local_118[16] = *(v256_u *)((void *)v30 + 96);
                    *(v256_u *)local_118 = v31;
                    v32 = *(uint128_t *)((void *)v30 + 128);
                    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_118[48] = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
                    sub_1401bc920(local_d8, v30, local_118);
                }
                v29 = v29 + 80;
            } while (v28 != v29);
        }
    }
    v34 = a1->f0x14_32;
    if (v34 != 0) {
        v35 = (void *)a1->f0x18_64;
        v36 = ((uint64_t)v34 << 4) + ((uint64_t)v34 << 6);
        do {
            v37 = *(uint128_t *)(v11 + ((uint32_t)*(uint8_t *)(v35 + 65) << 5));
            if (__builtin_expect(!!((a1->f0x1bd_8 & 2) != 0), 0)) {
                *(uint128_t *)v35 = v37;
                *(uint128_t *)(v35 + 16) = v37;
                *(uint128_t *)(v35 + 32) = v37;
            } else {
                *(uint128_t *)local_118 = v37;
                sub_14507d5e0(v35, 0, local_118);
            }
            v35 = v35 + 80;
            v36 = v36 - 80;
        } while (v36 != 0);
    }
    sub_14507dee0(a1, *(uint64_u *)&local_d8[56], *(uint8_t *)&local_d8[79]);
    v38 = a1->f0x164_32;
    if (v38 == 0) {
        return;
    }
    v39 = (uint64_t)v38 << 3;
    v40 = (v39 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v41 = v4 - v40;
    v42 = a1->f0x168_64;
    v43 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    for (;;) {
        v44 = v43 - 1;
        *(uint64_u *)(v41 + ((uint64_t)v44 << 3)) = ((uint32_t)v44 << 6) + v42;
        if (v38 > (uint8_t)v43) {
            v43 = (uint64_t)(uint8_t)v43 + 1;
        } else {
            break;
        }
    }
    sub_14507e1c0(v41, v41 + v39, v38);
    v46 = *(ptr_u *)*(uint64_u *)&local_d8[64];
    v45 = v38 - 1;
    v47 = 0;
    v48 = *(uint128_t *)v46;
    for (;;) {
        if (v45 != v47) {
            v49 = v47;
            v50 = *(uint64_u *)(v41 + (v49 << 3) + 8);
        } else {
            v49 = v45;
            v50 = ((uint32_t)((uint64_t)(uint8_t)(a1->f0x14_32 - 1) * 5) << 4) + (uint64_t)v46;
        }
        v51 = *(ptr_u *)(v41 + (v49 << 3));
        v52 = *(uint128_t *)v51;
        v53 = v_fsub32x4(v48, v52);
        v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = rsqrtps(v56);
        v58 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v53);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v58, 0)) & 7) != 0) {
            v59 = v_fsub32x4(*(uint128_t *)v50, v52);
            v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = rsqrtps(v62);
            v64 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v59);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v64, 0)) & 7) != 0 && (v65 = v_fadd32x4(v64, v58), v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7), v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)), v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)), v69 = rsqrtps(v68), v70 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v65), v71 = v_shuffle32x4(v_fmul32x4(v70, v64), 0, 0, 1, 2, 7), v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)), v73 = v_shuffle32x4(v_fmul32x4(v70, *(uint128_u *)((void *)v51 + 16) ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7), v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)), (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                v51->f0x3e_8 = 1;
                v48 = v52;
            }
        }
        v75 = v47 + 1;
        if (v38 <= v75) break;
        v47 = v75;
    }
    return;
}

void *sub_14507deb0(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return NULL;
    }
    return *(ptr_u *)v1;
}

void sub_14507dee0(struct s_14507dee0_0 *a1, struct s_14507dee0_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v17, v21, v23;
    void *v2, *v8, *v12, *v19, *v20, *v24, *v25, *v28;
    uint64_t v3, v4, v5, v6, v7, v9, v15, v16, v18, v26, v27, v31, v32, v37;
    uint128_t v10, v11, v35, v36;
    uint8_t v13, v14, v22, v38;
    struct s_1401bc920_1 *v29;
    v256_t v30, v34;
    struct s_1401bc920_1 *v33;
    uint8_t local_d8[64];
    uint8_t local_98[64];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = a1->f0x14_32;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = (void *)a1->f0x18_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = (uint64_t)local_d8;
            v5 = 0;
            goto L_b4;
        }
        v5 = 0;
        v4 = (uint64_t)local_d8;
    } else {
        v6 = (uint32_t)(uint8_t)v1 << 5;
        __chkstk();
        v5 = (uint64_t)local_d8 - v6;
        v2 = (void *)a1->f0x18_64;
        v4 = v5;
    }
    v7 = (uint64_t)v1 * 80 + (uint64_t)v2;
    v8 = v2;
    v3 = 0;
    v9 = v5 + 16;
    do {
        v3 = v3 + 1;
        v10 = *(uint8_t *)(v8 + 64);
        v11 = v_shuffle32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(v8 + 32), 4, 5, 6, 3);
        v12 = v8 + 80;
        *(uint128_t *)(v9 - 16) = *(uint128_t *)v8;
        *(uint128_t *)v9 = v11;
        v8 = v12;
        v9 = v9 + 32;
    } while ((uint64_t)v8 != v7);
L_b4:
    v13 = a1->f0x34_8;
    if (__builtin_expect(!!(v13 == 0), 0)) {
        v14 = v13;
        v15 = 0;
    } else {
        v16 = (uint32_t)((uint64_t)v13 + 15) & 0xfffffff0;
        __chkstk();
        v14 = __clobbered_r10;
        v15 = v4 - v16;
    }
    v17 = a1->f0x54_32;
    if (__builtin_expect(!!(v17 == 0), 1)) {
        v18 = v1;
    } else {
        v19 = (void *)a1->f0x58_64;
        *(uint64_u *)&local_98[56] = v5;
        v20 = v19 + (uint64_t)v17 * 36;
        v21 = 0;
        for (;;) {
            if (*(uint8_t *)(v19 + 13) != 255 && *(uint8_t *)(v19 + 21) != 255) {
                v22 = *(uint8_t *)(v19 + 5);
                r12 = (r12 & 0xffffffffffffff00) | *(uint8_t *)(v19 + 4);
                for (;;) {
                    if ((uint8_t)r12 > v22) break;
                    if ((uint8_t)r12 < v14) {
                        *(uint8_t *)(v15 + v21) = r12;
                        v21 = v21 + 1;
                    }
                    r12 = (r12 & 0xffffffffffffff00) | (uint8_t)((uint8_t)r12 + 1);
                }
            }
            v5 = *(uint64_u *)&local_98[56];
            v19 = v19 + 36;
            if (v19 == v20) break;
        }
        if (v21 != 0) {
            a2->f0x20_8 = a2->f0x20_8 + 1;
            *(ptr_u *)local_98 = a1;
            *(ptr_u *)&local_98[8] = a2;
            *(uint64_u *)&local_98[16] = v5;
            *(uint32_u *)&local_98[24] = v3;
            *(uint64_u *)&local_98[32] = v15;
            *(uint32_u *)&local_98[40] = v21;
            *(uint8_t *)&local_98[48] = 1;
            v23 = a1->f0x184_32;
            if (v23 != 0) {
                v24 = (void *)a1->f0x188_64;
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    v25 = v24 + 64;
                    v26 = ((uint64_t)v23 << 4) + ((uint64_t)v23 << 6);
                    v27 = 0;
                    do {
                        v28 = v25 + v27;
                        v29 = (struct s_1401bc920_1 *)sub_14507deb0(*(uint32_u *)v28);
                        if (v29 != NULL) {
                            v30 = *(v256_u *)(v28 - 64);
                            *(v256_u *)&local_d8[32] = *(v256_u *)(v28 - 32);
                            *(v256_u *)local_d8 = v30;
                            sub_1401bc920(local_98, v29, local_d8);
                        }
                        v27 = v27 + 80;
                    } while (v26 != v27);
                } else {
                    v31 = ((uint64_t)v23 << 4) + ((uint64_t)v23 << 6);
                    v32 = 0;
                    do {
                        v33 = (struct s_1401bc920_1 *)sub_14507deb0(*(uint32_u *)(v24 + v32 + 64));
                        if (v33 != NULL) {
                            v34 = *(v256_u *)((void *)v33 + 80);
                            *(v256_u *)&local_d8[16] = *(v256_u *)((void *)v33 + 96);
                            *(v256_u *)local_d8 = v34;
                            v35 = *(uint128_t *)((void *)v33 + 128);
                            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35);
                            sub_1401bc920(local_98, v33, local_d8);
                        }
                        v32 = v32 + 80;
                    } while (v31 != v32);
                }
            }
            v18 = a1->f0x14_32;
            v2 = (void *)a1->f0x18_64;
            v5 = *(uint64_u *)&local_98[56];
        } else {
            v18 = v1;
        }
    }
    if ((uint32_t)v18 == 0) {
        return;
    }
    v37 = (v18 << 4) + (v18 << 6);
    do {
        v38 = *(uint8_t *)(v2 + 65);
        if (v38 < a1->f0x14_8) {
            *(uint128_t *)local_d8 = *(uint128_t *)(v5 + ((uint32_t)v38 << 5));
            sub_14507d5e0(v2, 2, local_d8);
        }
        v2 = v2 + 80;
        v37 = v37 - 80;
    } while (v37 != 0);
    return;
}

void sub_14507e1c0(void *a1, void *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v44, v45, v46, v51, v55, v61, v66, v84, v90, v91, v93,
        v94, v95;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v47, *v56, *v59, *v63, *v69, *v77, *v78, *v79, *v80,
        *v85, *v89, *v92, *v96, *v97, *v100, *v102;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_14507e1c0_43 *v7;
    uint8_t v11, v22, v31, v32, v34, v43, v49, v54, v58, v65, v68, v73, v75, v82, v83, v87, v88, v99;
    struct s_14507e1c0_46 *v13;
    struct s_14507e1c0_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v48, *v50, *v64, *v67, *v81, *v86,
        *v98, *v101;
    struct s_14507e1c0_49 *v25;
    struct s_14507e1c0_33 *v52;
    struct s_14507e1c0_34 *v53, *v57;
    struct s_14507e1c0_35 *v60;
    struct s_14507e1c0_36 *v62;
    struct s_14507e1c0_37 *v70;
    struct s_14507e1c0_38 *v71;
    struct s_14507e1c0_39 *v72;
    struct s_14507e1c0_40 *v74;
    struct s_14507e1c0_41 *v76;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            if (*(uint8_t *)(*(uint64_u *)(v10 + 16) + 60) < *(uint8_t *)(*(uint64_u *)(v10 + 8) + 60)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (__builtin_expect(!!(v8 >= v3), 0)) {
                        v11 = v7->f0x3c_8;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = *(ptr_u *)(a1 + (v12 << 3));
                            if (v13->f0x3c_8 >= v11) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                goto continue_b90;
                            }
                            v8 = v12;
                        }
                    }
                continue_b90:
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                do {
                    a2 = a2 - 8;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v14 = *(ptr_u *)a2;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = a1 + (v20 << 4);
                            if (*(uint8_t *)(*(uint64_u *)(v21 + 16) + 60) < *(uint8_t *)(*(uint64_u *)(v21 + 8) + 60)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(a1 + (v18 << 3)) = *(uint64_u *)(a1 + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b111;
                    v22 = v14->f0x3c_8;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(ptr_u *)(a1 + (v24 << 3));
                        if (v25->f0x3c_8 >= v22) break;
                        *(ptr_u *)(a1 + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b111:
                    *(ptr_u *)(a1 + (v19 << 3)) = v14;
                } while (v15 > 8);
                return;
            }
            v26 = a2 - 8;
            v27 = a1 + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v30 = *(ptr_u *)a1;
                v29 = *(ptr_u *)v27;
                v31 = v29->f0x3c_8;
                if (v31 >= v30->f0x3c_8) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = *(ptr_u *)v27;
                    v32 = v29->f0x3c_8;
                }
                v33 = *(ptr_u *)v26;
                v34 = v33->f0x3c_8;
                rbp = (rbp & 0xffffffffffffff00) | v34;
                if (v34 >= v32) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = *(ptr_u *)a1;
                    if (v34 < v36->f0x3c_8) {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    } else {
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = *(ptr_u *)a1;
                v39 = v37 & 0xfffffffffffffff8;
                v40 = a1 + v39;
                v41 = *(ptr_u *)v40;
                v42 = v37 >> 3;
                v43 = v41->f0x3c_8;
                if (v43 >= v38->f0x3c_8) {
                    v44 = (rbp & 0xffffffffffffff00) | v43;
                } else {
                    *(ptr_u *)v40 = v38;
                    *(ptr_u *)a1 = v41;
                    v41 = *(ptr_u *)v40;
                    v44 = (rbp & 0xffffffffffffff00) | v41->f0x3c_8;
                }
                v45 = v42 << 1;
                v46 = v42 << 4;
                v47 = a1 + v46;
                v48 = *(ptr_u *)v47;
                v49 = v48->f0x3c_8;
                if (__builtin_expect(!!(v49 < (uint8_t)v44), 0)) {
                    *(ptr_u *)v47 = v41;
                    *(ptr_u *)v40 = v48;
                    v50 = *(ptr_u *)a1;
                    if (v49 < v50->f0x3c_8) {
                        *(ptr_u *)v40 = v50;
                        *(ptr_u *)a1 = v48;
                    }
                }
                v51 = -v42;
                v52 = *(ptr_u *)(v27 - v39);
                v53 = *(ptr_u *)v27;
                v54 = v53->f0x3c_8;
                if (v54 >= v52->f0x3c_8) {
                    v55 = (v44 & 0xffffffffffffff00) | v54;
                } else {
                    *(ptr_u *)v27 = v52;
                    *(ptr_u *)(v27 + (v51 << 3)) = v53;
                    v53 = *(ptr_u *)v27;
                    v55 = (v44 & 0xffffffffffffff00) | v53->f0x3c_8;
                }
                v56 = v27 + v39;
                v57 = *(ptr_u *)v56;
                v58 = v57->f0x3c_8;
                if (v58 < (uint8_t)v55) {
                    *(ptr_u *)v56 = v53;
                    *(ptr_u *)v27 = v57;
                    v59 = v27 + (v51 << 3);
                    v60 = *(ptr_u *)v59;
                    if (v58 < v60->f0x3c_8) {
                        *(ptr_u *)v27 = v60;
                        *(ptr_u *)v59 = v57;
                    }
                }
                v61 = -v45;
                v62 = *(ptr_u *)(v26 - v46);
                v63 = v26 + (v51 << 3);
                v64 = *(ptr_u *)v63;
                v65 = v64->f0x3c_8;
                if (v65 >= v62->f0x3c_8) {
                    v66 = (v55 & 0xffffffffffffff00) | v65;
                } else {
                    *(ptr_u *)v63 = v62;
                    *(ptr_u *)(v26 + (v61 << 3)) = v64;
                    v64 = *(ptr_u *)v63;
                    v66 = (v55 & 0xffffffffffffff00) | v64->f0x3c_8;
                }
                v67 = *(ptr_u *)v26;
                v68 = v67->f0x3c_8;
                if (v68 < (uint8_t)v66) {
                    *(ptr_u *)v26 = v64;
                    *(ptr_u *)v63 = v67;
                    v69 = v26 + (v61 << 3);
                    v70 = *(ptr_u *)v69;
                    if (v68 < v70->f0x3c_8) {
                        *(ptr_u *)v69 = v67;
                        *(ptr_u *)v63 = v70;
                    }
                }
                v71 = *(ptr_u *)v27;
                v72 = *(ptr_u *)v40;
                v73 = v71->f0x3c_8;
                if (v73 >= v72->f0x3c_8) {
                    rbp = (v66 & 0xffffffffffffff00) | v73;
                } else {
                    *(ptr_u *)v40 = v71;
                    *(ptr_u *)v27 = v72;
                    v71 = *(ptr_u *)v27;
                    rbp = (v66 & 0xffffffffffffff00) | v71->f0x3c_8;
                }
                v74 = *(ptr_u *)v63;
                v75 = v74->f0x3c_8;
                if (v75 >= (uint8_t)rbp) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v63 = v71;
                    *(ptr_u *)v27 = v74;
                    v76 = *(ptr_u *)v40;
                    if (v75 >= v76->f0x3c_8) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v76;
                        *(ptr_u *)v40 = v74;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v77 = v35 - 8;
                if (*(uint8_t *)(*(uint64_u *)v35 + 60) != *(uint8_t *)(*(uint64_u *)v77 + 60)) break;
                v35 = v77;
            }
            v78 = v27 + 8;
            while ((uint64_t)v78 < (uint64_t)a2) {
                if (*(uint8_t *)(*(uint64_u *)v35 + 60) != *(uint8_t *)(*(uint64_u *)v78 + 60)) break;
                v78 = v78 + 8;
            }
            v79 = v78;
            v80 = v35;
            for (;;) {
                if ((uint64_t)v78 < (uint64_t)a2) {
                    v81 = *(ptr_u *)v78;
                    v82 = *(uint8_t *)(*(uint64_u *)v35 + 60);
                    v83 = v81->f0x3c_8;
                    if (__builtin_expect(!!(v82 >= v83), 0)) {
                        if (v82 > v83) goto L_b48;
                        if (v78 != v79) {
                            v84 = *(uint64_u *)v79;
                            *(ptr_u *)v79 = v81;
                            *(uint64_u *)v78 = v84;
                        }
                        v79 = v79 + 8;
                    }
                    v78 = v78 + 8;
                    continue;
                }
            L_b48:
                if ((uint64_t)v80 <= (uint64_t)a1) {
                    v85 = v80;
                } else {
                    do {
                        v85 = v80 - 8;
                        v86 = *(ptr_u *)v85;
                        v87 = *(uint8_t *)(*(uint64_u *)v35 + 60);
                        v88 = v86->f0x3c_8;
                        rbp = (rbp & 0xffffffffffffff00) | v88;
                        if (__builtin_expect(!!(v88 >= v87), 0)) {
                            if (v88 > v87) {
                                v85 = v80;
                                goto L_b57;
                            }
                            v89 = v35 - 8;
                            if (v80 == v35) {
                                v35 = v89;
                            } else {
                                v90 = *(uint64_u *)v89;
                                *(ptr_u *)v89 = v86;
                                *(uint64_u *)v85 = v90;
                                v35 = v89;
                            }
                        }
                        v80 = v85;
                    } while ((uint64_t)v80 > (uint64_t)a1);
                }
            L_b57:
                if (v78 == a2 && v85 == a1) break;
                if (v85 == a1) {
                    v91 = *(uint64_u *)v35;
                    if (v79 != v78) {
                        *(uint64_u *)v35 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = v91;
                        v91 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v78;
                    *(uint64_u *)v78 = v91;
                    v78 = v78 + 8;
                    v35 = v35 + 8;
                    v79 = v79 + 8;
                    v80 = v85;
                } else {
                    v80 = v85 - 8;
                    if (v78 == a2) {
                        v92 = v35 - 8;
                        v93 = *(uint64_u *)v92;
                        if (v85 != v35) {
                            v94 = *(uint64_u *)v80;
                            *(uint64_u *)v80 = v93;
                            *(uint64_u *)v92 = v94;
                            v93 = v94;
                        }
                        v79 = v79 - 8;
                        *(uint64_u *)v92 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = v93;
                        v35 = v92;
                    } else {
                        v95 = *(uint64_u *)v78;
                        *(uint64_u *)v78 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v95;
                        v78 = v78 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v79)) {
                sub_14507e1c0(v79, a2, a3);
                v2 = v35;
                a2 = v35;
                v79 = a1;
            } else {
                sub_14507e1c0(a1, v35, a3);
                v2 = a2;
                a1 = v79;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 257) {
                a1 = v79;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v96 = a1 + 8;
    if (v96 == a2) {
        return;
    }
    v97 = a1;
    for (;;) {
        v98 = *(ptr_u *)(v97 + 8);
        v99 = v98->f0x3c_8;
        if (v99 < *(uint8_t *)(*(uint64_u *)a1 + 60)) {
            sub_140301860(a1, v96, v97 + 16);
            v100 = a1;
        } else {
            v101 = *(ptr_u *)(v96 - 8);
            v100 = v96;
            while (v99 < v101->f0x3c_8) {
                *(ptr_u *)v100 = v101;
                v101 = *(ptr_u *)(v100 - 16);
                v100 = v100 - 8;
            }
        }
        v102 = v96 + 8;
        *(ptr_u *)v100 = v98;
        if (v102 == a2) {
            return;
        }
        v97 = v96;
        v96 = v102;
    }
}

void sub_14507e780(uint64_t a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v65, v130, v140;
    struct s_14507e780_32 *v2;
    uint64_t v3, v10, v11, v12, v13, v15, v18, v20, v27, v34, v49, v69, v70, v71, v74, v85, v86, v87,
        v89, v90, v96, v104, v106, v107, v120, v131, v144, v145, v146, v157, v158;
    int8_t v4, v5, v8, v9, v14, v16, v21, v33, v43, v44, v102, v112, v113, v115;
    bool v6, v7, v17, v114;
    void *v19, *v88, *v108;
    float v22, v23, v24, v25, v26, v28, v29, v30, v91, v92, v93, v94, v95, v97, v98, v99;
    uint128_t v31, v32, v35, v41, v42, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v66, v67, v68, v72, v73, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v100, v101, v103, v109, v110, v111, v116, v117, v118, v119, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v132, v133, v134, v135, v136, v137, v138, v139, v141, v142, v143,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156;
    struct s_14507e780_36 *v36, *v40;
    struct s_14507e780_35 *v37;
    struct s_14507e780_38 *v38;
    struct s_14507e780_37 *v39;
    struct s_14507e780_33 *v105;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[48];
    uint8_t local_198[48];
    uint128_t local_168;
    uint8_t local_158[112];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = *(uint32_u *)(a1 + 84);
    *(uint64_u *)&local_198[40] = a2;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)(a1 + 88);
    *(uint64_u *)&local_158[64] = 0;
    *(uint64_u *)&local_158[96] = a1;
    *(ptr_u *)&local_198[32] = (void *)v2 + (uint64_t)v1 * 36;
    v3 = (uint64_t)&local_238;
    do {
        v4 = v2->f0x14_8;
        v5 = v2->f0xc_8;
        v6 = v2->f0xd_8 != 255;
        v7 = v2->f0x15_8 != 255;
        v8 = v4 - v5;
        v9 = v8 + 1;
        if (v8 == 255) {
            *(uint64_u *)(v3 - 16) = 0;
            sub_14507f510(v5, v4, a1, 0, __unset(stack_28));
        } else {
            *(uint64_u *)&local_198[24] = v9;
            *(uint8_t *)&local_158[111] = v6 ^ v7;
            v10 = (uint32_t)(((uint64_t)v9 << 2) + 15) & 0xfffffff0;
            __chkstk();
            v11 = v3 - v10;
            __chkstk();
            v3 = v11 - v10;
            *(uint64_u *)&local_158[48] = v3;
            *(uint64_u *)(v3 - 16) = v3;
            *(uint64_u *)&local_158[40] = v11;
            sub_14507f510(v5, v4, a1, v11, __unset(stack_28));
            v12 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_158[111];
            *(ptr_u *)&local_158[88] = v2;
            v13 = 0;
            do {
                v14 = v2->f0xc_8;
                v15 = v13 + v14;
                v16 = *(uint32_u *)(a1 + 20);
                v17 = (uint8_t)v15 >= v16;
                if (__builtin_expect(!!(v17 || v14 >= v16), 0)) {
                    *(uint64_u *)&local_158[80] = v14;
                    if (__builtin_expect(!!(!v17), 0)) {
                        v18 = (uint8_t)v15;
                        v12 = (uint32_t)(v18 * 5) << 4;
                        v19 = *(ptr_u *)(*(uint64_u *)&local_158[96] + 24);
                        v20 = (uint64_t)v19 + v12;
                        if (__builtin_expect(!!(*(uint8_t *)(v20 + 64) == 0), 1)) {
                            v12 = *(uint64_u *)&local_158[88];
                            v21 = *(uint8_t *)&local_158[111];
                            v22 = *(float_u *)(v20 + 76);
                            *(uint64_u *)&local_158[56] = v20;
                            v23 = *(float_u *)(v12 + 8);
                            v24 = *(float_u *)(v12 + 16);
                            v25 = v22 - v23;
                            v26 = v24 - v22;
                            if (v21 == 0) {
                                v12 = *(uint64_u *)&local_158[48];
                                v27 = v13 << 2;
                                v28 = v24 - v23;
                                v29 = f32_fma(v25, *(float_u *)(v12 + v27), -(v26 * *(float_u *)(*(uint64_u *)&local_158[40] + v27))) * as_f32((uint32_t)-(int32_t)(v28 != 0.0f) & as_u32(1.0f / v28));
                            } else if (*(uint8_t *)(*(uint64_u *)&local_158[88] + 13) == 255) {
                                v29 = f32_max_x86(*(float_u *)(*(uint64_u *)&local_158[48] + (v13 << 2)) - v26, 0.0f);
                            } else {
                                v30 = *(float_u *)(*(uint64_u *)&local_158[40] + (v13 << 2)) - v25;
                                v31 = (uint128_t)as_u32(v30) ^ u128(0x8000000080000000, 0x8000000080000000);
                                v29 = as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < v30), 0, 32), v31, u128(0x8000000080000000, 0x8000000080000000)));
                            }
                            v32 = v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0);
                            if ((v_fcmp_uge32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && v14 < v16) {
                                v33 = *(uint8_t *)(*(uint64_u *)&local_158[88] + 20);
                                if (v33 < v16) {
                                    v34 = *(uint64_u *)&local_158[56];
                                    v35 = *(uint128_t *)v34;
                                    if (v13 == 0 || (uint8_t)v15 == 0) {
                                        v36 = NULL;
                                    } else {
                                        v37 = *(ptr_u *)&local_158[96];
                                        v36 = (struct s_14507e780_36 *)sub_145369a20(v37->f0x168_64, *(uint8_t *)(v37->f0x38_64 + ((uint64_t)(uint8_t)(v13 + *(uint64_u *)&local_158[80] - 1) << 3) + 7));
                                        v12 = __clobbered_r8;
                                        v34 = (uint64_t)v36;
                                    }
                                    if ((uint8_t)v15 == v33) {
                                        v38 = NULL;
                                    } else {
                                        v39 = *(ptr_u *)&local_158[96];
                                        v38 = (struct s_14507e780_38 *)sub_145369a20(v39->f0x168_64, *(uint8_t *)(v39->f0x38_64 + (v18 << 3) + 7));
                                        v34 = (uint64_t)v38;
                                        v12 = __clobbered_r8;
                                    }
                                    if (v36 != NULL) {
                                        v40 = v36->f0x3e_8 != 0 ? v36 : NULL;
                                    } else {
                                        v40 = NULL;
                                    }
                                    v41 = v_fsub32x4(v32, v_select32x4(v_fcmp_olt32x4(0, v32), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd)));
                                    v42 = v_fmin_x86_32x4(u128(0x3eb333333eb33333, 0x3eb333333eb33333), v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                                    if (__builtin_expect(!!(v38 != NULL), 0)) {
                                        v43 = v38->f0x3e_8;
                                        v44 = v40 != NULL;
                                        if (v40 == NULL || v43 == 0) {
                                            v34 = 0;
                                        } else {
                                            v45 = *(uint128_t *)((void *)v38 + 16);
                                            v46 = *(uint128_t *)v40;
                                            v47 = *(uint128_t *)((void *)v40 + 16);
                                            *(uint128_t *)&local_158[16] = v47;
                                            v48 = *(uint128_t *)v38;
                                            local_228 = v47;
                                            local_238 = v46;
                                            local_218 = v48;
                                            local_208 = v45;
                                            *(ptr_u *)(v3 - 16) = &local_168;
                                            *(ptr_u *)(v3 - 24) = local_158;
                                            *(ptr_u *)(v3 - 32) = &local_208;
                                            v49 = sub_1401bc9c0(local_198, &local_238, &local_228, &local_218, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                                            if (__builtin_expect(!!(*(uint128_t *)local_198 != 0), 0)) {
                                                v50 = local_168;
                                                v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                                                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                                                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                                                v54 = rsqrtps(v53);
                                                v55 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v50);
                                                if (__builtin_expect(!!((v_fcmp_uge32x4(v41, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                                                    v56 = *(uint128_u *)&local_158[16];
                                                    v45 = v55;
                                                    v57 = v_fmul32x4(v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_shuffle32x4(v56, v56, 2, 0, 1, 3));
                                                } else {
                                                    *(uint128_t *)&local_158[16] = v55;
                                                    v57 = v_fmul32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7), v_shuffle32x4(v45, v45, 1, 2, 4, 7));
                                                }
                                                v58 = *(uint128_t *)local_158;
                                                v34 = (v49 & 0xffffffffffffff00) | 1;
                                                *(uint64_u *)&local_158[64] = v34;
                                                v59 = v_shuffle32x4(v_fmul32x4(v55, v_fsub32x4(v35, v58)), 0, 0, 1, 2, 7);
                                                v60 = *(uint128_u *)&local_158[16];
                                                v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                                                v62 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7)), v_shuffle32x4(v60, v60, 1, 2, 0, 3), v57);
                                                v63 = v_shuffle32x4(v_fmul32x4(v62, v_fsub32x4(v_fmuladd32x4(v55, v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)), v58), v35)), 0, 0, 1, 2, 7);
                                                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                                                v35 = v_fmuladd32x4(v62, v_fmul32x4(v_fmax_x86_32x4(v_fadd32x4(v42, v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))), 0), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35);
                                                v12 = __clobbered_r8;
                                            } else {
                                                v34 = 0;
                                                v12 = __clobbered_r8;
                                            }
                                        }
                                        if ((v_fcmp_uge32x4(0, v41) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                            if (v43 != 0) {
                                                if ((uint8_t)v34 != 0) {
                                                    v65 = (v34 & 0xffffffffffffff00) | 1;
                                                    v66 = *(uint128_t *)((void *)v38 + 16);
                                                    goto L_b90;
                                                }
                                                v66 = *(uint128_t *)((void *)v38 + 16);
                                                v67 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v38, v35), v66), 0, 0, 1, 2, 7);
                                                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                                v65 = (v34 & 0xffffffffffffff00) | 1;
                                                v35 = v_fmuladd32x4(v66, v_fmul32x4(v_fmax_x86_32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)), v_fmin_x86_32x4(u128(0x3eb333333eb33333, 0x3eb333333eb33333), v41)), 0), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35);
                                                goto L_b90;
                                            }
                                            v44 = 0;
                                        }
                                    } else {
                                        v44 = v40 != NULL;
                                        if ((v_fcmp_uge32x4(0, v41) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                            v44 = 0;
                                        } else {
                                            v34 = 0;
                                        }
                                    }
                                    if (v44 == 0) {
                                        a1 = *(uint64_u *)&local_158[96];
                                        v2 = *(ptr_u *)&local_158[88];
                                        if ((*(uint8_t *)&local_158[64] & 1) == 0) {
                                            v12 = (v12 & 0xffffffffffffff00) | *(uint8_t *)&local_158[111];
                                            goto continue_b11;
                                        }
                                        *(uint128_t *)local_158 = v35;
                                        v69 = *(uint64_u *)&local_158[56];
                                        v70 = (uint64_t)local_158;
                                        v71 = v3 - 32;
                                        sub_14507d5e0(v69, 0, v70);
                                        v12 = (v70 & 0xffffffffffffff00) | *(uint8_t *)&local_158[111];
                                        v3 = v71 + 32;
                                        goto continue_b11;
                                    }
                                    if ((uint8_t)v34 != 0) {
                                        v66 = *(uint128_t *)((void *)v40 + 16);
                                        v65 = (v34 & 0xffffffffffffff00) | 255;
                                    } else {
                                        v66 = *(uint128_t *)((void *)v40 + 16);
                                        v72 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v40, v35), v66), 0, 0, 1, 2, 7);
                                        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                                        v35 = v_fmuladd32x4(v66, v_fmul32x4(v_fmax_x86_32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)), v_fmin_x86_32x4(u128(0x3eb333333eb33333, 0x3eb333333eb33333), v41 ^ u128(0x8000000080000000, 0x8000000080000000))), 0), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35);
                                        v65 = (v34 & 0xffffffffffffff00) | 255;
                                    }
                                L_b90:
                                    a1 = *(uint64_u *)&local_158[96];
                                    v2 = *(ptr_u *)&local_158[88];
                                    v74 = (uint32_t)((uint64_t)(uint8_t)((uint8_t)(v65 + (uint32_t)*(uint64_u *)&local_158[80]) + (uint32_t)v13) * 5) << 4;
                                    v75 = *(uint128_t *)(v19 + v74);
                                    *(uint64_u *)&local_158[64] = (v74 & 0xffffffffffffff00) | 1;
                                    v76 = (uint64_t)v_fsub32x4(v75, v35);
                                    v77 = v_shuffle32x4(v_fmul32x4(v66, v76), 0, 0, 1, 2, 7);
                                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                                    v79 = v_fmuladd32x4(v_fneg32x4(v66), v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)), v76);
                                    v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                                    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                                    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                    v83 = rsqrtps(v82);
                                    v84 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v82) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v79), v_fmul32x4(v42, u128(0x3f0000003f000000, 0x3f0000003f000000)), v35);
                                    *(uint128_t *)local_158 = v84;
                                    v85 = *(uint64_u *)&local_158[56];
                                    v86 = (uint64_t)local_158;
                                    v87 = v3 - 32;
                                    sub_14507d5e0(v85, 0, v86);
                                    v12 = (v86 & 0xffffffffffffff00) | *(uint8_t *)&local_158[111];
                                    v3 = v87 + 32;
                                    goto continue_b11;
                                }
                            }
                        }
                    }
                    v2 = *(ptr_u *)&local_158[88];
                    a1 = *(uint64_u *)&local_158[96];
                    v12 = (v12 & 0xffffffffffffff00) | *(uint8_t *)&local_158[111];
                } else {
                    v88 = *(ptr_u *)(a1 + 24);
                    v89 = (uint8_t)v15;
                    v90 = (uint64_t)v88 + ((uint32_t)(v89 * 5) << 4);
                    if (*(uint8_t *)(v90 + 64) != 0) goto continue_b11;
                    v91 = v2->f0x8_f32;
                    v92 = v2->f0x10_f32;
                    v93 = *(float_u *)(v90 + 76);
                    v94 = v93 - v91;
                    v95 = v92 - v93;
                    if ((uint8_t)v12 == 0) {
                        v96 = v13 << 2;
                        v97 = v92 - v91;
                        v98 = f32_fma(v94, *(float_u *)(*(uint64_u *)&local_158[48] + v96), -(v95 * *(float_u *)(*(uint64_u *)&local_158[40] + v96))) * as_f32((uint32_t)-(int32_t)(v97 != 0.0f) & as_u32(1.0f / v97));
                    } else if (v2->f0xd_8 == 255) {
                        v98 = f32_max_x86(*(float_u *)(*(uint64_u *)&local_158[48] + (v13 << 2)) - v95, 0.0f);
                    } else {
                        v99 = *(float_u *)(*(uint64_u *)&local_158[40] + (v13 << 2)) - v94;
                        v100 = (uint128_t)as_u32(v99) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v98 = as_f32((uint32_t)v_select32x4(insert128(v100, (uint32_t)-(int32_t)(as_f32((uint32_t)v100) < v99), 0, 32), v100, u128(0x8000000080000000, 0x8000000080000000)));
                    }
                    v101 = v_shuffle32x4((uint128_t)as_u32(v98), (uint128_t)as_u32(v98), 0, 0, 0, 0);
                    if ((v_fcmp_uge32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v101 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b11;
                    v102 = v2->f0x14_8;
                    if (!(v102 >= v16)) {
                        v103 = *(uint128_t *)v90;
                        if (v13 == 0) {
                            v104 = 0;
                        } else if ((uint8_t)v15 == 0) {
                            v104 = 0;
                        } else {
                            v105 = *(ptr_u *)&local_158[96];
                            v104 = sub_145369a20(v105->f0x168_64, *(uint8_t *)(v105->f0x38_64 + ((uint64_t)(uint8_t)(v15 - 1) << 3) + 7));
                            v12 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_158[111];
                            v2 = *(ptr_u *)&local_158[88];
                        }
                        *(ptr_u *)&local_158[56] = v88;
                        if ((uint8_t)v15 == v102) {
                            a1 = *(uint64_u *)&local_158[96];
                            v106 = 0;
                        } else {
                            a1 = *(uint64_u *)&local_158[96];
                            v106 = sub_145369a20(*(uint64_u *)(a1 + 360), *(uint8_t *)(*(uint64_u *)(a1 + 56) + (v89 << 3) + 7));
                            v15 = v14;
                            v12 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_158[111];
                        }
                        if (__builtin_expect(!!(v104 != 0), 0)) {
                            v107 = *(uint8_t *)(v104 + 62) == 0 ? 0 : v104;
                        } else {
                            v107 = 0;
                        }
                        v108 = *(ptr_u *)&local_158[56];
                        v109 = v_fsub32x4(v101, v_select32x4(v_fcmp_olt32x4(0, v101), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd)));
                        v110 = v_fcmp_uge32x4(0, v109);
                        v111 = v_fmin_x86_32x4(u128(0x3eb333333eb33333, 0x3eb333333eb33333), v109 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        if (v106 != 0) {
                            v112 = *(uint8_t *)(v106 + 62);
                            v113 = v112;
                            v114 = v107 != 0;
                            v115 = v114;
                            if (v114 && v112 != 0) {
                                v116 = *(uint128_t *)v107;
                                v117 = *(uint128_t *)(v107 + 16);
                                v118 = *(uint128_t *)v106;
                                v119 = *(uint128_t *)(v106 + 16);
                                *(uint8_t *)&local_158[110] = v112;
                                *(uint64_u *)&local_158[80] = v14;
                                *(uint64_u *)&local_158[16] = v107;
                                *(uint128_t *)&local_1c8[32] = v117;
                                local_1e8 = v117;
                                local_1f8 = v116;
                                local_1d8 = v118;
                                *(uint128_t *)&local_1c8[16] = v119;
                                *(uint128_t *)local_1c8 = v119;
                                *(ptr_u *)(v3 - 24) = local_158;
                                *(ptr_u *)(v3 - 32) = local_1c8;
                                *(ptr_u *)(v3 - 16) = &local_168;
                                v120 = sub_1401bc9c0(local_198, &local_1f8, &local_1e8, &local_1d8, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                                if (*(uint128_t *)local_198 != 0) {
                                    v121 = local_168;
                                    v122 = *(uint128_t *)&local_1c8[16];
                                    v123 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
                                    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                                    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                                    v126 = rsqrtps(v125);
                                    v127 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v121);
                                    if (__builtin_expect(!!((v_fcmp_uge32x4(v109, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                                        v128 = *(uint128_t *)&local_1c8[32];
                                        *(uint128_t *)&local_158[64] = v_fmul32x4(v_shuffle32x4(v127, v127, 1, 2, 4, 7), v_shuffle32x4(v128, v128, 2, 0, 5, 7));
                                        v122 = v127;
                                    } else {
                                        *(uint128_t *)&local_158[64] = v_fmul32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7), v_shuffle32x4(v122, v122, 1, 2, 4, 7));
                                        v128 = v127;
                                    }
                                    v129 = *(uint128_t *)local_158;
                                    v130 = *(uint64_u *)&local_158[80];
                                    v12 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_158[111];
                                    v107 = *(uint64_u *)&local_158[16];
                                    v113 = *(uint8_t *)&local_158[110];
                                    v131 = (v120 & 0xffffffffffffff00) | 1;
                                    v132 = v_shuffle32x4(v_fmul32x4(v127, v_fsub32x4(v103, v129)), 0, 0, 1, 2, 7);
                                    v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                                    v134 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 7)), v_shuffle32x4(v128, v128, 1, 2, 4, 7), *(uint128_u *)&local_158[64]);
                                    *(uint64_u *)&local_158[64] = v131;
                                    v135 = v_shuffle32x4(v_fmul32x4(v134, v_fsub32x4(v_fmuladd32x4(v127, v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7)), v129), v103)), 0, 0, 1, 2, 7);
                                    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                                    v103 = v_fmuladd32x4(v134, v_fmul32x4(v_fmax_x86_32x4(v_fadd32x4(v111, v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7))), 0), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103);
                                } else {
                                    v113 = *(uint8_t *)&local_158[110];
                                    v131 = 0;
                                    v107 = *(uint64_u *)&local_158[16];
                                    v130 = *(uint64_u *)&local_158[80];
                                    v12 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_158[111];
                                }
                            } else {
                                v131 = 0;
                                v130 = v14;
                            }
                            if ((v110 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                if (v113 == 0) goto L_b26;
                                if ((uint8_t)v131 != 0) {
                                    v137 = *(uint128_t *)(v106 + 16);
                                } else {
                                    v137 = *(uint128_t *)(v106 + 16);
                                    v138 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v106, v103), v137), 0, 0, 1, 2, 7);
                                    v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                                    v103 = v_fmuladd32x4(v137, v_fmul32x4(v_fmax_x86_32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7)), v_fmin_x86_32x4(u128(0x3eb333333eb33333, 0x3eb333333eb33333), v109)), 0), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103);
                                }
                                v140 = (v131 & 0xffffffffffffff00) | 1;
                                v141 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                                goto L_b42;
                            }
                        } else {
                            v115 = v107 != 0;
                            if ((v110 & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b26;
                            v131 = 0;
                            v130 = v14;
                        }
                        if (v115 != 0) {
                            if ((uint8_t)v131 != 0) {
                                v140 = (v131 & 0xffffffffffffff00) | 255;
                                v137 = *(uint128_t *)(v107 + 16);
                                v141 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                                goto L_b42;
                            }
                            v137 = *(uint128_t *)(v107 + 16);
                            v142 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v107, v103), v137), 0, 0, 1, 2, 7);
                            v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                            v140 = (v131 & 0xffffffffffffff00) | 255;
                            v103 = v_fmuladd32x4(v137, v_fmul32x4(v_fmax_x86_32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7)), v_fmin_x86_32x4(u128(0x3eb333333eb33333, 0x3eb333333eb33333), v109 ^ u128(0x8000000080000000, 0x8000000080000000))), 0), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103);
                            v141 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                            goto L_b42;
                        }
                    L_b26:
                        if ((*(uint8_t *)&local_158[64] & 1) == 0) goto continue_b11;
                        *(uint128_t *)local_158 = v103;
                        v144 = (uint64_t)local_158;
                        v145 = v3 - 32;
                        sub_14507d5e0(v90, 0, v144);
                        v12 = (v144 & 0xffffffffffffff00) | *(uint8_t *)&local_158[111];
                        v3 = v145 + 32;
                        goto continue_b11;
                    L_b42:
                        v146 = (uint32_t)((uint64_t)(uint8_t)((uint8_t)(v140 + v130) + (uint32_t)v13) * 5) << 4;
                        v147 = *(uint128_t *)(v108 + v146);
                        *(uint64_u *)&local_158[64] = (v146 & 0xffffffffffffff00) | 1;
                        v148 = (uint64_t)v_fsub32x4(v147, v103);
                        v149 = v_shuffle32x4(v_fmul32x4(v137, v148), 0, 0, 1, 2, 7);
                        v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                        v151 = v_fmuladd32x4(v_fneg32x4(v137), v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7)), v148);
                        v152 = v_shuffle32x4(v_fmul32x4(v151, v151), 0, 0, 1, 2, 7);
                        v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                        v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                        v155 = rsqrtps(v154);
                        v156 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v154) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v141), v_fmul32x4(v_fmul32x4(v155, v155), v154), v141), v155, v155), v151), v_fmul32x4(v111, v141), v103);
                        *(uint128_t *)local_158 = v156;
                        v157 = (uint64_t)local_158;
                        v158 = v3 - 32;
                        sub_14507d5e0(v90, 0, v157);
                        v12 = (v157 & 0xffffffffffffff00) | *(uint8_t *)&local_158[111];
                        v3 = v158 + 32;
                    } else {
                        a1 = *(uint64_u *)&local_158[96];
                    }
                }
            continue_b11:
                v13 = v13 + 1;
            } while (*(uint64_u *)&local_198[24] != v13);
        }
        v2 = (void *)v2 + 36;
    } while ((uint64_t)v2 != *(uint64_u *)&local_198[32]);
    if ((*(uint8_t *)&local_158[64] & 1) != 0) {
        sub_14507dee0(a1, *(uint64_u *)&local_198[40], 0);
    }
    return;
}

void sub_14507f510(uint64_t a1, uint64_t a2, struct s_14507f510_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v13, *v14, *v22;
    int8_t v2, v4;
    uint64_t v5, v6, v15;
    uint32_t v7, v16;
    uint128_t v8, v9, v10, v17, v18, v19;
    float v11, v12, v20, v21;

    v1 = (void *)a5;
    *(uint32_u *)a4 = 0;
    v2 = (uint8_t)a2 - (uint8_t)a1;
    if (__builtin_expect(!!((uint8_t)a2 != (uint8_t)a1), 1)) {
        v3 = (void *)a3->f0x18_64;
        v4 = a3->f0x14_32;
        v5 = (v2 > 1 ? (uint32_t)v2 : 1) << 2;
        v6 = 0;
        do {
            v7 = a1 + 1;
            if ((uint8_t)v7 < v4) {
                v8 = v_fsub32x4(*(uint128_t *)(v3 + ((uint32_t)((uint64_t)(uint8_t)v7 * 5) << 4)), *(uint128_u *)(v3 + ((uint32_t)((uint64_t)(uint8_t)a1 * 5) << 4)));
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
                v12 = as_f32(rsqrtss(as_u32(v11)));
                v13 = a4 + v6;
                *(float_u *)(v13 + 4) = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * v11, 0.5f), v12, v12) * v11)) + *(float_u *)v13;
            }
            v6 = v6 + 4;
            a1 = v7;
        } while (v5 != v6);
        *(uint32_u *)(v1 + ((uint64_t)v2 << 2)) = 0;
        v14 = (void *)a3->f0x18_64;
        v15 = v2;
        for (;;) {
            v16 = (uint32_t)a2 - 1;
            if ((uint8_t)v16 < v4 && v15 < v4) {
                v17 = v_fsub32x4(*(uint128_t *)(v14 + ((uint32_t)((uint64_t)(uint8_t)v16 * 5) << 4)), *(uint128_u *)(v14 + ((uint32_t)((uint64_t)(uint8_t)a2 * 5) << 4)));
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                v21 = as_f32(rsqrtss(as_u32(v20)));
                v22 = v1 + (v15 << 2);
                *(float_u *)(v22 - 4) = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(-0.5f, v21 * v21 * v20, 0.5f), v21, v21) * v20)) + *(float_u *)v22;
            }
            if (v15 <= 1) {
                return;
            }
            a2 = v16;
            v15 = v15 - 1;
        }
    }
    *(uint32_u *)(v1 + ((uint64_t)v2 << 2)) = 0;
    return;
}
