#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c52380.h"
#include "americas/src/sub_story/game/audio/audio_140008cd0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/audio/audio_141e73fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e74010.h"
#include "americas/src/sub_story/game/audio/audio_141e74390.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"

int32_t sub_145c52380(struct class_146187d60 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;

    *(ptr_u *)&g_149ab3c80 = a1;
    *(uint64_u *)&g_149ab3c88 = a2;
    v1 = sub_141e73fb0();
    if ((uint8_t)v1 == 0) {
        if (*(uint8_t *)&g_14aa31c54 == 1) {
            __trap("bp");
        }
    } else {
        sub_141e74390(a3, a4);
        sub_141e74010();
    }
    return v1;
}
