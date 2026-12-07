#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14109bd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/renderer/renderer_142820540.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

void sub_14109bd30(struct class_146411980 *a1, void *a2)
{
    struct s_14109bd30_33 *v1;
    struct s_140066b50_0 *v2;
    struct s_14109bd30_32 *v3;
    float v4, v5, v31, v33, v34, v36;
    struct s_14109bd30_34 *v6;
    uint128_t v7, v10, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    struct s_14109bd30_35 *v8;
    uint64_t v9, v12, v32;
    uint32_t v11, v14;
    struct s_14109bd30_36 *v13;
    bool v35, v37;
    void *v38;
    uint64_t local_150;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_14109bd30_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140066b50_0 *)sub_144e6e9f0(a2);
    if ((uint8_t)sub_14109c160(v2) == 0) {
        return;
    }
    v3 = (struct s_14109bd30_32 *)a1->f0x10_64;
    v4 = v1->f0x2990_f32;
    v5 = as_f32((uint32_t)*(uint128_t *)(((char *)((void *)v1)) + 0x2930));
    v6 = (struct s_14109bd30_34 *)sub_144e63d10(v3->f0x9c_32);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = (struct s_14109bd30_35 *)v6->f0x860_64;
        if (v8 == NULL) {
            sub_144e40a00(v6, local_148);
            v7 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)(((char *)((void *)v6)) + 2096));
        } else if ((v8->f0x1d_8 & 2) != 0) {
            v9 = v6->f0x688_64;
            local_150 = 0xffffffff00000000;
            *(uint64_u *)local_148 = v9;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v10);
            v11 = (uint32_t)(uint16_t)v10 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v6))->vf47(local_148, &local_150, v11) == 0) {
                sub_144e40a00(v6, local_148);
                v7 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)(((char *)((void *)v6)) + 2096));
            } else {
                sub_144e40a00(v6, local_148);
                local_108 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                sub_144dc3790(&local_108, &local_e8);
                v12 = local_150;
                local_118 = local_e8;
                sub_14551dd20(v12, &local_d8, &local_118, v11);
                v7 = v_fsub32x4(*(uint128_t *)local_148, local_d8);
            }
        } else {
            sub_144e40a00(v6, local_148);
            v7 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)(((char *)((void *)v6)) + 2096));
        }
    }
    v13 = (struct s_14109bd30_36 *)sub_144ecfea0(v1);
    v14 = v13->f0x10_32;
    local_128 = *(uint128_t *)v13;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v14, 1,   &v15);
    v16 = (uint32_t)v15;
    v17 = (uint128_t)as_u32(as_f32((uint32_t)v15) * -0.63661975f);
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, v19));
    v21 = v_sitof32x4(v20);
    v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
    v25 = v20 & u128(0x100000001, 0x100000001);
    v26 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v_select32x4(v_eq32x4(v25, 0), v24, v26);
    v28 = v_select32x4(v_sub32x4(0, v25), v24, v26);
    v29 = (uint128_t)as_u32(as_f32((uint32_t)v7) * as_f32((uint32_t)v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000))));
    v30 = v_fmuladd32x4(v_fneg32x4(v7), v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v29, v29, 0, 0, 0, 0));
    v31 = f32_fma(-v5, v4, as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3)));
    v32 = ((uint64_t)(sub_144e371c0(*(uint32_u *)(a1->f0x10_64 + 156))));
    v33 = (v31 - a1->f0x71c_f32) / *(float_u *)(v32 != 0 ? v32 + 84 : (uint64_t)&g_14abbef4c);
    a1->f0x71c_f32 = v31;
    v34 = as_f32((uint32_t)sub_1401ff510(v2, 0xc2499d5a));
    v35 = f32_unordered(v34, 0.0f);
    if (!f32_lessgreater(v34, 0.0f) && !v35) {
        v36 = as_f32((uint32_t)sub_1401ff510(v2, 0x1c2499d5a));
        v37 = f32_unordered(v36, 0.0f);
        if (!f32_lessgreater(v36, 0.0f) && !v37) {
            return;
        }
    }
    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v33) ^ u128(0x8000000080000000, 0x8000000080000000))), v33) >= 2.0f) {
        local_138 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_138, local_f8);
        if ((uint8_t)sub_1428215c0(local_f8) == 0) {
            v38 = ((char *)((void *)v1)) + 8144;
            sub_140c5aec0(a2, 0x8b8e7726, 1, 100);
            sub_140bd3520(((struct s_140030170_0 *)(v38)));
        }
    }
    return;
}

int8_t sub_14109c160(struct s_140066b50_0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140066b50(a1, 0x1f6b885ff) ^ 1;
    return v1;
}
