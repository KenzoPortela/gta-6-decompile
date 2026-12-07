#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14469baf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/control/control_1407582f0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/network/network_141b66a20.h"
#include "americas/src/sub_story/game/network/network_142318f60.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"
#include "americas/src/sub_story/game/task/ai_143626060.h"
#include "americas/src/sub_story/game/task/ai_143626190.h"
#include "americas/src/sub_story/game/task/ai_143626240.h"
#include "americas/src/sub_story/game/task/ai_143626280.h"
#include "americas/src/sub_story/game/physics/physics_14467c410.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1458cf1c0.h"

void sub_14469baf0(void *a1)
{
    ((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)a1 + 24)))->vf3(0);
    ((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)a1 + 80)))->vf3(0); return;
}

struct s_14469bb20_0 *sub_14469bb20(struct s_14469bb20_0 *a1)
{
    a1->f0x20_64 = 0;
    return a1;
}

void sub_14469bb30(struct s_14469bb30_0 *a1, struct s_14469bb30_1 *a2)
{
    uint128_t xmm8;
    uint128_t xmm7;
    float v1, v2, v39, v40, v43;
    uint32_t v3, v6, v12, v27;
    void *v4, *v11;
    struct class_146661ce0 *v5;
    bool v7;
    struct s_14469bb30_32 *v8;
    struct s_1407582f0_0 *v9;
    uint128_t v10, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v41, v42, v44, v46, v47, v48, v49;
    struct s_14469bb30_33 *v13;
    uint64_t v20, v45;
    uint32_t local_174;
    uint64_t local_170;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x10_f32;
    v2 = 1.0f - v1;
    if (a1->f0x88_8 != 0) {
        v3 = as_u32(v1);
    } else {
        v3 = as_u32(v2);
    }
    a1->f0x44_32 = v3;
    if (a1->f0x89_8 != 0) {
        v2 = v1;
    }
    a1->f0x7c_32 = as_u32(v2);
    v4 = ((char *)((void *)a1)) + 24;
    ((struct class_146661d20 *)((struct class_146661d20 *)v4))->vf1(a2->f0x18_32);
    v5 = ((struct class_146661ce0 *)(((char *)((void *)a1)) + 80));
    ((struct class_146661d20 *)((struct class_146661d20 *)v5))->vf1(a2->f0x18_32);
    v6 = a1->f0x80_32;
    v7 = a1->f0x48_32 != 3;
    if ((v7 & (v6 != 3)) == 0) {
        local_170 = (uint64_t)v5;
        v8 = (struct s_14469bb30_32 *)a2->f0x10_64;
        v9 = (struct s_1407582f0_0 *)sub_1408309c0(v8);
        if (v9 != NULL) {
            local_128 = *(uint128_t *)(((char *)((void *)v8)) + 112);
            sub_144dc3790(&local_128, &local_158);
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v8->f0x9c_32))), &local_168);
            v10 = a1->f0x4_32;
            local_138 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), local_168, local_158);
            v8 = (struct s_14469bb30_32 *)sub_1407582f0(v9, &local_138);
        }
        v11 = (void *)v8->f0x20_64;
        local_174 = v6;
        if (v11 != NULL) {
            xmm7 = *(uint128_t *)(((char *)(v11)) + 64);
            xmm8 = *(uint128_t *)(((char *)(v11)) + 48);
        }
        v12 = v8->f0x9c_32;
        v13 = (struct s_14469bb30_33 *)sub_144e2a320(v12);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v12))), &local_158);
        v14 = local_158;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
        local_148 = *(uint128_t *)(((char *)((void *)v8)) + 112);
        sub_144dc3790(&local_148, &local_168);
        v20 = sub_140a06b70(v13->f0x8_64, (uint8_t)v13->f0x14_32);
        v21 = *(uint128_t *)(((char *)((void *)v8)) + 80);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        if ((uint8_t)v20 != 0) {
            v21 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
        v5 = (struct class_146661ce0 *)local_170;
        v27 = local_174;
        v28 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7), 0x3f800000));
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(xmm7, xmm7, 1, 1, 5, 5);
        v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_shuffle32x4(xmm8, xmm8, 1, 1, 5, 5);
        if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v35 = 0x3f800000;
        } else {
            v36 = rcpps(v19);
            v37 = v_fmuladd32x4(v36, v19, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v35 = insert128(v37, as_u32(f32_fma(-as_f32((uint32_t)v37), as_f32((uint32_t)v36), as_f32((uint32_t)v36)) * (as_f32((uint32_t)v30) - as_f32((uint32_t)v34))), 0, 32);
        }
        v38 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v28), 0x3f80000000000000);
        v39 = a1->f0x8_f32;
        v40 = as_f32((uint32_t)*(uint128_u *)a1);
        v41 = v_shuffle32x4(xmm7, xmm7, 2, 2, 6, 6);
        v42 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v39), insert128(v35, as_u32(f32_max_x86(as_f32((uint32_t)v35), v39)), 0, 32), v35);
        v43 = a1->f0xc_f32;
        v44 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v43), insert128(v42, as_u32(f32_min_x86(as_f32((uint32_t)v42), v43)), 0, 32), v42);
        if (!v7) {
            v45 = a2->f0x20_64;
            v46 = (uint128_t)as_u32(as_f32((uint32_t)xmm8) - v40);
            v47 = v_fmuladd32x4(v38, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v41, u128(0x3f800000, 0x0), local_168));
            local_e8 = v_fmuladd32x4(v26, v30, v47);
            local_f8 = v_fmuladd32x4(v26, v34, v47);
            ((struct class_146661ce0 *)((struct class_146661ce0 *)v4))->vf7(&local_f8, &local_e8, 0, 0, v45);
            a1->f0x3c_32 = v44;
        }
        if (v27 == 3) {
            v48 = (uint128_t)as_u32(v40 + as_f32((uint32_t)xmm7));
            v49 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v38, v_fmuladd32x4(v41, u128(0x3f800000, 0x0), local_168));
            local_108 = v_fmuladd32x4(v26, v30, v49);
            local_118 = v_fmuladd32x4(v26, v34, v49);
            ((struct class_146661ce0 *)(v5))->vf7(&local_118, &local_108, 0, 0, 0);
            a1->f0x74_32 = v44;
        }
    }
    a1->f0x88_8 = (uint8_t)((struct class_146661d20 *)((struct class_146661d20 *)v4))->vf4() ^ 1;
    a1->f0x89_8 = (uint8_t)((struct class_146661d20 *)((struct class_146661d20 *)v5))->vf4() ^ 1;
    return;
}

void sub_14469bfc0(struct s_142318f90_0 *a1, float a2, struct s_14469bfc0_2 *a3, struct s_14469bfc0_3 *a4)
{
    struct s_14469bfc0_32 *v1;
    uint128_t v2, v3, v4, v6;
    uint64_t v5;
    uint32_t v7;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[20];
    uint8_t local_68[40];

    if (a4->f0x30_8 != 3) {
        sub_14469baf0(a1);
        return;
    }
    v1 = (struct s_14469bfc0_32 *)sub_140edb990(a4->f0x9c_32);
    if (v1 != NULL && v1->f0x30_8 == 2) {
        if ((uint8_t)sub_14467c410(((void *)(v1->f0x20_64)), v1->f0xfa_8) != 0) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_98);
            v2 = local_98;
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x3400000034000000, 0x3400000034000000), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v5 = sub_1458cf1c0(a3->f0x9c_32);
                sub_141b66c50(((struct s_140003340_34 *)(local_88)));
                v6 = *(uint128_u *)&g_149e3f4d8;
                v7 = *(uint32_u *)&g_149e3f4e8;
                *(uint128_t *)local_88 = v_shuffle32x4(v6, v6, 0, 3, 1, 2);
                *(uint32_u *)&local_88[16] = v7;
                sub_142318f90(a1, ((struct s_140003340_34 *)(local_88)));
                sub_14469bb20(((struct s_1400095e0_35 *)(local_68)));
                *(float_u *)&local_68[24] = a2;
                local_a8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                sub_144dc3790(&local_a8, local_68);
                *(ptr_u *)&local_68[16] = v1;
                *(uint64_u *)&local_68[32] = v5;
                sub_14469bb30(a1, ((struct s_14469bb30_1 *)(local_68)));
                return;
            }
        }
    }
    sub_14469baf0(a1);
    return;
}
