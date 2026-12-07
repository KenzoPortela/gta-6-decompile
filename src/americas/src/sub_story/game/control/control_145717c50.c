#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145717c50.h"
#include "americas/src/sub_story/game/physics/physics_1400535a0.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_145717c50(struct class_146337d60 *a1)
{
    struct s_145717c50_32 *v1;
    uint128_t v2;

    sub_144ecf9d0(a1);
    sub_14025cea0(a1->f0x310_64, 0x9f3fb14d, 1);
    v1 = (struct s_145717c50_32 *)sub_140dcee30(a1->f0x10_64, a1->f0x230_32);
    if (v1 == NULL) {
        v2 = 0x3d800000;
    } else {
        v2 = v1->f0x74_32;
    }
    sub_14042fa70(a1->f0x310_64, 0x3c2efefb, v2);
    sub_144ecf9b0(); return;
}
