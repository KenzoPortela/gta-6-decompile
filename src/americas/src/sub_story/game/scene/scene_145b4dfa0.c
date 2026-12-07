#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4dfa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d8c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451ea970.h"
#include "americas/src/sub_story/game/task/ai_1453bc1e0.h"

uint128_t sub_145b4dfa0(struct s_145b4dfa0_0 *a1, uint128_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    void *v1;
    uint32_t v2, v6, v9, v12;
    uint64_t v3, v13, v30;
    struct s_145b4dfa0_32 *v4;
    uint16_t v5, v11;
    uint8_t v7;
    bool v8;
    struct s_145b4dfa0_33 *v10;
    struct s_145b4dfa0_34 *v14;
    struct s_1451eb8a0_0 *v15;
    struct s_145b4dfa0_35 *v16;
    uint128_t v17, v18, v19, v20, v23, v24, v25, v27, v31;
    float v21, v22, v26;
    struct s_1451b12d0_0 *v28;
    struct s_1451afd90_0 *v29;
    struct s_145b4dfa0_36 *v32;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint8_t local_74[4];
    uint64_t local_70;
    uint64_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a3 & 0xffff;
    if (v2 == 0xffff) {
        v3 = 0;
    } else if (v2 > 4799) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 3120);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x8_16;
            v6 = a3 >> 16;
            v7 = v5 != 0;
            v8 = v4->f0x48_16 != 0;
            if (v6 >= v5 || (v7 | v8) == 0) {
                v3 = 0;
            } else {
                v3 = (uint64_t)v6 * 52 + v4->f0x0_64;
            }
        }
    }
    v9 = a4 & 0xffff;
    if (v9 == 0xffff || v9 > 4799) {
        return a2;
    }
    v10 = *(ptr_u *)(v1 + ((uint64_t)v9 << 3) + 3120);
    if (v10 == NULL) {
        return a2;
    }
    v11 = v10->f0x8_16;
    if (((v10->f0x48_16 != 0) | (v11 != 0)) != 1) {
        return a2;
    }
    v12 = a4 >> 16;
    if (v12 >= v11) {
        return a2;
    }
    v13 = v10->f0x0_64;
    local_80 = (uint64_t)v12 * 52 + v13;
    if (v3 == 0 || v13 == 0) {
        return a2;
    }
    local_88 = v3;
    local_70 = 0;
    sub_1405814f0(v1, &local_80, &local_88, &local_70, v3, 200);
    v14 = (struct s_145b4dfa0_34 *)local_80;
    if (v14 == NULL || v14->f0x2c_8 < 3) {
        return a2;
    }
    v15 = (struct s_1451eb8a0_0 *)sub_144f4a800(v14->f0x14_32);
    if (v15 == NULL) {
        return a2;
    }
    v16 = (struct s_145b4dfa0_35 *)local_88;
    if ((uint32_t)sub_145b4e2a0(v15, v16->f0x14_32, (uint32_t)(int8_t)a5) - 1 >= 2) {
        return a2;
    }
    v17 = *(uint128_u *)v16;
    sub_144eb2360(a1, &local_58, 0, 0);
    v18 = v_fsub32x4(v17, local_58);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    v22 = as_f32(rsqrtss(as_u32(v21)));
    v23 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32);
    if (20.0f > as_f32((uint32_t)v23)) {
        ((float (*)(FD_ANYARGS))sub_144fe3300)(a1, local_74, &local_78, 0);
        VCALL(a1, 142)(a1, &local_68, 0);
        v24 = v_fmul32x4(v18, (uint128_t)local_68);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = as_f32(local_78 ^ 0x80000000);
        v27 = ~insert128(v25, (uint32_t)-(int32_t)!(as_f32((uint32_t)v25) < v26), 0, 32) & a2;
        if (v26 > as_f32((uint32_t)v25) || 0.0f >= as_f32((uint32_t)v25)) {
            a2 = v27;
            return a2;
        }
    }
    v28 = (struct s_1451b12d0_0 *)sub_144fe37f0(a1->f0x9c_32);
    if (v28 == NULL) {
        return a2;
    }
    v29 = (struct s_1451afd90_0 *)sub_1451b12d0(v28);
    if (v29 != NULL) {
        v30 = sub_14515d8c0(a1);
        v31 = sub_1451afd90(v29, 0.0, v23, (uint8_t)v30);
        v32 = (struct s_145b4dfa0_36 *)sub_144e24670(a1->f0x9c_32);
        if (v32 != NULL) {
            v31 = insert128(v31, as_u32(as_f32((uint32_t)v31) * v32->f0xcd0_f32), 0, 32);
        }
        a2 = insert128(v31, as_u32(f32_min_x86(as_f32((uint32_t)v31), as_f32((uint32_t)a2))), 0, 32);
        return a2;
    }
    return a2;
}

int32_t sub_145b4e2a0(struct s_1451eb8a0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_145b4e2a0_32 *v1;

    v1 = (struct s_145b4e2a0_32 *)sub_1453bc1e0(a1, a2, a3);
    if (v1 == NULL) {
        return 3;
    }
    return sub_1451eb740(a1, v1->f0x44_16, v1->f0x4b_8);
}
