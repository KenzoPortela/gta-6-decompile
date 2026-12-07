#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442b0910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/network/network_1406d2e80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/animation/animation_1442b0870.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465d08a0::vf4(struct s_14004dc20_0 *a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_aac;
    uint8_t local_aa8[400];
    uint8_t local_918[2296];

    v1 = (void *)sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 32))), this->f0x18_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (((v2 == 0) | (v1 == NULL)) != 0) {
        v3 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_aac = 0;
        }
        sub_1406d2e80(((struct s_1406d2e80_0 *)(local_918)), ((void *)(v2)), ((struct s_1400016d0_33 *)(sub_144e6ea20(a2, this->f0x14_32))), &local_aac);
        sub_1406d5560(local_aa8, local_918);
        if ((uint8_t)sub_140a21bd0(v1) == 0) {
            v3 = 0;
        } else {
            v3 = (uint32_t)sub_140a21bd0(v1);
        }
        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_918)));
    }
    return v3;
}
