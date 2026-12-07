#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143166510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143131140.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"

void sub_143166510(struct s_143166510_0 *a1)
{
    struct class_1462e6510 *v1;
    uint64_t local_18;

    sub_1431318a0(*(uint32_u *)(a1->f0x8_64 + 16), ((struct class_1463cd830 *)(*(uint64_u *)(a1->f0x18_64 + 72))), &local_18);
    v1 = (struct class_1462e6510 *)sub_1404e2c40(*(uint32_u *)(a1->f0x18_64 + 272));
    sub_143166560(a1, v1, ((struct s_14003d350_40 *)(local_18))); return;
}

void sub_143166560(struct s_143166560_0 *a1, struct class_1462e6510 *a2, struct s_143166560_2 *a3)
{
    struct s_140dcf0a0_2 *v1;
    uint32_t v2;
    uint32_t local_24;

    if (*(uint8_t *)(a1->f0x8_64 + 50) != 1) {
        return;
    }
    if ((uint8_t)sub_144f4e390(((uint64_t)(a2)), 4) != 0) {
        return;
    }
    ((struct class_1462e6510 *)(a2))->class_14633e180__vf60_off1(4, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    a1->f0x2c_8 = 1;
    v1 = (struct s_140dcf0a0_2 *)sub_144eae890(a3->f0x110_32);
    if (v1 != NULL) {
        sub_140dcf0a0(&local_24, a2, v1);
        v2 = local_24;
        a1->f0x28_32 = v2;
        if (v2 != 0) {
            sub_14031ebd0(a2, 0);
        }
    }
    if (a1->f0x2d_8 == 0) {
        sub_14065de60(((struct s_14065de60_0 *)(a3)), a1);
        a1->f0x2d_8 = 1;
    }
    if (a1->f0x2e_8 == 0) {
        sub_14065de60(((struct s_14065de60_0 *)(a1->f0x18_64)), a1);
        a1->f0x2e_8 = 1;
    }
    return;
}
