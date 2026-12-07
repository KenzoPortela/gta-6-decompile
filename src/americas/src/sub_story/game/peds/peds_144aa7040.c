#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa7040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140203f50.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"

int32_t sub_144aa7040(struct s_144aa7040_0 *a1)
{
    uint64_t v1, v2;
    struct s_144aa7040_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa7040_32 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            if ((uint8_t)sub_140203f50(v3) != 0) {
                return sub_1450c9890(v3->f0x9c_32);
            }
        }
    }
    return 0;
}
