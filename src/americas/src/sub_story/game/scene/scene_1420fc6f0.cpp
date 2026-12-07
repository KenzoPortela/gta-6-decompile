#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420fc6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abc120.h"
#include "americas/src/sub_story/game/scene/scene_1417a68b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"

int8_t class_14662a820::vf34(uint64_t a2, struct s_1404a7dc0_0 *a3)
{
    uint32_t v1, v2;
    struct s_14051b850_0 *v3;
    uint64_t v4;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    if (*(uint8_t *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 250) == 8) {
        v1 = a3->f0x5e8_32;
        if (v1 == 0) {
            v2 = 30;
        } else {
            if (v1 != 1) goto L_b1;
            v2 = 32;
        }
        v3 = (struct s_14051b850_0 *)sub_1417a78c0(((struct s_140001440_32 *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))))), v2);
        if (v3 != NULL) {
            sub_14051b850(v3, local_28);
            v4 = (uint64_t)local_28;
            goto L_b2;
        }
    }
L_b1:
    local_48 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
    sub_144dc3790(&local_48, local_38);
    v4 = (uint64_t)local_38;
L_b2:
    local_58 = *(uint128_t *)v4;
    return sub_145020110(((struct s_14501fd90_1 *)(a3)), &local_58, 1);
}
