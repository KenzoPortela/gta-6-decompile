#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8bb80.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/task/ai_14372e2a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_145334cc0.h"

int8_t class_1464efc70::vf4(struct s_140096f50_44 *a2)
{
    struct s_145d8bb80_32 *v1;
    uint32_t v2;
    struct s_1406b8d70_0 *v3;
    struct s_145d8bb80_33 *v4;
    struct s_145d8bb80_35 *v5;
    void *v6;
    uint128_t v7, v8, v12;
    float v9, v10, v11, v13;
    uint128_t local_88;
    uint8_t local_78[8];
    uint8_t local_68[8];

    v1 = (struct s_145d8bb80_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1406b8d70_0 *)sub_144fab120(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_145d8bb80_33 *)sub_144e23bb0(v2);
    if (v4 == NULL) {
        return 0;
    }
    if ((v4->f0x10_8 & 1) == 0) {
        return 0;
    }
    v5 = (struct s_145d8bb80_35 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))), 114);
    if (v5 != NULL && v5->f0x748_64 != 0) {
        v6 = (void *)a2->f0x50_64;
        if (v6 != NULL) {
            VCALL(v6, 72)(v6, local_68);
            local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_88, local_78);
            v7 = sub_145334cc0(*(uint32_u *)local_68, *(uint32_u *)&local_68[4], *(uint32_u *)local_78, *(uint32_u *)&local_78[4]);
            v8 = atan2f(v1->f0x44_32, v1->f0x54_32);
            v9 = *(float_u *)(((char *)(sub_1406b8d70(v3))) + 416) * 0.017453292f;
            v10 = as_f32((uint32_t)v8) - as_f32((uint32_t)v7);
            v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v12 = fmodf(v11 + v10, 6.2831855f);
            v13 = as_f32((uint32_t)v12) - v11;
            if (as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= as_f32(as_u32(v9) & 0x7fffffff)) {
                return 0;
            }
            v5 = (struct s_145d8bb80_35 *)__clobbered_rax;
        }
        return 1;
    }
    return 0;
}
