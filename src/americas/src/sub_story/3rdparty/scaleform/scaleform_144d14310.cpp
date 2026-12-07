#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d14310.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void *class_14674acb0::vf5(void *a2, uint64_t a3, struct s_14041fc70_0 *a4)
{
    uint32_t v1, v4, v7;
    struct s_144d14310_33 *v2;
    struct s_144d14310_35 *v3;
    uint8_t v5;
    uint64_t v6;
    uint8_t local_38[16];

    v1 = this->f0x60_32;
    if ((((int64_t)a3 > -1) & (v1 <= a3)) != 0) {
        v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_38)), 1125, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1417f52d0(v2, local_38);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_38[8]));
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
        v6 = *(uint64_u *)(this->f0x58_64 + ((uint64_t)(uint32_t)a3 << 3));
        v7 = a4->f0x0_32;
        if ((v7 & 0x1e) > 9) {
            if ((v7 >> 9) & 1) {
                sub_141a1bbd0(a4);
            } else {
                sub_145282af0(a4);
            }
        }
        a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 4;
        a4->f0x10_64 = v6;
    }
    *(uint8_t *)a2 = v5;
    return a2;
}
