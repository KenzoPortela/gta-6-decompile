#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08e70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/animation/animation_144548320.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_144d08e70(uint64_t a1, struct s_144d08e70_1 *a2, struct s_144d08e70_2 *a3, struct s_144d08e70_3 *a4)
{
    uint64_t v1;
    struct s_144d08e70_33 *v2;
    uint32_t v3, v4, v5, v6;
    uint8_t local_20[16];

    if ((a3->f0x0_32 & 0x1e) != 2) {
        sub_1417f52e0(local_20, 1004, *(uint64_u *)(a2->f0x10_64 + 536));
        v1 = sub_1445df7b0(a2, local_20);
        v2 = *(ptr_u *)&local_20[8];
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            v1 = sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = a4->f0x0_32;
        v5 = a3->f0x10_32;
        if ((v4 & 0x1e) >= 10) {
            if ((v4 >> 9) & 1) {
                sub_141a1bbd0(a4);
            } else {
                sub_145282af0(a4);
            }
        }
        v6 = (a4->f0x0_32 & 0xffffffe0) | 3;
        a4->f0x0_32 = v6;
        a4->f0x10_32 = v5;
        v1 = v6;
    }
    return v1;
}
