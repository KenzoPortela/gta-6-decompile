#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b980e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/camera/camera_140b98130.h"

uint64_t sub_140b980e0(struct s_140b980e0_0 *a1, void *a2, void *a3, float a4)
{
    uint64_t v1;

    v1 = sub_140b98130(a1);
    *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 176) = *(uint128_t *)a3;
    a1->f0xc0_32 = as_u32(a4);
    return v1;
}
