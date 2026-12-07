#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144519f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/camera/camera_141b36c20.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/network/network_142f5ab40.h"

void sub_144519f50(uint32_t a1, uint32_t a2)
{
    struct s_144519f50_32 *v1;
    uint64_t v2;

    v1 = (struct s_144519f50_32 *)sub_140a54d90();
    if (v1 != NULL) {
        if ((uint8_t)sub_142f5ab40(*(uint64_u *)&g_14aae3b18, v1->f0x18_32) != 0) {
            v2 = sub_141b36c20(a1);
            if (v2 != 0) {
                sub_14284f020(v2 + 16, a2); return;
            }
        }
    }
    return;
}
