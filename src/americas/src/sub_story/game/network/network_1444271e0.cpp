#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1444271e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/network/network_144427140.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146603c50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444271e0_33 *v1;
    struct s_1444271e0_34 *v2;

    v1 = (struct s_1444271e0_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1444271e0_34 *)sub_144eda820(v1->f0x9c_32);
    if (v2 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        return sub_142964c70(v2->f0x2f0_32, v2->f0x2f4_32, this->f0x14_32);
    }
    return 0;
}
