#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e8af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e90e0.h"

void sub_1445df7c0(struct s_1445df7c0_0 *a1)
{
    struct s_1445df7c0_32 *v1;
    struct s_1445e8af0_0 *v2;
    struct s_1445df7c0_34 *v3;
    uint32_t v4;
    uint8_t local_20[16];

    v1 = (struct s_1445df7c0_32 *)a1->f0x58_64;
    if ((v1->f0x0_32 & 0x1f) == 12) {
        v2 = (struct s_1445e8af0_0 *)v1->f0x10_64;
        if ((uint8_t)sub_1445e8af0(v2) != 0) {
            return;
        }
        if ((uint8_t)sub_1445e90e0(v2) != 0) {
            return;
        }
    }
    sub_1417f52e0(local_20, 1123, *(uint64_u *)(a1->f0x10_64 + 536));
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
