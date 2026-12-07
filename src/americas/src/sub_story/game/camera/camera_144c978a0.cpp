#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c978a0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4d70.h"
#include "americas/src/sub_story/game/camera/camera_144c97720.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/stats/stats_145762e30.h"

int32_t class_14670be60::vf14()
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = (struct s_144d9e2f0_0 *)sub_145762e30(((struct class_146707380 *)(this)));
    if (v1 == NULL) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v2);
    } else {
        sub_1403b4d70(v1, &local_14);
        v2 = local_14;
    }
    this->f0xa8_32 = v2;
    return 2;
}
