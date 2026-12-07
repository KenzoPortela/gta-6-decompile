#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141093fa0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/stats/stats_145059fd0.h"

int8_t class_14639f230::vf10()
{
    struct s_14019bbb0_0 *v1;
    struct s_141093fa0_32 *v2;
    uint8_t v3;
    uint8_t local_24[12];

    v1 = (struct s_14019bbb0_0 *)sub_140203e00();
    sub_14019bbb0(v1, ((struct s_1401807d0_0 *)(local_24)), ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 8)));
    v2 = (struct s_141093fa0_32 *)sub_145059fd0(v1, ((struct s_1401807d0_0 *)(local_24)));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (v2->f0x14_8 & 0x40) >> 6;
    }
    return v3;
}
