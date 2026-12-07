#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90780.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int8_t sub_145e90780(struct s_145e90780_0 *a1)
{
    uint64_t v1, v2, v4;
    struct class_1462e6510 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct class_1462e6510 *)sub_14133bbd0(local_18);
    if (v3 != NULL) {
        if (class_1462e6510__vf21(v3) == 0) {
            sub_1406e2d90(v3, 0);
        }
        v4 = class_1462e6510__vf21(v3);
        return v4 != 0;
    }
    return 0;
}
