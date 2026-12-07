#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fcf810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_14102e070.h"
#include "americas/src/sub_story/game/frontend/frontend_14102e100.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_145218a50.h"
#include "americas/src/sub_story/game/frontend/frontend_145218ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_145218b70.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/frontend/frontend_1454355a0.h"

struct s_141fcf810_16 *sub_141fcf810(uint64_t a1, struct s_141fcf810_1 *a2, struct s_141fcf810_2 *a3)
{
    struct s_141fcf810_33 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_141fcf810_34 *v4;
    void *v5;
    struct s_141fcf810_16 *v6;
    uint64_t local_40;
    uint8_t local_38[10];

    v1 = (struct s_141fcf810_33 *)a2->f0x38_64;
    v2 = *(uint8_t *)(a3->f0x40_64 + 60);
    v3 = v2 != 255 ? (uint32_t)v2 : 0xffffffff;
    if (v1 != NULL) {
        sub_1454355a0(v1, 1);
        sub_14102e070(v1, -1.0f, 0, 1);
        if (*(uint16_u *)(a3->f0x40_64 + 32) == 4) {
            v1->f0x18_8 = v1->f0x18_8 | 0x40;
        }
        v4 = (struct s_141fcf810_34 *)sub_144e258f0(a2);
        if (v4 != NULL) {
            v4->f0x1bc_8 = v4->f0x1bc_8 | 4;
            sub_144e25ab0(v4, local_38, v3);
            local_40 = 0;
            *(uint16_u *)&local_38[8] = 11;
            sub_1453f8770(v4, &local_40);
            v5 = (void *)sub_144e25a70(v4, v3);
            VCALL(v5, 124)(v5);
        }
    }
    sub_145218ac0(&local_40, a2, v3);
    sub_14102e100(a2, v3, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    sub_145218a50(a2, v3, 0xc0000000);
    sub_145218b70(a2, v3, 1.0f);
    v6 = (struct s_141fcf810_16 *)sub_145218f00(a3->f0x8_64, *(uint8_t *)(a3->f0x40_64 + 60));
    if (v6 != NULL) {
        v6->f0x1ac_8 = 0;
    }
    return v6;
}
