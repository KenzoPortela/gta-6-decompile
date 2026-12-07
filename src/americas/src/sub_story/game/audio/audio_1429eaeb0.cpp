#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429eaeb0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/network/network_1429ead80.h"

void class_14630a120::vf5()
{
    uint32_t v1;

    v1 = this->f0x38_32;
    if (v1 != 0x1ffff) {
        sub_140e95450(v1);
        this->f0x38_32 = 0x1ffff;
    }
    return;
}
