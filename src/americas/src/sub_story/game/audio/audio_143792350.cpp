#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143792350.h"
#include "americas/src/sub_story/game/audio/audio_143792130.h"
#include "americas/src/sub_story/game/task/ai_14523ae40.h"

float class_14650da80::vf6()
{
    if (this->f0x10_f32 > 0.0f) {
        if (this->f0x14_f32 > 0.0f) {
            return sub_14523ae40(((char *)((void *)this)) + 16, ((char *)((void *)this)) + 20);
        }
    }
    return 0.0f;
}
