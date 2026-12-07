#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442acf90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/physics/physics_141426a70.h"
#include "americas/src/sub_story/game/audio/audio_1442acf20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"

uint64_t class_1465d1390::vf1(struct s_14004dc20_0 *a2)
{
    struct s_140d24360_0 *v1;
    struct s_1454ba4b0_1 *v2;
    uint8_t local_48[64];

    sub_145224aa0(((struct s_1400ff690_0 *)(local_48)), ((struct s_1400016d0_33 *)(sub_144e6ea20(a2, this->f0x10_32))));
    v1 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    if (this->f0x18_8 != 1) {
        v2 = (struct s_1454ba4b0_1 *)sub_141426a70(((struct s_1405054d0_0 *)(v1)), 0xb9312923, ((struct s_1404e9720_34 *)(local_48)));
    } else {
        v2 = (struct s_1454ba4b0_1 *)sub_140c87100(v1, 0xb9312923, ((struct s_1404e9720_34 *)(local_48)));
    }
    return (uint64_t)v2;
}
