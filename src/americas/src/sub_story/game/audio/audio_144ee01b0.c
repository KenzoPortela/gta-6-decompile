#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee01b0.h"
#include "americas/src/sub_story/game/system/system_140075140.h"

int32_t sub_144ee01b0(void)
{
    uint32_t v1;

    if ((uint8_t)sub_140075140() != 0) {
        v1 = 8192;
    } else {
        v1 = 0x4000;
    }
    return v1;
}
