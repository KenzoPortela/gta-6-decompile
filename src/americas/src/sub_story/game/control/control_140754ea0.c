#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140754ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"

int8_t sub_140754ea0(struct s_140754ea0_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 == NULL || a1->f0x10_32 != 1), 1)) {
        v1 = 0;
    } else {
        v1 = (a1->f0xc5_8 & 2) >> 1;
    }
    return v1;
}
