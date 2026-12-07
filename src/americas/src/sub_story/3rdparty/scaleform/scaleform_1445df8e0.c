#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df8e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_1445df8e0(struct s_1445df8e0_0 *a1, uint64_t a2)
{
    struct s_1445df8e0_32 *v1;
    uint32_t v2, v4;
    struct s_1445df8e0_34 *v3;
    uint8_t local_28[16];

    if (a2 != 0) {
        v1 = (struct s_1445df8e0_32 *)a1->f0x58_64;
        if (sub_140d64a50(a1, v1->f0x0_32, v1->f0x10_64) != a2) {
            v2 = v1->f0x0_32;
            if ((v2 & 0x1e) >= 10) {
                if ((v2 >> 9) & 1) {
                    sub_141a1bbd0(v1);
                } else {
                    sub_145282af0(v1);
                }
            }
            v1->f0x0_32 = (v1->f0x0_32 & 0xffffffe0) | 0xc;
            v1->f0x10_64 = 0;
            return;
        }
    }
    sub_1417f52e0(local_28, 1014, *(uint64_u *)(a1->f0x10_64 + 536));
    sub_1445df7b0(a1, local_28);
    v3 = *(ptr_u *)&local_28[8];
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 != 1) {
        return;
    }
    sub_140d0a190(v3, __noarg);
    return;
}
