#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a9cca0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_140435aa0.h"
#include "americas/src/sub_story/game/peds/peds_140435af0.h"

void sub_144a9cca0(uint64_t a1, uint8_t a2)
{
    uint32_t v1;
    uint32_t local_14;

    local_14 = 0x3fffff;
    sub_1400bf810(a1, &local_14, 0);
    v1 = local_14;
    if ((~v1 & 0x3fffff) != 0) {
        if (a2 == 0) {
            sub_140435aa0(v1, 0);
        } else {
            sub_140435af0(v1, 0);
        }
    }
    return;
}
