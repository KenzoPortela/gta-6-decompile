#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c24490.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/scene/scene_140952420.h"
#include "americas/src/sub_story/game/streaming/streaming_141423720.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14542ba00.h"

void sub_144c24490(struct s_144c24490_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_144c24490_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v26, v27;
    struct s_145100c20_0 *v6;
    uint64_t v7;
    float v25;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[72];
    uint8_t local_150[104];
    uint8_t local_d8[48];

    sub_14542ba00(local_198);
    v1 = (struct s_144c24490_32 *)a1->f0x8_64;
    if (v1->f0x60_8 != 1) {
        v2 = a3 != NULL ? a4 : a4 | 0x10;
    } else {
        v3 = v1->f0x50_32;
        v4 = v1->f0x54_32;
        v5 = v1->f0x58_32;
        v6 = (struct s_145100c20_0 *)a1->f0x48_64;
        v2 = a4 | 8;
        sub_1453588a0(v6, &local_1a0);
        v7 = local_1a0;
        sub_145100c20(v6, &local_1a8);
        sub_140382200(v7, local_d8, local_1a8);
        v8 = *(uint128_t *)local_d8;
        v9 = *(uint32_u *)&local_d8[12];
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = *(uint128_t *)&local_d8[16];
        v12 = *(uint128_t *)&local_d8[32];
        v13 = v_fadd32x4(v8, v8);
        v14 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v17 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
        v18 = v_fmuladd32x4(v15, v13, v_fmul32x4(v16, v10));
        v19 = v_fmuladd32x4(v_fneg32x4(v10), v17, v_fmul32x4(v14, v13));
        v20 = v_fmuladd32x4(v_fneg32x4(v17), v15, v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3), v12), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3), v12), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v_shuffle32x4(v20, v18, 0, 5, 2, 3), 4, 5, 2, 3), v12), v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v11))));
        *(uint64_u *)&local_150[76] = v22;
        *(uint32_u *)&local_150[84] = (uint32_t)(v22 >> 64);
    }
    if ((uint8_t)sub_141424280(local_150, *(uint32_u *)&local_150[16], 210) != 0) {
        v2 = v2 | 1;
    } else if ((uint8_t)sub_141424280(local_150, *(uint32_u *)&local_150[16], 168) != 0) {
        v2 = v2 | 1;
    }
    *(uint32_u *)local_150 = 2;
    *(uint32_u *)&local_150[4] = *(uint32_u *)a2;
    *(uint32_u *)&local_150[16] = a1->f0x9c_32;
    *(ptr_u *)&local_150[96] = a3;
    *(uint16_u *)&local_150[14] = v2 | 0x400;
    v23 = sub_145100b40(a1);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v24);
    v25 = a1->f0x40_f32;
    sub_140952dd0(local_198, 0x6e33a721, ~(uint128_t)(uint32_t)-(int32_t)(v25 < 0.0f) & insert128(v23, as_u32(f32_min_x86(as_f32((uint32_t)v23) - as_f32((uint32_t)v24), v25)), 0, 32));
    v26 = ((float (*)(FD_ANYARGS))sub_145100b40)(a1, 33);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v27);
    *(float_u *)&local_150[20] = as_f32((uint32_t)v26) - as_f32((uint32_t)v27);
    sub_140952e10(local_198, 0);
    return;
}
