#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1c3b0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/control/control_141127c60.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/network/network_1415141f0.h"
#include "americas/src/sub_story/game/control/control_144d066f0.h"

void sub_144d1c3b0(uint64_t a1, struct s_144d1c3b0_1 *a2, struct s_144d1c3b0_2 *a3, struct s_1412c7770_0 *a4)
{
    uint64_t v1;

    if ((a3->f0x0_32 & 0x1f) == 12) {
        v1 = a3->f0x10_64;
        if (v1 == sub_141127c60(sub_141514870(*(uint64_u *)(a2->f0x240_64 + 208)))) {
            sub_1412c7770(a4, a2->f0x10_64); return;
        }
    }
    sub_144d066f0(__noarg, a2, a3, a4);
    return;
}
