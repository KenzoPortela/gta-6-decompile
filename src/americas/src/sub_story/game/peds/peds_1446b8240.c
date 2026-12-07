#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446b8240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/control/control_141398f20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_1446b8240(struct class_1466652d0 *a1)
{
    uint32_t v1, v2, v4, v5;
    struct s_1446b8240_32 *v3;
    void *v6;
    struct s_1446b8240_33 *v7;

    v1 = a1->f0x158_32;
    if (v1 == 0x1ffff) {
        v2 = 14;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 14;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 14;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = 14;
            } else {
                v7 = (struct s_1446b8240_33 *)sub_144dd7540(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
                if (v7 != NULL && v7->f0x4e4_32 == 0x7932c676) {
                    v2 = 5;
                    sub_140ecd880(a1, v2); return;
                }
                v2 = 5;
            }
        }
    }
    if ((uint8_t)sub_141399220(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    sub_140ecd880(a1, v2); return;
}
