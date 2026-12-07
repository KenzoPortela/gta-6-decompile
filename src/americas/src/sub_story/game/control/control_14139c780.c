#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14139c780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_14139c780(struct s_14139c780_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 == NULL || a1->f0x30_8 != 4), 1)) {
        v1 = 0;
    } else {
        v1 = (a1->f0xc2_16 != 12) & (a1->f0xc0_16 != 12);
    }
    return v1;
}
