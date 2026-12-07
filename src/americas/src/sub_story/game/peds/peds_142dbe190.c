#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dbe190.h"

void sub_142dbe190(struct s_142dbe190_0 *a1, int32_t a2)
{
    if ((int32_t)a1->f0x48_32 < a2) {
        a1->f0x14_8 = a1->f0x14_8 | 4;
        a1->f0x48_32 = a2;
    }
    return;
}
