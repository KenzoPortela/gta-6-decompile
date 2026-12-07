#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ecd1f0.h"
#include "americas/src/sub_story/game/control/control_14006fdf0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"

void sub_144ecd1f0(struct s_144ecd1f0_0 *a1)
{
    uint8_t v1;

    v1 = atomic_cas8((uint64_t)&a1->f0x204_8, 0, 2);
    if ((uint8_t)-v1 == 0) {
        sub_144ecd210(a1); return;
    }
    return;
}
