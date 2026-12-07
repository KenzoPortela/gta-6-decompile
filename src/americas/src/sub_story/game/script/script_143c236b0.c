#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c236b0.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"

uint64_t sub_143c236b0(uint8_t a1)
{
    if (a1 == 0) {
        sub_142910600(0x26b87dac, 20);
    } else {
        sub_140b2cb00(0x26b87dac, 20, 0, 1.0f, 0);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1432a8820)(a1);
}
