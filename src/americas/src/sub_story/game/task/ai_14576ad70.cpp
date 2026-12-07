#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14576ad70.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/peds/peds_141307ff0.h"
#include "americas/src/sub_story/game/task/ai_14148d010.h"
#include "americas/src/sub_story/game/task/ai_141559380.h"
#include "americas/src/sub_story/game/streaming/streaming_144c99480.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_1466ff250::vf3(uint64_t a2, void *a3)
{
    if (this->f0x28_32 != 0x1ffff) {
        sub_141307ff0(((char *)((void *)this)) + 40);
        this->f0x2c_8 = 0;
    }
    this->f0x2d_8 = 0;
    if (this->f0x30_8 == 1) {
        sub_144c9bbf0(this, a3);
    }
    sub_14576add0(this, a3);
    sub_141559460(((struct class_1466ff2f0 *)(this))); return;
}

void sub_14576add0(struct class_1466ff250 *a1, void *a2)
{
    void *v1;
    uint64_t local_28;

    if (a1->f0x2e_8 == 1) {
        v1 = ((char *)(a2)) + 80;
        sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
        sub_141191450(((struct s_141191450_0 *)(local_28)), a2);
        a1->f0x2e_8 = 0;
    }
    return;
}
