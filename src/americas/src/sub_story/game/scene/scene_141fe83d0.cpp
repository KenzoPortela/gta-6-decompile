#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe83d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/task/ai_1406b9120.h"
#include "americas/src/sub_story/game/task/ai_140fdbf60.h"
#include "americas/src/sub_story/game/task/ai_140fdc0c0.h"
#include "americas/src/sub_story/game/scene/scene_141fe83a0.h"

void class_1463ad9c0::vf1(struct s_140163360_0 *a2)
{
    uint64_t v1, v5;
    void *v2, *v3, *v4;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = sub_1406b9120(a2, ((char *)((void *)this)) + 20, 0xffffffff);
    v2 = ((char *)((void *)this)) + 12;
    v3 = ((char *)((void *)this)) + 16;
    v4 = ((char *)((void *)this)) + 8;
    if ((int32_t)v1 > -1) {
        sub_140fdc0c0(a2, local_1c, v3, (uint32_t)v1, ((uint64_t)(v2)));
        v5 = (uint64_t)local_1c;
    } else {
        sub_1405e6610(a2, local_20, v3, v2);
        v5 = (uint64_t)local_20;
    }
    sub_140fdbf60(a2, v4, v5);
    return;
}
