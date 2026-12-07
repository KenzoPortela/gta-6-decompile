#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145da9310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"

int8_t class_1465336e0__vf4(uint64_t a1, struct s_145da9310_1 *a2)
{
    struct s_145da9310_32 *v1;

    v1 = (struct s_145da9310_32 *)a2->f0x20_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 1;
    }
    return sub_140d1c240(v1, a2->f0x0_64, a2->f0x18_64);
}
