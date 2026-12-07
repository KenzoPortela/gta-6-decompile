#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/system/system_1409d5140.h"

void sub_140d04cd0(struct s_140d04cd0_0 *a1, void *a2)
{
    a1->f0x0_32 = (a1->f0x0_32 & 0xffffffe0) | 0xc;
    a1->f0x10_64 = (uint64_t)a2;
    return;
}
