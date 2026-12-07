#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142123110.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_1400603b0.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14487f630.h"
#include "americas/src/sub_story/game/task/ai_144dd4830.h"
#include "americas/src/sub_story/game/scene/scene_144dd4840.h"
#include "americas/src/sub_story/game/task/ai_144dd4860.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/physics/physics_14509f480.h"

void sub_142123110(struct s_142123110_0 *a1, struct s_142123110_1 *a2, struct s_142123110_2 *a3)
{
    uint128_t v1, v8, v18, v19;
    uint8_t v2;
    struct s_142123110_36 *v3;
    struct s_142123110_38 *v4;
    struct s_142123110_40 *v5;
    struct s_142123110_41 *v6;
    struct s_142123110_42 *v7;
    uint64_t v9, v13, v14, v20, v21, v23;
    struct s_142123110_43 *v10;
    float v11;
    bool v12;
    uint32_t v15;
    uint16_t v16, v17;
    struct s_142123110_32 *v22;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;

    __unknown("unlifted vcvtph2ps",   a3->f0x0_16,   &v1);
    if (0.0f >= as_f32((uint32_t)v1)) {
        return;
    }
    if ((a1->f0x31c_32 & 7) == 2) {
        v2 = (a1->f0x318_8 & 4) >> 2;
    } else {
        v2 = (*(uint8_t *)(a1->f0x8_64 + 693) & 2) >> 1;
    }
    a2->f0x3c2_8 = a2->f0x3c2_8 | 1;
    if (*(int8_t *)(a1->f0x8_64 + 689) < 0) {
        v3 = (struct s_142123110_36 *)sub_1448809a0(a1->f0x300_32);
        if (v3 != NULL) {
            v4 = (struct s_142123110_38 *)sub_14509f480(*(uint32_u *)(v3->f0xe8_64 + 156));
            if (v4 != NULL) {
                v5 = (struct s_142123110_40 *)sub_144e9db80(v4->f0x14_32, v4->f0x18_64, *(uint32_u *)(v3->f0xe0_64 + 160));
                if (v5 != NULL) {
                    v6 = (struct s_142123110_41 *)sub_144e9db60();
                    v7 = (struct s_142123110_42 *)sub_144e9db70();
                    local_88 = *(uint128_t *)a2;
                    ((void (*)(FD_ANYARGS))sub_144e9dca0)(v5, &local_98, &local_88,   &v8);
                    v9 = local_98;
                    a2->f0x2cc_64 = v9;
                    a2->f0x2d4_64 = v9;
                    v10 = (struct s_142123110_43 *)sub_144e9dbe0(*(uint32_u *)(v3->f0xe8_64 + 156));
                    if (v10 != NULL) {
                        v6 = (struct s_142123110_41 *)sub_144e9dc30(v10->f0x6c_32, v10->f0x70_64, *(uint32_u *)(v3->f0xe0_64 + 160) & 0x7f);
                        v11 = as_f32((uint32_t)sub_144e9de00(v5->f0x0_64, insert128(v8, v5->f0x24_16, 0, 16)));
                        v12 = f32_unordered(v11, 0.0f);
                        if (f32_lessgreater(v11, 0.0f) || v12) {
                            sub_1400603b0(v5, &local_90);
                            a2->f0x2d4_64 = local_90;
                        } else {
                            v7 = *(ptr_u *)&g_149f361d0;
                        }
                    }
                    v13 = *(uint64_u *)&g_14a943aa8;
                    a2->f0x2dc_32 = (uint32_t)((*(uint64_u *)(v6->f0x28_64 + 24) - v13) >> 5);
                    v14 = *(uint64_u *)(v7->f0x28_64 + 24) - v13;
                    a2->f0x2e0_32 = (uint32_t)(v14 >> 5);
                    return;
                }
            }
        }
    }
    if (v2 == 0) {
        v15 = (uint32_t)sub_144dd4840();
    } else {
        v15 = a1->f0x380_32;
    }
    v16 = a3->f0x6_16;
    v17 = a3->f0x2_16;
    __unknown("unlifted vcvtph2ps",   a3->f0x4_16,   &v18);
    __unknown("unlifted vcvtph2ps",   v17,   &v19);
    v20 = sub_144dd4830();
    sub_144dd4860(&local_98, (uint32_t)v20, v16, 0, (uint32_t)v19, (uint32_t)v1, (uint32_t)v18, v15, 0);
    v21 = local_98;
    a2->f0x2cc_64 = v21;
    a2->f0x2d4_64 = v21;
    v22 = (struct s_142123110_32 *)sub_144e9db60();
    v23 = *(uint64_u *)&g_14a943aa8;
    a2->f0x2dc_32 = (uint32_t)((*(uint64_u *)(v22->f0x28_64 + 24) - v23) >> 5);
    v14 = *(uint64_u *)(*(uint64_u *)(sub_144e9db70() + 40) + 24) - v23;
    a2->f0x2e0_32 = (uint32_t)(v14 >> 5);
    return;
}
