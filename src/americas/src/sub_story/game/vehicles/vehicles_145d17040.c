#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17040.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/text/text_1453f7240.h"

int32_t sub_145d17040(struct s_1453f7240_0 *a1, void *a2, void *a3)
{
    void *v1;
    struct s_145d17040_33 *v2;
    struct s_145d17040_34 *v3;
    uint32_t v4;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_145d17040_33 *)sub_1453f7240(a1, a2);
    v3 = (struct s_145d17040_34 *)sub_1453f7240(a1, a3);
    if (((v3 == NULL) | (v2 == NULL)) == 0) {
        if ((uint8_t)sub_140625880(v2->f0x50_64, v2->f0x58_16, a3) != 0) {
            v4 = (uint32_t)sub_140625880(v3->f0x50_64, v3->f0x58_16, a2);
            sub_144d9dab0(v1);
            return v4;
        }
    }
    v4 = 0;
    sub_144d9dab0(v1);
    return v4;
}
