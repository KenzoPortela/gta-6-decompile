#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d478b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_143d478b0(struct s_143d478b0_0 *a1, uint32_t a2)
{
    if (a1->f0x88_32 != a2) {
        a1->f0xa0_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x88_32 = a2;
    }
    return;
}
