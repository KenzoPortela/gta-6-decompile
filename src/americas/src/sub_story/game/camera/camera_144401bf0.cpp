#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144401bf0.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_144401ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

int8_t class_1466152f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144401bf0_32 *v1;
    struct s_144401bf0_33 *v2;
    struct s_144401bf0_34 *v3;
    uint64_t v4;
    uint8_t v5, v6;
    uint32_t v7;
    uint8_t local_18;

    v1 = (struct s_144401bf0_32 *)sub_144e6ea20(a2, 1);
    if (v1 == NULL || v1->f0x30_8 != 4) {
        return 0;
    }
    if (v1->f0xc0_16 != 12 && v1->f0xc2_16 != 12) {
        return 0;
    }
    v2 = (struct s_144401bf0_33 *)sub_144fbbe70(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144401bf0_34 *)v2->f0x40_64;
    v4 = v3->f0x18_64;
    if (v4 != 0 && v4 < v3->f0x10_64) {
        return 0;
    }
    v5 = *(uint8_t *)(v2->f0x50_64 + 15);
    if (v5 == this->f0x10_8) {
        v6 = v5 - 1;
        if (v6 > 3) {
            v7 = 0xc5339c5d;
        } else {
            v7 = *(uint32_u *)(g_146622528 + ((uint64_t)v6 << 2));
        }
        sub_14002cac0(((struct s_14002cb00_35 *)(VCALL(v1, 82)(v1, v4))), ((struct s_14002cac0_1 *)(&local_18)), v7);
        return local_18;
    }
    return 0;
}
