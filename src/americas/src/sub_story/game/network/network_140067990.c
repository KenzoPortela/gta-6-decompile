#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140067990.h"
#include "americas/src/sub_story/game/physics/physics_140067750.h"
#include "americas/src/sub_story/game/physics/physics_140068220.h"
#include "americas/src/sub_story/game/network/network_14522e1f0.h"
#include "americas/src/sub_story/game/task/ai_14522e220.h"
#include "americas/src/sub_story/game/task/ai_14523cda0.h"

int8_t class_146370990__vf11(struct class_146370990 *self, struct s_140067990_1 *a2, void *a3, void *a4)
{
    struct s_14522e220_0 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a2->f0x8_64 != 0) {
        VCALL(a4, 4)(a4, &local_48);
        v1 = (struct s_14522e220_0 *)a2->f0x8_64;
        local_38 = local_48;
        v2 = (uint32_t)sub_14523cda0(v1, &local_38);
        if (v2 != 0) {
            v3 = 2 - (uint32_t)self->f0x40_8;
            local_28 = local_48;
            v4 = sub_14522e1f0(v1, &local_28, v3, v2);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
