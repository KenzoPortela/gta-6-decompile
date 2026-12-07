#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d18bf0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"

uint64_t sub_144d18bf0(struct s_144d18bf0_0 *a1)
{
    uint64_t v1;
    struct s_144d18bf0_33 *v2;
    uint32_t v3;
    uint8_t local_20[16];

    sub_1417f52e0(local_20, 2089, *(uint64_u *)(a1->f0x10_64 + 536));
    v1 = sub_1445e1130(a1, local_20);
    v2 = *(ptr_u *)&local_20[8];
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        v1 = sub_140d0a190(v2, __noarg);
    }
    return v1;
}
