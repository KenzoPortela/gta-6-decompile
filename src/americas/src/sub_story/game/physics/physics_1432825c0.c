#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1432825c0.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/network/network_14200d790.h"

void sub_1432825c0(struct s_1432825c0_0 *a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)(g_1484ce0c4 + ((int64_t)*(int32_u *)&g_14a210d14 << 4));
    v2 = *(uint8_t *)&g_1484ce860 != 0 ? (v1 == 0 ? v1 : 0x3f800000) : 0;
    a1->f0x0_32 = v1 >> 1;
    a1->f0x4_64 = 0x41a00000;
    a1->f0xc_32 = v2;
    return;
}
