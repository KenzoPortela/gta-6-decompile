#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416f7d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"

void *sub_1416f7d50(struct s_1416f7d50_0 *a1, uint32_t a2)
{
    struct s_140d245e0_1 *v1;

    if ((a1->f0xa8_8 & 1) == 0) {
        v1 = (struct s_140d245e0_1 *)sub_140c87100(*(uint64_u *)&g_14a9b3e18, a2, (void *)a1 + 32);
        if (v1 != NULL) {
            sub_140d245e0(a1, v1);
            return (void *)v1;
        }
    }
    return NULL;
}
