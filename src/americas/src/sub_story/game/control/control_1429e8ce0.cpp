#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1429e8ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/network/network_1429e8b70.h"
#include "americas/src/sub_story/game/script/script_1429e8d30.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"

struct s_1401afbd0_36 *class_1463096e0::vf5()
{
    struct s_1429e8ce0_16 *v1;

    v1 = (struct s_1429e8ce0_16 *)sub_1429e8d30(this->f0x10_32);
    if (v1 == NULL || (v1->f0xc0_8 & 2) == 0) {
        return v1;
    }
    ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1406ac820(v1);
    return ((struct s_1401afbd0_36 *)(VCALL(v1, 0)(v1, 1)));
}
