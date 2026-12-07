#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bea10.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/stats/stats_141cc5230.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

void sub_1456bea10(struct s_1456bea10_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v4;
    void *v2;
    struct s_145189ef0_0 *v3;

    v1 = a1->f0x8_64;
    if (v1 > a3) {
        v2 = (void *)a1->f0x0_64;
        do {
            v3 = *(ptr_u *)(v2 + (v1 << 3) - 8);
            if (v3 != NULL) {
                sub_145189ef0(v3);
            }
            v1 = v1 - 1;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v4 = a3;
    } else {
        if (a1->f0x10_64 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v4 = (a3 >> 2) + a3;
    }
    sub_1445b19f0(a1, a2, v4);
    a1->f0x8_64 = a3;
    return;
}
