#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422da840.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"

int32_t sub_1422da840(struct s_144f21d00_0 *a1, struct s_1422da840_1 *a2)
{
    void *v1;
    float v2;
    uint32_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = 0;
    local_20 = 0;
    v1 = (void *)sub_144f21cc0(a1);
    VCALL(v1, 6)(v1, &local_1c, &local_20);
    v2 = (float)(int64_t)(uint64_t)local_20;
    v3 = local_1c;
    a2->f0x0_f32 = (float)(int64_t)(uint64_t)v3;
    a2->f0x4_f32 = v2;
    return v3;
}
