#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448ece60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"

uint64_t class_1466988f0::vf4()
{
    struct s_1448ece60_32 *v1;
    uint32_t v2;

    v1 = (struct s_1448ece60_32 *)this->f0x1d0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            v1 = (struct s_1448ece60_32 *)VCALL(v1, 0)(v1, 1);
        }
        this->f0x1d0_64 = 0;
    }
    return (uint64_t)v1;
}
