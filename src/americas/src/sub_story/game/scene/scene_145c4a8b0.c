#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145c4a8b0.h"
#include "americas/src/sub_story/game/scene/scene_141e49b40.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145c4a8b0(uint32_t a1)
{
    struct s_145c4a8b0_32 *v1;

    if (a1 != 32) {
        return;
    }
    v1 = (struct s_145c4a8b0_32 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x17_8 = 0;
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
    }
    *(ptr_u *)&g_148eff550 = v1;
    sub_141e49b40(); return;
}
