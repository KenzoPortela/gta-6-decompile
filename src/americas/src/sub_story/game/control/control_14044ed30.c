#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14044ed30.h"
#include "americas/src/sub_story/game/control/control_14044ed60.h"

int32_t sub_14044ed30(struct s_14044ed30_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    sub_14044ed60(a1, sub_14044edf0(a1, a2, a3), a4);
    return (uint32_t)a1->f0x30_16 - 1;
}
