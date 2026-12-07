#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d12040.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void *class_14672fdc0::vf5(void *a2, uint64_t a3, struct s_140242ce0_33 *a4)
{
    uint32_t v1, v4, v6, v7;
    struct s_144d12040_33 *v2;
    struct s_144d12040_35 *v3;
    uint8_t v5;
    uint8_t local_30[16];

    v1 = this->f0x60_32;
    if ((((int64_t)a3 > -1) & (v1 <= a3)) != 0) {
        v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_30)), 1125, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1417f52d0(v2, local_30);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_30[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
        v5 = 0;
    } else {
        v5 = 1;
        if (v1 <= (uint32_t)a3) {
            *(uint8_t *)a2 = v5;
            return a2;
        }
        v6 = *(uint32_u *)(this->f0x58_64 + ((uint64_t)(uint32_t)a3 << 2));
        v7 = a4->f0x0_32;
        if ((v7 & 0x1e) > 9) {
            if ((v7 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(a4)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(a4)));
            }
        }
        a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 2;
        a4->f0x10_32 = v6;
    }
    *(uint8_t *)a2 = v5;
    return a2;
}
