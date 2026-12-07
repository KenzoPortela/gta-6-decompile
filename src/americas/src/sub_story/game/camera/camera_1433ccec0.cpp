#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433ccec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void sub_1433ccec0(void *a1)
{
    uint64_t local_1b0;
    uint8_t local_1a8[16];
    uint8_t local_198[392];

    local_1b0 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_1a8)), 0);
    ((struct class_146209ce0 *)((struct class_146209ce0 *)local_198))->ctor_2(0, *(uint32_u *)&g_14abbef40, ((struct s_140001830_35 *)(&local_1b0)));
    sub_142b831e0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), 0, ((struct s_142b831e0_2 *)(local_198)));
    sub_140557e50(((struct class_146209880 *)(local_198)));
    return;
}
