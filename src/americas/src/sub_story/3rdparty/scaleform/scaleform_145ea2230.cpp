#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145ea2230.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1412c77c0.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"

void *class_14672f960::vf5(void *a2, uint64_t a3, struct s_14041fc70_0 *a4)
{
    uint32_t v1, v4;
    struct s_145ea2230_33 *v2;
    struct s_145ea2230_35 *v3;
    uint8_t v5;
    uint8_t local_28[16];

    v1 = this->f0x60_32;
    if ((((int64_t)a3 > -1) & (v1 <= a3)) != 0) {
        v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_28)), 1125, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1417f52d0(v2, local_28);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_28[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
        v5 = 0;
    } else {
        v5 = 1;
        if (v1 > (uint32_t)a3) {
            sub_1412c77c0(a4, ((struct s_140003730_35 *)(*(uint64_u *)(this->f0x58_64 + ((uint64_t)(uint32_t)a3 << 3)))));
        }
    }
    *(uint8_t *)a2 = v5;
    return a2;
}
