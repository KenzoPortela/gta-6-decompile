#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c364b0.h"
#include "americas/src/sub_story/game/audio/audio_145103520.h"

int32_t sub_144c364b0(void *a1)
{
    uint8_t local_1;

    local_1 = 0;
    if ((uint8_t)sub_145103520(a1 + 152, &local_1, 0) == 0) {
        if (local_1 != 0) {
            return 5;
        }
    }
    return 2;
}
