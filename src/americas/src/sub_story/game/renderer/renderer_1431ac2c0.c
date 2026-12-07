#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1431ac2c0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

int8_t sub_1431ac2c0(struct s_144d9e2f0_0 *a1, void *a2)
{
    uint64_t v1;
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0x3d79636a));
    v1 = sub_140092760(local_18, a2);
    return (uint8_t)v1 & (*(uint32_u *)a2 != 0);
}
