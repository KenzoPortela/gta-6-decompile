#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145896620.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/physics/physics_1416d5420.h"
#include "americas/src/sub_story/game/stats/stats_141ba5b00.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba5b90.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145896870.h"

void sub_145896620(struct class_1463d6530 *a1)
{
    struct s_145896620_33 *v1;
    uint64_t v2, v3;
    float v4;
    struct s_141ba5b90_0 *v5;
    uint32_t local_2c;

    v1 = (struct s_145896620_33 *)a1->f0x8_64;
    v2 = sub_1450f21c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == 0) {
        return;
    }
    v3 = sub_141ba5b00(v1->f0x14_32);
    if ((uint32_t)v3 != 0) {
        sub_145896870(v2, (uint32_t)v3);
        sub_1416d5420(v2, 1, 1, 0);
        v4 = v1->f0x10_f32;
        if (v4 > -1.0f) {
            v5 = (struct s_141ba5b90_0 *)sub_144f59270(v2);
            sub_14154c5a0(&local_2c);
            sub_141ba5b90(v5, local_2c, v4);
        }
        a1->f0x28_8 = a1->f0x28_8 | 8;
    }
    return;
}
