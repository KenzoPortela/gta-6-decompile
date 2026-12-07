#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa9b10.h"
#include "americas/src/sub_story/game/peds/peds_14006fbf0.h"
#include "americas/src/sub_story/game/control/control_14006fc20.h"
#include "americas/src/sub_story/game/system/system_141ba8210.h"

void sub_141fa9b10(struct s_141fa9b10_0 *a1, uint64_t a2, uint8_t a3)
{
    sub_14006fc20(a1->f0x10_64, a3, a2);
    sub_14006fbf0(a2, a1->f0x10_64, a1->f0xa_8);
    a1->f0x10_64 = 0;
    return;
}
