#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145478bc0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f3e0.h"

uint64_t class_146399310::vf17()
{
    uint64_t v1;

    v1 = (uint64_t)this->vt->vf16;
    if (v1 != (uint64_t)class_146399310__vf16) {
        return ((fn_t)v1)(this, class_146399310__vf16);
    }
    return (v1 & 0xffffffffffffff00) | ((this->f0xb244_8 & 2) >> 1);
}
