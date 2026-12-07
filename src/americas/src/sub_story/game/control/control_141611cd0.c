#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141611cd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141611cd0(struct s_141611cd0_0 *a1)
{
    struct s_141611cd0_0 *v1, *v2;
    uint64_t v3;

    sub_140004b40(&g_149a36d00);
    v1 = (struct s_141611cd0_0 *)a1->f0x1ef0_64;
    if (v1 != a1) {
        v2 = (struct s_141611cd0_0 *)a1->f0x1ef8_64;
        v1->f0x1ef8_64 = (uint64_t)v2;
        v2->f0x1ef0_64 = (uint64_t)v1;
        a1->f0x1ef8_64 = (uint64_t)a1;
        a1->f0x1ef0_64 = (uint64_t)a1;
        v3 = ((uint64_t)(uint32_t)sub_141611d40((uint16_t)a1->f0x1e18_32) << 2) + (uint64_t)g_149a3ccb4;
        *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
    }
    sub_144d9dab0(&g_149a36d00); return;
}

int32_t sub_141611d40(uint16_t a1)
{
    return (a1 >> 9) & 1 ? 0 : (uint32_t)((a1 >> 10) & 1) + 1;
}
