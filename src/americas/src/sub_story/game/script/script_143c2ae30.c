#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2ae30.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/task/ai_142d0e090.h"

int8_t sub_143c2ae30(uint32_t a1, struct s_143c2ae30_1 *a2)
{
    uint8_t v1;
    int64_t v2;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)(a2->f0x0_64 + 16);
        if (v2 > 1597289135491557191) {
            if (v2 == 1597289135491557192) {
                sub_143c2aec0(a1, (uint8_t)a2->f0x8_32);
            } else {
                if (v2 != 7318864156685739407) {
                    return 0;
                }
                sub_143c2aec0(a1, (uint8_t)a2->f0x8_32);
            }
        } else if (v2 == -9105505891586992841) {
            sub_143c2aec0(a1, (uint8_t)a2->f0x8_32);
        } else {
            if (v2 != -8017531294854339455) {
                return 0;
            }
            sub_143c2aec0(a1, (uint8_t)a2->f0x8_32);
        }
        v1 = 1;
    }
    return v1;
}

void sub_143c2aec0(uint32_t a1, uint8_t a2)
{
    struct s_142d0f010_0 *v1;
    uint8_t local_10[9];

    *(ptr_u *)local_10 = (void *)&g_146536b20;
    v1 = *(ptr_u *)&g_149aa53b0;
    *(uint8_t *)&local_10[8] = a2;
    sub_142d0f010(v1, a1, local_10);
    return;
}
