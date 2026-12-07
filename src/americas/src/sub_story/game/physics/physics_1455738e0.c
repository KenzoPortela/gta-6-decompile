#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455738e0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"

int32_t sub_1455738e0(struct s_144ee4200_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144ee4200(a1, a3 | (a2 << 32), a4);
}
