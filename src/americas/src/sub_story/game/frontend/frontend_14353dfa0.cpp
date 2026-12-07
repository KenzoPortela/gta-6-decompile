#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14353dfa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_14541a640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"

uint64_t class_14641c220::vf23()
{
    struct s_14353dfa0_32 *v1;
    uint32_t v2;
    struct s_14353dfa0_33 *v3;
    uint64_t v4;
    uint128_t local_38;

    v1 = (struct s_14353dfa0_32 *)this->f0x28_64;
    sub_14541a640(v1, 0);
    v2 = v1->f0x9c_32;
    v3 = (struct s_14353dfa0_33 *)sub_144d9f7c0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_144ed25d0(v2) != 0) {
            ((float (*)(FD_ANYARGS))sub_14541e760)(v3->f0x14a0_32, 1.5f, 2.0f, 0.25f, 0x3f59999a, 0,   &v4);
            return v4;
        }
    }
    local_38 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 64), *(uint128_u *)(((char *)((void *)this)) + 48));
    v4 = sub_14353e050(v2, &local_38);
    return v4;
}

uint64_t sub_14353e050(uint32_t a1, void *a2)
{
    uint128_t v1, v2, v8, v10, v11;
    struct s_14353e050_32 *v3;
    uint32_t v4;
    float v5, v6, v7, v9;
    uint64_t v12;

    v1 = *(uint128_t *)a2;
    v2 = sub_1406d8a90(a1);
    v3 = (struct s_14353e050_32 *)sub_144d9f7c0(a1);
    if (v3 == NULL) {
        v4 = 0x3f400000;
    } else {
        v5 = v3->f0x14a0_f32;
        if (v5 >= 1.501f) {
            v4 = 0x3fc00000;
        } else if (!(0.101f >= v5)) {
            v4 = 0x3f400000;
        } else {
            v4 = 0x3e800000;
        }
    }
    v6 = as_f32((uint32_t)as_u128(atan2f(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v1, v1, 1, 1, 3, 3)))) - as_f32((uint32_t)v2);
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v8 = fmodf(v7 + v6, 6.2831855f);
    v9 = as_f32((uint32_t)v8) - v7;
    v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
    v11 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    ((float (*)(FD_ANYARGS))sub_14541e760)(insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v10))), 0, 32), 0.1f, 0.785f, 0.25f, v4, 1,   &v12);
    return v12;
}
