#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141843790.h"
#include "americas/src/sub_story/game/audio/audio_1400f68b0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_1414d8810.h"
#include "americas/src/sub_story/game/stats/stats_143dda010.h"
#include "americas/src/sub_story/game/stats/stats_143dda430.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_141843790(uint32_t a1, uint32_t a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a3;
    sub_1418437b0(a1, a2, &local_18);
    return;
}

void sub_1418437b0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_1418437b0_32 *v1;
    struct s_1418437b0_33 *v2;
    void *v3;
    uint8_t v4;
    uint128_t local_28;

    v1 = (struct s_1418437b0_32 *)sub_143dda010(a1, a2);
    if (v1 != NULL) {
        v2 = *(ptr_u *)((void *)v1 + (uint64_t)v1->f0x60_32 * 24 + 48);
        v3 = (void *)(v2->f0x0_64 + (uint64_t)a2 * 80);
        v4 = *(uint8_t *)(v3 + 74);
        if (v4 != 9) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 1536, 0x5e02aa2f, 0x3333, v2->f0x28_32, a1, a2, v4);
            sub_1457d1ec0(&g_146c31f30, 1, 1536, 0xbf287a51); return;
        }
        local_28 = *(uint128_u *)a3;
        sub_143dda430(v1, v3, &local_28);
    }
    return;
}
