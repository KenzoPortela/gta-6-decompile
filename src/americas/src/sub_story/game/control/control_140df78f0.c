#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140df78f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_143203230.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"

void sub_140df78f0(struct s_140df7910_0 *a1, struct s_144fdb1c0_1 *a2)
{
    sub_144fdb1c0((void *)a1 + 16, a2);
    sub_140df7910(a1); return;
}

void sub_140df7910(struct s_140df7910_0 *a1)
{
    struct s_140df7910_32 *v1;
    uint64_t v2;

    v1 = (struct s_140df7910_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (a1->f0x97_8 == 0) {
            v2 = sub_144d9f7c0(v1->f0x9c_32);
            if (v2 != 0) {
                sub_1409e5b40(v2 + 8144, sub_143203230, a1);
                a1->f0x97_8 = 1;
            }
        }
    }
    return;
}
