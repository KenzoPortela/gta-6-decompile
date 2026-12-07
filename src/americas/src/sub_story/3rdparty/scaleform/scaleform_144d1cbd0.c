#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1cbd0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08aa0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_144d1cbd0(uint64_t a1, struct s_144d1cbd0_1 *a2, struct s_140d5fa90_0 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    struct s_144d1cbd0_33 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint8_t local_40[16];
    uint8_t local_20[16];

    *(uint32_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0;
    if ((uint8_t)sub_140d3f460(a3, local_40) == 0) {
        sub_1417f52e0(local_20, 1034, *(uint64_u *)(a2->f0x10_64 + 536));
        sub_1445df7b0(a2, local_20);
        v1 = *(ptr_u *)&local_20[8];
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_140d0a190(v1, __noarg);
        }
    } else {
        v3 = a5;
        sub_144d08aa0((uint8_t)v3, a2, local_40, a4, v3, a6);
    }
    v4 = *(uint32_u *)local_40;
    if ((v4 & 0x1e) < 10) {
        v5 = v4;
    } else if ((v4 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_40,   &v5);
    } else {
        v5 = sub_145282af0(local_40);
    }
    return v5;
}
