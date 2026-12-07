#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c089e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/camera/camera_14037e810.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"

void sub_144c089e0(void *a1, struct s_144c089e0_1 *a2)
{
    uint64_t v1, v2;
    struct s_14037e810_1 *v3;
    uint8_t local_78[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14037e810_1 *)sub_140d35050(local_78);
        if (v3 != NULL) {
            sub_14037d980(local_78);
            sub_14037e810(local_78, v3);
            sub_142464850(local_78, a1);
            return;
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}
