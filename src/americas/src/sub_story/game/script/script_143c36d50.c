#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c36d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/scene/scene_14159ea90.h"
#include "americas/src/sub_story/game/network/network_1417cb640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3450.h"
#include "americas/src/sub_story/game/renderer/renderer_142080a10.h"
#include "americas/src/sub_story/game/physics/physics_14269a8c0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/scene/scene_143be3810.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_143c36d50(struct s_143c36d50_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint64_t a9, uint8_t a10)
{
    uint64_t v1, v2, v11, v25, v26, v35, v36, v37, v38, v47, v48, v49, v50;
    struct s_143c36d50_32 *v3;
    struct s_143c36d50_33 *v4;
    struct s_143c36d50_34 *v5;
    uint8_t v6, v10, v15, v24;
    uint32_t v7, v9, v13;
    struct s_143c36d50_36 *v8;
    uint128_t v12, v14, v17, v18, v19, v20, v21, v22, v23;
    struct s_143c36d50_37 *v16;
    float v27, v28, v29, v30, v31, v32, v33, v34, v39, v40, v41, v42, v43, v44, v45, v46;
    uint16_t local_1ae;
    uint32_t local_1ac;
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
    uint8_t local_e8[28];
    uint128_t local_c8;
    uint8_t local_b8[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_b8 = v1;
    *(uint64_u *)&local_b8[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c36d50_32 *)sub_1407ba630(local_b8);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143c36d50_33 *)v3->f0x38_64;
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x10_32 == 0) {
        return;
    }
    v5 = (struct s_143c36d50_34 *)sub_1450bb780(v3->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = a6;
    v7 = a5;
    v8 = *(ptr_u *)(v4->f0x8_64 + 32);
    if (v8->f0x10_8 != 6) {
        v9 = 1;
    } else {
        v9 = v8->f0x9a_16;
    }
    v10 = a7;
    v11 = sub_1401c0010(v4, (uint16_t)(v9 > v7 ? v7 : 0));
    v12 = *(uint128_t *)a3;
    local_1ae = v11;
    v13 = v4->f0x10_32;
    local_1ac = v13 + (v13 == 0);
    if (v6 != 0) {
        v14 = (uint32_t)v12;
        v12 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), *(uint128_u *)((void *)v3 + 96), v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), *(uint128_u *)((void *)v3 + 80), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 64))));
    }
    v15 = a8;
    if (v10 != 0 && v3->f0x30_8 == 3) {
        v16 = (struct s_143c36d50_37 *)sub_1450f21c0(v3->f0x9c_32);
        if (v16 != NULL) {
            if ((uint8_t)sub_144ead4e0(v16->f0x8_64, v16->f0x28_64) != 0) {
                sub_142d775b0(v16, local_b8, local_1ac | ((uint64_t)local_1ae << 32) | 0xffff000000000000);
            }
        }
    }
    local_158 = *(uint128_t *)((void *)v3 + 112);
    sub_144dc3790(&local_158, &local_c8);
    v17 = v_fadd32x4(*(uint128_t *)a4, local_c8);
    if (v15 != 0) {
        if (a2 > 3) {
            if (a2 - 4 > 1) {
                return;
            }
            sub_140577660(v5->f0x8_64);
            v18 = *(uint32_u *)&local_e8[16];
            v19 = *(uint32_u *)&local_e8[20];
            v20 = *(uint32_u *)&local_e8[24];
            v21 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 96), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 80), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 64))));
        } else {
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v5->f0x8_64,   &v22);
            v23 = (uint32_t)v22;
            v21 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        }
        v12 = v_fmul32x4(v21, v12);
    }
    if (a2 > 5) {
        return;
    }
    v24 = a10;
    switch ((uint64_t)a2) {
    case 0:
        v25 = local_1ae;
        v26 = local_1ac;
        local_138 = v12;
        local_148 = v17;
        sub_1417cb640(v26 | (v25 << 32) | 0xffff000000000000, &local_148, &local_138);
        break;
    case 1:
        if (v24 == 0) {
            v27 = 1.0f;
        } else {
            v28 = *(float_u *)&g_146dd88f0;
            v29 = *(float_u *)&g_146dd88f4;
            v30 = *(float_u *)&g_146dd88f8;
            v31 = *(float_u *)&g_146dd88fc;
            v32 = *(float_u *)&g_146dd8900;
            v33 = *(float_u *)&g_146dd8904;
            v34 = *(float_u *)&g_146dd8908;
            if (*(uint32_u *)&g_14ab778b0 == 0) {
                v27 = f32_min_x86(v34, f32_min_x86(v33, f32_min_x86(v32, f32_min_x86(v31, f32_min_x86(v30, f32_min_x86(v29, v28))))));
            } else {
                v27 = f32_max_x86(v34, f32_max_x86(v33, f32_max_x86(v32, f32_max_x86(v31, f32_max_x86(v30, f32_max_x86(v29, v28))))));
            }
        }
        v35 = local_1ae;
        v36 = local_1ac;
        local_128 = v17;
        local_118 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v12);
        sub_141ae3450(v36 | (v35 << 32) | 0xffff000000000000, &local_128, &local_118);
        break;
    case 2:
        v37 = local_1ae;
        v38 = local_1ac;
        local_108 = v17;
        local_f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_188 = v12;
        sub_142080a10(v38 | (v37 << 32) | 0xffff000000000000, &local_108, &local_188, -1.0f, &local_f8, v15);
        break;
    case 3:
        local_1a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        if (v24 == 0) {
            v39 = 1.0f;
        } else {
            v40 = *(float_u *)&g_146dd88f0;
            v41 = *(float_u *)&g_146dd88f4;
            v42 = *(float_u *)&g_146dd88f8;
            v43 = *(float_u *)&g_146dd88fc;
            v44 = *(float_u *)&g_146dd8900;
            v45 = *(float_u *)&g_146dd8904;
            v46 = *(float_u *)&g_146dd8908;
            if (*(uint32_u *)&g_14ab778b0 == 0) {
                v39 = f32_min_x86(v46, f32_min_x86(v45, f32_min_x86(v44, f32_min_x86(v43, f32_min_x86(v42, f32_min_x86(v41, v40))))));
            } else {
                v39 = f32_max_x86(v46, f32_max_x86(v45, f32_max_x86(v44, f32_max_x86(v43, f32_max_x86(v42, f32_max_x86(v41, v40))))));
            }
        }
        v47 = local_1ae;
        v48 = local_1ac;
        *(uint128_t *)local_e8 = v17;
        local_198 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0), v12);
        sub_14159ea90(v48 | (v47 << 32) | 0xffff000000000000, local_e8, &local_198, -1.0f, &local_1a8, v15, 0, 0, 0);
        break;
    case 4:
        v49 = v5->f0x8_64;
        local_178 = v12;
        sub_14084f1f0(v49, &local_178);
        break;
    case 5:
        v50 = v5->f0x8_64;
        local_168 = v12;
        sub_143be3810(v50, &local_168);
        break;
    default:
        __unreachable();
    }
    return;
}
