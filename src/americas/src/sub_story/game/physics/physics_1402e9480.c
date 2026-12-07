#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402e9480.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46280.h"
#include "americas/src/sub_story/game/audio/audio_145564830.h"
#include "americas/src/sub_story/game/audio/audio_1455b0340.h"

int32_t sub_1402e9480(void)
{
    uint64_t rsi;
    uint32_t v1;

    if ((uint8_t)sub_144f46280() == 0) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_145564830() != 0) {
            return sub_1455b0340();
        }
    } else {
        v1 = 0;
    }
    return v1;
}
