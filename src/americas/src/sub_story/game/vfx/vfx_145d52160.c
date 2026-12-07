#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52160.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d01d0.h"

void sub_145d52160(void *a1, struct s_145d52160_1 *a2)
{
    void *v1;

    v1 = a1 + 88;
    if (a2->f0x10_8 != 1) {
        sub_1409620b0(v1, 1); return;
    }
    sub_1457d01d0(v1); return;
}
