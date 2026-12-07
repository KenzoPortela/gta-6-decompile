#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8bcf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f20b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452f0250.h"

int8_t class_1465fde00::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145a8bd50_0 *v1;
    uint128_t v2;
    float v3;

    v1 = (struct s_145a8bd50_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_145a8bd50)(v1,   &v2);
    v3 = this->f0x18_f32;
    if (this->f0x1c_8 != 1) {
        if (v3 > as_f32((uint32_t)v2)) {
            return as_f32((uint32_t)v2) > this->f0x14_f32;
        }
    } else if (v3 >= as_f32((uint32_t)v2)) {
        return as_f32((uint32_t)v2) >= this->f0x14_f32;
    }
    return 0;
}

void sub_145a8bd50(struct s_145a8bd50_0 *a1)
{
    struct s_145a8bd50_32 *v1;

    v1 = (struct s_145a8bd50_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_145a8bd90(((struct s_140001440_32 *)(v1->f0x5a0_64)), v1->f0x5f4_32); return;
}

uint128_t sub_145a8bd90(struct s_145a8bd90_0 *a1, uint128_t a2)
{
    uint32_t v1;
    struct s_145a8bd90_32 *v2;
    struct s_145a8bd90_33 *v3;
    struct s_145a8bd90_34 *v4;
    uint128_t v5, v10;
    float v6, v7, v8, v9;
    uint8_t local_88[12];
    uint128_t local_78;

    v1 = a1->f0x9c_32;
    v2 = (struct s_145a8bd90_32 *)sub_144dd1230(v1);
    if (v2 == NULL || (v2->f0x10_8 & 1) == 0) {
        return 0;
    }
    v3 = (struct s_145a8bd90_33 *)sub_144e63d10(v1);
    v4 = (struct s_145a8bd90_34 *)sub_144d9f7c0(v1);
    if (v3 == NULL || v4 == NULL) {
        return 0;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, __noarg, 0,   &v5);
    v6 = *(float_u *)(v3->f0x928_64 + 40);
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_78, local_88, 0);
    if (as_f32((uint32_t)a2) >= 100000000.0f && v2->f0x14_32 != 0) {
        v7 = v2->f0x18_f32;
        a2 = v_select32x4(insert128(0xccbebc20, (uint32_t)-(int32_t)(-100000000.0f < v7), 0, 32), (uint128_t)as_u32(v7), a2);
    }
    if (f32_lessgreater(as_f32((uint32_t)v5), 0.0f) || f32_unordered(as_f32((uint32_t)v5), 0.0f)) {
        v8 = as_f32((uint32_t)a2) + (v6 - *(float_u *)&local_88[8]);
        if (v8 != 0.0f) {
            v9 = v8 / as_f32((uint32_t)v5);
            v10 = ~insert128(a2, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32);
        } else {
            v10 = 0;
        }
    } else {
        v10 = 0;
    }
    return v10;
}
