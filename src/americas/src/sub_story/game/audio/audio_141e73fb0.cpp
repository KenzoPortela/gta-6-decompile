#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e73fb0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_1443a6420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145810830.h"

int8_t sub_141e73fb0(void)
{
    uint8_t v1;
    struct class_1465f48b0 *v2;
    int32_t v3;

    if (*(uint8_t *)&g_14aa31c54 != 1) {
        v1 = 0;
    } else {
        if (*(uint64_u *)&g_14a924088 == 0) {
            v2 = (struct class_1465f48b0 *)sub_144f97130(0x3dd90);
            ((struct class_1465f48b0 *)(v2))->ctor();
            v3 = *(uint32_u *)&g_14a924094;
            *(ptr_u *)&g_14a924088 = v2;
            return sub_1443a6420(v2, (uint32_t)(v3 < 255 ? v3 : 255));
        }
        v1 = 1;
    }
    return v1;
}
