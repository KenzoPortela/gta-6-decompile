#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f5db0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/scene/scene_1418f5df0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

void sub_1418f5db0(struct s_144d9e2f0_0 *a1, void *a2)
{
    uint64_t v1;
    uint64_t local_18;

    sub_144debac0(&local_18, sub_144d9e2f0(a1, 0xe860d9da));
    v1 = sub_1418f5df0(local_18);
    if (v1 != 0) {
        *(uint32_u *)a2 = *(uint32_u *)v1;
    }
    return;
}
