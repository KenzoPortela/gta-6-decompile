#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14042de00.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/peds/peds_14042de50.h"
#include "americas/src/sub_story/game/physics/physics_144fbd300.h"

void sub_14042de00(struct s_14042de00_0 *a1, uint8_t a2)
{
    struct s_14042de00_32 *v1;

    v1 = (struct s_14042de00_32 *)a1->f0x8_64;
    if ((uint8_t)sub_144fbd300(v1->f0x90_64, 21) == 0) {
        return;
    }
    if (__builtin_expect(!!(a2 != 0 || a1->f0x20_8 == 0), 1)) {
        sub_14042de50(v1, a2);
    }
    a1->f0x20_8 = a2;
    return;
}
