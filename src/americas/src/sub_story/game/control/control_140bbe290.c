#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bbe290.h"

int32_t sub_140bbe290(struct s_140bbe290_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_140bbe2b0(a1->f0x10c_32, a1->f0x110_32);
}

int32_t sub_140bbe2b0(uint32_t a1, uint32_t a2)
{
    return ((a1 | a2) >> 14) & 1;
}
