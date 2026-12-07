#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587a310.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/peds/peds_14082afb0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/system/system_141b7df70.h"
#include "americas/src/sub_story/game/system/system_141b7dff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void sub_14587a310(struct s_14587a310_0 *a1, struct s_14587a310_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_14587a310_32 *v1;
    uint64_t v2;
    struct s_14587a310_34 *v3;
    uint32_t v4;
    uint8_t local_168[16];
    uint8_t local_158[312];

    sub_14082b120(local_158, a1, a4);
    v1 = *(ptr_u *)*(uint64_u *)local_158;
    *(ptr_u *)&local_158[304] = v1;
    sub_141b7df70(a1, v1->f0x0_32, v1->f0x10_64);
    if (a1->f0xb8_8 != 0) {
        sub_141b7dff0(local_158);
        return;
    }
    v2 = a2->f0xa8_64;
    if (v2 == 0) {
        sub_1417f52e0(local_168, 1035, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_145b86540(a1, local_168);
        v3 = *(ptr_u *)&local_168[8];
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
    } else {
        sub_14082b210(a1, a3, v2, local_158, a5);
    }
    sub_141b7dff0(local_158);
    return;
}
