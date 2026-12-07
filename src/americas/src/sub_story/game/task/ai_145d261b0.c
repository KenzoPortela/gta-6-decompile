#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d261b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/task/ai_141825690.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int8_t sub_145d261b0(struct s_145d261b0_0 *a1)
{
    struct s_145d261b0_32 *v1;

    v1 = (struct s_145d261b0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        if (v1->f0x14a0_f32 >= 1.501f) {
            return 1;
        }
    }
    return sub_141825c40(a1);
}
