#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144be1fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

void sub_144be1fe0(struct s_144be1fe0_0 *a1, float a2)
{
    struct s_144be1fe0_32 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144be1fe0_32 *)sub_144e371c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (a2 > 0.0f && 0.0f >= v1->f0x24_f32) {
        v1->f0x2c_32 = 0;
    }
    v1->f0x24_f32 = a2;
    return;
}
