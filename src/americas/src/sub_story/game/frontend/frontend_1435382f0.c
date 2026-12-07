#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1435382f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"

void sub_1435382f0(struct s_1435382f0_0 *a1, int32_t a2)
{
    int32_t v1;

    a1->f0x64_32 = a2;
    v1 = a1->f0x60_32;
    if (((v1 >= a2) | (v1 == -1)) == 0) {
        a1->f0x60_32 = a2;
    }
    a1->f0xa4_8 = 1;
    return;
}
