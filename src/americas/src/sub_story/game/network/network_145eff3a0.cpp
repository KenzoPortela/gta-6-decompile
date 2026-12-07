#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145eff3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103740.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_145eff3a0(struct class_14655d1a0 *a1, struct s_145eff3a0_1 *a2)
{
    bool v1;
    struct class_146396800 *v2;

    v1 = *(uint64_u *)(a2->f0x0_64 + 16) == 0x352d510bccdee26d;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = (struct class_146396800 *)sub_144f97130(16);
        ((struct class_146396800 *)(v2))->ctor();
        a1->f0x28_64 = (uint64_t)v2;
        v2->f0x8_64 = a2->f0x8_64;
    }
    return v1;
}
