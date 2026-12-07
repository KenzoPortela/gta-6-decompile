#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14441cb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/system/system_141cffef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14441caf0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146608ed0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144317bb0_0 *v1;
    struct s_14441cb80_32 *v2;

    v1 = (struct s_144317bb0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
    return sub_144317bb0(v1, ((struct s_144314fb0_1 *)(sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0x140_64)), v2->f0x148_16, this->f0x14_32))), 0);
}
