#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1f820.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"

void sub_145b1f820(struct class_1461a2f00 *a1, struct s_145b1f820_1 *a2, struct s_14052fd40_0 *a3, uint32_t a4)
{
    uint8_t local_a8;

    if ((uint8_t)sub_144d9db40(a2->f0x8_64) != 0) {
        local_a8 = 0;
        sub_14059ab20(a1, &local_a8);
        sub_14059ab40(a2, a3, "general.hud.ThreatRing", &local_a8, a4, 0, 0);
    }
    return;
}
