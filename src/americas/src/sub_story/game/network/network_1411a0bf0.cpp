#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411a0bf0.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"

int8_t class_146309480::vf4()
{
    bool v1;
    uint32_t v2;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf6)(this)   != 0), 0)) {
        v1 = this->f0x18_64 == 0;
    } else {
        v2 = this->f0x10_32;
        v1 = v2 == ((uint32_t (*)(FD_ANYARGS))this->vt->vf2__purecall)(this);
    }
    return !v1;
}
