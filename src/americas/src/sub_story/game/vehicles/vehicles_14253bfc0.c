#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14253bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_1401044c0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/peds/peds_1405420d0.h"
#include "americas/src/sub_story/game/task/ai_1406b7e20.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/peds/peds_140e4bb70.h"
#include "americas/src/sub_story/game/task/ai_14152dad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9120.h"
#include "americas/src/sub_story/game/peds/peds_144632450.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"

void sub_14253bfc0(struct s_14253bfc0_0 *a1)
{
    struct s_14253bfc0_32 *v1;
    struct s_14253bfc0_36 *v2;
    struct s_144e25a70_0 *v3;
    uint64_t local_560;
    uint8_t local_558[16];
    uint8_t local_548[16];
    uint8_t local_538[561];
    uint8_t local_2f8[736];

    v1 = (struct s_14253bfc0_32 *)a1->f0x0_64;
    if ((v1->f0x1e0_8 & 2) != 0) {
        return;
    }
    if ((uint8_t)sub_144632450(*(uint32_u *)(*(uint64_u *)a1->f0x8_64 + 156)) != 0) {
        return;
    }
    sub_1405420d0(local_538, v1);
    *(uint32_u *)&local_538[504] = 0x3f800000;
    sub_14152dad0(local_538, *(uint64_u *)a1->f0x8_64);
    *(uint8_t *)&local_538[484] = *(uint8_t *)&local_538[484] | 5;
    v2 = (struct s_14253bfc0_36 *)sub_1450ed6c0(*(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 40) + 156));
    if (v2 != NULL) {
        v3 = (struct s_144e25a70_0 *)sub_144e258f0(*(uint64_u *)a1->f0x8_64);
        if (v3 != NULL) {
            sub_14540c4c0(v3, &local_560, (uint32_t)(int16_t)v2->f0x148_16);
            *(uint64_u *)&local_538[456] = local_560;
            if ((*(uint8_t *)&local_538[560] & 0x10) != 0) {
                sub_1406b7e20(local_2f8, local_548);
                sub_1406b8080(local_2f8, local_558);
                sub_140e4bb70(local_2f8, *(uint64_u *)&local_538[456], local_558, local_548);
            }
        }
    }
    sub_141ac9120(local_538, 1, 0);
    sub_1404b6960(local_538);
    return;
}
