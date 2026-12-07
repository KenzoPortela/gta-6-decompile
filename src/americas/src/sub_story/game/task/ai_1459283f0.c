#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1459283f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/camera/camera_140d88560.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/animation/animation_140e6d980.h"
#include "americas/src/sub_story/game/network/network_141817330.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_1459284d0.h"

void sub_1459283f0(struct s_1459283f0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1459283f0_32 *v1;
    uint64_t v2;
    struct s_1459283f0_33 *v3;
    uint8_t local_38[16];
    uint128_t local_28;

    if (a1 == NULL) {
        return;
    }
    local_28 = *(uint128_u *)a2;
    v1 = (struct s_1459283f0_32 *)sub_1459284d0(&local_28);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)a3 == 0) {
        if (sub_144f3a220(v1->f0xe80_32) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0) {
        return;
    }
    sub_141817330((void *)v1 + 32, a1, (__clobbered_r8 & 0xffffffffffffff00) | 1, (uint8_t)a3);
    sub_140e6d980(v1);
    sub_144f92f10(local_38, a1);
    v2 = sub_144f93220(local_38);
    v3 = (struct s_1459283f0_33 *)sub_140d885d0(local_38);
    if (v3 == NULL) {
        sub_1450422a0(local_38);
        return;
    }
    if (sub_1407d3490(v3->f0xc_32, v3->f0x10_64, v3->f0x1c_32) != (uint64_t)a1) {
        sub_140d88560(v3, a1);
    }
    if ((uint8_t)v2 == 0) {
        v3->f0x20_8 = v3->f0x20_8 | 8;
    }
    sub_1450422a0(local_38);
    return;
}
