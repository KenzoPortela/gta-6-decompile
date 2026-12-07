#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe2e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd2940.h"

void sub_141fe2e30(struct s_141fe2e30_0 *a1, struct s_141fe2e30_1 *a2)
{
    struct s_141fe2e30_33 *v1;
    uint64_t v2;
    struct s_141fe2e30_34 *v3;
    uint32_t v4, v5;

    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (a2 != NULL && v2 != -1) {
        v3 = (struct s_141fe2e30_34 *)a2->f0x8_64;
        a1->f0x0_64 = (uint64_t)a2;
        a1->f0x10_32 = (uint32_t)sub_144d9f3c0(v3->f0x3f_8) >> 3;
        v4 = (uint32_t)v3->f0x38_16 >> ((a2->f0x12_8 >> 1) & 0xf);
        a1->f0x14_32 = v4 + (v4 == 0);
        v5 = (uint32_t)v3->f0x3a_16 >> ((a2->f0x12_8 >> 1) & 0xf);
        a1->f0x18_32 = v5 + (v5 == 0);
        a1->f0x8_64 = sub_144fd2940(v3->f0x18_64, v3->f0x20_64);
    }
    return;
}
