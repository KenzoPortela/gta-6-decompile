#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c5fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c7be0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

struct s_1439c5fb0_16 *sub_1439c5fb0(void *a1)
{
    struct s_1439c5fb0_16 *v1;

    v1 = (struct s_1439c5fb0_16 *)sub_144fa1860(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0xe66_8 = v1->f0xe66_8 | 0x40;
    }
    return v1;
}
