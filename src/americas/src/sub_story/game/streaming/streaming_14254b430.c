#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b430.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b410.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"

struct s_1453f8460_0 *sub_14254b430(void *a1)
{
    struct s_1453f8460_0 *v1;

    v1 = (struct s_1453f8460_0 *)sub_144dd1230(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return sub_1453f8460(v1);
}
