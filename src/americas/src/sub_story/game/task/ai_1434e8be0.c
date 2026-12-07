#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e8be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/script/script_14257fd50.h"
#include "americas/src/sub_story/game/scene/scene_142e61bb0.h"
#include "americas/src/sub_story/game/camera/camera_142e61ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

uint64_t sub_1434e8be0(struct class_146415300 *a1, struct s_1434e8be0_1 *a2, struct s_1434e8be0_2 *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v10, *v29;
    struct s_1434e8be0_32 *v2;
    uint64_t v3;
    float v4, v47, v48;
    struct s_1434e8be0_33 *v5;
    struct s_1434e8be0_34 *v6;
    struct s_1434e8be0_35 *v7;
    uint128_t v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v30, v31, v32, v33, v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v49, v50;
    uint16_t v9;
    struct s_1434e8be0_36 *v35;
    uint32_t v36;
    uint8_t local_b8[18];
    uint128_t local_98;

    v1 = (void *)a5;
    *(uint128_t *)a2 = 0;
    *(uint8_t *)v1 = 0;
    v2 = (struct s_1434e8be0_32 *)a3->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0.0f;
    } else {
        v5 = (struct s_1434e8be0_33 *)sub_144e2a320(a3->f0x9c_32);
        v4 = *(float_u *)((void *)v2 + (((uint8_t)sub_140a06b70(v5->f0x8_64, (uint8_t)v5->f0x14_32) == 0 ? a4 : -a4) >> 31 << 4) + 52);
        a2->f0x4_f32 = v4;
        v3 = v2->f0x60_64;
    }
    v6 = *(ptr_u *)&g_148765820;
    v7 = (struct s_1434e8be0_35 *)sub_142e61ce0(v6->f0x0_64, v6->f0x8_32, v3);
    if (v7 != NULL) {
        v8 = *(uint128_t *)a2;
        *(uint128_t *)local_b8 = 0;
        *(uint16_u *)&local_b8[16] = 255;
        v9 = v7->f0x18_16;
        v10 = (void *)v7->f0x10_64;
        local_98 = v8;
        v7 = (struct s_1434e8be0_35 *)sub_14257fd50(v10, v9, &local_98, local_b8);
        if ((uint8_t)(uint64_t)v7 != 0) {
            v11 = *(uint32_u *)&local_b8[12];
            v12 = (uint128_t)as_u32(*(float_u *)&local_b8[12] * 0.63661975f);
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
            v16 = v_sitof32x4(v15);
            v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v11, v11, 0, 0, 0, 0)));
            v18 = v_fmul32x4(v17, v17);
            v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
            v20 = v15 & u128(0x100000001, 0x100000001);
            v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v22 = v_select32x4(v_eq32x4(v20, 0), v19, v21);
            v23 = v_select32x4(v_sub32x4(0, v20), v19, v21);
            v24 = v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
            v25 = v_fmul32x4(v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f00000000000000);
            v26 = v_fmul32x4(v_shuffle32x4(v24, v24, 1, 0, 7, 7), 0x3f000000);
            v27 = v_fadd32x4(v25, v26);
            v28 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 0, 6, 5), v_fsub32x4(v26, v25), 5, 1, -1, 3), *(uint128_u *)local_b8);
            *(uint128_t *)a2 = v28;
            v4 = as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3));
        }
    }
    v29 = (void *)a1->f0x2f8_64;
    if (v29 == NULL) {
        v30 = *(uint128_t *)((void *)a3 + 112);
        v31 = a2->f0x4_32;
        v32 = a2->f0x8_32;
        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v34 = a2->f0x0_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 96), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 80), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 64), v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v30))));
        return (uint64_t)v7;
    }
    v7 = (struct s_1434e8be0_35 *)a1->f0x2f0_64;
    if (v7 == NULL) {
        v30 = *(uint128_t *)((void *)a3 + 112);
        v31 = a2->f0x4_32;
        v32 = a2->f0x8_32;
        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v34 = a2->f0x0_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 96), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 80), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 64), v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v30))));
        return (uint64_t)v7;
    }
    v35 = (struct s_1434e8be0_36 *)a1->f0x2b8_64;
    v36 = v35->f0x14_32 - v35->f0x18_32;
    if (v36 == 1 || v36 == -1) {
        v37 = *(uint128_t *)(v29 + 112);
        v38 = a1->f0x254_32;
        v39 = a1->f0x258_32;
        v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v41 = a1->f0x250_32;
        v42 = *(uint128_t *)((void *)v7 + 112);
        v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v44 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)(v29 + 96), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(v29 + 80), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)(v29 + 64), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v40, v40, 1, 3), v37)))), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v43, v43, 1, 3), v_fneg32x4(v42)));
        v45 = v_shuffle32x4(v_fmul32x4(v44, *(uint128_u *)((void *)v7 + 80)), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
        v48 = v47 - v4;
        if (2.0f > f32_max_x86(as_f32(as_u32(v48) ^ 0x80000000), v48)) {
            v49 = v_shuffle32x4(v_fmul32x4(v44, *(uint128_u *)((void *)v7 + 64)), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            a2->f0x0_32 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            a2->f0x4_f32 = v47;
            *(uint8_t *)v1 = 1;
        }
    }
    v30 = *(uint128_t *)((void *)a3 + 112);
    v31 = a2->f0x4_32;
    v32 = a2->f0x8_32;
    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v34 = a2->f0x0_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 96), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 80), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 64), v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v30))));
    return (uint64_t)v7;
}
