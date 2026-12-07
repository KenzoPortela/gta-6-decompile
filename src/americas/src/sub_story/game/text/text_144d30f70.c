#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d30f70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b640.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"

uint64_t sub_144d30f70(uint64_t a1, struct s_144d30f70_1 *a2, struct s_144d30f70_2 *a3, struct s_1412c7770_0 *a4)
{
    uint64_t v1;
    struct s_144d30f70_33 *v2;
    uint32_t v3;
    uint8_t local_20[16];

    if ((a3->f0x0_32 & 0x1f) == 1) {
        return sub_1412c7770(a4, (((uint32_t)a3->f0x10_8 ^ 5) << 3) + a2->f0x10_64);
    }
    sub_1417f52e0(local_20, 1004, *(uint64_u *)(a2->f0x10_64 + 536));
    v1 = sub_1445df7b0(a2, local_20);
    v2 = *(ptr_u *)&local_20[8];
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        v1 = sub_140d0a190(v2, __noarg);
    }
    return v1;
}
