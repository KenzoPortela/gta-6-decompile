#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140323f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9560.h"
#include "americas/src/sub_story/game/physics/physics_144f566d0.h"

void sub_140323f10(void *a1, struct s_140323f10_1 *a2, struct s_1409c9560_2 *a3, struct s_1409c9560_3 *a4)
{
    if ((uint8_t)sub_144f566d0(a2->f0x9c_32) == 0) {
        sub_1409c9560(a1, a2, a3, a4); return;
    }
    *(uint32_u *)a1 = 0x438acf8c;
    return;
}
