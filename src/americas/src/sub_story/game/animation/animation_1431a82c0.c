#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431a82c0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

int8_t sub_1431a82c0(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_1c;
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0xbedb3ac4));
    v1 = (struct s_140092760_0 *)local_18;
    local_1c = 0;
    v2 = sub_140092760(v1, &local_1c);
    return (local_1c != 0x84533f51) & (uint8_t)v2;
}
