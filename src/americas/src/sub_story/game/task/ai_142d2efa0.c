#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2efa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

uint64_t sub_142d2efa0(void *a1, struct s_142d2efa0_1 *a2, uint64_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_142d2efa0_32 *v1;
    struct s_142d2efa0_33 *v2;
    float v3;
    uint8_t v4;
    uint128_t v5, v6, v7, v8, v9;
    void *v10;
    uint64_t v11;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    local_48 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_48, local_68);
    if (a4 != 0) {
        v1 = (struct s_142d2efa0_32 *)sub_144dd7540(a2->f0x9c_32);
        if (v1 == NULL) {
            return 0;
        }
        v2 = (struct s_142d2efa0_33 *)v1->f0x898_64;
        if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) != 0) {
            return 0;
        }
        v3 = as_f32(a5);
        if (v3 >= 0.0f) {
            v4 = v2->f0x30_8;
            v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 == 0.0f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), (uint128_t)as_u32(v3));
            if ((uint8_t)sub_144dd12a0(v4, v2->f0x9c_32, &local_6c) == 0) {
                v6 = 0;
            } else {
                v6 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 8) + ((uint64_t)local_6c << 4));
            }
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = (uint128_t)as_u32(as_f32((uint32_t)v5) * as_f32((uint32_t)v5));
            v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
        }
        local_58 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_58, local_68);
    }
    v10 = *(ptr_u *)a1;
    v11 = VTCALL(v10, 37)(a1, local_68, a3, v10, a7);
    return v11;
}
