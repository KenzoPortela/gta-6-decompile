#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14053c8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14053c8e0.h"

void sub_14053c8a0(struct s_14053c8a0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;

    if (a2 == 0) {
        sub_14053c8e0(a1); return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x120_32;
    if (v2 == 0) {
        a1->f0x120_32 = v1;
        return;
    }
    if (v1 - v2 >= 2000) {
        if (a1->f0x60_32 == 0) {
            a1->f0x60_32 = 1;
        }
    }
    return;
}
