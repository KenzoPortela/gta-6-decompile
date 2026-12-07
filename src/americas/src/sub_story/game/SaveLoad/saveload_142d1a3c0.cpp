#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142d1a3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140bdfc70.h"
#include "americas/src/sub_story/game/renderer/renderer_141044b60.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142d1a380.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"

int8_t class_1463769a0::vf7(void *a2, void *a3, void *a4)
{
    struct s_142d1a3c0_32 *v1;
    struct s_142d1a3c0_33 *v2;
    uint32_t v3, v4;
    uint128_t v5, v6, v8, v10, v11, v13, v14, v15, v16, v17, v18, v19, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint64_t v7, v9, v12;
    float v20, v21, v22, v23;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = ((struct s_141044b60_32 *)(*(ptr_u *)a4));
    v2 = (struct s_142d1a3c0_33 *)sub_142d1a9b0(((struct s_140068730_0 *)(v1->f0x2a070_64)));
    if (v2 != NULL) {
        if ((~v2->f0xa4_32 & 0x7ffe) == 0) {
            v3 = 2;
        } else {
            v4 = v2->f0xa0_32;
            v3 = ((uint64_t)((uint8_t)sub_144d9d7a0((uint16_t)v4, v4 >> 16) ^ 1) << 1) + 2;
        }
        *(uint32_u *)a3 = *(uint32_u *)a3 | v3;
        local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_f8, &local_c8);
        sub_142d1aa40(&local_d8, v1);
        v5 = *(uint128_t *)(((char *)((void *)v2)) + 80);
        v6 = local_c8;
        v7 = *(uint64_u *)&g_146df5b88;
        v8 = v_fsub32x4(local_d8, v6);
        v9 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        v10 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v5));
        v20 = this->f0x38_f32;
        v21 = this->f0x3c_f32;
        v22 = f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fff), v20 * 1.0652969e-6f, v20 * -0.017453292f);
        v23 = this->f0x40_f32;
        *(uint64_u *)&g_146df5b88 = v12;
        v24 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fff), (v21 - v23) * 3.051851e-5f, v23));
        v25 = (uint128_t)as_u32(v22 * 0.63661975f);
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = (v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v28 = v_ftosi_rtz32x4(v_fadd32x4(v26, v27));
        v29 = v_sitof32x4(v28);
        v30 = v_fmuladd32x4(v29, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v29, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0)));
        v31 = v_fmul32x4(v30, v30);
        v32 = v_fmuladd32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v30);
        v33 = v28 & u128(0x100000001, 0x100000001);
        v34 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v35 = v_select32x4(v_eq32x4(v33, 0), v32, v34);
        v36 = v_select32x4(v_sub32x4(0, v33), v32, v34);
        v37 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v28, v_eq32x4(v27, v27)) & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)), v19);
        v38 = v_fmul32x4(v_select32x4(v_eq32x4(v28 & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)), v19);
        v39 = v_shuffle32x4(v37, v37, 1, 0, 7, 7);
        v40 = v_fadd32x4(v38, v39);
        v41 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v39, v38), v40, 0, 4, 1, 5), v_shuffle32x4(v19, v40, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v8), u128(0xbf000000bf000000, 0xbf000000bf000000), v6));
        local_e8 = v41;
        VCALL(a2, 6)(a2, &local_e8, v41, v24);
    }
    return v2 != NULL;
}

int8_t class_1463769a0::vf11(void *a2, uint64_t a3, void *a4)
{
    struct s_142d1a750_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31;
    float v6, v10;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = ((struct s_141044b60_32 *)(*(ptr_u *)a2));
    v2 = ((uint64_t)(sub_142d1a9b0(((struct s_140068730_0 *)(v1->f0x2a070_64)))));
    if (v2 == 0) {
        return 0;
    }
    local_c8 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_c8, &local_d8);
    sub_142d1aa40(&local_98, v1);
    VCALL(a4, 4)(a4, &local_a8);
    v3 = local_98;
    v4 = v_fsub32x4(v3, local_a8);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = this->f0x40_f32;
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = (uint128_t)as_u32(v6 * v6);
    if ((v_fcmp_ugt32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (v10 = this->f0x3c_f32, v11 = (uint128_t)as_u32(v10 * v10), (v_fcmp_ugt32x4(v8, v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
        v12 = *(uint128_t *)(v2 + 80);
        v13 = local_d8;
        v14 = v_fsub32x4(v3, v13);
        v15 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v12));
        v24 = (uint32_t)as_u128(cosf(this->f0x38_f32 * 0.017453292f));
        VCALL(a4, 4)(a4, &local_b8);
        v25 = v_fsub32x4(local_b8, v13);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_shuffle32x4(v_fmul32x4(v23, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v28), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25), v23)), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 0;
}

struct class_14659e650 *class_1463769a0__vf31(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a1e0b8));
}

void *sub_142d1a9b0(struct s_1453a7b60_0 *a1)
{
    uint32_t v1, v3;
    struct s_142d1a9b0_32 *v2;
    uint64_t v4;
    struct s_144f02e30_0 *v5;
    struct s_142d1a9b0_33 *v6;
    int32_t v7;

    if ((int32_t)sub_1453a7b60(a1) < 1) {
        return NULL;
    }
    v1 = 0;
    for (;;) {
        v2 = (struct s_142d1a9b0_32 *)sub_1453a7bd0(a1, v1);
        if (v2 == NULL) goto continue_142d1aa27;
        v3 = v2->f0x9c_32;
        v4 = sub_144ef6280(v3);
        if (v4 == 0) goto continue_142d1aa27;
        if ((*(uint8_t *)(v4 + 31) & 1) == 0 && (*(uint8_t *)(v4 + 171) & 1) == 0) goto continue_142d1aa27;
        v5 = (struct s_144f02e30_0 *)sub_144f02de0(v3);
        if (v5 == NULL) goto continue_142d1aa27;
        v6 = (struct s_142d1a9b0_33 *)sub_144f02e30(v5, 0);
        if (v6 != NULL) {
            if (((uint64_t)(sub_144f3a220(v6->f0xe80_32))) == (uint64_t)v2) {
                return (void *)v2;
            }
        }
    continue_142d1aa27:
        v7 = v1 + 1;
        if (v7 < (int32_t)sub_1453a7b60(a1)) {
            v1 = v7;
        } else {
            break;
        }
    }
    return NULL;
}

void sub_142d1aa40(void *a1, void *a2)
{
    sub_140bdfe00(((char *)(a2)) + 0x2a020, a1, 1); return;
}
