#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142efc290.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/task/ai_1406b9120.h"
#include "americas/src/sub_story/game/task/ai_140fdbf60.h"
#include "americas/src/sub_story/game/peds/peds_142efc1d0.h"

void class_1463ada00::vf1(struct s_140163360_0 *a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint8_t local_1c[4];

    v1 = (uint32_t)sub_1406b9120(a2, ((char *)((void *)this)) + 12, 0);
    if ((int32_t)v1 >= 0 && v1 < this->f0x14_32) {
        local_20 = 0;
        sub_1405e6610(a2, local_1c, ((void *)(((uint64_t)v1 << 2) + this->f0x18_64)), &local_20);
        sub_140fdbf60(a2, ((char *)((void *)this)) + 8, ((uint64_t)(local_1c)));
    }
    return;
}
