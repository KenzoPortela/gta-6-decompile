#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d87a70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d87a20.h"

uint64_t class_1467358c0::vf12()
{
    struct s_144d87a70_33 *v1;
    uint64_t v2;
    struct s_144d87a70_35 *v3;
    uint32_t v4;
    uint8_t local_20[16];

    v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1076, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
    v2 = sub_1445df7b0(v1, local_20);
    v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        v2 = ((uint64_t)(sub_140d0a190(v3, __noarg)));
    }
    return v2;
}
