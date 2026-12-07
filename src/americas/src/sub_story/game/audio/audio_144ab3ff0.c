#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab3ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"

int32_t sub_144ab3ff0(struct s_144ab3ff0_0 *a1)
{
    uint64_t v1, v2;
    struct s_143857740_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143857740_0 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            return sub_143857740(v3);
        }
    }
    return 0;
}
