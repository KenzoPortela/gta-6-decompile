#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcf840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/peds/peds_14053f600.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/renderer/renderer_141a6c890.h"
#include "americas/src/sub_story/game/scene/scene_143828780.h"
#include "americas/src/sub_story/game/scene/scene_143cf5360.h"
#include "americas/src/sub_story/game/renderer/renderer_143d57e50.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"

int32_t sub_141dcf840(struct s_141dcf840_0 *a1, struct s_141dcf840_1 *a2, void *a3)
{
    uint64_t v1, v2, v3, v6, v7, v8, v13, v16, v20, v21, v22, v26, v27, v29, v42, v46, v50, v52, v53;
    struct s_1450467f0_0 *v4, *v9, *v23;
    float v5, v10, v59, v60, v62;
    struct s_141dcf840_32 *v11;
    uint8_t v12, v14;
    uint32_t v15, v24, v28, v40;
    struct s_140441670_0 *v17;
    uint128_t v18, v34, v38, v43, v44, v47, v48, v49, v51, v54, v55, v56, v57, v58;
    bool v19;
    struct s_141dcf840_34 *v25;
    struct s_141dcf840_36 *v30;
    struct s_141dcf840_38 *v31;
    uint16_t v32, v33, v35, v41;
    void *v36, *v45;
    struct s_141dcf840_40 *v37;
    struct s_141dcf840_42 *v39;
    int32_t v61;
    struct s_141dcf840_44 *v63;
    uint8_t local_e8[48];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if ((a1->f0x180c_32 | 2) != 11) {
        return 0;
    }
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x28_64;
    v4 = (struct s_1450467f0_0 *)a2->f0x20_64;
    *(uint32_u *)&local_e8[16] = 0;
    *(uint128_t *)local_e8 = 0;
    *(uint128_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[40] = 0;
    sub_1452f6e20(local_e8, v1, v4, v3, v2);
    v5 = *(float_u *)sub_144fb42c0(&g_149e48390, local_e8);
    v6 = a2->f0x0_64;
    v7 = a2->f0x8_64;
    v8 = a2->f0x28_64;
    v9 = (struct s_1450467f0_0 *)a2->f0x20_64;
    *(uint32_u *)&local_e8[16] = 0;
    *(uint128_t *)local_e8 = 0;
    *(uint128_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[40] = 0;
    sub_1452f6e20(local_e8, v6, v9, v8, v7);
    v10 = *(float_u *)sub_144fb42c0(&g_149e48350, local_e8);
    v11 = (struct s_141dcf840_32 *)a2->f0x18_64;
    if (v11 == NULL) {
        v12 = 1;
    } else {
        v13 = sub_144e24610(v11->f0x9c_32, 25);
        v12 = (uint8_t)v13 ^ 1;
    }
    if ((uint8_t)sub_1452c83d0(a1->f0x15f0_8) == 0) {
        v14 = 0;
    } else if ((a1->f0x15ea_8 & 8) != 0) {
        v15 = a1->f0x15a0_32;
        v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
        if (*(uint16_u *)(v16 + 8) != (uint16_t)(v15 >> 16)) {
            v14 = 0;
        } else {
            v17 = *(ptr_u *)v16;
            if (v17 == NULL) {
                v14 = 0;
            } else {
                v18 = *(uint128_u *)&g_14ab440c8;
                *(uint64_u *)&local_e8[16] = *(uint64_u *)&g_14ab440d8;
                *(uint128_t *)local_e8 = v18;
                v14 = (uint8_t)sub_140441670(v17, 0xffffffff00000000, local_e8);
            }
        }
    } else {
        v14 = 0;
    }
    v19 = !(v10 > *(float_u *)(sub_145105480(a2) + 16));
    if (v14 != 0 || (v19 | v12) != 0) {
        return 0;
    }
    v20 = a2->f0x0_64;
    v21 = a2->f0x8_64;
    v22 = a2->f0x28_64;
    v23 = (struct s_1450467f0_0 *)a2->f0x20_64;
    *(uint128_t *)local_e8 = 0;
    *(uint32_u *)&local_e8[16] = 0;
    *(uint128_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[40] = 0;
    sub_1452f6e20(local_e8, v20, v23, v22, v21);
    v24 = *(uint32_u *)sub_140252dd0(&g_149e48378, local_e8);
    if (v24 == 0) {
        return 0;
    }
    sub_14053f600(a2->f0x20_64, &local_98);
    sub_14018fb70(&local_98, local_e8, *(uint64_u *)sub_145105480(a2), v24);
    if (*(uint64_u *)&local_e8[8] == 0 || *(uint64_u *)&local_e8[16] == 0) {
        return 0;
    }
    v25 = (struct s_141dcf840_34 *)sub_144ebbf10(v11->f0x9c_32);
    if (v25 == NULL) {
        return 0;
    }
    v26 = sub_1406d62e0(local_e8);
    if ((uint16_t)v26 == 0xffff) {
        return 0;
    }
    v27 = sub_143cf5360(v25->f0x2c4_32, v25->f0x2c8_64, (uint16_t)v26);
    if ((uint8_t)sub_1452c83d0(a1->f0x15f0_8) == 0 || a1->f0x15e8_8 != 2) {
        return 0;
    }
    if ((int32_t)v27 <= -1) {
        return 0;
    }
    v28 = a1->f0x30_32;
    if (v28 == 0) {
        return 0;
    }
    v29 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v28 << 4);
    if (*(uint16_u *)(v29 + 8) != (uint16_t)(v28 >> 16)) {
        return 0;
    }
    v30 = *(ptr_u *)v29;
    if (v30 == NULL) {
        return 0;
    }
    v31 = *(ptr_u *)(v30->f0x8_64 + 32);
    if (v31 == NULL) {
        return 0;
    }
    if (v31->f0x10_8 == 6) {
        v32 = a1->f0x34_16;
        if (v32 != 0xfffe) {
            v33 = (uint16_t)sub_1403dc2f0(v30, v32);
            if (v33 == 0xffff || v33 >= v31->f0x9a_16 || *(uint64_u *)(v31->f0x70_64 + ((uint64_t)v33 << 3)) == 0) {
                return 0;
            }
        }
    }
    sub_141a6d920(a1, &local_98);
    v34 = local_98;
    v35 = a1->f0x30_16;
    v36 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v37 = *(ptr_u *)(v36 + ((uint32_t)v35 << 4));
    v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v39 = *(ptr_u *)(v37->f0x8_64 + 32);
    if (v39->f0x10_8 != 6) {
        v40 = v35;
    } else {
        v41 = a1->f0x34_16;
        if (v41 == 0xfffe) {
            v40 = v35;
        } else {
            v42 = sub_1403dc2f0(v37, v41);
            v39 = *(ptr_u *)(v39->f0x70_64 + ((uint64_t)(uint16_t)v42 << 3));
            v40 = a1->f0x30_16;
            v36 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        }
    }
    v43 = v39->f0x54_32;
    v44 = v39->f0x58_32;
    v45 = *(ptr_u *)(v36 + (v40 << 4));
    v46 = (uint64_t)(uint32_t)v27 * 1344;
    v47 = *(uint128_t *)(v45 + 128);
    v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v49 = v39->f0x50_32;
    v50 = v25->f0x2c8_64 + v46;
    v51 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v34), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0)), *(uint128_u *)(v45 + 112), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)(v45 + 96), v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)(v45 + 80), v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v47))))));
    sub_140cd81a0(*(uint32_u *)(v50 + 48), *(uint32_u *)(v50 + 56), &local_a8, v11);
    v52 = v25->f0x2c8_64 + v46;
    sub_140cd81a0(*(uint32_u *)(v52 + 48), *(uint32_u *)(v52 + 56), &local_b8, v11);
    v53 = v25->f0x2c8_64 + v46;
    v54 = v_shuffle32x4(v_fmul32x4(v51, local_b8), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))), local_a8, v51);
    v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
    v60 = as_f32(rsqrtss(as_u32(v59)));
    if (*(float_u *)(v53 + 1164) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v59) & as_u32(f32_fma(f32_fma(v60 * v60 * v59, -0.5f, 0.5f), v60, v60) * v59)) > 0.05f) {
        v61 = *(uint32_u *)(v53 + 188);
        if (v61 >= 1) {
            v62 = (v10 - v5) * 0.0f / f32_max_x86((float)(int32_t)sub_14382d650((uint32_t)v61, *(uint64_u *)(v53 + 192)) + -1.0f, 1.0f);
            v63 = (struct s_141dcf840_44 *)sub_145105480(a2);
            v10 = f32_max_x86(*(float_u *)a3, f32_max_x86(0.0f, v62 + (v5 - v63->f0x10_f32)));
        }
        *(float_u *)a3 = v10;
        sub_143d57e50(v25->f0x2c4_32, v25->f0x2c8_64, (uint32_t)v27);
        return ((uint64_t)v25 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
