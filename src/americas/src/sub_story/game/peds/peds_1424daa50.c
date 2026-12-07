#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424daa50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"

int8_t sub_1424daa50(struct s_1424daa50_0 *a1)
{
    struct s_1424daa50_32 *v1;

    if ((uint8_t)sub_144d9d7a0(a1->f0x88_16, a1->f0x8a_16) != 0) {
        v1 = (struct s_1424daa50_32 *)sub_144f57850(a1->f0x88_32);
        if (v1 == NULL || (v1->f0x3fc_8 & 4) == 0) {
            return 1;
        }
    }
    return 0;
}
