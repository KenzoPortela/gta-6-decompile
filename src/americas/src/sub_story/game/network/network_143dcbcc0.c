#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dcbcc0.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_connection.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/network/network_140660ae0.h"
#include "americas/src/sub_story/game/network/network_1419110e0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145b62590.h"

void sub_143dcbcc0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1419110e0();
    VCALL(v1, 4)(v1, a1);
    *(uint8_t *)&g_146c31b99 = 0;
    return;
}

int32_t sub_143dcbcf0(struct s_143dcbcf0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    void *v3, *v5, *v6;
    uint32_t local_1c;

    local_1c = 0xffffffff;
    v1 = sub_145b62590(a1->f0x4_8, &local_1c);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a1->f0x0_32 == 12) {
        *(uint8_t *)&g_146c31b99 = 1;
    }
    if (a1->f0x5_8 == 1) {
        if ((uint8_t)sub_1401af4b0() != 0) {
            *(uint8_t *)&g_146c31b98 = 1;
            *(uint32_u *)&g_146c31b90 = a1->f0x0_32;
            v2 = local_1c;
            *(uint32_u *)&g_146c31b94 = v2;
            return (uint64_t)(uint32_t)v1;
        }
    }
    v3 = (void *)sub_1419110e0();
    v4 = local_1c;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v3, 10))(v3, v4)   != 0), 0)) {
        sub_1457d1ec0(&g_146c31b78, 5, 271, 0x2b3b137e);
        *(uint8_t *)&g_146c31b98 = 1;
        *(uint32_u *)&g_146c31b90 = a1->f0x0_32;
        *(uint32_u *)&g_146c31b94 = v4;
        return (uint64_t)(uint32_t)v1;
    }
    v5 = (void *)sub_1419110e0();
    VCALL(v5, 5)(v5, v4, a1->f0x0_32, 1);
    v6 = (void *)sub_1419110e0();
    VCALL(v6, 13)(v6, v4);
    return (uint64_t)(uint32_t)v1;
}
