#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1433f6cb0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"

void class_146401700::vf1(uint32_t a2, void *a3)
{
    if (a2 != 5) {
        return;
    }
    if (*(uint8_t *)a3 == 0 && (this->f0x11_8 & 8) != 0 && this->f0x60_8 == 0) {
        this->f0x3c_32 = 0;
        this->f0x48_32 = 0;
    }
    return;
}
