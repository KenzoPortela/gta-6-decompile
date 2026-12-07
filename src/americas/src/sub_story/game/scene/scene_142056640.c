#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142056640.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/physics/physics_1453c4a80.h"

void sub_142056640(void *a1, uint32_t a2, struct s_142056640_2 *a3)
{
    struct s_1453c4a80_1 *v1;

    v1 = (struct s_1453c4a80_1 *)sub_1453051b0(a2);
    if (v1 != NULL) {
        sub_1453c4a80(a1 + 8, v1, *(uint64_u *)(a3->f0x18_64 + 24), 0, 0);
    }
    return;
}
