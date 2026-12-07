#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1ca70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_141127c60.h"
#include "americas/src/sub_story/game/network/network_1415141f0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/animation/animation_144548320.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08e70.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_144d1ca70(uint64_t a1, struct s_144d1ca70_1 *a2, struct s_144d1ca70_2 *a3, struct s_144d1ca70_3 *a4)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    if ((a3->f0x0_32 & 0x1f) != 12) {
        v1 = sub_144d08e70(__noarg, a2, a3, a4);
        return v1;
    }
    v2 = a3->f0x10_64;
    if (v2 != sub_141127c60(sub_141514870(*(uint64_u *)(a2->f0x238_64 + 208)))) {
        v1 = sub_144d08e70(__noarg, a2, a3, a4);
        return v1;
    }
    v3 = a4->f0x0_32;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
    }
    v4 = (a4->f0x0_32 & 0xffffffe0) | 3;
    a4->f0x0_32 = v4;
    a4->f0x10_32 = 0;
    return v4;
}
