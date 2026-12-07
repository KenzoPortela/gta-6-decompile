#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14190d380.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3840.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/animation/animation_1403dfe10.h"
#include "americas/src/sub_story/game/audio/audio_14061ae30.h"
#include "americas/src/sub_story/game/control/control_140bda890.h"
#include "americas/src/sub_story/game/animation/animation_1417c6d60.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_145250f70.h"

int32_t sub_14190d380(void *a1, struct s_1402a3840_0 *a2, struct s_14190d380_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint8_t v1;
    uint32_t v2, v7;
    uint64_t v3;
    void *v4;
    struct s_14190d380_32 *v5;
    float v6;
    uint128_t v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_14190d380_33 *v9;
    uint8_t local_279[1];
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_250[72];
    uint8_t local_208[20];
    uint8_t local_1f0[40];
    uint8_t local_1c8[16];
    uint8_t local_188[160];
    uint8_t local_e8[88];

    v1 = a8;
    v2 = a5;
    sub_1402a3840(a2, a4, 1, 0);
    *(uint64_u *)local_e8 = 0;
    *(uint64_u *)&local_e8[16] = 0;
    *(uint64_u *)&local_e8[32] = 0;
    *(uint64_u *)&local_e8[48] = 0;
    *(uint64_u *)&local_e8[64] = 0;
    *(uint64_u *)&local_e8[80] = 0;
    sub_14061ae30(a2, 0.0, local_e8, local_279);
    v3 = a3->f0x14_32;
    v4 = ((char *)((void *)a3)) + 24;
    sub_144f92480(((struct s_140075a70_38 *)(local_250)));
    *(uint64_u *)local_208 = 0;
    *(uint64_u *)&local_208[12] = 0;
    sub_14521d290(((struct s_140075a70_38 *)(local_250)), local_208, 24);
    sub_1403706f0(((struct s_140075a70_38 *)(local_250)), v2, 0, 2);
    if (a6 != 255) {
        sub_1403706f0(((struct s_140075a70_38 *)(local_250)), a6, 0, 0);
    }
    sub_14521d3d0(((struct s_140034e90_1 *)(local_1c8)), ((struct s_140075a70_38 *)(local_250)), local_188, 160, 1);
    ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_1f0))->ctor(local_1c8, 1);
    sub_145250f70(a2, ((struct class_14668b450 *)(local_1f0)), v4, v3);
    local_278 = 0;
    if (((v1 ^ 1) | (v2 != 0x7e58c0a0)) != 0) {
        v5 = ((struct s_140006000_32 *)(*(ptr_u *)&local_1c8[8]));
        sub_1401cfec0(((void *)(*(uint64_u *)local_1c8)), ((void *)(v5->f0x0_64)), v5->f0x30_32, v2, 0, ((uint64_t)(&local_278)));
    } else {
        sub_1417c6d60(&local_278, a2);
    }
    v6 = as_f32(a7);
    v7 = a6;
    local_268 = 0;
    if (v7 == 255) {
        v8 = 0;
    } else {
        v9 = ((struct s_140006000_32 *)(*(ptr_u *)&local_1c8[8]));
        sub_1401cfec0(((void *)(*(uint64_u *)local_1c8)), ((void *)(v9->f0x0_64)), v9->f0x30_32, v7, 0, ((uint64_t)(&local_268)));
        v8 = local_268;
    }
    v10 = v_fadd32x4(v8, v8);
    v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
    v13 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v14 = local_278;
    v15 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v17 = v_fmuladd32x4(v13, v10, v_fmul32x4(v15, v12));
    v18 = v_fmuladd32x4(v_fneg32x4(v12), v16, v_fmul32x4(v11, v10));
    v19 = v_fmuladd32x4(v_fneg32x4(v16), v13, v_fneg32x4(v_fmuladd32x4(v11, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a1 = v_shuffle32x4(v18, v_shuffle32x4(v19, v17, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle32x4(v17, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a1)) + 32) = v_shuffle32x4(v19, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3);
    if (v6 > 0.0f) {
        v14 = v_fmul32x4(v14, v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0));
    }
    *(uint128_t *)(((char *)(a1)) + 48) = v14;
    ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_1f0))->dtor();
    sub_144e3f350(((struct s_140034e90_1 *)(local_1c8)));
    return sub_14521d280(((struct s_140b0ad20_0 *)(local_250)));
}
