#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431a9b60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

void sub_1431a9b60(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint32_t v2;
    uint32_t local_24;
    uint64_t local_20;

    sub_140092750(&local_20, sub_144d9e2f0(a1, 0x2b9bfd3e));
    v1 = (struct s_140092760_0 *)local_20;
    local_24 = 0;
    if ((uint8_t)sub_140092760(v1, &local_24) == 0) {
        v2 = 0;
    } else {
        v2 = local_24;
    }
    *(uint32_u *)a2 = v2;
    return;
}
