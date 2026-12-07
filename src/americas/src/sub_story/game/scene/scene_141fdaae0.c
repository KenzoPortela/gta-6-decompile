#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdaae0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

int8_t sub_141fdaae0(struct s_141fdaae0_0 *a1, uint128_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_141fdaae0_33 *v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 612)) != 0) {
        if ((uint8_t)sub_1401e7170(v1, 0) != 0) {
            sub_1453085b0(a1->f0x2c0_64, a2);
            return 1;
        }
    }
    v2 = sub_144edb7b0(*(uint32_u *)(v1 + 156));
    if (v2 != 0) {
        v3 = (struct s_141fdaae0_33 *)sub_145451d80(v2);
        if (v3 != NULL && v3->f0x70_32 != 0) {
            sub_1453085b0(a1->f0x2c0_64, a2);
            return 1;
        }
    }
    return 0;
}
