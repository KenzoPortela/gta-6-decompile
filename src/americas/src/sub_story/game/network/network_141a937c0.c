#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a937c0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1404e0da0.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/network/network_1420b6510.h"
#include "americas/src/sub_story/game/network/network_1452d5ae0.h"

int32_t sub_141a937c0(struct s_141a937c0_0 *a1)
{
    void *v1;

    if ((int16_t)a1->f0x18de_16 <= -1) {
        v1 = (void *)sub_1452d5ae0(a1->f0x58_64, a1->f0x74_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_1420b6510(v1, strlen(v1), (void *)a1 + 6366)   == 0) {
                sub_1402675a0(&g_146cb4798, 1, __noarg, 2516, 0x869d71f4, 0);
            }
        }
    }
    return (int32_t)(int16_t)a1->f0x18de_16;
}
