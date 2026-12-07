#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa7cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1860.h"
#include "americas/src/sub_story/game/renderer/renderer_145305050.h"

int32_t sub_144aa7cd0(struct s_144aa7cd0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144db62b0_0 *v3;
    uint32_t v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144db62b0_0 *)sub_140d35050(local_20);
        if (v3 != NULL) {
            v4 = a2 + 1;
            if ((uint8_t)sub_1450e1860(v3, v4) != 0) {
                return sub_145305050(v3, v4);
            }
        }
    }
    return 0;
}
