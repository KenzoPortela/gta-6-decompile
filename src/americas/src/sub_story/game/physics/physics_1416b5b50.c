#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416b5b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1416b5b90.h"
#include "americas/src/sub_story/game/physics/physics_1416b5c40.h"

void sub_1416b5b50(struct s_1416b5b50_0 *a1, struct s_1416b5b50_1 *a2)
{
    struct s_1416b5b90_1 *v1;

    v1 = (struct s_1416b5b90_1 *)a2->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_1416b5b90(a1->f0x84_32, v1) != 0) {
            sub_1416b5c40((void *)a1 + 112, a2); return;
        }
    }
    return;
}
