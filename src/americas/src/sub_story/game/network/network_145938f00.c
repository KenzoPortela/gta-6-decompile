#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145938f00.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6a60.h"
#include "americas/src/sub_story/game/renderer/renderer_14472ec70.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_145938f00(struct class_146670a50 *a1)
{
    float v1;

    if ((uint8_t)sub_141bf6a60(a1->f0x10_64, a1->f0x3e8_8) != 0) {
        sub_144732b90(a1); return;
    }
    v1 = a1->f0x30c_f32;
    if (!(v1 > 1e-6f) || !(v1 > a1->f0xd4_f32)) {
        sub_14546c910(a1, 15); return;
    }
    return;
}
