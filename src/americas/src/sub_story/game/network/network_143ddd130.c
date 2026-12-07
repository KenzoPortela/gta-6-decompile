#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ddd130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/network/network_143ddd1a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

uint64_t sub_143ddd130(uint32_t a1, uint32_t a2, struct s_1450bc1b0_1 *a3)
{
    uint64_t v1;
    struct s_1452e2b10_0 *v2;
    uint8_t local_68[32];
    uint8_t local_48[24];

    *(ptr_u *)local_68 = (void *)&g_14670dcb0;
    *(uint128_t *)&local_68[16] = 0;
    *(uint128_u *)&local_48[8] = 0;
    sub_1450bc1b0(local_48, a3);
    v1 = sub_143ddd1a0(a1, a2, local_68);
    *(ptr_u *)local_68 = (void *)&g_14670dcb0;
    v2 = *(ptr_u *)&local_48[8];
    if (v2 != NULL) {
        v1 = sub_1452e2b10(v2, *(uint16_u *)local_48);
    }
    return v1;
}
