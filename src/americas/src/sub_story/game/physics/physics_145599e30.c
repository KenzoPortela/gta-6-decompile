#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145599e30.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/physics/physics_14513a510.h"

void *sub_145599e30(struct s_14513a580_0 *a1, struct s_145599e30_1 *a2)
{
    struct s_145599e30_1 *v1, *v2, *v3;

    v1 = a2;
    for (;;) {
        v2 = (struct s_145599e30_1 *)v1->f0x28_64;
        if (v2 != NULL) {
            v1 = v2;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1 != a2), 0)) {
        for (;;) {
            v3 = (struct s_145599e30_1 *)a2->f0x28_64;
            sub_14513a580(a1, a2, v1);
            if (__builtin_expect(!!(v3 == v1), 1)) {
                a2 = v3;
                return (void *)a2;
            }
            a2 = v3;
        }
    }
    return (void *)a2;
}
