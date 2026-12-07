#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144be0250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_142396110.h"
#include "americas/src/sub_story/game/peds/peds_142d9eae0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_144be0250(struct s_144be0250_0 *a1, uint32_t a2)
{
    struct s_142d9eb10_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142d9eb10_0 *)sub_144ef6280(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_142d9eb10(v1, a2); return;
        }
    }
    return;
}
