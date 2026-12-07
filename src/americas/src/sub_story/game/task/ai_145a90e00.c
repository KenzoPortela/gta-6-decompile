#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a90e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_145a90e00(struct class_1466712d0 *a1)
{
    uint32_t v1;
    struct s_144f02e30_0 *v2;
    struct s_145a90e00_33 *v3;
    struct s_145a90e00_34 *v4;
    uint64_t v5;

    if ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return;
    }
    if (a1->f0x20_64 == 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    v3 = (struct s_145a90e00_33 *)sub_144ef6310(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_145a90e00_34 *)sub_144fce000(v3->f0x14_32);
    if (v4 == NULL) {
        return;
    }
    v5 = sub_1403f15c0(v4->f0x58_32, v4->f0x88_32);
    if (v2 == NULL || (uint8_t)v5 == 0) {
        return;
    }
    if (sub_144f02e30(v2, 0) == 0) {
        return;
    }
    sub_14546c910(a1, 0); return;
}
