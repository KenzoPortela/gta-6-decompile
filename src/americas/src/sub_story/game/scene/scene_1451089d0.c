#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451089d0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"

void sub_1451089d0(struct s_1451089d0_0 *a1)
{
    a1->f0x14_32 = a1->f0x14_32 & *(uint32_u *)&g_147c32c80;
    sub_140253e50(sub_144f59270(a1));
    a1->f0x4b0_32 = 0xbf800000;
    a1->f0x64_32 = 0;
    a1->f0x56e_8 = a1->f0x56e_8 & 0xef;
    return;
}
