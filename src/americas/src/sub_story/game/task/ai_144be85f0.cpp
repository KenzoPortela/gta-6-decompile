#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be85f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/task/ai_141f9de60.h"
#include "americas/src/sub_story/game/scene/scene_141f9ed70.h"
#include "americas/src/sub_story/game/frontend/frontend_1426cf470.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void sub_144be85f0(struct s_144be85f0_0 *a1, uint32_t a2)
{
    uint128_t v1, v4;
    uint64_t v2, v3;
    uint32_t v5;
    struct s_140871920_16 *v6;
    uint64_t local_2f0;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[24];
    uint8_t local_2a8[56];
    uint8_t local_270[224];
    uint8_t local_190[168];
    uint8_t local_e8[176];

    if (a1 != NULL) {
        sub_14016a100(((struct s_14016a100_0 *)(&local_2f0)), a1, 0x8133de19);
        *(uint32_u *)&local_2a8[32] = 0;
        *(uint32_u *)&local_2a8[36] = a2;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_2a8[40])), 0);
        v1 = *(uint128_u *)&local_2a8[32];
        v2 = local_2f0;
        v3 = *(uint64_u *)&local_2a8[48];
        local_2d8 = 0;
        *(uint64_u *)&local_2a8[16] = v3;
        *(uint128_t *)local_2a8 = v1;
        sub_141f9de60(((struct s_14128f0b0_0 *)(local_e8)), 0, 1000.0f, ((struct s_140001830_35 *)(local_2a8)), v2, 0, ((uint64_t)(&local_2d8)));
        sub_1426cf470(((struct s_140244da0_34 *)(local_e8)), a1);
        v4 = *(uint128_u *)&local_2a8[32];
        v5 = *(uint32_u *)&g_14abbef40;
        *(uint64_u *)&local_2c8[16] = *(uint64_u *)&local_2a8[48];
        *(uint128_t *)local_2c8 = v4;
        ((struct class_146209ce0 *)((struct class_146209ce0 *)local_270))->ctor_2(0, v5, ((struct s_140001830_35 *)(local_2c8)));
        local_2e8 = 0;
        sub_141f9ed70(((struct s_14128f0b0_0 *)(local_e8)), a1, ((struct s_14128f0b0_3 *)(local_190)), 0, 0x7f7fffff, 0, ((uint64_t)(&local_2e8)));
        if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) != 0) {
            v6 = (struct s_140871920_16 *)sub_140871920(((struct class_14625c0a0 *)(local_270)));
            sub_140871790(a1->f0x9c_32, v6);
        }
        sub_140557e50(((struct class_146209880 *)(local_270)));
    }
    return;
}
