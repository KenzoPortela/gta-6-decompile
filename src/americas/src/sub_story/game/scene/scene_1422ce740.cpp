#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422ce740.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_1422ce690.h"
#include "americas/src/sub_story/game/scene/scene_1422ce790.h"
#include "americas/src/sub_story/game/peds/peds_1450556f0.h"

int8_t class_1461a6d30::vf7()
{
    uint8_t local_39;
    uint8_t local_38[16];
    uint8_t local_28[32];

    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_1422ce790;
    *(ptr_u *)local_38 = this;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    local_39 = 0;
    *(ptr_u *)&local_38[8] = &local_39;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1450556f0(this, ((uint64_t)(local_28)));
    return local_39;
}
