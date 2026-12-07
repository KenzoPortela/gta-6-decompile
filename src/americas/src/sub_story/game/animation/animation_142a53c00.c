#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a53c00.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"

void *sub_142a53c00(struct s_142a53c00_0 *a1)
{
    uint64_t rdx;
    void *v1;

    v1 = (void *)sub_14583f240(a1->f0x8_64, a1->f0x10_16);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return VCALL(v1, 4)(v1, rdx);
}
