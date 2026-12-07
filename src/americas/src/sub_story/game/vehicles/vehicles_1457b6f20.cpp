#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b6f20.h"
#include "americas/src/sub_story/game/audio/audio_140008cd0.h"

int32_t class_146187d60::vf37()
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(this->vt->vf16(this)   == 0), 0)) {
        v1 = 0;
    } else {
        v2 = this->vt->vf16(this)   * 100;
        v1 = 100 - (uint32_t)(v2 / this->vt->vf14__purecall(this));
    }
    return v1;
}
