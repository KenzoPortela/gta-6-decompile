#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df840.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void sub_1445df840(struct s_1445df840_0 *a1, void *a2, uint16_t a3)
{
    uint64_t v1, v2;
    struct s_1445df840_33 *v3;
    uint32_t v4;
    uint8_t local_20[16];

    if (a2 == NULL) {
        sub_1417f52e0(local_20, 1069, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_145b86540(a1, local_20);
        v1 = (uint64_t)local_20;
    } else {
        v2 = a1->f0x58_64 - ((uint32_t)a3 << 5);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 12))(a2, v2, v2)   != 0) {
            return;
        }
        sub_1417f52e0(local_20, 1034, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_20);
        v1 = (uint64_t)local_20;
    }
    v3 = *(ptr_u *)(v1 + 8);
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 != 1) {
        return;
    }
    sub_140d0a190(v3, __noarg);
    return;
}
