#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d516d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/control/control_1453581c0.h"

void sub_145d516d0(struct class_1463f1b30 *a1, struct s_145d516d0_1 *a2, uint64_t a3)
{
    uint8_t local_40[12];
    uint8_t local_30[16];
    uint8_t local_20[32];

    *(ptr_u *)local_30 = a1;
    *(uint64_u *)&local_30[8] = a3;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_143307900;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(uint64_u *)local_40 = a2->f0x0_64;
    *(uint32_u *)&local_40[8] = a2->f0x8_32;
    sub_1453581c0(a1, local_40, local_20);
    return;
}
