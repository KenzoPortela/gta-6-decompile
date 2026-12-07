#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14102df80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_14102e070.h"
#include "americas/src/sub_story/game/frontend/frontend_14102e100.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_145218a50.h"
#include "americas/src/sub_story/game/frontend/frontend_145218ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_145218b70.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/frontend/frontend_1454355a0.h"

uint64_t sub_14102df80(uint64_t a1, struct s_14102df80_1 *a2, struct s_14102df80_2 *a3)
{
    struct s_1454355c0_1 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_14102df80_33 *v4;
    void *v5;
    uint64_t local_38;
    uint8_t local_30[10];

    v1 = (struct s_1454355c0_1 *)a2->f0x38_64;
    v2 = *(uint8_t *)(a3->f0x40_64 + 60);
    v3 = v2 != 255 ? (uint32_t)v2 : 0xffffffff;
    if (v1 != NULL) {
        sub_1454355a0(v1, 1);
        sub_14102e070(v1, -1.0f, 0, 1);
        v4 = (struct s_14102df80_33 *)sub_144e258f0(a2);
        if (v4 != NULL) {
            v4->f0x1bc_8 = v4->f0x1bc_8 | 4;
            sub_144e25ab0(v4, local_30, v3);
            local_38 = 0;
            *(uint16_u *)&local_30[8] = 11;
            sub_1453f8770(v4, &local_38);
            v5 = (void *)sub_144e25a70(v4, v3);
            VCALL(v5, 124)(v5);
        }
    }
    sub_145218ac0(&local_38, a2, v3);
    sub_14102e100(a2, v3, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    sub_145218a50(a2, v3, 0xbfdf66f3);
    return sub_145218b70(a2, v3, 1.0f);
}
