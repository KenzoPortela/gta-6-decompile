#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142148f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/peds/peds_140fce780.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/audio/audio_14181b9e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146702490::vf41(uint64_t a2, uint32_t a3)
{
    struct s_142148f40_33 *v1;
    struct s_142148f40_34 *v2;
    uint64_t v3, v5, v7;
    struct s_142148f40_35 *v4;
    void *v6, *v8;

    v1 = (struct s_142148f40_33 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142148f40_34 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        if (a3 == 6) {
            sub_1409f28a0(v1, (uint16_t)*(uint32_u *)(this->f0x8_64 + 56)); return;
        }
        if (a3 != 3) {
            return;
        }
        sub_141301de0(v1, ((struct s_141301de0_1 *)(this->f0x8_64 + 56)), 0, 0); return;
    }
    v3 = sub_144eb7510(((struct class_146628a10 *)(v2->f0x650_64)), 1);
    if (v3 == 0) {
        if (a3 == 6) {
            sub_1409f28a0(v1, (uint16_t)*(uint32_u *)(this->f0x8_64 + 56)); return;
        }
        if (a3 != 3) {
            return;
        }
        sub_141301de0(v1, ((struct s_141301de0_1 *)(this->f0x8_64 + 56)), 0, 0); return;
    }
    if (a3 != 0) {
        return;
    }
    v4 = (struct s_142148f40_35 *)this->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = v4->f0x40_64;
        v6 = (void *)(this->f0x8_64 + 56);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v5 = v4->f0x40_64;
        v6 = ((char *)((void *)v4)) + 56;
    }
    v7 = *(uint64_u *)v6;
    v8 = (void *)(v3 + 2648);
    *(uint128_u *)v8 = insert128(insert128(v_shuffle64x2((uint128_t)v5, (uint128_t)v5, 0, 0), (uint32_t)v7, 0, 32), (uint32_t)(v7 >> 32), 32, 32) | *(uint128_u *)v8;
    return;
}
