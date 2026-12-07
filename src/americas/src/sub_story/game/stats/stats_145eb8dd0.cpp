#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb8dd0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"

int8_t class_146214eb0::vf115(uint64_t a2, void *a3, void *a4)
{
    float v1;

    v1 = this->f0xb8_f32;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        if (this->f0xbc_f32 > 0.0f) {
            *(float_u *)a3 = v1;
            *(uint32_u *)a4 = this->f0xbc_32;
            return 1;
        }
    }
    return 0;
}
