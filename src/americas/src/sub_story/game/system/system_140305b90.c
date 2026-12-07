#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400905e0.h"
#include "americas/src/sub_story/game/scene/scene_140987130.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/task/ai_143bb24e0.h"
#include "americas/src/sub_story/game/physics/physics_143bb3600.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

void sub_140305b90(struct s_140305b90_0 *a1, struct s_140305b90_1 *a2)
{
    struct s_140305b90_32 *v1;
    struct s_140305b90_33 *v2;

    v1 = (struct s_140305b90_32 *)a1->f0x410_64;
    v2 = (struct s_140305b90_33 *)sub_144e371c0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((v2->f0x63_8 & 2) != 0 && (a1->f0x418_8 & 4) != 0) {
            sub_140987130(v1);
        }
    }
    if ((uint8_t)sub_144def740(v2->f0x10_32, 1) != 0) {
        if (a1->f0x41c_8 != 0 || (a1->f0x419_8 & 0x20) == 0) {
            return;
        }
        sub_140aa7ee0((void *)a1 + 556, a2); return;
    }
    if ((a1->f0x418_8 & 8) != 0) {
        if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_143bb3600)(a2->f0x8_64, 1)   != 0) {
            sub_140c81290(a2);
        }
    }
    if ((a1->f0x419_8 & 4) != 0) {
        sub_143bb2560((void *)a1 + 528, v1);
    }
    if (a1->f0x41c_8 != 0 || (a1->f0x419_8 & 0x20) == 0) {
        return;
    }
    sub_140aa7ee0((void *)a1 + 556, a2); return;
}
