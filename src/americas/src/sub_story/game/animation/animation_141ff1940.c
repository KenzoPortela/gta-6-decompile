#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141ff1940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3a160.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_141ff1940(struct class_1463c0050 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_141ff1940_32 *v1;
    struct s_141ff1940_33 *v2;
    struct s_141ff1940_34 *v3;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v16, v18, v21, v23, v27, v29, v36, v38, v42, v44;
    void *v5;
    uint64_t v6, v47;
    float v15, v17, v19, v20, v22, v24, v25, v26, v28, v30, v31, v32, v33, v34, v35, v37, v39, v40, v41,
        v43;
    uint32_t v45;
    struct s_145224ba0_1 *v46;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[21];
    uint8_t local_140[32];
    uint128_t local_118;
    uint8_t local_108[21];
    uint8_t local_f0[32];

    v1 = (struct s_141ff1940_32 *)a1->f0x10_64;
    v2 = (struct s_141ff1940_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141ff1940_34 *)a5;
    local_178 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_178, &local_118);
    v4 = sub_140440d80(v1);
    sub_140551a30(a1, 0);
    v5 = (void *)v3 + 16;
    v6 = *(uint64_u *)atan2f;
    v7 = v_fsub32x4(*(uint128_t *)v5, local_118);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
    v13 = v_fmul32x4(v12, v7);
    v14 = ((fn_t)v6)(v_fmuladd32x4(v_fneg32x4(v7), v12, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v13, v13, 1, 1, 3, 3), v7, 0.0);
    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v14)), 0x40490fdb, 0xc0490fdb));
    v16 = fmodf(v15 + as_f32((uint32_t)v14), 6.2831855f);
    v17 = as_f32((uint32_t)v16) - v15;
    v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
    v19 = as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v14) + 3.1415927f), v14, v18), v18)) - as_f32((uint32_t)v4);
    v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), 0x40490fdb, 0xc0490fdb));
    v21 = fmodf(v20 + v19, 6.2831855f);
    v22 = as_f32((uint32_t)v21) - v20;
    v23 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v21, as_u32(v22), 0, 32));
    v24 = v3->f0x20_f32;
    v25 = v3->f0x24_f32 - v24;
    v26 = as_f32((uint32_t)v23) - v24;
    v27 = (uint128_t)(uint32_t)-(int32_t)(0.0f != v25) & ((uint128_t)(uint32_t)-(int32_t)(0.0f != v26) & insert128(v23, as_u32(v26 / v25), 0, 32));
    v28 = v3->f0x30_f32;
    *(uint32_u *)a2 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < v28), 0, 32), (uint128_t)as_u32(v28), (uint128_t)as_u32(f32_min_x86(v3->f0x34_f32, as_f32((uint32_t)v27))));
    v29 = v_fmul32x4(v13, v13);
    v30 = v2->f0x1404_f32;
    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    v32 = as_f32(rsqrtss(as_u32(v31)));
    v33 = f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32);
    v34 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v6))(v_shuffle64x2(v13, v13, 1, 2), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v31), 0, 32) & insert128(0xbf000000, as_u32(v33 * v31), 0, 32), 1.1754944e-38f, insert128(0xbf000000, as_u32(v33), 0, 32))) - v30;
    v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34), 0x40490fdb, 0xc0490fdb));
    v36 = fmodf(v35 + v34, 6.2831855f);
    v37 = as_f32((uint32_t)v36) - v35;
    v38 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v36, as_u32(v37), 0, 32));
    v39 = v3->f0x28_f32;
    v40 = v3->f0x2c_f32 - v39;
    v41 = as_f32((uint32_t)v38) - v39;
    v42 = (uint128_t)(uint32_t)-(int32_t)(0.0f != v40) & ((uint128_t)(uint32_t)-(int32_t)(0.0f != v41) & insert128(v38, as_u32(v41 / v40), 0, 32));
    v43 = v3->f0x38_f32;
    *(uint32_u *)a3 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < v43), 0, 32), (uint128_t)as_u32(v43), (uint128_t)as_u32(f32_min_x86(v3->f0x3c_f32, as_f32((uint32_t)v42))));
    *(uint32_u *)a4 = v23;
    if (v3->f0x40_8 != 1) {
        return;
    }
    local_168 = *(uint128_t *)v5;
    sub_14060d1c0(local_158, &local_168);
    if ((uint8_t)sub_140551a30(a1, 0) == 0) {
        v44 = 0x3e99999a;
        v45 = 0x3f333333;
    } else {
        v46 = (struct s_145224ba0_1 *)v3->f0x0_64;
        if (v46 == NULL) {
            v44 = 0x3ecccccd;
            v45 = 0x3f19999a;
        } else {
            sub_145118560(local_158);
            sub_145224aa0(local_108, v46);
            v47 = *(uint64_u *)&local_108[13];
            *(uint128_t *)local_158 = *(uint128_t *)local_108;
            *(uint64_u *)&local_158[13] = v47;
            sub_1453c60b0(local_140, local_f0);
            *(uint64_u *)&local_140[24] = *(uint64_u *)&local_f0[24];
            v44 = 0x3ecccccd;
            v45 = 0x3f19999a;
        }
    }
    sub_14306da10(a1, v27, local_158, v44, v45);
    return;
}
