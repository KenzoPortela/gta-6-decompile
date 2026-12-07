#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145848610.h"
#include "americas/src/sub_story/game/network/network_1412deb60.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"

void *sub_145848610(struct s_145848610_0 *a1)
{
    struct s_1412dee30_0 *v1, *v4;
    struct s_144dd33e0_1 *v2;
    uint32_t v3;
    void *v5;
    uint32_t local_1c;

    v1 = (struct s_1412dee30_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_144dd33e0_1 *)a1->f0x8_64;
    v3 = (uint32_t)sub_144dd3460(v1, v2);
    if (v3 == 3) {
        if ((uint8_t)sub_144dd33e0(v1, v2, 3, 2) == 0) {
            v4 = NULL;
        } else {
            v4 = (struct s_1412dee30_0 *)a1->f0x0_64;
        }
        local_1c = 0xffffffff;
        v5 = (void *)sub_1458486a0(v4, &local_1c);
        return v5;
    }
    if (v3 == 117) {
        if ((uint8_t)sub_144dd33e0(v1, v2, 117, 2) != 0) {
            return (void *)a1->f0x0_64;
        }
    }
    return NULL;
}

uint64_t sub_1458486a0(struct s_1412dee30_0 *a1, void *a2)
{
    void *v1;
    uint8_t local_18[16];

    *(uint32_u *)a2 = 0xffffffff;
    if (a1 != NULL) {
        *(uint128_t *)local_18 = 0;
        if ((uint8_t)sub_1412dee30(a1, local_18, a2) != 0) {
            v1 = *(ptr_u *)local_18;
            if ((uint8_t)sub_144dd33e0(v1, *(uint64_u *)&local_18[8], 117, 2) != 0 && v1 != NULL) {
                return (uint64_t)v1;
            }
        }
    }
    return 0;
}
