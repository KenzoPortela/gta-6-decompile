#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c257d0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141423720.h"
#include "americas/src/sub_story/game/system/system_14246d750.h"
#include "americas/src/sub_story/game/audio/audio_144c256c0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_14670b4c0::vf40()
{
    struct s_14246dce0_0 *v1;
    struct s_144c257d0_32 *v2;
    uint64_t local_28;
    uint64_t local_20;

    local_20 = 0;
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_28);
    sub_141423bd0(((struct s_14023f840_35 *)(local_28)), &local_20);
    v1 = (struct s_14246dce0_0 *)local_20;
    if (v1 != NULL) {
        v2 = (struct s_144c257d0_32 *)this->f0x8_64;
        this->f0x98_32 = (uint32_t)sub_14246dce0(v1, v2->f0x38_32, v2->f0x3c_32, v2->f0x40_32, v2->f0x44_8, v2->f0x45_8);
    }
    return;
}
