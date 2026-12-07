#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d03da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void sub_144d03da0(uint64_t a1, struct s_144d03da0_1 *a2, struct s_144d03da0_2 *a3, struct s_145490090_0 *a4)
{
    struct s_144d03da0_33 *v1;
    uint32_t v2;
    uint8_t local_20[16];

    if ((a3->f0x0_32 & 0x1f) == 11) {
        sub_145490090(a4, a3->f0x10_64 + 72); return;
    }
    sub_1417f52e0(local_20, 1004, *(uint64_u *)(a2->f0x10_64 + 536));
    sub_1445df7b0(a2, local_20);
    v1 = *(ptr_u *)&local_20[8];
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, __noarg);
    }
    return;
}
