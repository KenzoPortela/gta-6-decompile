#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575b1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"

void sub_14575b1c0(struct s_14575b1c0_0 *a1, float a2, void *a3)
{
    uint32_t v1, v5;
    struct s_14575b1c0_32 *v2;
    struct s_14575b1c0_33 *v3;
    void *v4;
    struct s_14575b1c0_35 *v6;
    struct s_144ec2da0_0 *v7;
    struct s_1452eb880_0 *v8;
    uint128_t v9, v11, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v29;
    struct s_14051b850_0 *v10;
    float v14, v16, v25, v26, v27, v28;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14575b1c0_32 *)sub_144db7a10(v1);
    v3 = (struct s_14575b1c0_33 *)sub_144fe37f0(v1);
    v4 = (void *)v3->f0x38_64;
    v5 = (uint32_t)sub_14519e820(v3->f0x30_32, v4, *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104));
    if (v5 == -1) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20) << 3));
    }
    v7 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    v8 = (struct s_1452eb880_0 *)sub_14515d910(v1);
    if (as_f32((uint32_t)sub_144ec2f00(v7)) > 0.0f) {
        v9 = *(uint128_t *)a3;
        v10 = (struct s_14051b850_0 *)sub_1452eb880(v8, 32);
        if (v10 != NULL) {
            sub_14051b850(v10, local_78);
            sub_1400e2180(v2->f0x8_64, local_a8, local_78);
            v9 = *(uint128_t *)local_a8;
        }
        v11 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (as_f32((uint32_t)v13) > 0.0f) {
            v14 = f32_sqrt(as_f32((uint32_t)v13));
        } else {
            v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
            v14 = as_f32((uint32_t)(insert128(v15, as_u32(f32_sqrt(f32_max_x86(as_f32((uint32_t)v15), as_f32((uint32_t)v13)))), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
        }
        v16 = v14 * -10.0f;
        ((uint64_t (*)(FD_ANYARGS))sub_140577660)(v2->f0x8_64, local_a8);
        v17 = (uint128_t)as_u32(v16 * *(float_u *)&local_a8[8]);
        v18 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), u128(0x3f800000, 0x0));
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
        local_88 = v_select32x4(v_fcmp_olt32x4(u128(0x4974240049742400, 0x4974240049742400), v21), v_fmul32x4(v23, u128(0x447a0000447a0000, 0x447a0000447a0000)), v_select32x4(v_fcmp_olt32x4(v21, 0), v_fmul32x4(v23, 0), v18));
        sub_1402c95e0(v2, &local_88);
    }
    v24 = asinf(a1->f0x58_32);
    v25 = as_f32((uint32_t)v24) - v6->f0x3c_f32;
    if (-0.05f > v25) {
        v26 = f32_fma(v25, -0.5128205f, -0.025641024f);
        v27 = as_f32((uint32_t)(~insert128(0xbf034834, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v26)), 0, 32)));
    } else {
        v27 = 0.0f;
    }
    v28 = v27 * a2 * v6->f0x4c_f32;
    sub_140577660(v2->f0x8_64);
    v29 = (uint128_t)as_u32(v28 * *(float_u *)local_a8);
    local_98 = v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 64));
    sub_1402c95e0(v2, &local_98);
    return;
}
