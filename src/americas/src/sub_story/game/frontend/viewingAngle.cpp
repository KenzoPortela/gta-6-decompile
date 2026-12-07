#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/viewingAngle.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_140591190.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140594970.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609df0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bdc0.h"
#include "americas/src/sub_story/game/task/ai_1411e1d70.h"
#include "americas/src/sub_story/game/frontend/frontend_141d578c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a35080.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/frontend/frontend_1459930c0.h"

void class_14619d520::vf16(struct s_141d578c0_1 *a2)
{
    uint32_t v1;
    struct s_145b7d870_1 *v2;
    struct s_14052fd40_0 *v3;
    struct s_145b7d780_32 *v4;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[8];

    VCALL(a2, 1)(a2, &local_34);
    sub_140591560(&local_38);
    v1 = local_34;
    if (v1 == local_38) {
        v2 = (struct s_145b7d870_1 *)a2->f0x8_64;
        if (v2 != NULL) {
            v3 = (struct s_14052fd40_0 *)a2->f0x10_64;
            sub_145b7d870(this, v2, v3, (uint32_t)this->f0x155_8 << 1);
            if ((uint8_t)sub_14530d6f0(v3) != 0) {
                sub_140594970(v3, ((uint64_t)("viewingAngle")), *(float_u *)(*(uint64_u *)&g_147bc7e68 + 568) * 0.017453292f, 1);
            }
        }
        a2->f0x18_8 = 1;
    } else {
        sub_14105bdc0(&local_3c);
        if (v1 == local_3c) {
            sub_144ec8b40();
            v4 = (struct s_145b7d780_32 *)sub_1459930c0();
            sub_142a35e20(((struct s_14050c330_0 *)(this)), local_30);
            v4->f0x2cc_32 = *(uint32_u *)&local_30[4];
        }
    }
    sub_140591190(((struct s_14050c330_0 *)(this)), ((struct s_140591190_1 *)(a2)));
    return;
}

void sub_145b7d870(struct class_14619d520 *a1, struct s_145b7d870_1 *a2, struct s_14052fd40_0 *a3, uint32_t a4)
{
    uint8_t local_a8;

    if ((uint8_t)sub_144d9db40(((void *)(a2->f0x8_64))) != 0) {
        local_a8 = 0;
        sub_14059ab20(a1, &local_a8);
        sub_14059ab40(a2, a3, ((void *)("general.hud.Compass")), ((uint64_t)(&local_a8)), a4, 0, 0);
    }
    return;
}
