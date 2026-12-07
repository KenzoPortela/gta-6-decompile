#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142cf3e70.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_145821d00.h"

int32_t sub_142cf3e70(uint64_t a1)
{
    uint32_t v1, v2;
    uint32_t local_14;

    if (a1 == 0) {
        v1 = 0;
    } else {
        local_14 = 0x3fffff;
        sub_1400bf810(a1, &local_14, 0);
        v2 = local_14;
        if ((~v2 & 0x3fffff) == 0) {
            v1 = 0;
        } else {
            v1 = (uint32_t)sub_145821d00(v2);
        }
    }
    return v1;
}
