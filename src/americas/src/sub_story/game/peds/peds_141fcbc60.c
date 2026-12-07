#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fcbc60.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

int32_t sub_141fcbc60(struct s_144d9e2f0_0 *a1)
{
    uint32_t local_1c;
    uint64_t local_18;

    local_1c = 0x5dc0;
    sub_144debac0(&local_18, sub_144d9e2f0(a1, 0xed44a39));
    sub_144debad0(local_18, &local_1c);
    return local_1c;
}
