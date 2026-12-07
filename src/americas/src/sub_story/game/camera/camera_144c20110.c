#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c20110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c470.h"
#include "americas/src/sub_story/game/scene/scene_14308d360.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_144c20110(struct s_144c20110_0 *a1)
{
    uint64_t v1, v2;
    struct s_140a6c470_0 *v3;
    struct s_144c20110_32 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_140a6c470_0 *)sub_14526e340(local_10);
        if (v3 != NULL) {
            v4 = (struct s_144c20110_32 *)sub_140a6c470(v3);
            if (v4 != NULL) {
                return sub_14308ee60(v4->f0x248_64, v4->f0x25c_32);
            }
        }
    }
    return 0;
}
