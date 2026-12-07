#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431ac300.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1431ac2c0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

int32_t sub_1431ac300(struct s_144d9e2f0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint64_t local_18;

    if ((uint8_t)sub_1431ac2c0(a1, a2) == 0) {
        v1 = 0;
    } else {
        sub_144debac0(&local_18, sub_144d9e2f0(a1, 0x19482acd));
        v1 = sub_144debee0(local_18, a3);
    }
    return v1;
}
