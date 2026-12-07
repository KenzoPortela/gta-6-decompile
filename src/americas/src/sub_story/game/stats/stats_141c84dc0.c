#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141c84dc0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_1414d8810.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_141c84dc0(void *a1, struct s_141c84dc0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint64_t v3;
    bool v4;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (a2 == NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 637, 0x139735b7, 8, a1);
        sub_1457d1ec0(&g_146c31f30, 1, 637, 0xc47d48a);
    } else if (((a3 == 0) | (a2->f0x2c_32 <= a4)) == 0) {
        v3 = a2->f0x0_64 + (uint64_t)a4 * 80;
        v4 = *(uint16_u *)(v3 + 64) > 1;
        *(uint64_u *)v1 = a3 + ((uint64_t)v4 << 1) + *(uint16_u *)(v3 + 68);
        *(uint8_t *)v2 = v4;
        return 1;
    }
    return 0;
}
