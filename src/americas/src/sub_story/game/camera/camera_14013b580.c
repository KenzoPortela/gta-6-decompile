#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14013b580.h"
#include "americas/src/sub_story/game/audio/audio_140309980.h"

int8_t sub_14013b580(uint32_t a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140309980(a1, a2) & ((int8_t)a1 < 0);
    return v1;
}
