#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426cbff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8eb0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/frontend/frontend_145438460.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14625f200::vf55()
{
    struct s_1426cbff0_33 *v1;
    uint32_t v2;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1426cbff0_33 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL || (~v1->f0xa4_32 & 0x7ffe) == 0) {
        if (this->f0x131_8 != 1) {
            return 2;
        }
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    v2 = v1->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) == 0) {
        if (this->f0x131_8 != 1) {
            return 2;
        }
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_4c = 32;
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, &local_28);
    local_48 = local_28;
    if (sub_145438460(&local_48, ((uint64_t)(&local_4c))) == 0) {
        return 97;
    }
    if (this->f0x131_8 != 1) {
        return 2;
    }
    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
}
