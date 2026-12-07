#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559bda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1409b35f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e13b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

void sub_14559bda0(struct class_146629a40 *a1)
{
    struct s_14559bda0_33 *v1;
    struct s_14559bda0_34 *v2;
    struct s_14559bda0_35 *v3;
    struct s_14559bda0_36 *v4;

    v1 = (struct s_14559bda0_33 *)sub_144eb3750(*(uint32_u *)(a1->f0xb0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1400825f0(v1) == 0) {
        return;
    }
    v2 = (struct s_14559bda0_34 *)sub_144ef6310(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14559bda0_35 *)sub_144fce000(v2->f0x14_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14559bda0_36 *)sub_144fcdfb0(v3->f0x88_32);
    if (v4 != NULL) {
        if (v4->f0x2b58_32 == 1 && (int32_t)v4->f0xb25c_32 >= 1) {
            sub_1409b35f0(a1->f0xb0_64, 9); return;
        }
    }
    return;
}
