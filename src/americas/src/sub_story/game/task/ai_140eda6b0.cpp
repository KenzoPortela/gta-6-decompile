#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140eda6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

float sub_140eda6b0(void *a1, struct s_140eda6b0_1 *a2)
{
    struct s_140eda6b0_32 *v1;
    uint128_t v2, v5, v8, v9;
    struct s_140eda6b0_33 *v3;
    uint64_t v4, v7;
    uint32_t v6;
    float v10, v11, v12, v14, v15;
    struct s_140eda6b0_34 *v13;
    uint8_t local_98[16];
    uint64_t local_80;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_140eda6b0_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_140eda6b0_33 *)v1->f0x860_64;
        if (v3 == NULL) {
            sub_144e40a00(v1, local_98);
            v2 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)(((char *)((void *)v1)) + 2096));
        } else if ((v3->f0x1d_8 & 2) != 0) {
            v4 = v1->f0x688_64;
            local_80 = 0xffffffff00000000;
            *(uint64_u *)local_98 = v4;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v5);
            v6 = (uint32_t)(uint16_t)v5 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v1))->vf47(local_98, &local_80, v6) == 0) {
                sub_144e40a00(v1, local_98);
                v2 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)(((char *)((void *)v1)) + 2096));
            } else {
                sub_144e40a00(v1, local_98);
                local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_58, &local_48);
                v7 = local_80;
                local_68 = local_48;
                sub_14551dd20(v7, local_78, &local_68, v6);
                v2 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)local_78);
            }
        } else {
            sub_144e40a00(v1, local_98);
            v2 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)(((char *)((void *)v1)) + 2096));
        }
    }
    v8 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    *(uint32_u *)local_98 = (uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10);
    *(uint32_u *)&local_98[12] = 5;
    *(uint64_u *)&local_98[4] = 0x23f000000;
    sub_1451280a0(((struct s_140341340_1 *)(local_98)), ((struct s_140341340_1 *)(local_78)), a2, 0, 0);
    v12 = *(float_u *)local_78;
    v13 = ((struct s_140eda6b0_34 *)(*(ptr_u *)a1));
    if (v13 == NULL) {
        v14 = 6.0f;
        v15 = 6.0f;
    } else {
        v14 = as_f32(v13->f0x64_32);
        v15 = v13->f0x60_f32;
    }
    return f32_fma((v14 - v15) * f32_max_x86(v12 + -1.0f, 0.0f), 0.5f, v15);
}
