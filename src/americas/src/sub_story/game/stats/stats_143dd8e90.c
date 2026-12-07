#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143dd8e90.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_1414d8810.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_143dd8e90(uint8_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v5, v6;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;

    v1 = (void *)a5;
    v2 = a1;
    *(uint16_u *)a4 = 0;
    *(uint16_u *)v1 = 0;
    if (a1 > 10) {
        if (a1 == 11) {
            return 0;
        }
        if (a1 == 14) {
            v3 = (struct s_1457d1ec0_0 *)&g_146c31f30;
            v4 = 1;
            v5 = 323;
            v6 = 0xfdd9f12c;
            sub_1457d1ec0(v3, v4, v5, v6);
            return 0;
        }
        a3 = *(uint16_u *)(g_14654cd40 + (v2 << 1));
    } else if (a1 == 8) {
    } else {
        if (a1 == 0) {
            v3 = (struct s_1457d1ec0_0 *)&g_146c31f30;
            v4 = 1;
            v5 = 322;
            v6 = 0xb1ab34f2;
            sub_1457d1ec0(v3, v4, v5, v6);
            return 0;
        }
        a3 = *(uint16_u *)(g_14654cd40 + (v2 << 1));
    }
    *(uint16_u *)v1 = a3;
    if ((uint16_t)a2 >= 2) {
        if ((uint16_t)a3 * (uint32_t)(uint16_t)a2 > 0xfffd) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 328, 0xf14377e1, 3, a1);
            v3 = (struct s_1457d1ec0_0 *)&g_146c31f30;
            v4 = 1;
            v5 = 328;
            v6 = 0x7556fba0;
            sub_1457d1ec0(v3, v4, v5, v6);
            return 0;
        }
        a3 = (uint32_t)a3 * (uint32_t)a2 + 2;
    }
    *(uint16_u *)a4 = a3;
    return 1;
}
