#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c17e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_1454f3a40.h"

int32_t class_1465d6650__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint32_t v1, v3;
    struct s_1420c17e0_33 *v2;

    v1 = *(uint32_u *)(sub_144e6ea00(a2, 0) + 156);
    v2 = (struct s_1420c17e0_33 *)sub_1454f3a40(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (v2->f0x24_8 & 8) >> 3;
    }
    return v3;
}
