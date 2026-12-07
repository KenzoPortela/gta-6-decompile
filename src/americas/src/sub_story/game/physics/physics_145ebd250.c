#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebd250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_145ebd250(struct s_145ebd250_0 *a1)
{
    a1->f0xeb8_f32 = f32_max_x86(a1->f0xeb8_f32 - *(float_u *)&g_149dc5510, *(float_u *)&g_149dc5518);
    a1->f0xec0_32 = *(uint32_u *)&g_149dc5530 + *(uint32_u *)&g_14abbef40;
    return;
}
