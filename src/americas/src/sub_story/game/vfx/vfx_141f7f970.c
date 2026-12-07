#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140764d10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf970.h"

void sub_141f7f970(struct s_141f7f970_0 *a1, uint32_t a2)
{
    uint32_t local_14;

    if (a2 != 0) {
        a1->f0x79c_32 = a2;
    } else if ((uint8_t)sub_144eb5740(a1->f0x650_16, a1->f0x658_16) == 0) {
        a1->f0x79c_32 = 0;
    } else {
        sub_1451cf9c0((void *)a1 + 1616, &local_14);
        a1->f0x79c_32 = local_14;
    }
    return;
}
