#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9e1b0.h"
#include "americas/src/sub_story/game/peds/peds_142d9e1e0.h"

int32_t sub_142d9e1b0(struct s_142d9e1b0_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_142d9e1e0(a1->f0x10_32, a1->f0x14_8) != 0) {
        v1 = 0;
    } else if (a1->f0x20_32 != 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x74_32 == 0;
    }
    return v1;
}
