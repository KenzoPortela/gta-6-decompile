#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141287830.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/task/ai_140c450c0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t sub_141287830(struct s_141287830_0 *a1)
{
    uint64_t v1;
    int32_t v2;
    uint32_t v3;

    if ((a1->f0x1f89_8 & 0x20) != 0) {
        v1 = sub_141287890(a1->f0x1f20_64);
    } else {
        v2 = a1->f0x1e04_32;
        if (v2 < 0) {
            v1 = 0;
        } else {
            v1 = sub_1412878a0((uint32_t)v2);
        }
    }
    v3 = a1->f0x1dd8_32;
    a1->f0x1dd4_32 = a1->f0x1dd4_32 + ((uint32_t)v1 < v3 ? 0 : (uint32_t)v1 - v3);
    a1->f0x1dd8_32 = v1;
    return v1;
}

int32_t sub_141287890(struct s_141287890_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0xe4_32;
}

int32_t sub_1412878a0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 47) {
        sub_1457d1ec0(&g_146cb48e8, 1, 3906, 0xa38040ee);
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_149a613a0 + ((uint64_t)a1 << 6));
    }
    return v1;
}
