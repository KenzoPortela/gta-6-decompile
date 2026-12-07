#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f6750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/camera/camera_1436b10d0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_1444f6750(struct s_1444f6750_0 *a1)
{
    uint64_t v1, v2, v5, v6;
    struct s_1444f6750_32 *v3;
    uint32_t v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_1444f6750_32 *)sub_14526e340(local_28);
    if (v3 != NULL) {
        v4 = v3->f0x9c_32;
        v5 = sub_140558120(v4, 0);
        v6 = sub_140558120(v4, 1);
        if (v5 != 0 && v6 != 0) {
            return ((int32_t (*)(FD_ANYARGS))sub_1436b2350)(v3, 1);
        }
    }
    return 0;
}
