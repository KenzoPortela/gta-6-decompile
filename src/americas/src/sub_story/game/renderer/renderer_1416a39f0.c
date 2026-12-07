#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a39f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/renderer/renderer_14552acc0.h"

int32_t sub_1416a39f0(struct s_1416a39f0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_14552acc0_0 *v2;
    struct s_1416a39f0_32 *v3;
    struct s_1416a39f0_33 *v4;
    struct s_1416a39f0_34 *v5, *v6;
    uint64_t v7;

    if ((a2 >> 29) & 1) {
        v1 = 0;
    } else {
        v2 = (struct s_14552acc0_0 *)sub_14515d910(a1->f0x9c_32);
        v3 = (struct s_1416a39f0_32 *)sub_14552acc0(v2, 30);
        v4 = (struct s_1416a39f0_33 *)sub_14552acc0(v2, 31);
        v5 = (struct s_1416a39f0_34 *)sub_14552acc0(v2, 32);
        v6 = (struct s_1416a39f0_34 *)sub_14552acc0(v2, 33);
        if (__builtin_expect(!!(v3 == NULL || v4 == NULL || v5 == NULL || v6 == NULL), 0)) {
            return 0;
        }
        if (__builtin_expect(!!(((uint8_t)a2 & 2) != 0), 0)) {
            if ((uint8_t)sub_144fbcfc0(v3->f0xa0_32, v3->f0x110_64, 0) != 0) {
                return 0;
            }
            v6 = v5;
        } else if ((uint8_t)sub_144fbcfc0(v4->f0xa0_32, v4->f0x110_64, 0) != 0) {
            return 0;
        }
        v7 = sub_144fbcfc0(v6->f0xa0_32, v6->f0x110_64, 0);
        v1 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
    }
    return v1;
}
