#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b96f30.h"
#include "americas/src/sub_story/game/network/network_141a4f610.h"
#include "americas/src/sub_story/game/scene/scene_141dab4b0.h"
#include "americas/src/sub_story/game/scene/scene_141dab550.h"
#include "americas/src/sub_story/game/scene/scene_143177800.h"

int8_t sub_145b96f30(uint64_t a1, struct s_145b96f30_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x90_32 == 593), 0)) {
        return sub_145b96f50(a2);
    }
    return 1;
}

int8_t sub_145b96f50(struct s_145b96f50_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint8_t local_250[17];
    uint8_t local_238[135];
    uint8_t local_1b0[136];
    uint64_t local_128;
    uint8_t local_120[264];

    if (__builtin_expect(!!(a1->f0x90_32 != 593), 0)) {
        v1 = 0;
    } else if ((uint32_t)sub_141dab4b0(a1->f0xb8_64) != -1) {
        v1 = 0;
    } else {
        *(uint128_t *)local_238 = 0;
        *(uint64_u *)&local_238[16] = 0;
        *(uint32_u *)&local_238[128] = 0;
        *(uint32_u *)&local_238[131] = 0;
        sub_141a4f610(local_1b0, a1, 128);
        v2 = a1->f0xb8_64;
        local_128 = v2;
        memcpy(local_120, local_238, 264);
        sub_141dab550(local_250, &local_128);
        if (*(uint8_t *)&local_250[16] == 1) {
            v3 = *(uint32_u *)&local_250[12];
            v4 = (uint64_t)(v3 & 0xf) * 272 + ((uint64_t)(v3 >> 4) * 4368 + *(uint64_u *)local_250);
            *(uint64_u *)(v4 + 16) = v2;
            memcpy(v4 + 24, local_120, 264);
        }
        v1 = 1;
    }
    return v1;
}
