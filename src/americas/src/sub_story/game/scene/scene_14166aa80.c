#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14166aa80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140886070.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a220.h"
#include "americas/src/sub_story/game/scene/scene_14166ac50.h"
#include "americas/src/sub_story/game/streaming/streaming_1425562c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142556360.h"
#include "americas/src/sub_story/game/animation/animation_142556470.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"

void sub_14166aa80(struct s_14166aa80_0 *a1)
{
    if (a1->f0x10d_8 == 1) {
        a1->f0x114_32 = 0;
        sub_14166aac0(a1, 1);
        sub_14166ac50(a1);
        sub_14166ab70(a1);
        a1->f0x10d_8 = 0;
    }
    return;
}

void sub_14166aac0(struct s_14166aac0_0 *a1, uint8_t a2)
{
    void *v1, *v2;
    uint64_t local_18;

    if (a2 == 0) {
        v1 = (void *)a1->f0xe0_64;
        if (v1 != NULL) {
            local_18 = sub_1403503d0(*(uint64_u *)(a1->f0x0_64 + 8));
            VCALL(v1, 2)(v1, &local_18);
        }
    }
    a1->f0x80_32 = 0;
    a1->f0xe8_64 = 0x600000000;
    a1->f0xf1_8 = 0;
    *(uint128_u *)((void *)a1 + 136) = 0;
    a1->f0x98_64 = 0;
    v2 = (void *)a1->f0xe0_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, (uint64_t)v2 != (uint64_t)a1 + 168);
        a1->f0xe0_64 = 0;
    }
    a1->f0xa0_32 = 0;
    return;
}

void sub_14166ab70(struct s_14166ab70_0 *a1)
{
    struct s_1455ba040_0 *v1;
    uint8_t local_24;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    if (a1->f0x10c_8 == 1) {
        v1 = (struct s_1455ba040_0 *)sub_1452c44c0(sub_1403503d0(*(uint64_u *)(a1->f0x0_64 + 8)));
        if (v1 != NULL) {
            local_21 = 255;
            sub_14128a220(v1, 0x1e76157d, sub_1425562c0, a1, &local_21);
            local_22 = 255;
            sub_14128a220(v1, 0x2159bc64, sub_1425562c0, a1, &local_22);
            local_23 = 255;
            sub_14128a220(v1, 0xc9477bcb, sub_142556360, a1, &local_23);
            local_24 = 255;
            sub_140ac7480(v1, 0x382b20ba, sub_142556470, a1, &local_24);
        }
        a1->f0x10c_8 = 0;
    }
    return;
}
