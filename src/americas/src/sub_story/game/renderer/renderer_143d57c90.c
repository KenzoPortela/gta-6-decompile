#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d57c90.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/network/network_14149a140.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/scene/scene_143828780.h"
#include "americas/src/sub_story/game/scene/scene_143d56d20.h"
#include "americas/src/sub_story/game/task/ai_144ed0cc0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b5c0.h"

int32_t sub_143d57c90(struct s_143d57c90_0 *a1, uint32_t a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v3;
    uint64_t v4, v6, v7;
    void *v5;
    uint32_t v8;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = as_f32(a7);
    if ((int32_t)a2 < 0) {
        return 0;
    }
    v4 = a2;
    if (a1->f0x2c4_32 < a2) {
        return 0;
    }
    v5 = (void *)a1->f0x2c8_64;
    v6 = sub_144ed0cc0(v5, a2);
    if (v2 > 0.0f && (uint8_t)v6 != 0) {
        return sub_14382f180(v5 + v4 * 1344, a1->f0x8_64 & 0xfffffffffffffff0, a3, a4, a5, a6, a7);
    }
    if (v1 >= v3) {
        ((void (*)(FD_ANYARGS))sub_143d57d90)(a1, a2,   &v7);
        v8 = (v7 & 0xffffffffffffff00) | 1;
    } else {
        v8 = 0;
    }
    return v8;
}

void sub_143d57d90(struct s_143d57d90_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    struct s_143d57d90_32 *v2;
    uint16_t v4, v5;

    if (a1->f0x2c4_32 < a2) {
        return;
    }
    v1 = (uint64_t)a2 * 1344;
    v2 = (struct s_143d57d90_32 *)sub_14552b5c0(*(uint32_u *)(a1->f0x2c8_64 + v1 + 56), a1->f0x8_64 & 0xfffffffffffffff0);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x2c8_64 + v1;
    v4 = *(uint16_u *)(v3 + 1160);
    if (v4 == 0xffff) {
        v5 = *(uint16_u *)(v3 + 176);
        if (v5 != 0xffff) {
            sub_14149a140(v2, v5, (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
        }
    } else if ((uint8_t)sub_145056aa0(v2->f0x170_64, v4) == 0) {
        sub_142690870(v2, v4, -1.0f, 0xffffffff00000000, 0, 0);
    }
    return;
}
