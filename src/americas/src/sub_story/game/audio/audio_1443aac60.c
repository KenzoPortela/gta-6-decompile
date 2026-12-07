#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443aac60.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"

struct s_1443aac60_0 *sub_1443aac60(struct s_1443aac60_0 *a1, struct s_1443aac60_1 *a2)
{
    uint16_t v1, v3;
    int16_t v2;

    v1 = a2->f0x0_16;
    v2 = a1->f0x0_16;
    if (__builtin_expect(!!(((v2 == -1) | ((uint16_t)v2 == v1)) == 0), 0)) {
        sub_145026810((uint32_t)v2);
        v3 = a2->f0x0_16;
    } else {
        v3 = v1;
    }
    a1->f0x2_16 = a2->f0x2_16;
    a1->f0x0_16 = v3;
    a2->f0x0_32 = 0xffffffff;
    return a1;
}
