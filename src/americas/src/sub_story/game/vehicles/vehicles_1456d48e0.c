#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d48e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

void sub_1456d48e0(struct class_1466beff0 *a1, struct s_1456d48e0_1 *a2)
{
    struct s_1456d48e0_32 *v1;
    struct s_1456d48e0_33 *v2;

    a1->f0x294_8 = a1->f0x294_8 | 1;
    v1 = (struct s_1456d48e0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1456d48e0_33 *)v1->f0x700_64;
        if ((int32_t)v2->f0x15f0_32 >= 1) {
            v2->f0x1cc0_32 = 0x3fc00000;
        }
    }
    return;
}
