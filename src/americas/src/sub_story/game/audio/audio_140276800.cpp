#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140276800.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"

float class_146401e50::vf22(uint32_t a2)
{
    if (__builtin_expect(!!(this->f0x184_32 <= a2), 0)) {
        return 0.0f;
    }
    return *(float_u *)(this->f0x188_64 + (uint64_t)a2 * 432 + 404);
}
