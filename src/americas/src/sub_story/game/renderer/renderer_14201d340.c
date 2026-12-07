#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14201d340.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_144f1b690.h"
#include "americas/src/sub_story/game/task/ai_1453b7e10.h"

void sub_14201d340(struct s_14201d340_0 *a1)
{
    if ((uint8_t)sub_1453b7e10(a1) == 0) {
        if ((uint8_t)sub_144f1b690(a1) == 0) {
            if ((a1->f0x58_8 & 0x40) == 0) {
                (void)((uint8_t)sub_140090fb0(a1) != 0);
            }
        }
    }
    return;
}
