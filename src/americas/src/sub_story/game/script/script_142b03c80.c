#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b03c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/script/script_14061ba90.h"
#include "americas/src/sub_story/game/script/script_142b013f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_142b03c80(struct s_142b03c80_0 *a1)
{
    struct s_142b03c80_32 *v1;
    struct s_142b03c80_33 *v2;
    struct s_142b03c80_34 *v3;
    struct s_142b03c80_35 *v4;
    void *v5;
    uint128_t v6, v7, v8;
    float v9;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_142b03c80_32 *)a1->f0x10_64;
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = (struct s_142b03c80_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_142b02500(v1, sub_144eb3750(v2->f0x9c_32)) == 0) {
        return;
    }
    v3 = (struct s_142b03c80_34 *)a1->f0x18_64;
    v4 = (struct s_142b03c80_35 *)sub_144f93d60(v3->f0x24_32, v3->f0x28_64, 197);
    if (v4 == NULL) {
        return;
    }
    local_38 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_38, &local_48);
    v5 = *(ptr_u *)(a1->f0x18_64 + 24);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        VCALL(v5, 4)(v5, &local_28);
        v6 = local_28;
    }
    v7 = v_fsub32x4(local_48, v6);
    v8 = sub_144f7b090(v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    v9 = f32_fma(as_f32((uint32_t)v8), -57.295776f, -180.0f) - v4->f0x24_f32;
    if (80.0f > as_f32((uint32_t)(as_u128(sub_14061ba90(v9)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        *(uint8_t *)(a1->f0x20_64 + 16) = 1;
    }
    return;
}
