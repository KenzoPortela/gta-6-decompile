#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431aa220.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

int32_t sub_1431aa220(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint32_t v2, v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x77705ad));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if ((uint8_t)sub_140092760(v1, &local_14) == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = local_14;
        v2 = v3 != 0x6fa34840 ? (uint32_t)(((uint64_t)(v3 == 0xb8ccc339) << 1) - 1) : 0;
    }
    return v2;
}
