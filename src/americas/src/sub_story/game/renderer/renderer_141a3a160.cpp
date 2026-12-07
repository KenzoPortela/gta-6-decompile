#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3a160.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011d0a0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3a670.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_14506e3e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"
#include "americas/src/sub_story/game/task/ai_145221f40.h"

uint64_t class_1462f7170::vf48(uint128_t a2)
{
    uint32_t v1;
    struct s_141a3a160_32 *v2;
    struct s_141a3a160_33 *v3;
    struct s_141a3a160_34 *v4;
    bool v5;
    struct s_141a3a160_35 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v47, v48, v49, v50, v53;
    float v26;
    uint64_t v46, v54;
    v256_t v51, v52;
    uint8_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = this->f0x9c_32;
    v2 = (struct s_141a3a160_32 *)sub_144e63d10(v1);
    if (v2 != NULL && (v2->f0x222_8 & 2) != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_141a3a160_33 *)sub_1450f21c0(v1);
    if (v3 != NULL) {
        v2 = (struct s_141a3a160_32 *)sub_144ead4e0(v3->f0x8_64, ((void *)(v3->f0x28_64)));
        if ((uint8_t)(uint64_t)v2 != 0) {
            return (uint64_t)v2;
        }
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)this))->vf48(a2);
    v4 = (struct s_141a3a160_34 *)sub_144d9f7c0(this->f0x9c_32);
    v5 = v4 == NULL;
    if (v5) {
        v2 = (struct s_141a3a160_32 *)v4;
    } else {
        *(uint128_t *)local_f8 = 0;
        *(uint64_u *)&local_f8[16] = 0x3f00000000000000;
        *(uint8_t *)&local_f8[24] = 2;
        sub_144e2d0f0(local_f8, a2);
        v2 = (struct s_141a3a160_32 *)sub_1452216f0(((struct class_14653d9f0 *)(v4)), ((struct s_140030e90_1 *)(local_f8)));
    }
    v6 = (struct s_141a3a160_35 *)this->f0x38_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v7 = (uint32_t)a2;
    v8 = (uint128_t)as_u32(as_f32((uint32_t)a2) * 0.63661975f);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = v_ftosi_rtz32x4(v_fadd32x4(v9, (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v11 = v_sitof32x4(v10);
    v12 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v11, v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v7, v7, 0, 0, 0, 0)));
    v13 = v_fmul32x4(v12, v12);
    v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
    v15 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v10 & u128(0x100000001, 0x100000001);
    v17 = v_select32x4(v_eq32x4(v16, 0), v14, v15);
    v18 = v_select32x4(v_sub32x4(0, v16), v14, v15);
    v19 = v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0);
    v20 = v_select32x4(v19, v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    local_128 = v20;
    v21 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = *(uint128_t *)(((char *)((void *)v6)) + 128);
    local_138 = v_shuffle32x4(0, v21, 4, 1, 2, 3);
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
    v25 = v_shuffle32x4(v_shuffle32x4(0, v20 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v21, 0, 4, 1, 5);
    if (v5) {
        v26 = 0.0f;
    } else {
        v26 = v4->f0x1404_f32;
    }
    v27 = (uint128_t)as_u32(v26 * 0.63661975f);
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = v_ftosi_rtz32x4(v_fadd32x4(v28, (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v30 = v_sitof32x4(v29);
    v31 = v_fmuladd32x4(v30, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v30, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0)));
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
    v34 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = v29 & u128(0x100000001, 0x100000001);
    v36 = v_select32x4(v_eq32x4(v35, 0), v33, v34);
    v37 = v_select32x4(v_sub32x4(0, v35), v33, v34);
    v38 = v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
    v39 = v_shuffle32x4(local_138, local_128, 0, 4, 1, 5);
    v40 = v_select32x4(v_eq32x4(v_sub32x4(v29, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
    v41 = v_fmuladd32x4(v38, u128(0x3f8000003f800000, 0x0), v_fmul32x4(v25, v40));
    v42 = v_fmuladd32x4(v_fneg32x4(v25), v38, v_fmul32x4(v40, u128(0x3f8000003f800000, 0x0)));
    v43 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v44 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v43, v43);
    v45 = v_fround_rtz32x4(v_fmul32x4(v24, v44));
    v46 = v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
    v47 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), ((uint128_t)v46 << 64) | v46, 0, 1, 2, 4);
    v48 = v_shuffle32x4(v41, 0, 0, 1, 2, 7);
    v49 = v_shuffle32x4(v42, 0, 0, 1, 2, 7);
    if (v6->f0x10_32 == 0) {
        *(uint128_t *)local_f8 = v39;
        *(uint128_t *)&local_f8[48] = v47;
        *(uint128_t *)&local_f8[16] = v48;
        *(uint128_t *)&local_f8[32] = v49;
        sub_14506e3e0(v6, local_f8);
    } else {
        *(uint128_t *)local_f8 = v39;
        *(uint128_t *)&local_f8[48] = v47;
        *(uint128_t *)&local_f8[16] = v48;
        *(uint128_t *)&local_f8[32] = v49;
        sub_145221f40(v6, local_f8, 3, 0.0, 1);
    }
    local_118 = *(uint128_t *)(((char *)((void *)this)) + 112);
    sub_144dc3790(&local_118, &local_108);
    v50 = local_108;
    v51 = *(v256_u *)(((char *)((void *)this)) + 64);
    v52 = *(v256_u *)(((char *)((void *)this)) + 96);
    local_148 = 0;
    *(v256_u *)local_f8 = v51;
    *(v256_u *)&local_f8[32] = v52;
    *(uint128_t *)local_f8 = v39;
    v53 = v_fround_rtz32x4(v_fmul32x4(v44, v50));
    v54 = v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
    *(uint128_t *)&local_f8[48] = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v53, u128(0xc2000000c2000000, 0xc2000000c2000000), v50), 4, 5, 2, 3), ((uint128_t)v54 << 64) | v54, 0, 1, 2, 4);
    *(uint128_t *)&local_f8[16] = v_shuffle32x4(v41, *(uint128_u *)&local_f8[16], 0, 1, 2, 7);
    *(uint128_t *)&local_f8[32] = v_shuffle32x4(v42, *(uint128_u *)&local_f8[32], 0, 1, 2, 7);
    ((uint128_t (*)(FD_ANYARGS))sub_14011d0a0)(this, local_f8, 1, 0,   &v2);
    return (uint64_t)v2;
}
