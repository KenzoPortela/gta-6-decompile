#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14154de30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f230.h"

uint64_t class_146354460::vf12(struct class_1462e6510 *a2)
{
    struct class_146354460 *self = this;
    uint64_t v1;

    v1 = ((uint64_t)(sub_14148f230(a2, 0)));
    if (v1 == 0) {
        return v1;
    }
    return VCALL(&self->f0x3e0_64, 2)(((char *)((void *)self)) + 992, v1);
}
