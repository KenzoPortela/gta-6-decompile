#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1443139b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"
#include "americas/src/sub_story/game/camera/camera_144313980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

void class_1465c5f50::vf1(struct s_14004dc20_0 *a2)
{
    uint8_t v1;

    v1 = this->f0x10_8;
    sub_1443139f0(((struct s_1400016d0_33 *)(sub_144e6ea20(a2, 0))), v1); return;
}

struct class_14659e650 *class_1465c5f50__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbec98));
}

void sub_1443139f0(struct s_1443139f0_0 *a1, uint8_t a2)
{
    struct s_1443139f0_32 *v1;
    struct s_142da5bb0_0 *v2;
    struct s_1443139f0_33 *v3;

    if (a1 == NULL || a1->f0x30_8 != 3) {
        return;
    }
    v1 = (struct s_1443139f0_32 *)sub_144313760(a1);
    if (v1 != NULL) {
        sub_142da27a0(v1);
        if (a2 != 0) {
            v1->f0x5_8 = v1->f0x5_8 | 4;
        }
    }
    v2 = (struct s_142da5bb0_0 *)sub_14520f7a0(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = ((struct s_14000cce0_37 *)(*(ptr_u *)sub_142da4c20(v2, 1)));
        if (v3 != NULL && (v3->f0xd3_8 & 0x10) != 0) {
            sub_142da5bb0(v2, 0); return;
        }
    }
    return;
}
