#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6bf20.h"
#include "americas/src/sub_story/game/control/control_14053f920.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t sub_141f6bf20(struct s_141f6bf20_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1 + 64;
    sub_14066b310(v1, sub_14530dc70(a1->f0x30_64));
    a1->f0x168_64 = 0;
    v2 = sub_140bdcb00(a1, sub_14053f920, 0, (void *)a1 + 360);
    a1->f0x160_64 = v2;
    return v2;
}
