#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405e9f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"

void sub_1405e9f40(struct s_1405e9f40_0 *a1)
{
    void *v1;
    uint16_t v2;
    struct s_1405e9f40_33 *v3;
    uint64_t v4, v6;
    struct s_1405e9f40_34 *v5;

    v1 = (void *)a1->f0x8_64;
    v2 = *(uint16_u *)v1;
    *(uint16_u *)v1 = v2 - 1;
    if (v2 != 1) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v3 = (struct s_1405e9f40_33 *)a1->f0x0_64;
    v4 = v3->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v5->f0x1440_8 = 1;
        v6 = sub_1400063f0();
        v5->f0x1438_64 = v6;
    } else {
        v6 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v6 != v4) {
        sub_1402c59f0(v3);
    }
    *(uint128_u *)a1 = 0;
    return;
}
