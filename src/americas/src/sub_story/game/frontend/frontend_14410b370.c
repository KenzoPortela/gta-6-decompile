#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14410b370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_142d92ec0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"

int32_t sub_14410b370(struct s_14410b370_0 *a1)
{
    struct s_142d92ec0_0 *v1;

    v1 = (struct s_142d92ec0_0 *)sub_144efb270(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142d92ec0(v1);
}
