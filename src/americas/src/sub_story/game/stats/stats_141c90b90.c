#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141c90b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed0e0.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/network/network_141c90b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t sub_141c90b90(struct class_146343980 *a1)
{
    struct s_141c90b90_32 *v1;
    struct s_141c90b90_33 *v2;
    struct s_141c90b90_34 *v3;
    void *v4, *v7;
    struct s_141c90b90_37 *v5;
    struct s_141c90b90_38 *v6;
    uint32_t v8;
    uint128_t local_38;
    uint8_t local_20[16];

    if (a1->f0x72_8 == 0) {
        if ((uint32_t)sub_141c90b80(1) == 0) {
            return 0;
        }
    }
    v1 = (struct s_141c90b90_32 *)sub_1450aa6c0(a1->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141c90b90_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141c90b90_34 *)v2->f0x28_64;
    if (v3 == NULL || (*(uint8_t *)(v3->f0x10_64 + 841) & 0x10) == 0) {
        return 0;
    }
    v4 = (void *)sub_144f3a1d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_141c90b90_37 *)sub_144f3a100(v4, 0, 0);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_141c90b90_38 *)v5->f0x8_64;
    local_38 = 0;
    v7 = (void *)sub_144d9c140(4, 4);
    *(ptr_u *)&local_20[8] = v7;
    if (v7 == NULL) {
        __trap("bp");
    }
    *(uint32_u *)local_20 = 1;
    *(uint32_u *)v7 = 0xd809f78b;
    *(uint32_u *)&local_20[4] = 1;
    v8 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(sub_1412e1d30(v6->f0x20_64, v6->f0x28_16, 4, local_20, &local_38) != 0);
    sub_144d9c130(v7);
    return v8;
}
