#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141c90a90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed0e0.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_141c90b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t sub_141c90a90(struct s_141c90a90_0 *a1)
{
    struct s_141c90a90_32 *v1;
    struct s_141c90a90_33 *v2;
    struct s_141c90a90_34 *v3;
    void *v4, *v7;
    struct s_141c90a90_37 *v5;
    struct s_141c90a90_38 *v6;
    uint32_t v8;
    uint8_t local_48[16];
    uint128_t local_38;

    if (a1->f0x72_8 == 0) {
        if ((uint32_t)sub_141c90b80(0) == 0) {
            return 0;
        }
    }
    v1 = (struct s_141c90a90_32 *)sub_1450aa6c0(a1->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141c90a90_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141c90a90_34 *)v2->f0x28_64;
    if (v3 != NULL && (*(uint8_t *)(v3->f0x10_64 + 841) & 8) != 0) {
        v4 = (void *)sub_144f3a1d0(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v4 != NULL) {
            v5 = (struct s_141c90a90_37 *)sub_144f3a100(v4, 0, 0);
            if (v5 == NULL) {
                return 0;
            }
            v6 = (struct s_141c90a90_38 *)v5->f0x8_64;
            local_38 = 0;
            *(uint128_t *)local_48 = 0;
            sub_1418d8b20(local_48, 1);
            v7 = *(ptr_u *)&local_48[8];
            *(uint32_u *)v7 = 0x5c66421b;
            *(uint32_u *)&local_48[4] = 1;
            v8 = ((uint64_t)local_48 & 0xffffffffffffff00) | (uint8_t)(sub_1412e1d30(v6->f0x20_64, v6->f0x28_16, 4, local_48, &local_38) != 0);
            sub_144d9c130(v7);
            return v8;
        }
    }
    return 0;
}
