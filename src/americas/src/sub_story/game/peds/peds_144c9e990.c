#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c9e990.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1416f8750.h"
#include "americas/src/sub_story/game/peds/peds_1416f8960.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

void sub_144c9e990(struct s_144c9e990_0 *a1)
{
    uint8_t local_20[8];
    uint64_t local_18;

    if (a1->f0x9d8_8 > 4 || a1->f0x9dc_32 == 0) {
        if (sub_1416f8d90(a1) != 0) {
            sub_1453588a0(a1->f0x48_64, &local_18);
            sub_1416f8960(a1, local_18);
            sub_1453588a0(a1->f0x48_64, local_20);
            sub_1416f8750(a1); return;
        }
    }
    return;
}
