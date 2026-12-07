#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1431a90f0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

int8_t sub_1431a90f0(struct s_144d9e2f0_0 *a1)
{
    struct s_144debad0_0 *v1;
    uint8_t local_1c[4];
    uint64_t local_18;

    sub_144debac0(&local_18, sub_144d9e2f0(a1, 0xdf934b01));
    v1 = (struct s_144debad0_0 *)local_18;
    *(uint32_u *)local_1c = 1;
    sub_144debad0(v1, local_1c);
    return *(uint8_t *)local_1c;
}
