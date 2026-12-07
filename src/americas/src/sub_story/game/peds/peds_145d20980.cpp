#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d20980.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/task/ai_140fdbf60.h"
#include "americas/src/sub_story/game/renderer/renderer_142efc310.h"

void class_1463ad9e0::vf1(struct s_140163360_0 *a2)
{
    uint32_t local_20;
    uint8_t local_1c[4];

    local_20 = 0;
    sub_1405e6610(a2, local_1c, ((char *)((void *)this)) + 12, &local_20);
    sub_140fdbf60(a2, ((char *)((void *)this)) + 8, ((uint64_t)(local_1c)));
    return;
}
