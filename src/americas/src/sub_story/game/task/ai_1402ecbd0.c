#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402ecbd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"

void sub_1402ecbd0(struct s_1402ecbd0_0 *a1, uint128_t a2)
{
    uint32_t v1;
    struct s_1451b12d0_0 *v2;
    uint64_t v3;
    struct s_1402ecbd0_32 *v4;

    if (0.0f > as_f32((uint32_t)a2)) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1451b12d0_0 *)sub_144fe37f0(v1);
    if (v2 != NULL) {
        v3 = sub_1451b12d0(v2);
        v4 = (struct s_1402ecbd0_32 *)sub_144e24670(v1);
        if (v3 != 0 && v4 != NULL) {
            sub_1451afc10(a1, 0.0, a2, v4->f0xcd0_32, v4->f0xe74_32);
            return;
        }
    }
    return;
}
