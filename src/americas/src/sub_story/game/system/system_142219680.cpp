#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142219680.h"
#include "americas/src/sub_story/game/audio/audio_140008cd0.h"

uint64_t class_146187d60::vf5()
{
    void *v1;

    v1 = (void *)this->f0x20_64;
    return ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 25))(v1)   != 0 ? (uint64_t)this : 0;
}
