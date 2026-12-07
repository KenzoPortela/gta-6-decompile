#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b8c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1414dc6a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *class_1463a3d40::vf3(void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint32_u *)a2 = this->f0x30_32;
    return a2;
}
