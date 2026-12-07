#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144550240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

void sub_144550240(void *a1, float a2)
{
    struct s_144550240_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144550240_32 *)sub_144dd9c70(VCALL(a1, 44)(a1), 0xd0833e13);
        if (v1 != NULL) {
            v1->f0xa0_32 = as_u32(a2);
            v1->f0x70_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}
