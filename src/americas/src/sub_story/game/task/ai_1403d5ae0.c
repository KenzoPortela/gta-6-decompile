#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403d5ae0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_140092790.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"

int8_t sub_1403d5ae0(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_24;
    uint64_t local_20;

    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_20, sub_140092790(a1, 0xf5cdc36a, 0xff06455f), 95);
    v1 = (struct s_140092760_0 *)local_20;
    local_24 = 0;
    v2 = ((int8_t (*)(FD_ANYARGS))sub_140092760)(v1, &local_24, 95);
    if ((uint8_t)v2 == 0) {
        v3 = 0;
    } else {
        v3 = local_24;
    }
    *(uint32_u *)a2 = v3;
    return v2;
}
