#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445f19b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_144d88970.h"

int32_t sub_1445f19b0(void *a1, struct s_144d88970_1 *a2)
{
    struct s_144d88970_0 *v1, *v2, *v3;

    v1 = *(ptr_u *)(a1 - 40);
    v2 = *(ptr_u *)(a1 - 48);
    if (((uint64_t)v1 | (uint64_t)v2) != 0) {
        v3 = v1 != NULL ? v1 : v2;
        sub_144d88970(((uint8_t)(uint64_t)v3 & 1) == 0 ? (uint64_t)v3 : (uint64_t)v3 - 1, a2, *(uint64_u *)(a1 - 32));
    }
    return 0;
}
