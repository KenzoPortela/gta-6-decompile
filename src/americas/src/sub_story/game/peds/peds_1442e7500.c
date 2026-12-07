#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442e7500.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7a60.h"

int8_t class_1465d68f0__vf4(uint64_t a1, struct s_1442e7500_1 *a2)
{
    struct s_1442e7500_32 *v1;
    uint8_t v2;

    v1 = (struct s_1442e7500_32 *)sub_140db7a60(a2->f0x90_64);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x34_32 == 1;
    }
    return v2;
}
