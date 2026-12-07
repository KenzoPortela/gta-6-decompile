#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211a220.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/physics/physics_140bdab70.h"
#include "americas/src/sub_story/game/physics/physics_14500dbc0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14211a220(struct s_14211a220_0 *a1, struct s_14211a220_1 *a2, float a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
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
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v16, v17, v22, v23, v27, v28, v29, v30,
        v31, v32, v33, v35, v36, v37, v41, v42, v45, v46, v48, v49, v50, v51, v53, v57, v58, v60, v61,
        v62, v63, v65;
    uint32_t v13, v15;
    uint16_t v14, v18, v21;
    uint64_t v19, v20, v25, v38, v39, v40, v54, v55, v56;
    void *v24, *v26;
    float v34, v43, v44, v47, v52, v59, v64;
    uint8_t local_188[24];
    uint8_t local_160[136];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_48 = xmm15;
    local_58 = xmm14;
    local_68 = xmm13;
    local_78 = xmm12;
    local_88 = xmm11;
    local_98 = xmm10;
    local_a8 = xmm9;
    local_b8 = xmm8;
    local_c8 = xmm7;
    local_d8 = xmm6;
    *(float_u *)&local_160[132] = a3;
    v1 = a2->f0xa0_32;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 144);
    v4 = a2->f0xa4_32;
    v5 = a2->f0xa8_32;
    v6 = a1->f0x120_32;
    v7 = a1->f0x124_32;
    v8 = a1->f0x128_32;
    v9 = a1->f0x134_32;
    v10 = a1->f0x138_32;
    v11 = a1->f0x144_32;
    v12 = a1->f0x148_32;
    v13 = a1->f0x194_32;
    v14 = a1->f0xa_16;
    v15 = a1->f0xc_32;
    *(uint128_t *)&local_160[88] = *(uint128_t *)(((char *)((void *)a2)) + 128);
    *(uint128_t *)&local_160[56] = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v16 = a1->f0x130_32;
    v17 = a1->f0x140_32;
    *(uint128_t *)&local_160[104] = v2;
    *(uint128_t *)&local_160[40] = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    *(uint128_t *)&local_160[72] = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_188))->ctor_8(((struct s_1400ebd90_0 *)(a2)), v15, 0x7fffffff);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_160))->ctor_10(((struct s_1400ebd90_0 *)(a2)), a1->f0xc_32);
    v18 = a1->f0x8_16;
    if (v18 == 0) {
        v19 = 0;
    } else {
        v20 = (uint32_t)v18 << 4;
        __chkstk();
        v19 = (uint64_t)local_188 - v20;
    }
    sub_140bdab70(((struct s_1400ebd90_0 *)(a2)), a1->f0xc_32, ((void *)(v19)), 0x7fffffff);
    v21 = a1->f0x8_16;
    if (v21 == 0) {
        sub_1401cf010(((struct s_1400ebd90_0 *)(a2)), a1->f0xc_32, ((void *)(v19)), 0x7fffffff);
        return;
    }
    v22 = *(uint128_t *)&local_160[104];
    v23 = *(uint128_t *)&local_160[88];
    v24 = *(ptr_u *)&local_160[16];
    v25 = (uint32_t)v21 << 2;
    v26 = *(ptr_u *)&local_188[16];
    v27 = v_shuffle32x4(v22, v3, 0, 4, 1, 5);
    v28 = v_shuffle32x4(v23, 0, 0, 4, 1, 5);
    v29 = v_shuffle32x4(v_shuffle32x4(v22, v3, 2, 6, 3, 7), v_shuffle32x4(v23, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v30 = v_shuffle32x4(v27, v28, 0, 4, 1, 5);
    v31 = v_shuffle32x4(v27, v28, 2, 6, 3, 7);
    v32 = v_fmuladd32x4(v29, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v30, *(uint128_u *)&local_160[40])));
    v33 = v_fmuladd32x4(v29, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v30, *(uint128_u *)&local_160[56])))))));
    v34 = *(float_u *)&local_160[132] * 100.0f;
    v35 = v_fmuladd32x4(v29, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v30, *(uint128_u *)&local_160[72])));
    v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v37 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
    if (v13 - popcnt32((uint32_t)v14) == 1) {
        v38 = 0;
        for (;;) {
            v39 = v38 << 2;
            v40 = v19 + v39;
            v41 = *(uint128_t *)v40;
            v42 = v_fsub32x4(*(uint128_t *)(((char *)(v26)) + v39), v33);
            v43 = *(float_u *)(((char *)(v24)) + v38);
            v44 = v43 * v34;
            v45 = (uint32_t)~(int32_t)-(int32_t)(v44 < 0.0f) & as_u32(f32_min_x86(1.0f, v44));
            v46 = v_fmuladd32x4(v_fsub32x4(v_fadd32x4(v32, v_fmuladd32x4(v_fneg32x4(v37), v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v36))), v41), v_shuffle32x4(v45, v45, 0, 0, 0, 0), v41);
            v47 = v43 * *(float_u *)&local_160[132];
            v48 = (uint32_t)~(int32_t)-(int32_t)(v47 < 0.0f) & as_u32(f32_min_x86(1.0f, v47));
            v49 = v_fmuladd32x4(v_fneg32x4(v46), v_shuffle32x4(v48, v48, 0, 0, 0, 0), v46);
            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
            if (v52 > 10113.5205f) {
                v53 = (uint128_t)as_u32(f32_sqrt(10113.5205f / v52));
                v49 = v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v49);
            }
            *(uint128_t *)v40 = v49;
            v38 = v38 + 4;
            if (v25 == v38) {
                sub_1401cf010(((struct s_1400ebd90_0 *)(a2)), a1->f0xc_32, ((void *)(v19)), 0x7fffffff);
                return;
            }
        }
    } else {
        v54 = 0;
    }
    do {
        v55 = v54 << 2;
        v56 = v19 + v55;
        v57 = *(uint128_t *)v56;
        v58 = v_fsub32x4(*(uint128_t *)(((char *)(v26)) + v55), v33);
        v59 = v34 * *(float_u *)(((char *)(v24)) + v54);
        v60 = (uint32_t)~(int32_t)-(int32_t)(v59 < 0.0f) & as_u32(f32_min_x86(1.0f, v59));
        v61 = v_fmuladd32x4(v_fsub32x4(v_fadd32x4(v32, v_fmuladd32x4(v_fneg32x4(v37), v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v36))), v57), v_shuffle32x4(v60, v60, 0, 0, 0, 0), v57);
        v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
        if (v64 > 10113.5205f) {
            v65 = (uint128_t)as_u32(f32_sqrt(10113.5205f / v64));
            v61 = v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v61);
        }
        *(uint128_t *)v56 = v61;
        v54 = v54 + 4;
    } while (v25 != v54);
    sub_1401cf010(((struct s_1400ebd90_0 *)(a2)), a1->f0xc_32, ((void *)(v19)), 0x7fffffff);
    return;
}
