#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141966870.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67930.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int32_t sub_141966870(struct s_141966870_0 *a1, struct s_141966870_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t v4;
    uint8_t local_90[12];
    uint8_t local_84[11];
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = a2->f0x0_32;
    if (((a3 != 0) & (a1 != NULL) & (v1 == 0)) != 1) {
        v2 = v1;
    } else {
        v3 = (uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) ^ 1;
        sub_141a67930(local_84, a3, v3, a4);
        *(uint8_t *)&local_84[10] = 15;
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        local_78 = 0;
        sub_1407a0e80(local_90, local_84, 0, &local_78, local_68, local_48);
        a2->f0x8_32 = *(uint32_u *)&local_90[8];
        a2->f0x0_64 = *(uint64_u *)local_90;
        v2 = a2->f0x0_32;
    }
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = sub_1419e4dc0(a2);
    }
    return v4;
}
