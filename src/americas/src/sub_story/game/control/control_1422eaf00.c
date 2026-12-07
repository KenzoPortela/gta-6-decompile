#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422eaf00.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"

int8_t sub_1422eaf00(uint64_t a1, uint8_t a2, struct s_1422eaf00_2 *a3)
{
    if (a2 != 5 || a3->f0x4_8 != 1 || a3->f0x0_32 != 0) {
        return 0;
    }
    return a3->f0x5_8 == 255;
}
