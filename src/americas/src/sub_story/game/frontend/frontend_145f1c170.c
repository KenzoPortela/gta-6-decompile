#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c170.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

void sub_145f1c170(struct s_145f1c170_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v4;
    void *v2;
    struct s_145189ef0_0 *v3;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 > a3), 0)) {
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
        if (__builtin_expect(!!(a1->f0x10_64 >= a3), 1)) {
            a1->f0x8_64 = a3;
            return;
        }
        v4 = (a3 >> 2) + a3;
    }
    sub_1445f9340(a1, a2, v4);
    a1->f0x8_64 = a3;
    return;
}
