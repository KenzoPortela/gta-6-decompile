#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f5300.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/peds/peds_14130e080.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"

uint64_t sub_1417f5300(struct s_1417f5300_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2;
    struct s_1417f5300_32 *v3;
    struct s_1417f5300_34 *v4;
    uint32_t v5;
    uint8_t local_30[16];

    v1 = VCALL(a3, 12)(a3, a4, a5);
    if ((uint8_t)v1 != 0) {
        v2 = v1;
    } else {
        v3 = (struct s_1417f5300_32 *)a1->f0x10_64;
        sub_1417f52e0(local_30, 1034, *(uint64_u *)(v3->f0x10_64 + 536));
        v2 = sub_1445df7b0(v3, local_30);
        v4 = *(ptr_u *)&local_30[8];
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            v2 = sub_140d0a190(v4, __noarg);
        }
    }
    *(uint8_t *)a2 = v1;
    return v2;
}
