#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416f6750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140876b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/system/system_1416f6a70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457df440.h"

void *sub_1416f6750(struct s_1416f6750_0 *a1, void *a2)
{
    uint32_t v1, v12, v14, v16, v17;
    struct s_1416f6750_32 *v2;
    uint64_t v3, v10, v11, v19;
    struct s_1416f6750_33 *v4;
    struct s_1416f6750_34 *v5;
    float v6, v25, v26, v33;
    struct s_1416f6750_35 *v7;
    struct s_1416f6750_36 *v8;
    struct s_1416f6a70_0 *v9;
    struct s_1416f6750_37 *v13;
    struct s_1416f6750_38 *v15;
    void *v18;
    uint128_t v20, v21, v22, v23, v24, v27, v28, v29, v30, v31, v32, v34, v35;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1416f6750_32 *)sub_144edb7b0(v1);
    if (v2 == NULL) {
        v3 = 0;
        return (void *)((v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1));
    }
    if ((v2->f0x15d3_8 & 2) == 0) {
        v3 = 0;
        return (void *)((v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1));
    }
    v4 = (struct s_1416f6750_33 *)v2->f0x1b80_64;
    if (v4 == NULL || (v4->f0x18_8 & 1) == 0) {
        v3 = 0;
        return (void *)((v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1));
    }
    v5 = (struct s_1416f6750_34 *)sub_144da10f0(v1);
    if (v5 == NULL) {
        v6 = -1.0f;
    } else {
        v7 = (struct s_1416f6750_35 *)sub_140c592c0(v5->f0x650_64);
        if (v7 == NULL) {
            v6 = -1.0f;
        } else {
            v6 = v7->f0xd8_f32;
        }
    }
    v8 = (struct s_1416f6750_36 *)sub_144ef6110(v1);
    if (v8 != NULL) {
        v9 = (struct s_1416f6a70_0 *)sub_144f81f90(v8->f0x128_32);
        if (v9 != NULL) {
            v10 = sub_1416f6a40(v9, a2);
            v11 = sub_144fd53c0();
            v12 = (uint32_t)sub_144dc06d0((uint32_t)v10, (uint32_t)v11);
            if (v12 <= 0x240c83ff) {
                v6 = (float)(int64_t)(uint64_t)v12 * 0.001f;
            }
        }
    }
    if (v6 >= 0.0f) {
        if (*(float_u *)&g_14a95095c > v6) {
            v3 = 0;
            return (void *)((v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1));
        }
    }
    v13 = (struct s_1416f6750_37 *)sub_144f20050(a1->f0x9c_32);
    if (v13 == NULL) {
        v3 = 0;
        return (void *)((v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1));
    }
    v14 = v13->f0x340_32;
    if (v14 == 0x1ffff) {
        v3 = 0;
        return (void *)((v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1));
    }
    v15 = *(ptr_u *)&g_14a943ce0;
    v16 = v14 & 0x1ffff;
    v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
    if ((~v17 & v15->f0x30_32) != 0) {
        v3 = 0;
        return (void *)((v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1));
    }
    if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) {
        v3 = 0;
        return (void *)((v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1));
    }
    v18 = (void *)v15->f0x0_64;
    if (v18 == NULL) {
        v3 = 0;
        return (void *)((v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1));
    }
    v19 = sub_144efaf60(v18 + v16 * v15->f0x8_32, a2);
    if (v19 != 0) {
        v20 = *(uint128_t *)(v19 + 192);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v20, 0)) & 7) != 0) {
            local_b8 = *(uint128_t *)(a2 + 112);
            sub_144dc3790(&local_b8, &local_58);
            local_88 = v20;
            sub_1457df440(v4->f0x8_64, v4->f0x10_64, &local_88, &local_68);
            local_98 = local_58;
            sub_1457df440(v4->f0x8_64, v4->f0x10_64, &local_98, &local_78);
            v21 = v_fsub32x4(v20, local_68);
            v22 = local_58;
            v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            v26 = as_f32(rsqrtss(as_u32(v25)));
            v27 = v_fsub32x4(v22, local_78);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            if (!(*(float_u *)&g_14a9509a8 > f32_sqrt(as_f32((uint32_t)v30)) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25)))) {
                local_c8 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_c8, &local_a8);
                v31 = v_fsub32x4(local_a8, v22);
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = *(float_u *)&g_14a9508dc;
                v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v35 = (uint128_t)as_u32(v33 * v33);
                v3 = (uint32_t)(v_fcmp_uge32x4(v30, v35) & v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v35));
                return (void *)((v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1));
            }
        }
    }
    v3 = 0;
    return (void *)((v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1));
}

int32_t sub_1416f6a40(struct s_1416f6a70_0 *a1, void *a2)
{
    struct s_1416f6a40_32 *v1;
    uint32_t v2;

    v1 = (struct s_1416f6a40_32 *)sub_1416f6a70(a1, a2);
    if (v1 == NULL) {
        v2 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    } else {
        v2 = v1->f0x2c_32;
    }
    return v2;
}
