#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14195f870.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/network/network_14180fee0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_14195f870(struct s_14195f870_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    int32_t v2;

    sub_14195f8f0(a1, a2);
    if ((uint32_t)sub_14195f910(a1) <= a3) {
        return;
    }
    v1 = a1->f0xc_32;
    if ((int32_t)v1 < 1) {
        sub_1457d1ec0(&g_146cb4908, 1, 504, 0xf4c157); return;
    }
    v2 = a1->f0x14_32;
    if (((a3 > v1) & (v2 != 0)) != 0) {
        v3 = (uint64_t)(a3 - v1) * 100 / v2;
    } else {
        v3 = (uint64_t)a3 * 100 / (int32_t)v1;
    }
    a1->f0x20_32 = v3;
    return;
}

void sub_14195f8f0(struct s_14195f8f0_0 *a1, uint32_t a2)
{
    a1->f0x20_32 = a2 * a1->f0x20_32 / 100;
    return;
}

int32_t sub_14195f910(struct s_14195f910_0 *a1)
{
    uint64_t v1;

    v1 = sub_14180ff50(a1);
    return (uint32_t)v1 + (uint32_t)(mulhi_u64((a1->f0x20_32 * (uint64_t)(int32_t)a1->f0x14_32) >> 2, 0x28f5c28f5c28f5c3) >> 2);
}
