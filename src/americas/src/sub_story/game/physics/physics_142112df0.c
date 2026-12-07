#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142112df0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/network/network_1454baea0.h"

void class_146336660__vf5(uint64_t a1, struct s_142112df0_1 *a2, uint64_t a3, struct s_142112df0_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v16, v17, v18, v23, v24, v25, v28, v29, v30, v33, v34, v35, v38, v39, v40;
    struct s_1450467f0_0 *v4, *v19, *v26, *v31, *v36, *v41;
    uint32_t v5, v42;
    void *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v20, v21, v43;
    float v15, v22, v27, v32, v37, v44, v45, v46;
    uint8_t local_228[24];
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[48];
    uint32_t local_1b8;
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[64];
    uint8_t local_148[48];
    uint8_t local_118[48];
    uint8_t local_e8[48];
    uint8_t local_b8[48];

    if (a2->f0x180c_32 != 7) {
        return;
    }
    if (sub_144e258f0(a4->f0x18_64) == 0) {
        return;
    }
    if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) == 0 || (a2->f0x15ea_8 & 2) == 0) {
        return;
    }
    sub_1450467f0(a4->f0x20_64, local_1e8);
    v1 = a4->f0x0_64;
    v2 = a4->f0x8_64;
    v3 = a4->f0x28_64;
    v4 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint128_t *)local_188 = 0;
    *(uint32_u *)&local_188[16] = 0;
    *(uint128_u *)&local_188[24] = 0;
    *(uint64_u *)&local_188[40] = 0;
    sub_1452f6e20(local_188, v1, v4, v3, v2);
    v5 = *(uint32_u *)sub_140252dd0(&g_149e485f0, local_188);
    sub_140252ef0(local_1e8, local_228, v5);
    if (*(uint64_u *)&local_228[8] == 0 || *(uint64_u *)&local_228[16] == 0) {
        return;
    }
    v6 = (void *)a5;
    sub_14053fbe0(local_228, local_188);
    v7 = *(uint128_t *)&local_188[48];
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v8, v8, 1, 3)), 0x4200000042000000, v_fneg32x4(v7)), *(uint128_u *)((void *)a2 + 4912));
    v10 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)local_188), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)&local_188[16]), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)&local_188[32]), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
    sub_1454baea0(local_228, local_1e8);
    local_208 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_1e8[16], *(uint128_u *)local_1e8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_1f8 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
    sub_144feda30(&local_1f8, &local_208, local_198, local_1a8, &local_1b8);
    v15 = as_f32(local_1b8);
    v16 = a4->f0x0_64;
    v17 = a4->f0x8_64;
    v18 = a4->f0x28_64;
    v19 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint128_t *)local_1e8 = 0;
    *(uint32_u *)&local_1e8[16] = 0;
    *(uint128_u *)&local_1e8[24] = 0;
    *(uint64_u *)&local_1e8[40] = 0;
    v20 = (uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000);
    v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < as_f32((uint32_t)v20)), v20, u128(0x8000000080000000, 0x8000000080000000));
    sub_1452f6e20(local_1e8, v16, v19, v18, v17);
    v22 = *(float_u *)sub_144fb42c0(&g_149e485e8, local_1e8);
    v23 = a4->f0x0_64;
    v24 = a4->f0x8_64;
    v25 = a4->f0x28_64;
    v26 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint32_u *)&local_b8[16] = 0;
    *(uint128_t *)local_b8 = 0;
    *(uint128_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[40] = 0;
    sub_1452f6e20(local_b8, v23, v26, v25, v24);
    v27 = *(float_u *)sub_144fb42c0(&g_149e485e0, local_b8);
    v28 = a4->f0x0_64;
    v29 = a4->f0x8_64;
    v30 = a4->f0x28_64;
    v31 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint32_u *)&local_e8[16] = 0;
    *(uint128_t *)local_e8 = 0;
    *(uint128_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[40] = 0;
    sub_1452f6e20(local_e8, v28, v31, v30, v29);
    v32 = *(float_u *)sub_144fb42c0(&g_149e485d0, local_e8);
    v33 = a4->f0x0_64;
    v34 = a4->f0x8_64;
    v35 = a4->f0x28_64;
    v36 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint32_u *)&local_118[16] = 0;
    *(uint128_t *)local_118 = 0;
    *(uint128_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[40] = 0;
    sub_1452f6e20(local_118, v33, v36, v35, v34);
    v37 = *(float_u *)sub_144fb42c0(&g_149e485c8, local_118);
    v38 = a4->f0x0_64;
    v39 = a4->f0x8_64;
    v40 = a4->f0x28_64;
    v41 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint32_u *)&local_148[16] = 0;
    *(uint128_t *)local_148 = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[40] = 0;
    sub_1452f6e20(local_148, v38, v41, v40, v39);
    v42 = *(uint32_u *)sub_144fb42c0(&g_149e485d8, local_148);
    v43 = powf(v21, v42);
    v44 = v32 - v37;
    if (!(v44 >= 1e-6f)) {
        v45 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v32 <= as_f32((uint32_t)v43)), (uint128_t)as_u32(v22), (uint128_t)as_u32(v27)));
    } else {
        v46 = (as_f32((uint32_t)v43) - v37) / v44;
        v45 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v46 < 0.0f) & as_u32(f32_min_x86(1.0f, v46))), v22 - v27, v27);
    }
    *(float_u *)v6 = v45 * *(float_u *)v6;
    return;
}
