#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1431a8860.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

void sub_1431a8860(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_2c;
    uint64_t local_28;

    sub_140092750(&local_28, sub_144d9e2f0(a1, 0x5a7f1539));
    v1 = (struct s_140092760_0 *)local_28;
    local_2c = 0;
    v2 = sub_140092760(v1, &local_2c);
    v3 = local_2c;
    *(uint32_u *)a2 = (uint8_t)v2 == 0 ? 0 : (v3 == 0x2cbca648 ? 0 : v3);
    return;
}
