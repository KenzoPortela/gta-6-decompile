#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14246b440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/task/ai_141b5e010.h"
#include "americas/src/sub_story/game/stats/stats_141cc4c10.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/audio/audio_145866e70.h"

void sub_14246b440(struct class_1466e56c0 *a1, uint32_t a2, void *a3, struct s_141b5e010_1 *a4)
{
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 165, 0);
    local_28 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_28, 2);
    sub_145866e70(a1, a4); return;
}

void sub_14246b490(struct class_1466e56c0 *a1, uint32_t a2, void *a3, struct s_141b5e010_1 *a4)
{
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 166, 0);
    local_28 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_28, 2);
    sub_145866e70(a1, a4); return;
}

void sub_14246b4e0(struct class_1466e56c0 *a1, uint32_t a2, void *a3, struct s_141b5e010_1 *a4, uint64_t a5)
{
    struct s_14246b4e0_32 *v1;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    sub_144f92f10(((struct s_140d885d0_0 *)(local_58)), ((void *)(a5)));
    v1 = (struct s_14246b4e0_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_58)));
    if (v1 == NULL || v1->f0xc_32 < 2) {
        local_48 = *(uint128_t *)a3;
        sub_14246b440(a1, a2, &local_48, a4);
    } else {
        local_38 = *(uint128_t *)a3;
        sub_14246b490(a1, a2, &local_38, a4);
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_58)));
    return;
}
