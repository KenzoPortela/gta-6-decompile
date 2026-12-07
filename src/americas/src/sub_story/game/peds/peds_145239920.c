#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145239920.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/network/network_1455c2490.h"

void sub_145239920(struct s_145239920_0 *a1, float a2)
{
    float v1;
    uint64_t v2, v3;
    uint128_t v4;

    if (!(0.0f > a2)) {
        v1 = a2;
    } else {
        v2 = *(uint64_u *)(a1->f0x0_64 + 8);
        if (v2 != (uint64_t)sub_1455c2490) {
            v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(a1, sub_1455c2490);
        } else {
            v3 = 10;
        }
        ((void (*)(FD_ANYARGS))sub_145239970)(v3,   &v4);
        v1 = as_f32((uint32_t)v4);
    }
    a1->f0x10_f32 = v1;
    return;
}

void sub_145239970(uint64_t a1)
{
    if (*(uint8_t *)&g_149e39b20 == 0) {
        *(uint8_t *)&g_149e39b20 = 1;
        sub_1412238d0();
    }
    return;
}
