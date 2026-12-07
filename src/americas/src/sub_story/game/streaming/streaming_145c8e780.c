#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e780.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/animation/animation_1414b51b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void sub_145c8e780(struct s_145c8e780_0 *a1, struct s_145c8e780_1 *a2)
{
    struct s_145c8e780_32 *v1, *v3;
    uint64_t v2, v4, v5;

    v1 = (struct s_145c8e780_32 *)a1->f0x140_64;
    if (v1 != NULL) {
        v2 = v1->f0x60_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    v3 = (struct s_145c8e780_32 *)sub_144f97130(104);
    if (v3 == NULL) {
        a1->f0x140_64 = (uint64_t)v3;
        return;
    }
    v4 = a2->f0x0_64;
    if (v4 == 0) {
        v5 = a2->f0x8_64;
        if (v5 == 0) {
            *(uint128_u *)&v3->f0x50_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)v3 + 15) & 0xfffffffffffffff0) = v5;
            v3->f0x50_64 = (uint64_t)sub_1406b9e30;
            v3->f0x58_64 = (uint64_t)sub_145220e00;
        }
        v3->f0x60_64 = 0;
    } else {
        ((fn_t)a2->f0x10_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0, v4);
        *(uint128_u *)&v3->f0x50_64 = *(uint128_u *)&a2->f0x8_64;
        v3->f0x60_64 = a2->f0x18_64;
    }
    a1->f0x140_64 = (uint64_t)v3;
    return;
}
