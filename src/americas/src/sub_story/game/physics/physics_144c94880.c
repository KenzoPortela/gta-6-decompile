#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c94880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14165d0b0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_1439985d0.h"
#include "americas/src/sub_story/game/physics/physics_1448911f0.h"

void sub_144c94880(struct s_144c94880_0 *a1, struct s_1427ab680_0 *a2, struct s_1448911f0_0 *a3)
{
    uint32_t v1;
    struct s_143998620_2 *v2;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143998620_2 *)sub_1448911f0(a3, v1);
    sub_1427ab680(a2, a1->f0x8_32, v2, (__clobbered_r9 & 0xffffffffffffff00) | 29); return;
}
