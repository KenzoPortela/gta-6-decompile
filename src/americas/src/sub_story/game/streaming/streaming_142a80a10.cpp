#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a80a10.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"

int32_t class_146310bd0::vf40(struct s_140008a30_3 *a2)
{
    void *v1;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)sub_144f21cc0(((struct s_14050c330_0 *)(this)));
    VCALL(v1, 6)(v1, &local_1c, &local_20);
    a2->f0x0_f32 = (float)(int64_t)(uint64_t)local_1c;
    v2 = local_20;
    a2->f0x4_f32 = (float)(int64_t)(uint64_t)v2;
    return v2;
}
