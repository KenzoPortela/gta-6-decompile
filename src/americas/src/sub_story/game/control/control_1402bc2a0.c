#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

void sub_1402bc2a0(struct class_146636ac0 *a1)
{
    struct s_1402bc2a0_32 *v1, *v3;
    void *v2, *v4;

    v1 = (struct s_1402bc2a0_32 *)a1->f0x52c8_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (void *)v1->f0x0_64;
        v3 = (struct s_1402bc2a0_32 *)v1->f0xa0_64;
        v1->f0xa0_64 = 0;
        VTCALL(v2, 77)(v1);
        v4 = (void *)v1->f0x38_64;
        if (v4 != NULL) {
            VCALL(v4, 119)(v4, v1);
        }
        sub_145189ef0(v1);
        v1 = v3;
    } while (v1 != NULL);
    a1->f0x52c8_64 = 0;
    return;
}
