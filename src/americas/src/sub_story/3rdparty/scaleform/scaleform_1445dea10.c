#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dea10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"

void sub_1445dea10(struct s_1445dea10_0 *a1)
{
    struct s_1445dea10_33 *v1;
    uint32_t v2;
    uint8_t local_20[16];

    sub_1417f52e0(local_20, 1001, *(uint64_u *)(a1->f0x10_64 + 536));
    sub_1445e36d0(a1, local_20);
    v1 = *(ptr_u *)&local_20[8];
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, __noarg);
    }
    return;
}
