#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b6f70.h"
#include "americas/src/sub_story/game/audio/audio_140008cd0.h"

uint64_t class_146187d60::vf16()
{
    uint64_t v1, v3;
    void *v2;

    v1 = this->vt->vf14__purecall(this);
    v2 = (void *)this->f0x20_64;
    v3 = VCALL(v2, 16)(v2);
    return v3 >= v1 ? v1 : v3;
}
