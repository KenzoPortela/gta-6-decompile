#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14441c5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_144332030.h"
#include "americas/src/sub_story/game/renderer/renderer_14441c4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146609110::vf4(struct s_14004dc20_0 *a2)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7, v11, v12;
    uint32_t v8, v9, v10;
    uint32_t local_44;

    v1 = this->f0x14_8;
    v2 = this->f0x15_8;
    v3 = this->f0x16_8;
    v4 = this->f0x1c_8;
    v5 = this->f0x1d_8;
    v6 = this->f0x1e_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = v1 | 0xc;
    v8 = v2 != 0 ? (uint32_t)v7 : (uint32_t)(v7 & 9);
    v9 = v3 != 0 ? v8 : (uint32_t)((uint8_t)v8 & 5);
    v10 = v4 == 0 ? v9 : (uint32_t)(uint8_t)(v9 + 16);
    v11 = v5 == 0 ? v10 : (uint32_t)((uint8_t)v10 | 0x20);
    v12 = v6 != 0 ? (uint32_t)(v11 | 2) : (uint32_t)(v11 & 0x7d);
    local_44 = this->f0x18_32;
    return sub_144332030(((struct s_1400016d0_33 *)(sub_144e6ea00(a2, this->f0x10_32))), v12, &local_44);
}
