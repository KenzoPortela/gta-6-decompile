#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b7df70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"

void sub_141b7df70(struct s_141b7df70_0 *a1, uint32_t a2, struct s_141b7df70_2 *a3)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_141b7df70_33 *v3;
    uint8_t local_20[16];

    v1 = a2 & 0x1f;
    if (v1 != 12) {
        if (v1 == 10) {
            if (a3->f0x8_64 + 128 != (uint64_t)a3) {
                return;
            }
            v2 = 1009;
        } else {
            if (v1 != 0) {
                return;
            }
            v2 = 1010;
        }
    } else {
        if (a3 != NULL) {
            return;
        }
        v2 = 1009;
    }
    sub_1417f52e0(local_20, v2, *(uint64_u *)(a1->f0x10_64 + 536));
    sub_1445df7b0(a1, local_20);
    v3 = *(ptr_u *)&local_20[8];
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 != 1) {
        return;
    }
    sub_140d0a190(v3, __noarg);
    return;
}
